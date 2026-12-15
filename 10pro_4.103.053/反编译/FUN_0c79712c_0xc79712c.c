// FUN_0c79712c @ 0xc79712c  (thumb)

undefined4 FUN_0c79712c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  pbVar3 = *(byte **)(*(int *)(param_2 + 8) + 0x10);
  uVar1 = (uint)*pbVar3;
  if (uVar1 == 0x19) {
    FUN_0c7c5464(pbVar3);
  }
  else {
    if (uVar1 < 0x1a) {
      if (uVar1 - 0x10 < 6) {
        if (iRam2011143c == 0) {
          FUN_0ca4ef40(3,0,0x2cc95f6c,0x2cca1904,0x2cde175c);
          return 0;
        }
        iVar2 = norflash_calib_seq_pattern_valid_4();
        if (iVar2 != 2) {
          FUN_0c8da45c(0x2cca1904,0x10);
        }
        uRam201113c8 = 1;
        FUN_0c76ee00(iRam2011143c);
        return 0;
      }
    }
    else if (uVar1 == 0x1a) {
      return 0;
    }
    FUN_0c79705c(uVar1,0,0,0,pbVar3);
  }
  return 0;
}


