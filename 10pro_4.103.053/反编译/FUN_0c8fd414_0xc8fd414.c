// FUN_0c8fd414 @ 0xc8fd414  (thumb)

int FUN_0c8fd414(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  
  uVar3 = 0;
  FUN_0ca27eb8(param_1,param_2,param_2,0,0);
  if (extraout_r1 < 0) {
    FUN_0ca4ef40(3,0,0x2cccac08,0x2cc66bd0,0x2ce05200);
  }
  else {
    iVar1 = FUN_0ca57fd4(param_3);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd607c,0x2cc66bd0,0x2ce05200);
    }
    else {
      if (param_3 == 0) {
        return iVar1;
      }
      while( true ) {
        iVar2 = FUN_0ca28e80(param_1,iVar1 + uVar3,param_3 - uVar3);
        uVar3 = uVar3 + iVar2;
        if (iVar2 < 1) break;
        if (param_3 <= uVar3) {
          return iVar1;
        }
      }
      FUN_0ca57f88(iVar1);
      FUN_0ca4ef40(3,0,0x2ccd60a0,0x2cc66bd0,0x2ce05200);
    }
  }
  return 0;
}


