// FUN_0c497b34 @ 0xc497b34  (thumb)

void FUN_0c497b34(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c8210();
  FUN_0c48c1a4(param_1);
  if (iVar1 != 7) {
    return;
  }
  iVar1 = FUN_0c9b2398();
  if (iVar1 == 0) {
    uRam201123f0 = 0;
  }
  else {
    iVar1 = FUN_0c9b2398();
    if (iVar1 == 2) {
      iVar1 = 1;
      uRam201123f0 = 2;
      goto LAB_0c497b58;
    }
    iVar1 = FUN_0c9b2398();
    if (iVar1 == 1) {
      iVar1 = 2;
      uRam201123f0 = 1;
      goto LAB_0c497b58;
    }
  }
  iVar1 = 0;
LAB_0c497b58:
  uVar2 = FUN_0c408c60(*(undefined4 *)(iRam201123e8 + (iVar1 + 2) * 4));
  FUN_0c99f54c(uVar2,1);
  func_0x0c4c8960(uRam201124c0,1);
  func_0x0c4c91b0(uRam201124c4,1);
  return;
}


