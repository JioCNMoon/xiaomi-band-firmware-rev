// FUN_0c1d3ac0 @ 0xc1d3ac0  (thumb)

int FUN_0c1d3ac0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_10c [4];
  uint auStack_108 [8];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  byte bStack_bf;
  undefined1 auStack_a8 [132];
  
  iVar1 = FUN_0c5428cc(param_1,0x2ccceadc);
  if (iVar1 == 0) {
    iVar1 = 0x2cbc8d48;
  }
  iVar2 = FUN_0c5428cc(param_1,0x2cc1dbdc);
  if (iVar2 == 0) {
    iVar2 = 0x2cbc8b1c;
  }
  func_0x0c596e18(auStack_108,0,0x60);
  FUN_0ca4ecfc(auStack_108,iVar1,0x20);
  uStack_e8 = FUN_0c542910(param_1,0x2cbc8e3c,0);
  uStack_e4 = FUN_0c542910(param_1,0x2cbc8e48,0);
  uStack_c4 = FUN_0c542910(param_1,0x2cbc8e50,0);
  uStack_c0 = FUN_0c542910(param_1,0x2cc2ea64,0);
  iVar1 = FUN_0c5428cc(param_1,0x2cbc8e5c);
  if (iVar1 != 0) {
    FUN_0ca4ecfc(auStack_a8,iVar1,0x40);
    iVar1 = FUN_0ca4ebcc(auStack_a8,0x2cce0c80,auStack_10c);
    while (iVar1 != 0) {
      while( true ) {
        iVar1 = FUN_0ca4803c();
        if (iVar1 - 0x3c0U < 2) break;
        iVar1 = FUN_0ca4ebcc(0,0x2cce0c80,auStack_10c);
        if (iVar1 == 0) goto LAB_0c1d3b88;
      }
      bStack_bf = bStack_bf | (byte)(1 << (iVar1 - 0x3c0U & 0xff));
      iVar1 = FUN_0ca4ebcc(0,0x2cce0c80,auStack_10c);
    }
  }
LAB_0c1d3b88:
  iVar1 = FUN_0c5428cc(param_1,0x2cbc8e6c);
  if (iVar1 == 0) {
LAB_0c1d3c3e:
    iVar1 = FUN_0c544348(0x18,auStack_108,0x60,0,iVar2);
    if (iVar1 < 0) {
      FUN_0ca46bb8(0x2cbc8e7c);
      return iVar1;
    }
    return 0;
  }
  FUN_0ca4ecfc(auStack_a8,iVar1,0x80);
  iVar1 = FUN_0ca4ebcc(auStack_a8,0x2cce0c80,auStack_10c);
joined_r0x0c1d3bb2:
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_0ca4803c();
      if (iVar1 / 100 - 0x3c0U < 2) {
        uVar3 = iVar1 % 100;
        iVar1 = iVar1 / 100 + -0x3b6;
        if ((int)uVar3 < 0x40) goto code_r0x0c1d3c00;
      }
      iVar1 = FUN_0ca4ebcc(0,0x2cce0c80,auStack_10c);
      if (iVar1 == 0) break;
    } while( true );
  }
  goto LAB_0c1d3c3e;
code_r0x0c1d3c00:
  uVar4 = auStack_108[iVar1 * 2 + 1];
  auStack_108[iVar1 * 2] = auStack_108[iVar1 * 2] | 1 << (uVar3 & 0xff);
  auStack_108[iVar1 * 2 + 1] = uVar4 | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff);
  iVar1 = FUN_0ca4ebcc(0,0x2cce0c80,auStack_10c);
  goto joined_r0x0c1d3bb2;
}


