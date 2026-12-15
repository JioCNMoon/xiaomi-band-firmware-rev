// FUN_0c9ded90 @ 0xc9ded90  (thumb)

int FUN_0c9ded90(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r7;
  
  func_0x0cbbb278(0x7a);
  func_0x0cbbb060(2);
  func_0x0cbbae00(uRam200ed4e8);
  func_0x0cbbb4c8(0x7a);
  func_0x0cbbb060(2);
  func_0x0cbbb0b8(1);
  uRam40200284 = param_1 << 8 | 0x2000000;
  uRam402001c4 = uRam402001c4 & 0xfffbffff;
  if ((param_2 == 0) || (param_3 == 0)) {
    uRam40200280 = 1;
  }
  else {
    if (0x1f < param_2) {
      param_2 = 0x20;
    }
    uVar2 = 0;
    uVar4 = (param_2 + 3) * 0x1000000 >> 0x1a;
    puVar3 = (uint *)0x40200288;
    do {
      iVar5 = 4;
      uVar1 = 0;
      do {
        if (uVar2 < param_2) {
          unaff_r7 = (uint)*(byte *)(param_3 + uVar2);
        }
        uVar1 = uVar1 << 8;
        if (uVar2 < param_2) {
          uVar1 = uVar1 | unaff_r7;
          uVar2 = uVar2 + 1;
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      uVar4 = uVar4 - 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (uVar4 != 0);
    uRam40200280 = param_2 * 0x80 - 0x10 | uRam40200280 | 3;
  }
  iVar5 = FUN_0c9debe4();
  func_0x0cbbb268(3);
  func_0x0cbbb0b8(0);
  func_0x0cbbae00(0x60);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  return -iVar5;
}


