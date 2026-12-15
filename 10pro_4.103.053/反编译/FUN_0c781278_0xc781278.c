// FUN_0c781278 @ 0xc781278  (thumb)

void FUN_0c781278(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = 0;
  FUN_0c780ab0();
  iVar3 = 0x2010e8a8;
  FUN_0c780fa4();
  uVar4 = 0;
  while (((-1 < (int)((uint)*(byte *)(iVar2 * 0x14 + 0x2010e8b9) << 0x1f) ||
          (iVar1 = FUN_0c77ff24(*(undefined4 *)(iVar3 + 8)), iVar1 != 0)) ||
         (uVar4 = uVar4 + 1, uVar4 < 0x1a))) {
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x14;
    if (iVar2 == 0xa3) {
      uRam2010e8a4 = uVar4;
      uRam2010e8a0 = uVar4;
      return;
    }
  }
  uRam2010e8a0 = 0x19;
  uRam2010e8a4 = 0x19;
  return;
}


