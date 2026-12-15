// render_course_tip_view_3 @ 0xc4dbfcc  (thumb)

void render_course_tip_view_3(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = 0x2cdb4984;
  if ((param_1[1] != 0) && (puVar1 = (undefined4 *)param_1[2], puVar1 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar1;
    *puVar1 = param_1[1];
  }
  return;
}


