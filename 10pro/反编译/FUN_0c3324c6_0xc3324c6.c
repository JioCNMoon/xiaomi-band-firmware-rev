// FUN_0c3324c6 @ 0xc3324c6  (thumb)

undefined4 FUN_0c3324c6(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  char in_ZR;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  while( true ) {
    *(undefined4 *)(unaff_r7 + 0x1c) = param_4;
    if (in_ZR == '\0') {
      param_2 = param_2 - unaff_r5;
    }
    else {
      *(undefined4 *)(unaff_r6 + 0x18) = 0;
      param_2 = unaff_r5;
      unaff_r5 = 0;
    }
    if (param_2 < unaff_r4) {
      uStack00000000 = 0;
    }
    else {
      uStack00000000 = *(undefined4 *)(unaff_r7 + 4);
    }
    uStack00000004 = *(undefined4 *)(unaff_r7 + 0x50);
    uVar1 = FUN_0c332104();
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x1c);
    *unaff_r10 = *unaff_r10 + *(int *)(unaff_r7 + 0x1c);
    iVar3 = *(int *)(unaff_r6 + 0x18);
    iVar2 = *(int *)(unaff_r6 + 0x10);
    *(int *)(unaff_r7 + 8) = iVar3;
    *(uint *)(unaff_r7 + 0xc) = iVar3 - unaff_r5;
    func_0x0c4c8db0(unaff_r9,iVar2 + unaff_r5);
    iVar2 = *(int *)(unaff_r7 + 0xc);
    unaff_r4 = (unaff_r4 - *(int *)(unaff_r7 + 8)) + unaff_r5;
    unaff_r9 = unaff_r9 + iVar2;
    *unaff_r11 = *unaff_r11 + iVar2;
    if (((*(int *)(unaff_r7 + 0x10) != 0) || (iVar2 == 0)) || (unaff_r4 == 0)) break;
    unaff_r5 = *(uint *)(unaff_r6 + 0x18);
    param_2 = *(uint *)(unaff_r6 + 0x14);
    param_4 = *(undefined4 *)(unaff_r7 + 0x14);
    in_ZR = unaff_r5 == param_2;
  }
  return *(undefined4 *)(unaff_r7 + 0x10);
}


