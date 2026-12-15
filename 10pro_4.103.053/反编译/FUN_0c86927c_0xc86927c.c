// FUN_0c86927c @ 0xc86927c  (thumb)

undefined4 FUN_0c86927c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc0548,0x2ccc0240,0x2cdf98ec,0x2cdf9878);
    return 0xffffffff;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2ccc04ac,0x2ccc0240,0x2cdf98ec,0x2cdf9878);
    if (cRam20116830 != '\x01') {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      iVar2 = 0x2cce9cec;
    }
  }
  else if (cRam20116830 != '\x01') {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2ccc0560,0x2ccc0240,0x2cdf985c,iVar2);
  iVar1 = iRam20116834;
  if (param_1 == iRam20116834) {
    FUN_0ca4ef40(6,0,0x2ccc0588,0x2ccc0240,0x2cdf985c,iVar2);
  }
  else if ((*(byte *)(param_1 + 0x2c) & 3) == 1) {
    FUN_0ca4ef40(6,0,0x2ccc05a4,0x2ccc0240,0x2cdf985c,iVar2);
    FUN_0c869018(iVar1);
    FUN_0c868e60(param_1);
    FUN_0c8f7474(0xd,0);
  }
  return 0;
}


