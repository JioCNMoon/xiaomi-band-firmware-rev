// FUN_0c3bffa8 @ 0xc3bffa8  (thumb)

void FUN_0c3bffa8(undefined4 param_1)

{
  code *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  for (; unaff_r8 < unaff_r6 + -1; unaff_r8 = (int)(short)((short)unaff_r8 + 1)) {
    *(undefined4 *)(unaff_r7 + 4) = param_1;
    (*unaff_r5)(param_1,0);
    param_1 = *(undefined4 *)(unaff_r7 + 4);
  }
  (*unaff_r5)();
  return;
}


