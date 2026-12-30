// FUN_0c0eff88 @ 0xc0eff88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0eff88(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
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
    uVar1 = _FUN_0c0f0034;
    unaff_r11 = *(int *)(unaff_r11 + 4);
    if ((unaff_r11 == unaff_r10) || (0x27 < unaff_r8)) {
      for (iVar3 = 0; iVar3 < (int)unaff_r8; iVar3 = iVar3 + 1) {
        FUN_0c3451e0(unaff_r6);
        unaff_r6 = unaff_r6 + 0x14;
        FUN_0c06b0e8(6,0x2c64731e,uVar1,0x2c6496ac);
      }
      func_0x0c4349c0(unaff_r7 + 0x14,0,0xc4);
      *(undefined2 *)(unaff_r7 + 0x16) = 0xc01;
      *(undefined1 *)(unaff_r7 + 0x9e) = 1;
      *(int *)(unaff_r7 + 0xa4) = unaff_r4;
      *(short *)(unaff_r7 + 0xa0) = (short)unaff_r8;
      iVar3 = bg_grad(9,0xb,unaff_r7 + 0x14,0xc4);
      if (iVar3 != 0) {
        FUN_0c454e8c();
      }
      FUN_0c070790();
      FUN_0c070790();
      return;
    }
    iVar2 = 0;
    iVar3 = unaff_r11 + 8;
    while( true ) {
      if (unaff_r5 <= iVar2) {
        *(int *)(unaff_r7 + 0xc) = unaff_r4 + (short)unaff_r8 * 0x14;
        FUN_0c3413a6();
        param_1 = *(int *)(unaff_r7 + 0xc);
        *(int *)(param_1 + 8) = unaff_r11 + 0x17;
        *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(unaff_r11 + 0x36);
        unaff_r8 = unaff_r8 + 1 & 0xff;
        *(int *)(param_1 + 0xc) = (int)*(char *)(unaff_r11 + 0x37);
        param_3 = *(undefined1 *)(unaff_r11 + 0x16);
        *(undefined1 *)(param_1 + 0x10) = 0;
        goto code_r0x0c0eff88;
      }
      *(int *)(unaff_r7 + 8) = iVar3;
      *(int *)(unaff_r7 + 0xc) = iVar2;
      iVar3 = FUN_0c3451cc(iVar2 * 0x14 + unaff_r4);
      if (iVar3 != 0) break;
      iVar3 = *(int *)(unaff_r7 + 8);
      iVar2 = *(int *)(unaff_r7 + 0xc) + 1;
    }
  } while( true );
}


