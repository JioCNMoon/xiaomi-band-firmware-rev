// on_destroy @ 0xc1cb1de  (thumb)

void on_destroy(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r3;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int unaff_s16;
  
LAB_0c1cb186:
  do {
    *(int *)(unaff_r7 + 0xc) = in_r3;
    while (iVar3 = **(int **)(unaff_r7 + 0xc), *(int *)(unaff_r7 + 0x14) = iVar3, iVar3 != 0) {
      iVar3 = (*(code *)unaff_r6[7])(*(undefined4 *)(unaff_r7 + 0x14));
      if (iVar3 == 0) {
        in_r3 = *(int *)(unaff_r7 + 0x14) + 8;
        goto LAB_0c1cb186;
      }
      **(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 8);
      iVar3 = (*(code *)unaff_r6[5])(*(undefined4 *)(unaff_r7 + 0x14),unaff_r6);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      *(int *)(unaff_r9 + 0x10) = *(int *)(unaff_r9 + 0x10) - iVar3;
      func_0x0c0cc2ae(unaff_s16,uVar2);
      *(int *)(unaff_r9 + 0x14) = *(int *)(unaff_r9 + 0x14) + -1;
      (*(code *)unaff_r6[8])(*(undefined4 *)(unaff_r7 + 0x14),unaff_r6);
      unaff_r6[2] = unaff_r6[2] + 1;
    }
    unaff_r11 = unaff_r11 + 1;
    while (*(uint *)(unaff_r7 + 4) <= unaff_r11) {
      func_0x0c0cc1a6(unaff_r6);
      *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
      if (*(uint *)(unaff_r10 + 0x58) <= *(uint *)(unaff_r7 + 0x10)) {
        func_0x0c1d8498(*unaff_r4);
        func_0x0c1d8498();
        return;
      }
      puVar1 = (undefined4 *)(*(int *)(unaff_r7 + 8) + 4);
      unaff_r6 = (int *)*puVar1;
      unaff_r9 = unaff_r6[0xc];
      *(undefined4 **)(unaff_r7 + 8) = puVar1;
      *(int *)(unaff_r7 + 4) = *unaff_r6 + unaff_r6[1] + 1;
      unaff_s16 = unaff_r9 + 8;
      unaff_r11 = 0;
    }
    in_r3 = unaff_r6[3] + unaff_r11 * 4;
  } while( true );
}


