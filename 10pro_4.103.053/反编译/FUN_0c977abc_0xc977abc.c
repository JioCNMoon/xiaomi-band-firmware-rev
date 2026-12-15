// FUN_0c977abc @ 0xc977abc  (thumb)

uint FUN_0c977abc(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((int)((uint)bRam2011ca08 << 0x1f) < 0) {
    uVar1 = FUN_0c9791c4(0x2011ca10,param_1);
    uVar2 = uVar1 & 0xff;
    if (uVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2ccee910,0x2ce0ef58,uVar1);
      uVar2 = 0xe;
    }
    return uVar2;
  }
  return 0x12;
}


