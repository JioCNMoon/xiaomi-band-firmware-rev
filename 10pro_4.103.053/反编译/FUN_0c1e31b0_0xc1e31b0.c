// FUN_0c1e31b0 @ 0xc1e31b0  (thumb)

void FUN_0c1e31b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (iRam200fe324 != 0) {
    FUN_0c278508(iRam200fe324,0xc1e2b75,param_3,param_4,param_4);
    param_4 = 0;
    iRam200fe324 = 0;
  }
  if (iRam200fe320 != 0) {
    FUN_0c278508(iRam200fe320,0xc1e2b75,param_3,param_4,uVar1);
    iRam200fe320 = 0;
  }
  if (iRam200fe328 != 0) {
    uVar1 = FUN_0c1d9c60();
    FUN_0c350750(uVar1,iRam200fe328);
    iRam200fe328 = 0;
  }
  return;
}


