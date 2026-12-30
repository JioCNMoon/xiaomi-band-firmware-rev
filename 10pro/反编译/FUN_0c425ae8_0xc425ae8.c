// FUN_0c425ae8 @ 0xc425ae8  (thumb)

undefined4 FUN_0c425ae8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  int iStack00000000;
  
  do {
    unaff_r11 = unaff_r11 + 1;
    iStack00000000 = param_4;
    FUN_0c130d20(param_1,0x2cb93448,0x2cb9406c,0x2cd1d858);
    if (unaff_r11 == 2) {
      return 0x2010ea10;
    }
    do {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r9 < unaff_r5) {
        if (unaff_r11 != 0) {
          return 0x2010ea10;
        }
        return 0;
      }
      iVar1 = codePointAt();
    } while ((iVar1 != 1) ||
            (iVar1 = close_fast_dnd_mode(*(undefined4 *)(unaff_r7 + 0x14)), iVar1 == 0));
    FUN_0c130d20(6,0x2cb93424,0x2cb9406c,0x2cd1d858);
    uVar2 = *(undefined4 *)((iVar1 + -1) * 4 + 0x2cd1a764);
    *(int *)(unaff_r7 + 0x10) = unaff_r11 * 0x30;
    *(int *)(unaff_r11 * 0x30 + 0x2010ea3c) = *(int *)(unaff_r7 + 0xc) + unaff_r5;
    uVar2 = FUN_0c125c38(uVar2);
    FUN_0c12a8bc(unaff_r11 * 0x30 + 0x2010ea10,0x1e,0x2cb417c4,uVar2);
    uVar2 = FUN_0c125c38(0x2cb931f0);
    iStack00000000 = unaff_r5;
    FUN_0c12a8bc(*(int *)(unaff_r7 + 0x10) + 0x2010ea2e,0xe,uVar2);
    param_4 = *(undefined4 *)(unaff_r7 + 0x14);
    param_1 = 6;
  } while( true );
}


