// FUN_0c608390 @ 0xc608390  (thumb)

undefined4 FUN_0c608390(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_411 [1025];
  
  create_exp(param_1,0x2cc045ec);
  iVar1 = FUN_0c609a48(param_1,0xffffffff,0);
  if (iVar1 == 0) {
    iVar1 = 0x2cc045f8;
  }
  uVar2 = FUN_0c12bc8c(1);
  FUN_0c12b954(iVar1,uVar2);
  FUN_0c12bc8c(1);
  FUN_0c12b678();
  uVar2 = FUN_0c12bc8c(0);
  uVar3 = FUN_0c12bc8c(1);
  iVar1 = vibrator_rtp_rain_start(acStack_411 + 1,0x400,uVar2,uVar3);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  iVar1 = func_0x0c4c85b0(acStack_411 + 1);
  if ((iVar1 != 0) && (acStack_411[iVar1] == '\n')) {
    acStack_411[iVar1] = '\0';
    iVar1 = iVar1 + -1;
  }
  FUN_0c609ddc(param_1,acStack_411 + 1,iVar1);
  return 1;
}


