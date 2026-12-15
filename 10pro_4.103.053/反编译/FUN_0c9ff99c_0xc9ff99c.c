// FUN_0c9ff99c @ 0xc9ff99c  (thumb)

undefined4 FUN_0c9ff99c(undefined4 param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if ((uVar2 == 0) && ((param_2 & 0xfffffffd) == 1)) {
    FUN_0ca2ad80();
    return 0;
  }
  return 0;
}


