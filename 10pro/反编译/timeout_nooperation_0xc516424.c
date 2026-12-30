// timeout_nooperation @ 0xc516424  (thumb)

void timeout_nooperation(void)

{
  int iVar1;
  
  FUN_0c2239dc(0x20117e48);
  uRam20118094 = 0;
  uRam20117a90 = 0;
  FUN_0c9b6df8();
  iVar1 = FUN_0c9b22dc();
  if ((iVar1 == 5000) && (iVar1 = FUN_0c5337d0(), iVar1 != 0)) {
    cubicIn(0x2cbc4244);
    return;
  }
  return;
}


