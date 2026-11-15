//  @ 0xc32cff0  (thumb)

void FUN_0c32cff0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if (unaff_r8 == 0) {
    if (*unaff_r6 == '\x02') {
      *(undefined4 *)(unaff_r7 + 4) = param_2;
      iVar1 = func_0x0c071170(9);
      FUN_0c323da8(*(undefined4 *)(unaff_r6 + 4));
      uVar2 = *(undefined4 *)(unaff_r7 + 4);
      unaff_r6[4] = '\0';
      unaff_r6[5] = '\0';
      unaff_r6[6] = '\0';
      unaff_r6[7] = '\0';
      func_0x0c4349f0(iVar1,uVar2,8);
      *(undefined1 *)(iVar1 + 8) = *(undefined1 *)(unaff_r4 + 6);
      *unaff_r6 = '\0';
      func_0x0c335408(iVar1);
    }
  }
  else if ((unaff_r8 == 1) && (*unaff_r6 == '\x03')) {
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    iVar1 = func_0x0c071170(0x19);
    FUN_0c323da8(*(undefined4 *)(unaff_r6 + 4));
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
    unaff_r6[4] = '\0';
    unaff_r6[5] = '\0';
    unaff_r6[6] = '\0';
    unaff_r6[7] = '\0';
    func_0x0c4349f0(iVar1,uVar2,8);
    if ((*(char *)(unaff_r4 + 6) == '\0') || (999999 < *(uint *)(unaff_r4 + 8))) {
      *(undefined1 *)(iVar1 + 8) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 8) = 6;
      func_0x0c4349c0(iVar1 + 9,0,0x10);
      *(undefined1 *)(iVar1 + 0xc) = *(undefined1 *)(unaff_r4 + 0xb);
      *(char *)(iVar1 + 0xb) = (char)*(undefined2 *)(unaff_r4 + 10);
      *(char *)(iVar1 + 10) = (char)((uint)*(undefined4 *)(unaff_r4 + 8) >> 8);
      *(char *)(iVar1 + 9) = (char)*(undefined4 *)(unaff_r4 + 8);
    }
    *unaff_r6 = '\0';
    func_0x0c3353e4(iVar1);
  }
  func_0x0c070790();
  return;
}


