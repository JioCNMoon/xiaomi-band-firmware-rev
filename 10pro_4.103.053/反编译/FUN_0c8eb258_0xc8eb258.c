// FUN_0c8eb258 @ 0xc8eb258  (thumb)

int FUN_0c8eb258(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c9141f0(0x2ccd1054,param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_0ca57fd4();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd1114,0x2ccd0ed4,0x2ce02444,param_1);
    }
    else {
      iVar3 = FUN_0c914678(0x2ccd1054,param_1,iVar2,iVar1);
      if (iVar1 == iVar3) {
        *param_2 = iVar2;
        return iVar3;
      }
      FUN_0ca4ef40(3,0,0x2ccd113c,0x2ccd0ed4,0x2ce02444,param_1,iVar3);
      FUN_0ca57f88(iVar2);
    }
  }
  return 0;
}


