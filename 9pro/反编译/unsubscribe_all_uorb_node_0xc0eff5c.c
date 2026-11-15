// unsubscribe_all_uorb_node @ 0xc0eff5c  (thumb)

void unsubscribe_all_uorb_node(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c0eff5c:
  *(int *)(unaff_r7 + 0xc) = param_1;
  func_0x0c3413a6();
  iVar2 = *(int *)(unaff_r7 + 0xc);
  *(int *)(iVar2 + 8) = unaff_r11 + 0x17;
  *(undefined1 *)(iVar2 + 0x13) = *(undefined1 *)(unaff_r11 + 0x36);
  unaff_r8 = unaff_r8 + 1 & 0xff;
  *(int *)(iVar2 + 0xc) = (int)*(char *)(unaff_r11 + 0x37);
  uVar1 = *(undefined1 *)(unaff_r11 + 0x16);
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(undefined1 *)(iVar2 + 0x12) = uVar1;
  *(undefined1 *)(iVar2 + 0x11) = *(undefined1 *)(unaff_r11 + 0x3a);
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
    iVar3 = 0;
    iVar2 = unaff_r11 + 8;
    while( true ) {
      if (unaff_r5 <= iVar3) {
        param_1 = unaff_r4 + (short)unaff_r8 * 0x14;
        goto code_r0x0c0eff5c;
      }
      *(int *)(unaff_r7 + 8) = iVar2;
      *(int *)(unaff_r7 + 0xc) = iVar3;
      iVar2 = func_0x0c3451cc(iVar3 * 0x14 + unaff_r4);
      if (iVar2 != 0) break;
      iVar2 = *(int *)(unaff_r7 + 8);
      iVar3 = *(int *)(unaff_r7 + 0xc) + 1;
    }
  } while( true );
}


