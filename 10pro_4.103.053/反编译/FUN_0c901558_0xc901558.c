// FUN_0c901558 @ 0xc901558  (thumb)

int FUN_0c901558(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_0c1ff65c(param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd744c,0x2cc843f0,0x2ce059f0);
  }
  else {
    iVar2 = FUN_0c9136f0(param_1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd7468,0x2cc843f0,0x2ce059f0,param_1);
      FUN_0ca57f88(iVar1);
    }
    else {
      iVar3 = FUN_0ca46f2c(param_1,0x2ccd822c);
      if (iVar3 == 0) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccd748c,0x2cc843f0,0x2ce059f0,param_1,*puVar5);
        FUN_0ca57f88(iVar1);
      }
      else {
        iVar4 = FUN_0ca47b3c(iVar1,iVar3);
        iVar3 = FUN_0ca47014(iVar3);
        if ((iVar3 == 0) && (iVar4 != -1)) {
          FUN_0ca57f88(iVar1);
          return iVar2;
        }
        FUN_0ca57f88(iVar1);
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccd748c,0x2cc843f0,0x2ce059f0,param_1,*puVar5);
      }
    }
  }
  return 0;
}


