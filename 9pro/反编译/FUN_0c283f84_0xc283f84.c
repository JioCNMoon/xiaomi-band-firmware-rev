// FUN_0c283f84 @ 0xc283f84  (thumb)

undefined4 FUN_0c283f84(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = weatherCurrentWindSpeed(0x2c6c1844,0x2c6c1830,param_1,0x194);
  if (iVar1 == 0x194) {
    uVar2 = 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c6c1918,0x2c68b293,0x2c6c35b8);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


