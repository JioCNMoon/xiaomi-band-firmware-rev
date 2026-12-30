// FUN_0c84199c @ 0xc84199c  (thumb)

void FUN_0c84199c(int param_1,int param_2)

{
  int iStack_18;
  int iStack_14;
  
  if (param_2 != 0) {
    iStack_18 = param_1;
    iStack_14 = param_2;
    FUN_0c840e64(&iStack_18,param_1 + 0x70,0x2cc9b3cc);
    if (*(int *)(param_1 + 0xe4) != 0) {
      FUN_0c840e64(&iStack_18,*(int *)(param_1 + 0xe4) + 0x70,0x2cb3a4b0);
    }
    return;
  }
  FUN_0c85475c(3,0x2cca3388,0x2cca3374,0x184);
  return;
}


