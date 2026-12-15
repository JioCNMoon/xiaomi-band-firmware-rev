// FUN_0c33f880 @ 0xc33f880  (thumb)

int FUN_0c33f880(int param_1)

{
  int iVar1;
  int iStack_20;
  int *apiStack_1c [2];
  
  iVar1 = FUN_0c9c1e5c(0x228);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      FUN_0c3478e4(0,5,0,0x2cbd9670,0x2cbf9748);
      FUN_0c33bd04(0x2cbf9748);
    }
    FUN_0c34792c(param_1,5,0,0x2cbd9670,0x2cbf9724);
    FUN_0c33bd04(0x2cbf9724);
  }
  else {
    FUN_0c33c02c(iVar1,param_1);
    if (param_1 == 0) {
      FUN_0c3478e4(0,5,0,0x2cbd9670,0x2cbf9748);
      FUN_0c33bd04(0x2cbf9748);
    }
  }
  iStack_20 = param_1;
  apiStack_1c[0] = &iStack_20;
  FUN_0c3478a0(iVar1,0,apiStack_1c);
  return iVar1;
}


