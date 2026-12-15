// FUN_0c5ea950 @ 0xc5ea950  (thumb)

undefined4 FUN_0c5ea950(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3f790,0x2cc3f418,0x2cc1c750);
  }
  else {
    iVar1 = FUN_0cacf430();
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc3f764,0x2cc3f418,0x2cc1c750,iVar1);
      return 0xffffffff;
    }
  }
  if (-1 < param_1[1]) {
    FUN_0ca2661c();
    param_1[1] = -1;
  }
  return 0;
}


