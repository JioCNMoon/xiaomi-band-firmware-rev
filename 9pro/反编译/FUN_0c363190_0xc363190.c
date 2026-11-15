//  @ 0xc363190  (thumb)

void FUN_0c363190(uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  
  if (0x3fffffff < param_1) {
    param_1 = func_0x0c064b80();
  }
  if (unaff_r4 < 0x7ffffff9) {
    uVar1 = param_3 << 1;
    if ((uint)(param_3 << 1) < param_1) {
      uVar1 = param_1;
    }
  }
  else {
    uVar1 = 0x3fffffff;
  }
  func_0x0c187df8(unaff_r7 + 4,uVar1);
  if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0xc) = unaff_r9;
  }
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 4;
  func_0x0c187582(unaff_r6 + 0x140,unaff_r7 + 4);
  func_0x0c18755e(unaff_r7 + 4);
  func_0x0c09ba60(*(int *)(unaff_r5 + 4) + 0x88);
  func_0x0c03cc28();
  return;
}


