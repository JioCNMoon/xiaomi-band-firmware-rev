// FUN_0c0bcc2c @ 0xc0bcc2c  (thumb)

undefined4 FUN_0c0bcc2c(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c434c78(param_2,0x2c636198);
  if (iVar1 == 0) {
    if (param_4 == 0) {
      iVar1 = *param_3;
    }
    else {
      iVar1 = FUN_0c065a9c(param_3,0,10);
    }
    if ((iVar1 == 0x23) || (iVar1 == 0x28)) {
      *(int *)(param_1 + 0x40) = iVar1;
      uVar2 = 0;
    }
    else {
      uVar2 = 7;
    }
  }
  else {
    uVar2 = 0xc;
  }
  return uVar2;
}


