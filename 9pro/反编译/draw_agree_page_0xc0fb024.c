// draw_agree_page @ 0xc0fb024  (thumb)

uint draw_agree_page(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 *in_r12;
  int in_lr;
  
  do {
    *in_r12 = in_r12[4];
    in_r12[1] = in_r12[5];
    in_r12[2] = in_r12[6];
    in_r12[3] = in_r12[7];
    in_lr = in_lr + 1;
    while (iVar2 = *(int *)(unaff_r10 + 0x10) + -1, iVar2 <= in_lr) {
      *(int *)(unaff_r10 + 0x10) = iVar2;
      while( true ) {
        if (*(int *)(unaff_r11 + 0x10) <= unaff_r5) {
          if (unaff_r6 != 0) {
            FUN_0c0f81c6();
            func_0x0c0ff6c0();
            unaff_r6 = 1;
          }
          return unaff_r6;
        }
        if (*(int *)(*(int *)(unaff_r11 + 0xc) + unaff_r5 * 0x10) == *unaff_r9) break;
        unaff_r5 = unaff_r5 + 1;
      }
      unaff_r10 = *(int *)(unaff_r4 + 0x44);
      unaff_r6 = unaff_r6 | *(byte *)(*(int *)(unaff_r11 + 0xc) + unaff_r5 * 0x10 + 0xd);
      uVar1 = *(undefined4 *)(unaff_r4 + 0x30);
      iVar2 = *(int *)(unaff_r10 + 0xc) + unaff_r5 * 0x10;
      if (*(byte *)(iVar2 + 0xc) < *(byte *)(unaff_r9 + 3)) {
        *(int *)(unaff_r7 + 4) = iVar2;
        FUN_0c0f7448(uVar1);
        func_0x0c100dfc(*(undefined4 *)(unaff_r4 + 0x34),0x2c64aa9d,**(int **)(unaff_r7 + 4) + 0x10,
                        (*(int **)(unaff_r7 + 4))[2]);
        iVar2 = 0;
        *(undefined4 *)(unaff_r4 + 0x10) = 0;
        uVar1 = on_create();
      }
      func_0x0c0ff63e(uVar1,*(undefined4 *)(iVar2 + 4),unaff_r9[1]);
      in_lr = unaff_r5;
    }
    in_r12 = (undefined4 *)(*(int *)(unaff_r10 + 0xc) + in_lr * 0x10);
  } while( true );
}


