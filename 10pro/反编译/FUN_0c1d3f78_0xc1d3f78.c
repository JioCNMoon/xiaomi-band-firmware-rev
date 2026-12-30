// FUN_0c1d3f78 @ 0xc1d3f78  (thumb)

void FUN_0c1d3f78(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  
  do {
    param_1 = param_1 & *(uint *)(unaff_r7 + 8);
    iVar1 = *(int *)(unaff_r10 + param_1 * 8);
    *(int *)(iVar1 + 4) = unaff_r9 + 8;
    *(int *)(unaff_r9 + 8) = iVar1;
    *(uint *)(unaff_r9 + 0xc) = unaff_r10 + param_1 * 8;
    *(int *)(unaff_r10 + param_1 * 8) = unaff_r9 + 8;
    unaff_r9 = *(int *)(unaff_r9 + 4);
    while( true ) {
      if (unaff_r8 == unaff_r9) {
        iVar1 = *(int *)(unaff_r7 + 4);
        *(int *)(unaff_r6 + 0x10) = unaff_r10;
        *(int *)(unaff_r6 + 0x14) = iVar1;
        *(int *)(unaff_r6 + 0x18) = iVar1 << 1;
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
          *unaff_r11 = *unaff_r11 + 1;
        }
        uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
        *(int **)(unaff_r4 + 0x28) = unaff_r11;
        *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
        *unaff_r5 = *unaff_r5 + 1;
        return;
      }
      if (*(int *)(unaff_r9 + -0xc) == 0) break;
      unaff_r9 = *(int *)(unaff_r9 + 4);
    }
    param_1 = FUN_0c1b526c(*(undefined4 *)(unaff_r9 + 0x10),*(undefined4 *)(unaff_r9 + 0x14));
  } while( true );
}


