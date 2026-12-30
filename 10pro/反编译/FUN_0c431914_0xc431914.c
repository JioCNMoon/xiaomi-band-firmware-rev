// FUN_0c431914 @ 0xc431914  (thumb)

void FUN_0c431914(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x10);
  uStack00000004 = param_3;
  FUN_0c430188();
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x30);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c430d3c();
  if ((*(int *)(unaff_r6 + 0x4c) == 1) && (*(int *)(*unaff_r9 + 0x14) + 0x76c == unaff_r5)) {
    FUN_0c430514();
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(unaff_r6 + 0x48),0x2cc124d0);
  }
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x14);
  FUN_0c4300c0();
  FUN_0c4302ec();
  func_0x0c4c7e08(1);
  func_0x0c4c8d90();
  iVar1 = *unaff_r9;
  if ((*(int *)(iVar1 + 0x14) + 0x76c == unaff_r5) && (unaff_r8 == *(int *)(iVar1 + 0x10) + 1)) {
    if ((*(int *)(iVar1 + 0xc) <= *(int *)(unaff_r7 + 0x24)) &&
       (*(int *)(unaff_r7 + 0x24) <= *(int *)(iVar1 + 0xc) + 6)) {
LAB_0c431a22:
      FUN_0c430414();
      func_0x0c4c8960();
      func_0x0c4c9570();
      func_0x0c4c83f0();
      return;
    }
  }
  else if ((*(int *)(unaff_r7 + 0xc) == unaff_r5) && (unaff_r8 == unaff_r10)) {
    if (*(int *)(unaff_r7 + 4) < iRam2010f078) {
      iRam2010f078 = iRam2010f078 - *(int *)(unaff_r7 + 4);
    }
    if ((*(int *)(unaff_r7 + 0x24) < 7 - iRam2010f078) &&
       (iVar1 = FUN_0c42fc74(uRam2010f060), iVar1 != 0)) goto LAB_0c431a22;
  }
  func_0x0c4c83f8();
  func_0x0c4c8770();
  func_0x0c4c8500();
  func_0x0c4c91b0();
  func_0x0c4c8628();
  return;
}


