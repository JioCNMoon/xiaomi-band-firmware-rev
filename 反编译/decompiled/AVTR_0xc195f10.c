/* AVTR @ 0xc195f10 */

undefined4 AVTR(int param_1)

{
  undefined4 uVar1;
  uint unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  char in_ZR;
  bool bVar2;
  
  do {
    if (in_ZR == '\0') {
      *(int *)(unaff_r7 + 0xc) = param_1;
      func_0x0c4c89d4();
      uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
code_r0x0c195f26:
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      func_0x0c199744();
      func_0x0c199744(unaff_r11,0x10);
      return *(undefined4 *)(unaff_r7 + 0xc);
    }
    uVar1 = unaff_r11[1];
    *unaff_r6 = *unaff_r11;
    unaff_r6[1] = uVar1;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x24);
    *unaff_r5 = *(undefined4 *)(unaff_r7 + 0x20);
    unaff_r5[1] = uVar1;
    if (unaff_r10 == unaff_r5) {
      unaff_r5 = *(undefined4 **)(unaff_r7 + 8);
    }
    else {
      unaff_r5 = unaff_r5 + -2;
    }
    bVar2 = unaff_r4 == 0;
    unaff_r4 = unaff_r4 - 1;
    unaff_r8 = unaff_r8 - (uint)bVar2;
    if (unaff_r4 == 0 && unaff_r8 == 0) {
      uVar1 = 0;
      **(undefined4 **)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 4);
      goto code_r0x0c195f26;
    }
    unaff_r6[1] = unaff_r6[1] ^
                  (unaff_r4 * 0x1000000 | (unaff_r4 >> 8 & 0xff) << 0x10 |
                   (unaff_r4 >> 0x10 & 0xff) << 8 | unaff_r4 >> 0x18);
    uVar1 = unaff_r6[1];
    *unaff_r9 = *unaff_r6;
    unaff_r9[1] = uVar1;
    uVar1 = unaff_r5[1];
    *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar1;
    param_1 = func_0x0c18a84c(*(undefined4 *)(unaff_r7 + 0xc));
    in_ZR = param_1 == 0;
  } while( true );
}

