// FUN_0c5ea6f8 @ 0xc5ea6f8  (thumb)

int * FUN_0c5ea6f8(int *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = -1;
  iVar1 = FUN_0cacea60();
  *param_1 = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3f528,0x2cc3f418,0x2cc3f554);
    return param_1;
  }
  iVar1 = FUN_0cacf864(iVar1,0xc5ea641,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0cacf3e0(*param_1,1);
    if (iVar1 == 0) {
      iVar1 = FUN_0cacf820(*param_1,4);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc3f5cc,0x2cc3f418,0x2cc3f554,iVar1);
      }
      return param_1;
    }
    FUN_0ca4ef40(3,0,0x2cc3f59c,0x2cc3f418,0x2cc3f554,iVar1);
    return param_1;
  }
  FUN_0ca4ef40(3,0,0x2cc3f564,0x2cc3f418,0x2cc3f554,iVar1);
  return param_1;
}


