// FUN_0c37c3a0 @ 0xc37c3a0  (thumb)

undefined4 FUN_0c37c3a0(undefined4 param_1,int *param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int unaff_r7;
  
  iVar1 = (*param_4)(param_2);
  if (iVar1 == 0x43) {
    if (unaff_r4[0x95] == 0) {
      unaff_r4[0x95] = (int)param_2;
      (**(code **)(*unaff_r4 + 0x130))();
      piVar2 = (int *)unaff_r4[0x95];
LAB_0c37c3ce:
      (**(code **)(*piVar2 + 0xbc))();
      return 0;
    }
  }
  else {
    iVar1 = *param_2;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 4);
    iVar1 = (**(code **)(iVar1 + 8))(param_2);
    if (iVar1 != 0x42) {
      uVar3 = FUN_0c382fc4();
      return uVar3;
    }
    if (unaff_r4[0x96] == 0) {
      unaff_r4[0x96] = (int)param_2;
      (**(code **)(*unaff_r4 + 0x130))();
      piVar2 = (int *)unaff_r4[0x96];
      goto LAB_0c37c3ce;
    }
  }
  return 2;
}


