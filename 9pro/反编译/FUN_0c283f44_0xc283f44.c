// FUN_0c283f44 @ 0xc283f44  (thumb)

undefined4 FUN_0c283f44(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = weatherCurrentWindSpeed(0x2c6c1844,0x2c6c1883,param_1,0x44);
  if (iVar1 == 0x44) {
    uVar2 = 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c6c18f2,0x2c68b293,0x2c6c387c);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


