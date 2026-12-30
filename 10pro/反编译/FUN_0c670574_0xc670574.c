// FUN_0c670574 @ 0xc670574  (thumb)

undefined4 FUN_0c670574(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint in_r3;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  ushort unaff_r8;
  uint uVar6;
  int unaff_r10;
  uint unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  uVar6 = (uint)unaff_r8;
  in_r3 = in_r3 & 0xffff;
  uVar4 = unaff_r11;
  if (in_ZR || in_NG != in_OV) goto LAB_0c6706d4;
  do {
    *(char *)(unaff_r4 + 0x5f) = (char)((in_r3 << 0x11) >> 0x18);
    uVar4 = unaff_r11;
    if ((uint)*(byte *)(unaff_r4 + 0x5d) != (in_r3 << 0x11) >> 0x18) {
      FUN_0c66f62c();
      *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
      uVar4 = (uint)*(ushort *)(unaff_r4 + 0xa2);
    }
    if ((*(byte *)(((in_r3 << 0x19) >> 0x1c) + unaff_r4 + 0x66) & *(byte *)(unaff_r10 + (in_r3 & 4))
        ) == 0) {
      uVar1 = *(undefined1 *)(*(int *)(unaff_r4 + 0xb4) + (uVar4 - unaff_r5));
      uVar3 = uVar4 + 1;
      uVar4 = uVar3 & 0xffff;
      *(short *)(unaff_r4 + 0xa2) = (short)uVar3;
      *(undefined1 *)(unaff_r7 + 0x1c) = uVar1;
    }
    if ((int)uVar4 < (int)((uint)*(ushort *)(unaff_r4 + 0xac) + unaff_r5)) {
      *(char *)(unaff_r4 + 0x5f) = (char)((uVar6 << 0x11) >> 0x18);
      if ((uint)*(byte *)(unaff_r4 + 0x5d) != (uVar6 << 0x11) >> 0x18) {
        FUN_0c66f62c();
        uVar4 = (uint)*(ushort *)(unaff_r4 + 0xa2);
        *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
      }
      if ((*(byte *)(((uVar6 << 0x19) >> 0x1c) + unaff_r4 + 0x66) &
          *(byte *)(unaff_r10 + (uVar6 & 7))) == 0) {
        uVar1 = *(undefined1 *)(*(int *)(unaff_r4 + 0xb4) + (uVar4 - unaff_r5));
        uVar3 = uVar4 + 1;
        uVar4 = uVar3 & 0xffff;
        *(short *)(unaff_r4 + 0xa2) = (short)uVar3;
        *(undefined1 *)(unaff_r7 + 0x1d) = uVar1;
      }
      if ((int)uVar4 < (int)((uint)*(ushort *)(unaff_r4 + 0xac) + unaff_r5)) {
        uVar3 = (uVar6 + 1) * 0x20000;
        *(char *)(unaff_r4 + 0x5f) = (char)(uVar3 >> 0x18);
        uVar5 = uVar6 + 1 & 0xffff;
        if ((uint)*(byte *)(unaff_r4 + 0x5d) != uVar3 >> 0x18) {
          *(uint *)(unaff_r7 + 0x10) = uVar5;
          FUN_0c66f62c();
          uVar5 = *(uint *)(unaff_r7 + 0x10);
          *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
          uVar4 = (uint)*(ushort *)(unaff_r4 + 0xa2);
        }
        if ((*(byte *)(((uVar5 << 0x19) >> 0x1c) + unaff_r4 + 0x66) &
            *(byte *)(unaff_r10 + (uVar5 & 7))) == 0) {
          uVar1 = *(undefined1 *)(*(int *)(unaff_r4 + 0xb4) + (uVar4 - unaff_r5));
          uVar3 = uVar4 + 1;
          uVar4 = uVar3 & 0xffff;
          *(short *)(unaff_r4 + 0xa2) = (short)uVar3;
          *(undefined1 *)(unaff_r7 + 0x1e) = uVar1;
        }
        if ((int)uVar4 < (int)((uint)*(ushort *)(unaff_r4 + 0xac) + unaff_r5)) {
          uVar3 = uVar6 + 2;
          *(char *)(unaff_r4 + 0x5f) = (char)(uVar3 * 0x20000 >> 0x18);
          if ((uint)*(byte *)(unaff_r4 + 0x5d) != uVar3 * 0x20000 >> 0x18) {
            FUN_0c66f62c();
            uVar4 = (uint)*(ushort *)(unaff_r4 + 0xa2);
            *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r4 + 0x5f);
          }
          if ((*(byte *)((uVar3 * 0x2000000 >> 0x1c) + unaff_r4 + 0x66) &
              *(byte *)(unaff_r10 + (uVar3 & 7))) == 0) {
            *(undefined1 *)(unaff_r7 + 0x1f) =
                 *(undefined1 *)(*(int *)(unaff_r4 + 0xb4) + (uVar4 - unaff_r5));
            *(short *)(unaff_r4 + 0xa2) = (short)(uVar4 + 1);
            uVar4 = uVar4 + 1 & 0xffff;
          }
        }
      }
    }
LAB_0c6706d4:
    do {
      if (uVar4 != unaff_r11) {
        FUN_0c66f7b4(unaff_r6,unaff_r7 + 0x1c,*(undefined4 *)(unaff_r7 + 0xc));
        uVar2 = FUN_0c66f4f0(unaff_r6);
        return uVar2;
      }
      uVar4 = unaff_r6 + 1;
      unaff_r6 = uVar4 & 0xffff;
      uVar6 = uVar6 + 4 & 0xffff;
      if (*(uint *)(unaff_r7 + 0x14) <= unaff_r6) {
        return 3;
      }
      in_r3 = (uVar4 & 0x3fff) << 2;
      uVar4 = unaff_r11;
    } while ((int)((uint)*(ushort *)(unaff_r4 + 0xac) + unaff_r5) <= (int)unaff_r11);
  } while( true );
}


