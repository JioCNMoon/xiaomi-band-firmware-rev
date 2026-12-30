// FUN_0c0cb436 @ 0xc0cb436  (thumb)

void FUN_0c0cb436(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int iVar5;
  int in_r12;
  int iVar6;
  
  *(int *)(in_r12 + 8) = param_3 * param_1 + param_2;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  param_3 = unaff_r9 + param_3;
  *(int *)(unaff_r7 + 0xc) = unaff_r11 + *(int *)(unaff_r7 + 0x10);
  FUN_0c0cb33c();
  iVar3 = *(int *)(unaff_r7 + 8);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar3 != iVar2) {
    iVar5 = (unaff_r5 * 0x100) / unaff_r8;
    iVar4 = unaff_r5 * 0x100 - unaff_r8 * iVar5;
    if (iVar4 < 0) {
      iVar5 = iVar5 + -1;
    }
    if (iVar4 < 0) {
      iVar4 = iVar4 + unaff_r8;
    }
    *(int *)(unaff_r7 + 0xc) = iVar5 + 1;
    do {
      unaff_r4 = unaff_r4 + iVar4;
      iVar6 = *(int *)(unaff_r6 + 0x7c);
      iVar1 = iVar5;
      if (unaff_r8 <= unaff_r4) {
        unaff_r4 = unaff_r4 - unaff_r8;
        iVar1 = *(int *)(unaff_r7 + 0xc);
      }
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar1;
        *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) =
             *(int *)(*(int *)(unaff_r6 + 0x7c) + 8) + iVar1 * 0x100;
      }
      *(int *)(unaff_r7 + 4) = iVar3;
      param_3 = param_3 + iVar1;
      *(int *)(unaff_r7 + 8) = iVar2 + *(int *)(unaff_r7 + 0x10);
      FUN_0c0cb33c();
      iVar3 = *(int *)(unaff_r7 + 4);
      iVar2 = *(int *)(unaff_r7 + 8);
    } while (iVar3 != iVar2);
  }
  iVar2 = *(int *)(unaff_r7 + 0x14);
  iVar3 = *(int *)(unaff_r6 + 0x7c);
  if (iVar3 != 0) {
    param_3 = *(int *)(unaff_r7 + 0x44) - param_3;
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + param_3;
    *(uint *)(*(int *)(unaff_r6 + 0x7c) + 8) =
         param_3 * ((0x100 - iVar2) + (*(uint *)(unaff_r7 + 0x40) & 0xff)) +
         *(int *)(*(int *)(unaff_r6 + 0x7c) + 8);
  }
  return;
}


