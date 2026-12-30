// FUN_0c498f8c @ 0xc498f8c  (thumb)

undefined4 FUN_0c498f8c(void)

{
  undefined4 uVar1;
  
  if (iRam200e3144 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0c498e6c();
    iRam200e3144 = 0;
  }
  return uVar1;
}


