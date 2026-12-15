// FUN_0ca2fa90 @ 0xca2fa90  (thumb)

void FUN_0ca2fa90(int param_1,int param_2)

{
  int iVar1;
  
  *(int *)(param_1 + 0xe1c) = *(int *)(param_1 + 0xe1c) + -1;
  if (param_2 == *(int *)(param_1 + 0xde8)) {
    iVar1 = 0;
  }
  else if (param_2 == *(int *)(param_1 + 0xdf0)) {
    iVar1 = 1;
  }
  else if (param_2 == *(int *)(param_1 + 0xdf8)) {
    iVar1 = 2;
  }
  else if (param_2 == *(int *)(param_1 + 0xe00)) {
    iVar1 = 3;
  }
  else if (param_2 == *(int *)(param_1 + 0xe08)) {
    iVar1 = 4;
  }
  else {
    if (*(int *)(param_1 + 0xe10) != param_2) {
      if (param_2 != 0) {
        if (iRam200ee68c << 0x15 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa7ec);
        }
        FUN_0ca2d02c(param_2);
        *(int *)(param_1 + 0xe24) = *(int *)(param_1 + 0xe24) + 1;
      }
      return;
    }
    iVar1 = 5;
  }
  *(undefined4 *)(param_1 + (iVar1 + 0x1bd) * 8 + 4) = 0;
  return;
}


