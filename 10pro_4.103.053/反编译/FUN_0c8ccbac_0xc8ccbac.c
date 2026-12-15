// FUN_0c8ccbac @ 0xc8ccbac  (thumb)

uint FUN_0c8ccbac(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int extraout_r1;
  uint uVar3;
  
  uVar3 = 0;
  FUN_0ca27eb8();
  if (extraout_r1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cccadec,0x2cc66bd0,0x2cdff120,*puVar2);
  }
  else if (param_4 != 0) {
    while( true ) {
      iVar1 = FUN_0ca28e80(param_1,param_2 + uVar3,param_4 - uVar3);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cccae0c,0x2cc66bd0,0x2cdff120,iVar1,*puVar2);
        return uVar3;
      }
      if (iVar1 == 0) break;
      uVar3 = uVar3 + iVar1;
      if (param_4 <= uVar3) {
        return uVar3;
      }
    }
    return uVar3;
  }
  return 0;
}


