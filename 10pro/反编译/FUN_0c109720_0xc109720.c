// FUN_0c109720 @ 0xc109720  (thumb)

longlong FUN_0c109720(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int unaff_r8;
  int iVar2;
  int unaff_r9;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    FUN_0c124180(0x2cb26ae4,0x205,0);
LAB_0c1097ca:
    FUN_0c124180(0x2cb26ae4,0x20c,unaff_r8);
LAB_0c1097d6:
    FUN_0c130d20(3,0x2cb26b04,0x2ccbfb88,unaff_r8);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
    unaff_r8 = iVar2;
    if (iVar2 == 0) goto LAB_0c1097ca;
    if (param_5 == 1) {
      bVar4 = CARRY4(param_3,*(uint *)(param_1 + 8));
      param_3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar4;
    }
    else if (param_5 == 2) {
      bVar4 = CARRY4(*(uint *)(iVar3 + 8),param_3);
      param_3 = *(uint *)(iVar3 + 8) + param_3;
      param_4 = param_4 + (uint)bVar4;
    }
    else if (param_5 != 0) {
      FUN_0c130d20(3,0x2cb26b2c,0x2ccbfb88,param_5);
      return -0x16;
    }
    unaff_r9 = iVar2 + 0xc;
    unaff_r8 = FUN_0c126a80(unaff_r9);
    if (unaff_r8 < 0) goto LAB_0c1097aa;
    unaff_r8 = Fxf(iVar2);
    if (unaff_r8 < 0) goto LAB_0c1097d6;
    iVar2 = 0;
    uVar1 = *(uint *)(iVar3 + 8);
    if (param_4 < (int)(uint)(param_3 < *(uint *)(iVar3 + 8))) {
      iVar2 = param_4;
      uVar1 = param_3;
    }
    *(uint *)(param_1 + 8) = uVar1;
    *(int *)(param_1 + 0xc) = iVar2;
  }
  FUN_0c126ba0(unaff_r9);
LAB_0c1097aa:
  return (longlong)unaff_r8;
}


