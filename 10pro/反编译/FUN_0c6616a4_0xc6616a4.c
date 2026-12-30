// FUN_0c6616a4 @ 0xc6616a4  (thumb)

undefined4 FUN_0c6616a4(void)

{
  int iVar1;
  uint uVar2;
  uint in_r3;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  
  uVar2 = in_r3 & 4;
  if ((int)(in_r3 << 0x1f) < 0) {
    if ((in_r3 & 2) == 0) {
      if (uVar2 == 0) {
        uVar4 = 0x40000;
      }
      else {
        uVar4 = 0x240000;
      }
      goto LAB_0c6616be;
    }
    uVar4 = 0x340000;
    uVar3 = 0x140000;
  }
  else {
    if ((in_r3 & 2) == 0) {
      if (uVar2 == 0) {
        return 0;
      }
      uVar4 = 0x200000;
      goto LAB_0c6616be;
    }
    uVar4 = 0x300000;
    uVar3 = 0x100000;
  }
  if (uVar2 == 0) {
    uVar4 = uVar3;
  }
LAB_0c6616be:
  iVar1 = FUN_0c6635f4(uVar4,*(undefined1 *)(unaff_r4 + 0xc4),&UNK_0c721625);
  if (iVar1 != 0xffff) {
    *(short *)(unaff_r4 + 0xb6) = (short)iVar1;
    *(undefined4 *)(unaff_r4 + 200) = uVar4;
    return 0;
  }
  return 3;
}


