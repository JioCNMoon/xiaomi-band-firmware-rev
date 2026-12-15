// FUN_0c543a24 @ 0xc543a24  (thumb)

int FUN_0c543a24(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  bool bVar2;
  
  bVar2 = unaff_r4 == 0xdb;
  if (unaff_r4 == 0) {
    while( true ) {
      unaff_r5 = unaff_r5 + param_4;
      if (bVar2) {
        return -5;
      }
      unaff_r4 = unaff_r4 - param_4;
      if (unaff_r4 == 0) break;
      while( true ) {
        param_4 = FUN_0ca2a76c(*(undefined4 *)(unaff_r6 + 0x1f8),unaff_r5,unaff_r4);
        bVar2 = param_4 == 0;
        if (-1 < param_4) break;
        piVar1 = (int *)FUN_0ca40254();
        if (*piVar1 != 4) {
          piVar1 = (int *)FUN_0ca40254();
          return -*piVar1;
        }
      }
    }
    return unaff_r8;
  }
  if (param_1 != 0) {
    if ((*(char *)(param_1 + 0x160) == '\0') || (*(char *)(param_1 + 0x1fc) == '\0')) {
      if (0 < *(int *)(param_1 + 0x1f8)) {
        FUN_0ca2661c();
        *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
      }
    }
    else if (*(int *)(param_1 + 0x1f8) != 0) {
      alipay_get_dev_productModel();
      *(undefined4 *)(param_1 + 0x1f8) = 0;
      return 0;
    }
    return 0;
  }
  return -0x16;
}


