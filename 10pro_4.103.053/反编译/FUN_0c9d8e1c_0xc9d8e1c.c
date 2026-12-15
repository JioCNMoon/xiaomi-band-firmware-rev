// FUN_0c9d8e1c @ 0xc9d8e1c  (thumb)

void FUN_0c9d8e1c(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (uint)bRam201273dc;
  uVar3 = 1 << (param_2 & 0xff) & 0xffU | uVar2;
  bRam201273dc = (byte)uVar3;
  if (uVar2 == uVar3) {
    return;
  }
  *(uint *)(param_2 * 4 + 0x201273d4) = param_1;
  uVar2 = uRam201273d4;
  if (uRam201273d4 < uRam201273d8) {
    uVar2 = uRam201273d8;
  }
  if (uVar2 < param_1) {
    uVar2 = param_1;
  }
  if (uVar2 < 0x16e3601) {
    uVar3 = 0xc000;
  }
  else if (uVar2 < 0x2dc6c01) {
    uVar3 = 0x4000;
  }
  else {
    uVar5 = param_2;
    iVar1 = func_0x0cbbb2c8();
    if (iVar1 == 0) {
      uVar4 = 0xbb80000;
      uVar3 = 0xbb80000 / uVar2;
      if (uVar3 < 2) {
        uVar3 = 0x1000;
      }
      else {
        func_0x0cbbb2f8();
        uRam40300074 = uRam40300074 & 0xffffffcf | (uVar3 - 2) * 0x10;
        func_0x0cbbae18();
        uVar4 = 0xbb80000 / uVar3;
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0x2000;
      uVar4 = 96000000;
    }
    if (uVar4 < uVar2) {
      func_0x0cbbadf0(0,0x2ce17699,0x2ce23d89,uVar2,uVar4,uVar5);
      FUN_0ca3dfe4(0x2ce23d75,0x414,0x2ce176bd);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  func_0x0cbbb1c8();
  func_0x0cbbb2f8();
  uRam40300074 = uRam40300074 & 0xffff0fff | uVar3;
  if (param_2 == 0) {
    uRam40300060 = uRam40300060 | 0x400;
    uRam40300064 = uRam40300064 | 0x400;
  }
  else {
    uRam40300060 = uRam40300060 | 0x800;
    uRam40300064 = uRam40300064 | 0x800;
  }
  func_0x0cbbae18();
  (*(code *)0x2a3321)(2);
  return;
}


