//  @ 0xc3c1cf4  (thumb)

void FUN_0c3c1cf4(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    if (param_4 != unaff_r10) {
      *(short *)(unaff_r4 + 0x80) = *(short *)(unaff_r4 + 0x80) + 1;
      iVar1 = func_0x0c1d78e8(unaff_r9 * (param_1 - 1));
      *(int *)(unaff_r7 + 4) = iVar1;
      if (iVar1 != 0) {
        func_0x0c1ba740(iVar1,*(int *)(unaff_r4 + 0x94) + 0x14,
                        unaff_r9 * (*(ushort *)(unaff_r4 + 0x98) - 1));
        FUN_0c3bde8c();
        func_0x0c1d8498(*(undefined4 *)(unaff_r4 + 0x94));
        *(undefined4 *)(unaff_r4 + 0x94) = *(undefined4 *)(unaff_r7 + 4);
        if (*(char *)(unaff_r4 + 0xb5) < '\x01') {
          cVar3 = '\0';
        }
        else {
          cVar3 = *(char *)(unaff_r4 + 0xb5) + -1;
        }
        *(char *)(unaff_r4 + 0xb5) = cVar3;
        sVar4 = *(short *)(unaff_r4 + 0x98);
        if (sVar4 != 0) {
          sVar4 = sVar4 + -1;
        }
        *(short *)(unaff_r4 + 0x98) = sVar4;
      }
    }
    unaff_r11 = (int)(short)((short)unaff_r11 + 1);
    if ((unaff_r6 == unaff_r11) || (param_1 = (uint)*(ushort *)(unaff_r4 + 0x98), param_1 < 2))
    break;
    param_4 = (int)*(short *)(unaff_r4 + 0x82);
  }
  iVar1 = (int)*(short *)(unaff_r4 + 0xb0);
  if (unaff_r5 < iVar1) {
    do {
      if ((int)*(short *)(unaff_r4 + 0x82) < unaff_r8 + -1) {
        *(short *)(unaff_r4 + 0x82) = *(short *)(unaff_r4 + 0x82) + 1;
        func_0x0c4721a8();
      }
      unaff_r5 = (int)(short)((short)unaff_r5 + 1);
    } while (unaff_r5 < *(short *)(unaff_r4 + 0xb0));
  }
  else if ((iVar1 < unaff_r5) && (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x93) << 0x1b))) {
    do {
      if (*(ushort *)(unaff_r4 + 0x98) < 2) {
        return;
      }
      FUN_0c3bde8c();
      iVar2 = func_0x0c1d998c(*(undefined4 *)(unaff_r4 + 0x94),
                              (*(ushort *)(unaff_r4 + 0x98) - 1) * 0x14);
      if (iVar2 != 0) {
        uVar5 = (uint)*(ushort *)(unaff_r4 + 0x98);
        *(int *)(unaff_r4 + 0x94) = iVar2;
        if (uVar5 != 0) {
          uVar5 = uVar5 - 1 & 0xffff;
        }
        *(short *)(unaff_r4 + 0x98) = (short)uVar5;
        if ((int)uVar5 <= (int)*(char *)(unaff_r4 + 0xb5)) {
          *(char *)(unaff_r4 + 0xb5) = (char)uVar5 + -1;
        }
      }
      if (*(short *)(unaff_r4 + 0x82) != 0) {
        *(short *)(unaff_r4 + 0x82) = *(short *)(unaff_r4 + 0x82) + -1;
      }
      iVar1 = (int)(short)((short)iVar1 + 1);
    } while (unaff_r5 != iVar1);
  }
  return;
}


