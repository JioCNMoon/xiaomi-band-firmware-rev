// FUN_0c1d69b2 @ 0xc1d69b2  (thumb)

void FUN_0c1d69b2(void)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
  uVar1 = min_label(*(undefined4 *)(unaff_r4 + 0x34));
  if (unaff_r9 * unaff_r9 + unaff_r11 < unaff_r5) {
    if ((*(ushort *)(*unaff_r6 + 0x1c) < uVar1) &&
       (bVar3 = *(byte *)(unaff_r4 + 0x3c), -1 < (int)((uint)bVar3 << 0x1d))) {
      *(byte *)(unaff_r4 + 0x3c) = bVar3 & 0xfc | (byte)(((bVar3 & 3) + 1) % 3);
      FUN_0c1d194e();
      FUN_0c1bb38a();
      FUN_0c1b9fb8(*unaff_r8);
    }
  }
  else {
    uVar1 = shadow_top();
    uVar1 = uVar1 % 0x168;
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r4 + 0x24);
    bVar3 = *(byte *)(unaff_r4 + 0x3c) & 3;
    if (bVar3 == 1) {
      *(char *)(unaff_r7 + 0x5a) = (char)((uVar1 * 100) / 0x168);
    }
    else if (bVar3 == 2) {
      *(char *)(unaff_r7 + 0x5b) = (char)((uVar1 * 100) / 0x168);
    }
    else if ((*(byte *)(unaff_r4 + 0x3c) & 3) == 0) {
      *(short *)(unaff_r7 + 0x58) = (short)uVar1;
    }
    iVar2 = FUN_0c1d19f6();
    if (iVar2 != 0) {
      FUN_0c1c0ad4();
    }
  }
  return;
}


