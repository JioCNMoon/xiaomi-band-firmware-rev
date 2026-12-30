// FUN_0c11c0dc @ 0xc11c0dc  (thumb)

void FUN_0c11c0dc(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    iVar1 = FUN_0c44e05c(*(undefined1 *)(unaff_r4 + 5));
    if (iVar1 == 0) {
      uVar3 = 8;
    }
    else {
      uVar3 = (uint)*(byte *)(iVar1 + 0xb);
    }
    uVar4 = (uint)((unaff_r5 + -6) * 8) / uVar3;
    *(char *)(unaff_r4 + 0xbf) = (char)uVar3;
    bVar2 = 0;
    uVar3 = uVar4 & 7;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    *(short *)(unaff_r4 + 0xbc) = ((short)unaff_r5 + 2) * 8;
    *(char *)(unaff_r4 + 0xbe) = (char)uVar4;
    uVar3 = ((uVar4 << 0x18) >> 0x1b) + uVar3;
    iVar1 = 0x200bcef0;
    for (; bVar2 < uVar3; bVar2 = bVar2 + 1) {
      *(undefined1 *)(iVar1 + 0xd0) = 0;
      *(byte *)(iVar1 + 0xd1) = bVar2;
      *(undefined1 *)(iVar1 + 0xd4) = 0;
      iVar1 = iVar1 + 5;
    }
    *(char *)(unaff_r4 + 0x65) = (char)uVar3;
    *(undefined1 *)(unaff_r4 + 0x5c) = 1;
  }
  return;
}


