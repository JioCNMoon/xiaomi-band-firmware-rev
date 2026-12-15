// FUN_0c5ea842 @ 0xc5ea842  (thumb)

undefined4 FUN_0c5ea842(int *param_1,undefined1 param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3f668,0x2cc3f418,0x2cc3f69c);
  }
  else {
    iVar1 = FUN_0cacf06c(*param_1,param_2);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc3f6b0,0x2cc3f418,0x2cc3f69c,iVar1);
      return 0xffffffff;
    }
  }
  return 0;
}


