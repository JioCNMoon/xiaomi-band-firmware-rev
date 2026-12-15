// FUN_0c8ccddc @ 0xc8ccddc  (thumb)

int FUN_0c8ccddc(undefined4 param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar1 = (byte *)FUN_0c8cccdc(param_1,0x1d,1);
  pbVar2 = (byte *)FUN_0c8cccdc(param_1,0x18,1);
  if (pbVar1 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccae84,0x2cc66bd0,0x2cdff5c4);
    if (pbVar2 != (byte *)0x0) {
      FUN_0ca57f88(pbVar2);
    }
  }
  else {
    if (pbVar2 != (byte *)0x0) {
      uVar3 = (uint)*pbVar1;
      if (uVar3 == 0) {
        uVar3 = (uint)*pbVar2;
      }
      FUN_0ca57f88(pbVar1);
      FUN_0ca57f88(pbVar2);
      return (uVar3 + 0x2a) * 4;
    }
    FUN_0ca4ef40(3,0,0x2cccae84,0x2cc66bd0,0x2cdff5c4);
    FUN_0ca57f88(pbVar1);
  }
  return -1;
}


