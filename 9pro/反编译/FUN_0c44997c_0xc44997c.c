// FUN_0c44997c @ 0xc44997c  (thumb)

undefined4 FUN_0c44997c(undefined4 param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  
  uVar2 = uRam200be40e;
  if (uRam200be40e == 0) {
    uVar2 = 0xb4;
  }
  uVar1 = FUN_0c0e0b08(param_1,uVar2 & 0xff);
  FUN_0c06b0e8(3,0x2c770dab,0x2c671285,uVar1,param_1,uVar2);
  return uVar1;
}


