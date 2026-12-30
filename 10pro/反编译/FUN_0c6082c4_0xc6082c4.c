// FUN_0c6082c4 @ 0xc6082c4  (thumb)

int FUN_0c6082c4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_419 [1029];
  
  if (param_2 == 0) {
    uVar3 = 0x2cc045ec;
  }
  else {
    uVar3 = 0x2cc045e4;
  }
  create_exp(param_1,uVar3);
  iVar1 = FUN_0c609a48(param_1,0xffffffff,0);
  if ((iVar1 == 0) && (iVar1 = 0x2cc045f8, param_2 != 0)) {
    iVar1 = 0x2cb2e448;
  }
  uVar3 = FUN_0c12bc8c(1);
  FUN_0c12b954(iVar1,uVar3);
  FUN_0c12bc8c(1);
  FUN_0c12b678();
  uVar3 = FUN_0c12bc8c(0);
  uVar2 = FUN_0c12bc8c(1);
  iVar1 = vibrator_rtp_rain_start(acStack_419 + 1,0x400,uVar3,uVar2);
  if (iVar1 != 0) {
    FUN_0c6090bc(param_1,0xfffffffe);
    iVar1 = func_0x0c4c85b0(acStack_419 + 1);
    if ((iVar1 != 0) && (acStack_419[iVar1] == '\n')) {
      acStack_419[iVar1] = '\0';
      iVar1 = iVar1 + -1;
    }
    if ((param_2 == 0) || (acStack_419[1] != '=')) {
      FUN_0c609ddc(param_1,acStack_419 + 1,iVar1);
    }
    else {
      FUN_0c609e7c(param_1,0x2cc045fc,acStack_419 + 2);
    }
    iVar1 = 1;
  }
  return iVar1;
}


