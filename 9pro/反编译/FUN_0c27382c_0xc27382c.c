// FUN_0c27382c @ 0xc27382c  (thumb)

undefined4 FUN_0c27382c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    pbVar3 = *(byte **)(*(int *)(param_2 + 8) + 0x10);
    if (*pbVar3 - 0x10 < 6) {
      if (iRam200cd824 == 0) {
        FUN_0c06b0e8(3,0x2c6ba07f,0x2c6bf31a,0x2c6bca26);
      }
      else {
        iVar2 = FUN_0c3c8910();
        if (iVar2 != 2) {
          FUN_0c3ce76c(0x2c6bf31a,0x10);
        }
        FUN_0c06b0e8(6,0x2c6ba09e,0x2c6bf31a,0x2c6bca26,*pbVar3);
        FUN_0c47ae90(iRam200cd824);
      }
    }
    else {
      media_control_share_count_check((uint)*pbVar3,pbVar3);
    }
    uVar1 = 0;
  }
  return uVar1;
}


