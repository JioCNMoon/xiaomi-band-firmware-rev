// FUN_0c33c35c @ 0xc33c35c  (thumb)

undefined4 FUN_0c33c35c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  char in_NG;
  
  if (((in_NG == '\0') ||
      (iVar1 = FUN_0c338dc8(), unaff_r4 = param_3, unaff_r5 = param_2, iVar1 != 0)) &&
     (unaff_r5 != 0)) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      if (unaff_r4 == 0) {
        iVar1 = 0x106;
      }
      else {
        FUN_0c338af4(uRam200d4ea0);
        iVar1 = FUN_0c32ce24(unaff_r5);
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0x26) == -1)) {
          iVar1 = 0x100;
        }
        else {
          func_0x0c4349f0(unaff_r4,iVar1 + 0x20,6);
          iVar1 = 0;
        }
        FUN_0c338b00(uRam200d4ea0);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
    else {
      iVar1 = 0x101;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f9768,0x2c6fd4a2,iVar1);
    }
  }
  return 0xffffffff;
}


