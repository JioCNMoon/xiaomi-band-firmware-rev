// FUN_0c258398 @ 0xc258398  (thumb)

undefined4 FUN_0c258398(void)

{
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r8 + 0x10));
  }
  if ((int)(*(uint *)(unaff_r7 + 0xc0) << 0x11) < 0) {
    iVar1 = *(int *)(unaff_r8 + 0x10);
  }
  else {
    if ((*(uint *)(unaff_r7 + 0xc0) & 0x8000) == 0) {
      return 0;
    }
    iVar1 = *(int *)(unaff_r8 + 0x10);
    if (*(int *)(iVar1 + 0x8c) == 0) {
      return 0;
    }
    if ((*(uint *)(*(int *)(iVar1 + 0x8c) + 0x28) & 1) == 0) {
      return 0;
    }
  }
  FUN_0c211018(iVar1,unaff_r7 + 0x38);
  FUN_0c22687c();
  return 0xffffffff;
}


