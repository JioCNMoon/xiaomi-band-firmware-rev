// FUN_0c42863e @ 0xc42863e  (thumb)

void FUN_0c42863e(void)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int unaff_r4;
  undefined1 unaff_r6;
  bool bVar4;
  
  *(undefined1 *)(unaff_r4 + 4) = unaff_r6;
  iVar3 = *piRam200d4e84;
  if ((int)((uint)*(byte *)(iVar3 + 0x37) << 0x1f) < 0) {
    bVar2 = *(byte *)(iVar3 + 0x2d) & 3;
    bVar4 = bVar2 == 3;
    if (bVar4) {
      bVar2 = *(byte *)(unaff_r4 + 0xd) | 1;
    }
    if (bVar4) {
      *(byte *)(unaff_r4 + 0xd) = bVar2;
    }
  }
  if (*(char *)(iVar3 + 0x2f) < '\0') {
    bVar2 = *(byte *)(iVar3 + 0x30) & 3;
    bVar4 = bVar2 == 3;
    if (bVar4) {
      bVar2 = *(byte *)(unaff_r4 + 0xd) | 2;
    }
    if (bVar4) {
      *(byte *)(unaff_r4 + 0xd) = bVar2;
    }
  }
  if (((*(byte *)(iVar3 + 0x36) & 0x60) == 0x60) &&
     ((int)((uint)*(byte *)(iVar3 + 0x36) << 0x18) < 0)) {
    bVar2 = *(byte *)(unaff_r4 + 0xd) | 4;
  }
  else {
    if (*(byte *)(unaff_r4 + 0xd) != 0) goto LAB_0c4285dc;
    bVar2 = 7;
  }
  *(byte *)(unaff_r4 + 0xd) = bVar2;
LAB_0c4285dc:
  uVar1 = FUN_0c314288();
  *(undefined1 *)(unaff_r4 + 5) = uVar1;
  FUN_0c314230();
  FUN_0c310e10();
  FUN_0c312aa4();
  return;
}


