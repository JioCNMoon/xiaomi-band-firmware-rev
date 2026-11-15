// FUN_0c4cd69c @ 0xc4cd69c  (FUN_0c3a2658)

void FUN_0c4cd69c(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar4 = iRam20114960;
  while (param_1 != *(int *)(iVar4 + 8)) {
    iVar4 = iVar4 + 0x14;
    if (iVar4 == iRam20114960 + 0xca8) {
      func_0x0c130d20(3,0x2cbb54ec,0x2cb7aa24,0x2cd282c0,param_1);
      return;
    }
  }
  iVar2 = *(int *)(iVar4 + 0xc);
  if (iVar2 != -1) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(iVar4 + 0xc) = iVar2;
  iVar6 = param_1;
  func_0x0c130d20(6,0x2cbb5510,0x2cb7aa24,0x2cd282c0,param_1,iVar2);
  uVar3 = 0;
  iVar4 = iRam20114960;
  do {
    piVar1 = (int *)(iVar4 + 8);
    iVar4 = iVar4 + 0x14;
    if (param_1 == *piVar1) {
      uVar3 = uVar3 & 0xffff;
      goto LAB_0c4cd6ec;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0xa2);
  uVar3 = 0xffff;
LAB_0c4cd6ec:
  iVar4 = func_0x0c4cd434(iRam20114960,0,0xa2);
  if (iVar4 != 0) {
    FUN_unresolved();
    uVar5 = 0;
    iVar4 = iRam20114960;
    do {
      piVar1 = (int *)(iVar4 + 8);
      iVar4 = iVar4 + 0x14;
      if (param_1 == *piVar1) {
        uVar5 = uVar5 & 0xffff;
        goto LAB_0c4cd71c;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0xa2);
    uVar5 = 0xffff;
LAB_0c4cd71c:
    func_0x0c130d20(6,0x2cbb5534,0x2cb7aa24,0x2cd282b0,iVar6,iVar2);
    func_0x0c981584(0xf0003,uVar3 | uVar5 << 0x10,0);
  }
  func_0x0c4d1d8c(1);
  return;
}


