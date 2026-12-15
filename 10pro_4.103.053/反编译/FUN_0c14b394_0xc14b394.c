// FUN_0c14b394 @ 0xc14b394  (thumb)

int FUN_0c14b394(int *param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined1 uStack_28;
  
  FUN_0c17a1f8(param_1,0,0x4c);
  if (param_2 == 0) {
    return 0;
  }
  param_1[3] = param_2;
  uVar1 = FUN_0c1473e4(param_2);
  *(undefined1 *)(param_1 + 4) = uVar1;
  iVar2 = FUN_0c171844();
  iVar3 = iRam20101458;
  if (iVar2 == 0) {
LAB_0c14b3e0:
    iVar3 = FUN_0c14b17c(param_1,param_1 + 8);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      param_1[1] = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      iVar3 = (**(code **)(iVar3 + 4))(iVar3,param_1);
      goto joined_r0x0c14b400;
    }
  }
  else {
    param_1[0x10] = iRam20101458;
    if ((param_3 == (int *)0x0) || (*(char *)((int)param_3 + 2) == '\0')) {
      uStack_28 = (undefined1)param_1[4];
      iStack_2c = param_1[3];
      iVar3 = FUN_0c171b4c(iVar3,auStack_30,0);
      if (iVar3 != 0) {
        iVar2 = FUN_0c171ddc();
        param_1[0xb] = *(int *)(iVar2 + 0xc);
        iVar2 = *(int *)(iVar2 + 0x10);
        param_1[0x11] = iVar3;
        *param_1 = iVar2;
        return 1;
      }
      goto LAB_0c14b3e0;
    }
    iVar3 = FUN_0c14b17c(param_1,param_1 + 8);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  param_1[1] = *param_3;
  *(short *)(param_1 + 2) = (short)param_3[1];
  iVar3 = (**(code **)(iVar3 + 4))(iVar3,param_1);
joined_r0x0c14b400:
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = param_1[0xb];
  if (iVar3 != 0) {
    if ((*(int *)(iVar3 + 0x14) == 0) || (*(int *)(iVar3 + 0x18) == 0)) {
      uVar4 = 0xad;
      FUN_0c175ce8(3,0x2cbdb0bc,0xad,0x2cd815b8,0x2cbda72c,0x2cbdb124,0x2cbdb110);
      FUN_0c173b98();
      if (*(code **)(iRam00000030 + 8) == (code *)0x0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0x0c14b4b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (**(code **)(iRam00000030 + 8))(iRam00000030,0x30,extraout_r1,uVar4);
      return iVar3;
    }
    if ((char)param_1[2] != '\0') {
      FUN_0c1466e0(iVar3,0);
    }
  }
  return 1;
}


