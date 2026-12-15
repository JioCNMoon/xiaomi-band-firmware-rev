// FUN_0c5ea7dc @ 0xc5ea7dc  (thumb)

undefined4 FUN_0c5ea7dc(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  if (*param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3f600,0x2cc3f418,0x2cc3f62c);
  }
  else {
    iVar1 = FUN_0caceabc(*param_1,param_3,0x400,param_4);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc3f63c,0x2cc3f418,0x2cc3f62c,iVar1);
      return 0xffffffff;
    }
  }
  return 0;
}


