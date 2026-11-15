// create_sport_course_guide_view @ 0xc169b02  (thumb)

void create_sport_course_guide_view(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_3 + 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c14c1a0(param_1,param_2,*puVar1,puVar1[1]);
    FUN_0c14ad54(param_1,puVar1);
  }
  return;
}


