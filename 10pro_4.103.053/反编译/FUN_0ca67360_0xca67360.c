// FUN_0ca67360 @ 0xca67360  (thumb)

undefined4 FUN_0ca67360(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    uVar2 = FUN_0ca67af4();
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (uVar3 == 0) {
      software_interrupt(0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        getCurrentExceptionNumber();
      }
      return 1;
    }
  }
  else {
    FUN_0ca67a9c(param_2);
    uVar2 = FUN_0ca67af4(param_1);
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (uVar3 == 0) {
      uVar2 = 2;
      software_interrupt(0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getCurrentExceptionNumber();
  }
  return uVar2;
}


