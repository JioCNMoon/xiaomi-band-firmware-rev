// sport_course_type_get_by_order @ 0xc16f2aa  (thumb)

undefined8 sport_course_type_get_by_order(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c14dd98();
  if ((int)((ulonglong)uVar5 >> 0x20) != 6) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(param_3 + -8);
    do {
      if (param_2 <= iVar3) {
        return uVar5;
      }
      piVar1 = (int *)puVar4[2];
      if (0xfffffff4 < (uint)puVar4[3]) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = version_click_cb(param_1);
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 2;
    } while (-1 < iVar2);
    FUN_0c14c0d0(param_1);
  }
  return 0x600000000;
}


