// FUN_0c44ec44 @ 0xc44ec44  (thumb)

int FUN_0c44ec44(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  undefined1 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while (param_1 == 0) {
    unaff_r5 = unaff_r5 + 1;
    iVar2 = iRam200a1808;
    if (*(int *)(unaff_r7 + 4) <= unaff_r5) goto LAB_0c44ec26;
    unaff_r10 = param_3 * unaff_r5;
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4);
    param_1 = FUN_0c3451cc(unaff_r11);
    unaff_r11 = unaff_r11 + 0x30;
    param_3 = 0x30;
    unaff_r4 = param_1;
  }
  func_0x0c4349f0();
  uVar1 = *(undefined1 *)(unaff_r10 + unaff_r7 + 0x16);
LAB_0c44ec64:
  *unaff_r9 = uVar1;
  return unaff_r4;
LAB_0c44ec26:
  while( true ) {
    if (iVar2 == 0x200a1804) {
      return 0;
    }
    unaff_r4 = FUN_0c3451cc(iVar2 + 8);
    if (unaff_r4 != 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  func_0x0c4349f0();
  uVar1 = *(undefined1 *)(iVar2 + 0x36);
  goto LAB_0c44ec64;
}


