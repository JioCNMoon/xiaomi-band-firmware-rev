// FUN_0c8bafec @ 0xc8bafec  (thumb)

undefined4 FUN_0c8bafec(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int *piStack_28;
  
  iVar1 = FUN_0c8ce33c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *param_3;
  piVar2 = (int *)param_3[1];
  if (*piVar2 == 0x80 && piVar2[1] == 0) {
    iVar4 = *(int *)(param_3[2] + 8);
    iVar3 = *(int *)piVar2[2];
    iVar5 = ((int *)piVar2[2])[1];
    piStack_28 = (int *)0x0;
    piStack_28 = (int *)FUN_0c689664(0x14);
    if (piStack_28 != (int *)0x0) {
      piStack_28[1] = iVar1;
      piStack_28[2] = iVar4;
      piStack_28[3] = iVar3;
      piStack_28[4] = iVar5;
      *piStack_28 = 0x2cdb350c;
    }
    FUN_0c88eda0(param_2,iVar1,&iStack_38);
    if (piStack_28 != &iStack_38) goto LAB_0c8bb058;
  }
  else {
    if (*piVar2 != 0x100 || piVar2[1] != 0) {
      return 1;
    }
    uStack_30 = *(undefined4 *)(param_3[2] + 8);
    iStack_38 = 0x2cdb3530;
    iStack_34 = iVar1;
    piStack_28 = &iStack_38;
    FUN_0c88eda0(param_2,iVar1,&iStack_38);
    if (piStack_28 != &iStack_38) {
LAB_0c8bb058:
      if (piStack_28 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*piStack_28 + 0x14))();
      return 0;
    }
  }
  (**(code **)(iStack_38 + 0x10))();
  return 0;
}


