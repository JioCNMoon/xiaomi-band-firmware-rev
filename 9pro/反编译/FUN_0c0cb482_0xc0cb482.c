// FUN_0c0cb482 @ 0xc0cb482  (thumb)

void FUN_0c0cb482(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while( true ) {
    if ((bool)in_ZR || in_NG != in_OV) {
      param_3 = *(int *)(unaff_r7 + 0xc);
      unaff_r4 = unaff_r4 - unaff_r8;
    }
    if (in_r12 != 0) {
      *(int *)(in_r12 + 4) = *(int *)(in_r12 + 4) + param_3;
      *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) =
           *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) + param_3 * 0x100;
    }
    *(int *)(unaff_r7 + 4) = param_4;
    unaff_r9 = unaff_r9 + param_3;
    *(int *)(unaff_r7 + 8) = param_2 + *(int *)(unaff_r7 + 0x10);
    param_3 = unaff_r10;
    FUN_0c0cb33c();
    param_4 = *(int *)(unaff_r7 + 4);
    param_2 = *(int *)(unaff_r7 + 8);
    if (param_4 == param_2) break;
    unaff_r4 = unaff_r4 + unaff_r5;
    in_r12 = *(int *)(unaff_r6 + 0x7c);
    in_OV = SBORROW4(unaff_r8,unaff_r4);
    in_NG = unaff_r8 - unaff_r4 < 0;
    in_ZR = unaff_r8 == unaff_r4;
    if (unaff_r4 < unaff_r8) {
      param_3 = unaff_r11;
    }
  }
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


