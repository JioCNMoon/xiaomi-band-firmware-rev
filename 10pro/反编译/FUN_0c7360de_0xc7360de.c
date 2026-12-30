// FUN_0c7360de @ 0xc7360de  (thumb)

void FUN_0c7360de(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  
  FUN_0c732810(0x2cc2d6a8);
  if (-1 < (int)(unaff_r5 << 0x18)) {
    uVar3 = (uint)*(byte *)(unaff_r8 + 0x4e);
    if ((int)(uVar3 << 0x1f) < 0) {
      if (*(char *)(unaff_r8 + 0x46) != '\0') goto LAB_0c735ff8;
      iVar1 = (uint)*(byte *)((int)unaff_r6 + 6) << 0x1f;
    }
    else {
      iVar1 = unaff_r5 << 0x1f;
    }
    if (-1 < iVar1) goto LAB_0c735ff8;
  }
  uVar2 = unaff_r6[1];
  *(undefined4 *)(unaff_r8 + 0x40) = *unaff_r6;
  uVar3 = (uint)*(byte *)(unaff_r8 + 0x4e);
  *(undefined4 *)(unaff_r8 + 0x44) = uVar2;
LAB_0c735ff8:
  if ((((unaff_r5 & ~uVar3 & 0xffffff3f) != 0) &&
      (uVar3 = uVar3 | unaff_r5 & 0x3f, *(char *)(unaff_r8 + 0x4e) = (char)uVar3, (uVar3 & 6) == 6))
     && (iVar1 = FUN_0c7376e0(unaff_r8 + 0x38,*(undefined1 *)(unaff_r8 + 0x3e)), iVar1 != 0)) {
    FUN_0c732810(0x2cc2d6bc);
    *(byte *)(unaff_r8 + 0x4e) = *(byte *)(unaff_r8 + 0x4e) & 0xfd;
  }
  if ((unaff_r5 & 0x40) == 0) {
    if (*(byte *)(unaff_r8 + 0x4e) == unaff_r9) {
      return;
    }
    FUN_0c735e94(0xff);
    return;
  }
  *(ushort *)(unaff_r8 + 0x50) = *(ushort *)(unaff_r8 + 0x50) & 0xffdf;
  return;
}


