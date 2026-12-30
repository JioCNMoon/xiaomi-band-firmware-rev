// FUN_0c66172c @ 0xc66172c  (thumb)

void FUN_0c66172c(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  
  uVar1 = *(ushort *)(unaff_r4 + 0xc6);
  if ((int)((uint)uVar1 << 0x1f) < 0) {
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 4) == 0) {
        uVar4 = 0x40000;
      }
      else {
        uVar4 = 0x240000;
      }
      goto LAB_0c661744;
    }
    uVar4 = 0x340000;
    uVar3 = 0x140000;
  }
  else {
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 4) == 0) {
        return;
      }
      uVar4 = 0x200000;
      goto LAB_0c661744;
    }
    uVar4 = 0x300000;
    uVar3 = 0x100000;
  }
  if ((uVar1 & 4) == 0) {
    uVar4 = uVar3;
  }
LAB_0c661744:
  iVar2 = FUN_0c6635f4(uVar4,*(undefined1 *)(unaff_r4 + 0xc4),&UNK_0c721625);
  if (iVar2 != 0xffff) {
    *(short *)(unaff_r4 + 0xb6) = (short)iVar2;
  }
  if (iVar2 != 0xffff) {
    *(undefined4 *)(unaff_r4 + 200) = uVar4;
  }
  return;
}


