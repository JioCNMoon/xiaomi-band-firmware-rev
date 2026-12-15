// FUN_0c1c84b4 @ 0xc1c84b4  (thumb)

int FUN_0c1c84b4(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if ((param_2 & 3) == 1) {
    uVar4 = 0x2ccd8730;
  }
  else {
    if ((param_2 & 3) != 2) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = 0x16;
      return -1;
    }
    uVar4 = 0x2cbc1f2c;
  }
  iVar1 = FUN_0ca284b8(param_1,param_2,param_3);
  if (iVar1 != -1) {
    if (((int)(param_2 << 0x1d) < 0) && (iVar2 = FUN_0ca276c4(iVar1,param_3), iVar2 != 0)) {
      FUN_0ca2661c(iVar1);
    }
    else {
      iVar1 = FUN_0c28bcdc(iVar1,uVar4);
      if (iVar1 != 0) {
        return iVar1;
      }
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = 0xc;
    }
  }
  return -1;
}


