// FUN_0c71cfcc @ 0xc71cfcc  (thumb)

undefined4 FUN_0c71cfcc(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam2010b860;
  if (iRam2010b860 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e028,0x2cc87ddc,0x2cdd6dac);
  }
  else {
    uVar2 = (uint)*(byte *)(iRam2010b860 + 0x3c);
    if (uVar2 < 0x14) {
      *(undefined4 *)(iRam2010b860 + (uVar2 + 0x10) * 4) = param_1;
      *(char *)(iVar1 + 0x3c) = (char)(uVar2 + 1);
      FUN_0ca4ef40(6,0,0x2cc7e068,0x2cc87ddc,0x2cdd6dac,uVar2 + 1 & 0xff,param_1);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc7e048,0x2cc87ddc,0x2cdd6dac,uVar2,0x14);
  }
  return 0xffffffff;
}


