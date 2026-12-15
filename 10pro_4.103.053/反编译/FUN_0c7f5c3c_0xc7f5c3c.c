// FUN_0c7f5c3c @ 0xc7f5c3c  (thumb)

undefined4 FUN_0c7f5c3c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c7f49d4();
  iVar2 = (**(code **)(iVar1 + 0x20))();
  if ((iVar2 == 0) || (iVar2 = FUN_0c8fc9ec(), iVar2 == 0)) {
    iVar1 = (**(code **)(iVar1 + 0x24))(iVar1);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2cca77f4,0x2cc85440,0x2cde98f0);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cca77b4,0x2cc85440,0x2cde98f0);
  }
  return 1;
}


