// FUN_0c4b1050 @ 0xc4b1050  (thumb)

int FUN_0c4b1050(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r7;
  
  func_0x0c434808(uRam200aed40);
  func_0x0c434af8(1);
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
      iVar5 = 5;
      uVar1 = 0;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        if (uVar2 < param_2) {
          unaff_r7 = (uint)*(byte *)(param_3 + uVar2);
        }
        uVar1 = uVar1 << 8;
        if (uVar2 < param_2) {
          uVar1 = uVar1 | unaff_r7;
          uVar2 = uVar2 + 1;
        }
      }
      uVar4 = uVar4 - 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (uVar4 != 0);
    uRam40200280 = param_2 * 0x80 - 0x10 | uRam40200280 | 3;
  }
  iVar5 = FUN_0c4b0ec0();
  func_0x0c4347b0(3);
  func_0x0c434af8(0);
  func_0x0c434808(0x60);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  return -iVar5;
}


