#pragma once
#include <lvgl/lvgl.h>
#include "LVGLDemo/Point2.h"

typedef struct ThemePage
{
	lv_obj_t* Parent;
	lv_obj_t* Handle;
}ThemePage;

#ifdef __cplusplus
extern "C"
{
#endif
	void CreateThemePage(ThemePage* Page, lv_obj_t* Parent);
#ifdef __cplusplus
}
#endif