// FUN_0c43198c @ 0xc43198c  (thumb)

void FUN_0c43198c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  if ((*(int *)(param_3 + 0x14) + 0x76c == unaff_r5) && (unaff_r8 == *(int *)(param_3 + 0x10) + 1))
  {
    if ((*(int *)(param_3 + 0xc) <= *(int *)(unaff_r7 + 0x24)) &&
       (*(int *)(unaff_r7 + 0x24) <= *(int *)(param_3 + 0xc) + 6)) {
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


