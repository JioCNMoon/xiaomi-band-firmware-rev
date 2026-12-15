// FUN_0c914f3c @ 0xc914f3c  (thumb)

int FUN_0c914f3c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (((-1 < param_1) && (param_2 != 0)) && (param_3 != 0)) {
    uVar1 = FUN_0ca27eb8(param_1,2,0,0,2);
    iVar3 = uVar1 - 0x18;
    if (uVar1 < 0x19) {
      FUN_0ca4ef40(3,0,0x2ccdabe0,0x2ccdabd0,0x2ce07d68,uVar1);
    }
    else {
      FUN_0ca27eb8(param_1,0,0,0,0);
      iVar2 = FUN_0ca28e80(param_1,param_2,0x18);
      if (iVar2 == 0x18) {
        uVar1 = (uint)*(ushort *)(param_2 + 0xe);
        if (uVar1 == param_3) {
          if (iVar3 != uVar1 * (iVar3 / (int)uVar1)) {
            FUN_0ca4ef40(3,0,0x2ccdac28,0x2ccdabd0,0x2ce07d68,iVar3);
            iVar3 = (uint)*(ushort *)(param_2 + 0xe) *
                    (iVar3 / (int)(uint)*(ushort *)(param_2 + 0xe));
          }
          FUN_0ca4ef40(4,0,0x2ccdac44,0x2ccdabd0,0x2ce07d68,iVar3);
          return iVar3;
        }
        FUN_0ca4ef40(3,0,0x2ccdac04,0x2ccdabd0,0x2ce07d68,param_3,uVar1);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccdabf4,0x2ccdabd0,0x2ce07d68);
      }
    }
  }
  return -1;
}


