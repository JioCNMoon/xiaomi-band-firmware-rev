// scroll_by @ 0xc3c1c54  (thumb)

void scroll_by(void)

{
  int iVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    if ((in_NG != in_OV) && (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x93) << 0x1b))) {
      do {
        if (*(ushort *)(unaff_r4 + 0x98) < 2) break;
        if ((int)*(short *)(unaff_r4 + 0x82) != unaff_r8 + -1) {
          *(short *)(unaff_r4 + 0x80) = *(short *)(unaff_r4 + 0x80) + 1;
          iVar5 = func_0x0c1d78e8((*(ushort *)(unaff_r4 + 0x98) - 1) * 0x14);
          *(int *)(unaff_r7 + 4) = iVar5;
          if (iVar5 != 0) {
            func_0x0c1ba740(iVar5,*(int *)(unaff_r4 + 0x94) + 0x14,
                            (*(ushort *)(unaff_r4 + 0x98) - 1) * 0x14);
            FUN_0c3bde8c();
            func_0x0c1d8498(*(undefined4 *)(unaff_r4 + 0x94));
            *(undefined4 *)(unaff_r4 + 0x94) = *(undefined4 *)(unaff_r7 + 4);
            if (*(char *)(unaff_r4 + 0xb5) < '\x01') {
              cVar2 = '\0';
            }
            else {
              cVar2 = *(char *)(unaff_r4 + 0xb5) + -1;
            }
            *(char *)(unaff_r4 + 0xb5) = cVar2;
            sVar3 = *(short *)(unaff_r4 + 0x98);
            if (sVar3 != 0) {
              sVar3 = sVar3 + -1;
            }
            *(short *)(unaff_r4 + 0x98) = sVar3;
          }
        }
        unaff_r11 = (int)(short)((short)unaff_r11 + 1);
      } while (unaff_r6 != unaff_r11);
    }
  }
  else {
    do {
      if (*(short *)(unaff_r4 + 0x80) != 0) {
        *(short *)(unaff_r4 + 0x80) = *(short *)(unaff_r4 + 0x80) + -1;
        func_0x0c4721a8();
      }
      unaff_r6 = (int)(short)((short)unaff_r6 + 1);
    } while (unaff_r6 < *(short *)(unaff_r4 + 0xb0));
  }
  iVar5 = (int)*(short *)(unaff_r4 + 0xb0);
  if (unaff_r5 < iVar5) {
    do {
      if ((int)*(short *)(unaff_r4 + 0x82) < unaff_r8 + -1) {
        *(short *)(unaff_r4 + 0x82) = *(short *)(unaff_r4 + 0x82) + 1;
        func_0x0c4721a8();
      }
      unaff_r5 = (int)(short)((short)unaff_r5 + 1);
    } while (unaff_r5 < *(short *)(unaff_r4 + 0xb0));
  }
  else if ((iVar5 < unaff_r5) && (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x93) << 0x1b))) {
    do {
      if (*(ushort *)(unaff_r4 + 0x98) < 2) {
        return;
      }
      FUN_0c3bde8c();
      iVar1 = func_0x0c1d998c(*(undefined4 *)(unaff_r4 + 0x94),
                              (*(ushort *)(unaff_r4 + 0x98) - 1) * 0x14);
      if (iVar1 != 0) {
        uVar4 = (uint)*(ushort *)(unaff_r4 + 0x98);
        *(int *)(unaff_r4 + 0x94) = iVar1;
        if (uVar4 != 0) {
          uVar4 = uVar4 - 1 & 0xffff;
        }
        *(short *)(unaff_r4 + 0x98) = (short)uVar4;
        if ((int)uVar4 <= (int)*(char *)(unaff_r4 + 0xb5)) {
          *(char *)(unaff_r4 + 0xb5) = (char)uVar4 + -1;
        }
      }
      if (*(short *)(unaff_r4 + 0x82) != 0) {
        *(short *)(unaff_r4 + 0x82) = *(short *)(unaff_r4 + 0x82) + -1;
      }
      iVar5 = (int)(short)((short)iVar5 + 1);
    } while (unaff_r5 != iVar5);
  }
  return;
}


