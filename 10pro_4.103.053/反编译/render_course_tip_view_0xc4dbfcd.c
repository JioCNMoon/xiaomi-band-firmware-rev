// render_course_tip_view @ 0xc4dbfcd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_course_tip_view(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = _LAB_0c4dbfec;
  if ((param_1[1] != 0) && (puVar1 = (undefined4 *)param_1[2], puVar1 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar1;
    *puVar1 = param_1[1];
  }
  return;
}


