// FUN_0c71cf8c @ 0xc71cf8c  (thumb)

undefined8 FUN_0c71cf8c(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam2010b860;
  if (iRam2010b860 != 0) {
    if (*(byte *)(iRam2010b860 + 0x3c) == 0) {
      return CONCAT44(param_2,1);
    }
    uVar2 = *(uint *)(iRam2010b860 + (*(byte *)(iRam2010b860 + 0x3c) + 0xf) * 4);
    param_2 = uVar2 * 0x10624dd3;
    if (iRam2010b7f4 / 1000 == uVar2 / 1000) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return CONCAT44(param_2,iVar1);
}


