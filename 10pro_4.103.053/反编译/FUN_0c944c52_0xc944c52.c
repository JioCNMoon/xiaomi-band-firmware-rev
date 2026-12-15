// FUN_0c944c52 @ 0xc944c52  (thumb)

int FUN_0c944c52(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = param_4;
  iVar2 = FUN_0c9448b4(param_1,auStack_20 + param_3);
  if (iVar2 < 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce3a68,0x2ce0c808);
    return iVar2;
  }
  FUN_0ca545cc(5000);
  iVar2 = FUN_0c94493c(param_1,0xcc00,param_1 + 0x14);
  if (iVar2 < 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce3a90,0x2ce0c808);
    return iVar2;
  }
  sVar1 = *(short *)(param_1 + 0x14);
  if ((ushort)(sVar1 - 1U) < 0xfffe) {
    FUN_0ca4ef40(0x1104,0,0x2cce3af0,0x2ce0c808,sVar1);
    FUN_0ca545cc(1000);
    iVar2 = 3;
    do {
      iVar3 = FUN_0c944824(param_1,0xc004);
      if (iVar3 == 0) goto LAB_0c944cc6;
      FUN_0ca545cc(2000);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (iVar3 < 0) {
      return iVar3;
    }
LAB_0c944cc6:
    auStack_1c[0] = 0x1c002;
    iVar2 = FUN_0c9448b4(param_1,auStack_1c);
    if (-1 < iVar2) {
      FUN_0ca545cc(2000);
      auStack_1c[0] = 0x1c001;
      iVar2 = FUN_0c9448b4(param_1,auStack_1c);
      FUN_0ca545cc(50000);
    }
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce3ac0,0x2ce0c808,sVar1);
    iVar2 = -5;
  }
  return iVar2;
}


