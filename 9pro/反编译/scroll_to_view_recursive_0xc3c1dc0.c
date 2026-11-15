// scroll_to_view_recursive @ 0xc3c1dc0  (thumb)

void scroll_to_view_recursive(void)

{
  int iVar1;
  uint uVar2;
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  do {
    if ((bool)in_ZR || in_NG != in_OV) {
      *(char *)(unaff_r4 + 0xb5) = (char)in_r3 + -1;
    }
    do {
      if (*(short *)(unaff_r4 + 0x82) != 0) {
        *(short *)(unaff_r4 + 0x82) = *(short *)(unaff_r4 + 0x82) + -1;
      }
      unaff_r6 = (int)(short)((short)unaff_r6 + 1);
      if ((unaff_r5 == unaff_r6) || (*(ushort *)(unaff_r4 + 0x98) < 2)) {
        return;
      }
      FUN_0c3bde8c();
      iVar1 = func_0x0c1d998c(*(undefined4 *)(unaff_r4 + 0x94),
                              unaff_r8 * (*(ushort *)(unaff_r4 + 0x98) - 1));
    } while (iVar1 == 0);
    in_r3 = (uint)*(ushort *)(unaff_r4 + 0x98);
    *(int *)(unaff_r4 + 0x94) = iVar1;
    if (in_r3 != 0) {
      in_r3 = in_r3 - 1 & 0xffff;
    }
    uVar2 = (uint)*(char *)(unaff_r4 + 0xb5);
    *(short *)(unaff_r4 + 0x98) = (short)in_r3;
    in_OV = SBORROW4(in_r3,uVar2);
    in_NG = (int)(in_r3 - uVar2) < 0;
    in_ZR = in_r3 == uVar2;
  } while( true );
}


