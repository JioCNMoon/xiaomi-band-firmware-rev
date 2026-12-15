// FUN_0c617c1c @ 0xc617c1c  (thumb)

uint FUN_0c617c1c(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_20;
  
  iVar3 = param_1 + 0x140;
  *(undefined2 *)(param_1 + 0x13d) = 0;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  for (piVar1 = (int *)func_0x0c597308(iVar3); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(iVar3,piVar1)) {
    if (*piVar1 != 0) {
      FUN_0ca57f88();
    }
  }
  func_0x0c596ba8(iVar3,0);
  *(undefined4 *)(param_1 + 0x165) = 0;
  *(undefined4 *)(param_1 + 0x169) = 0;
  *(undefined4 *)(param_1 + 0x16d) = 0;
  *(undefined4 *)(param_1 + 0x171) = 0;
  *(undefined1 *)(param_1 + 0x175) = 0;
  if (*(int *)(param_1 + 0x154) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x178);
  *(undefined1 *)(param_1 + 0x164) = 0;
  if (uVar2 != 0) {
    uVar2 = func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  iVar3 = iRam201057e0;
  if ((iRam201057e0 != 0) && (*(int *)(iRam201057e0 + 0xb4) != 0)) {
    uStack_20 = 0x2cdc6858;
    FUN_0ca4ef40(6,0,0x2cc4afe8,0x2cc4a27c);
    iVar3 = *(int *)(iVar3 + 0xb4);
    if (iVar3 != 0) {
      func_0x0c596e18(auStack_d8,0,0xc0);
      uStack_c0 = 1;
      uStack_c8 = 10;
      auStack_d8[0] = 5;
      iVar3 = FUN_0c9875a0(iVar3,auStack_d8,&UNK_0c9858f1,0,0);
      return (uint)(iVar3 < 1);
    }
    return 6;
  }
  return uVar2;
}


