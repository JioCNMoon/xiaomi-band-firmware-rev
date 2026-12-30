// FUN_0c41d824 @ 0xc41d824  (thumb)

int FUN_0c41d824(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if ((!in_ZR && in_NG == in_OV) && (*(char *)(unaff_r6 + unaff_r4 + -1) == '\0')) {
    FUN_0c2fdba4();
    return unaff_r4 + -1;
  }
  FUN_0c2fdba4();
  if ((unaff_r6 == 0) || (unaff_r8 == 0)) {
    iVar1 = -0x16;
  }
  else {
    FUN_0c0669b4();
    iVar1 = func_0x0c434888();
  }
  return iVar1;
}


