// FUN_0c28e4b8 @ 0xc28e4b8  (thumb)

undefined4 FUN_0c28e4b8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (iRam200cea30 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c6021,0x2c6c4db2);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c3de648(*(undefined4 *)(iRam200cea30 + 0x48),param_1,param_2);
  }
  return uVar1;
}


