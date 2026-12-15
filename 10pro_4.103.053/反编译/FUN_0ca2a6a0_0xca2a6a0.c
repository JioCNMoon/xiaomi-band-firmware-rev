// FUN_0ca2a6a0 @ 0xca2a6a0  (thumb)

undefined4 FUN_0ca2a6a0(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iStack_10;
  int iStack_c;
  
  if (*param_1 << 0x1e < 0) {
    if ((param_2 == 0) && (param_3 != 0)) {
      uVar1 = 0xfffffff2;
    }
    else {
      iStack_10 = param_2;
      iStack_c = param_3;
      uVar1 = FUN_0ca2a590(param_1,&iStack_10,1);
    }
  }
  else {
    uVar1 = 0xfffffff7;
  }
  return uVar1;
}


