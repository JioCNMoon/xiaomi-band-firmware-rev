// FUN_0c33249e @ 0xc33249e  (thumb)

undefined4 FUN_0c33249e(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  
  while( true ) {
    func_0x0c4c8db0(param_1,param_2);
    iVar2 = *(int *)(unaff_r7 + 0xc);
    unaff_r4 = (unaff_r4 - *(int *)(unaff_r7 + 8)) + unaff_r5;
    param_1 = unaff_r9 + iVar2;
    *unaff_r11 = *unaff_r11 + iVar2;
    if (((*(int *)(unaff_r7 + 0x10) != 0) || (iVar2 == 0)) || (unaff_r4 == 0)) break;
    unaff_r5 = *(int *)(unaff_r6 + 0x18);
    iVar2 = *(int *)(unaff_r6 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x14);
    if (unaff_r5 == iVar2) {
      unaff_r5 = 0;
      *(undefined4 *)(unaff_r6 + 0x18) = 0;
    }
    uVar1 = FUN_0c332104();
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x1c);
    *unaff_r10 = *unaff_r10 + *(int *)(unaff_r7 + 0x1c);
    iVar2 = *(int *)(unaff_r6 + 0x18);
    param_2 = *(int *)(unaff_r6 + 0x10) + unaff_r5;
    *(int *)(unaff_r7 + 8) = iVar2;
    *(int *)(unaff_r7 + 0xc) = iVar2 - unaff_r5;
    unaff_r9 = param_1;
  }
  return *(undefined4 *)(unaff_r7 + 0x10);
}


