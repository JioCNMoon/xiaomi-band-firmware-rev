// FUN_0c4bbd84 @ 0xc4bbd84  (thumb)

undefined4 FUN_0c4bbd84(void)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0; iVar1 = iRam200f0ad8, uVar2 < 0x10; uVar2 = uVar2 + 1 & 0xff) {
    *(undefined4 *)(iRam200f0ad8 + (uVar2 + 0x59c) * 4 + 4) = 0;
    *(undefined4 *)(iVar1 + (uVar2 + 0x5b2) * 4 + 8) = 0;
  }
  for (uVar2 = 0; iVar1 = iRam200f0ad8, uVar2 < 5; uVar2 = uVar2 + 1 & 0xff) {
    *(undefined4 *)(iRam200f0ad8 + (uVar2 + 0x5ae) * 4 + 4) = 0;
    *(undefined4 *)(iVar1 + (uVar2 + 0x5c4) * 4 + 8) = 0;
    *(undefined4 *)(iVar1 + (uVar2 + 0x5ca) * 4 + 4) = 0;
  }
  *(undefined4 *)(iRam200f0ad8 + 0x16b4) = 0;
  *(undefined4 *)(iVar1 + 0x16b8) = 0;
  *(undefined4 *)(iVar1 + 0x1710) = 0;
  *(undefined4 *)(iVar1 + 0x1714) = 0;
  *(undefined4 *)(iVar1 + 0x1740) = 0;
  return 1;
}


