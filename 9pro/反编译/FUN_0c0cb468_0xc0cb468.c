// FUN_0c0cb468 @ 0xc0cb468  (thumb)

void FUN_0c0cb468(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int iVar3;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    unaff_r11 = unaff_r11 + -1;
  }
  if (in_NG != in_OV) {
    unaff_r5 = unaff_r5 + unaff_r8;
  }
  *(int *)(unaff_r7 + 0xc) = unaff_r11 + 1;
  do {
    unaff_r4 = unaff_r4 + unaff_r5;
    iVar3 = *(int *)(unaff_r6 + 0x7c);
    iVar2 = unaff_r11;
    if (unaff_r8 <= unaff_r4) {
      unaff_r4 = unaff_r4 - unaff_r8;
      iVar2 = *(int *)(unaff_r7 + 0xc);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) =
           *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) + iVar2 * 0x100;
    }
    *(int *)(unaff_r7 + 4) = param_4;
    unaff_r9 = unaff_r9 + iVar2;
    *(int *)(unaff_r7 + 8) = param_2 + *(int *)(unaff_r7 + 0x10);
    FUN_0c0cb33c();
    param_4 = *(int *)(unaff_r7 + 4);
    param_2 = *(int *)(unaff_r7 + 8);
  } while (param_4 != param_2);
  iVar2 = *(int *)(unaff_r7 + 0x14);
  iVar3 = *(int *)(unaff_r6 + 0x7c);
  if (iVar3 != 0) {
    iVar1 = *(int *)(unaff_r7 + 0x44) - unaff_r9;
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar1;
    *(uint *)(*(int *)(unaff_r6 + 0x7c) + 8) =
         iVar1 * ((0x100 - iVar2) + (*(uint *)(unaff_r7 + 0x40) & 0xff)) +
         *(int *)(*(int *)(unaff_r6 + 0x7c) + 8);
  }
  return;
}


