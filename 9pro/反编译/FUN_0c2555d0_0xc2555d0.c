//  @ 0xc2555d0  (thumb)

void FUN_0c2555d0(void)

{
  int iVar1;
  char *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  
  if (*unaff_r5 == '\0') {
    return;
  }
  iVar1 = func_0x0c3ddbb4();
  if (iVar1 == 0) {
    if (*unaff_r8 == 0) {
      func_0x0c3ddb08();
    }
    else if (*unaff_r8 == 1) {
      func_0x0c3dba6c();
      func_0x0c46d664(*(undefined4 *)(unaff_r6 + 4),*(undefined4 *)(unaff_r6 + 8));
    }
    else {
      func_0x0c3dba6c();
      FUN_0c254a14(0x200ccd90);
      if (cRam200ccd90 != '\0') {
        func_0x0c06b0e8(6,0x2c6af323,0x2c6ad471,0x2c6afa9b);
        FUN_0c254f28();
        goto LAB_0c25560c;
      }
    }
    func_0x0c06b0e8();
  }
  else {
    func_0x0c06b0e8();
    func_0x0c06b0e8();
    if (iRam200cce84 != 0) {
      func_0x0c3b4534();
    }
    uRam200ccff7 = 1;
  }
LAB_0c25560c:
  *unaff_r5 = '\0';
  return;
}


