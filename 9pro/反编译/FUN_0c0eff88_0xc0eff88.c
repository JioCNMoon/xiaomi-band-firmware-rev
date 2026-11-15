//  @ 0xc0eff88  (thumb)

void FUN_0c0eff88(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c0eff88:
  *(undefined1 *)(param_1 + 0x12) = param_3;
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(unaff_r11 + 0x3a);
  do {
    unaff_r11 = *(int *)(unaff_r11 + 4);
    if ((unaff_r11 == unaff_r10) || (0x27 < unaff_r8)) {
      for (iVar2 = 0; iVar2 < (int)unaff_r8; iVar2 = iVar2 + 1) {
        func_0x0c3451e0(unaff_r6);
        unaff_r6 = unaff_r6 + 0x14;
        func_0x0c06b0e8(6,0x2c64731e,0x2c7439c5,0x2c6496ac);
      }
      func_0x0c4349c0(unaff_r7 + 0x14,0,0xc4);
      *(undefined2 *)(unaff_r7 + 0x16) = 0xc01;
      *(undefined1 *)(unaff_r7 + 0x9e) = 1;
      *(int *)(unaff_r7 + 0xa4) = unaff_r4;
      *(short *)(unaff_r7 + 0xa0) = (short)unaff_r8;
      iVar2 = func_0x0c3b5020(9,0xb,unaff_r7 + 0x14,0xc4);
      if (iVar2 != 0) {
        func_0x0c454e8c();
      }
      func_0x0c070790();
      func_0x0c070790();
      return;
    }
    iVar1 = 0;
    iVar2 = unaff_r11 + 8;
    while( true ) {
      if (unaff_r5 <= iVar1) {
        *(int *)(unaff_r7 + 0xc) = unaff_r4 + (short)unaff_r8 * 0x14;
        func_0x0c3413a6();
        param_1 = *(int *)(unaff_r7 + 0xc);
        *(int *)(param_1 + 8) = unaff_r11 + 0x17;
        *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(unaff_r11 + 0x36);
        unaff_r8 = unaff_r8 + 1 & 0xff;
        *(int *)(param_1 + 0xc) = (int)*(char *)(unaff_r11 + 0x37);
        param_3 = *(undefined1 *)(unaff_r11 + 0x16);
        *(undefined1 *)(param_1 + 0x10) = 0;
        goto code_r0x0c0eff88;
      }
      *(int *)(unaff_r7 + 8) = iVar2;
      *(int *)(unaff_r7 + 0xc) = iVar1;
      iVar2 = func_0x0c3451cc(iVar1 * 0x14 + unaff_r4);
      if (iVar2 != 0) break;
      iVar2 = *(int *)(unaff_r7 + 8);
      iVar1 = *(int *)(unaff_r7 + 0xc) + 1;
    }
  } while( true );
}


