// endurance_test_skip_btn_event_cb @ 0xc1cb1ae  (thumb)

void endurance_test_skip_btn_event_cb(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int unaff_s16;
  
code_r0x0c1cb1ae:
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r9 + 0x10) = *(int *)(unaff_r9 + 0x10) - param_1;
  func_0x0c0cc2ae(unaff_s16,uVar2);
  *(int *)(unaff_r9 + 0x14) = *(int *)(unaff_r9 + 0x14) + -1;
  (*(code *)unaff_r6[8])(*(undefined4 *)(unaff_r7 + 0x14),unaff_r6);
  unaff_r6[2] = unaff_r6[2] + 1;
  do {
    iVar3 = **(int **)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x14) = iVar3;
    if (iVar3 == 0) {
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
      iVar3 = unaff_r6[3] + unaff_r11 * 4;
    }
    else {
      iVar3 = (*(code *)unaff_r6[7])(*(undefined4 *)(unaff_r7 + 0x14));
      if (iVar3 != 0) break;
      iVar3 = *(int *)(unaff_r7 + 0x14) + 8;
    }
    *(int *)(unaff_r7 + 0xc) = iVar3;
  } while( true );
  **(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 8);
  param_1 = (*(code *)unaff_r6[5])(*(undefined4 *)(unaff_r7 + 0x14),unaff_r6);
  goto code_r0x0c1cb1ae;
}


