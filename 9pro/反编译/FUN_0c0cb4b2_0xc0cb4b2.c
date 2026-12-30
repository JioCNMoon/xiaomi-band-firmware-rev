// FUN_0c0cb4b2 @ 0xc0cb4b2  (thumb)

void FUN_0c0cb4b2(undefined4 param_1,int param_2)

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
  int unaff_r11;
  
  while( true ) {
    *(int *)(unaff_r7 + 8) = param_2;
    FUN_0c0cb33c();
    iVar2 = *(int *)(unaff_r7 + 4);
    param_2 = *(int *)(unaff_r7 + 8);
    if (iVar2 == param_2) break;
    unaff_r4 = unaff_r4 + unaff_r5;
    iVar1 = *(int *)(unaff_r6 + 0x7c);
    iVar3 = unaff_r11;
    if (unaff_r8 <= unaff_r4) {
      unaff_r4 = unaff_r4 - unaff_r8;
      iVar3 = *(int *)(unaff_r7 + 0xc);
    }
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) =
           *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) + iVar3 * 0x100;
    }
    *(int *)(unaff_r7 + 4) = iVar2;
    param_2 = param_2 + *(int *)(unaff_r7 + 0x10);
    unaff_r9 = unaff_r9 + iVar3;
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


