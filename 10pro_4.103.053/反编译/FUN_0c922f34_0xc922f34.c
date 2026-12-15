// FUN_0c922f34 @ 0xc922f34  (thumb)

int FUN_0c922f34(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_0ca284b8(param_1,0x401);
  iVar1 = (int)uVar6;
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc95120,0x2ccdd0e4,0x2ce09534,param_1);
    iVar4 = -1;
  }
  else {
    FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
    uVar6 = FUN_0ca27eb8(iVar1,2,0,0,2);
    iVar2 = (int)uVar6;
    FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
    if (iVar2 < 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccdd178,0x2ccdd0e4,0x2ce09534,*puVar5);
      FUN_0ca2661c(iVar1);
      return 0;
    }
    if (param_2 == (int *)0x0) {
      FUN_0ca2661c(iVar1);
      return iVar2;
    }
    iVar3 = FUN_0ca57fd4(iVar2);
    if (iVar3 == 0) {
      FUN_0ca2661c(iVar1);
      iVar4 = -2;
    }
    else {
      iVar4 = FUN_0ca28e80(iVar1,iVar3,iVar2);
      if (iVar2 == iVar4) {
        *param_2 = iVar3;
        FUN_0ca2661c(iVar1);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccdd19c,0x2ccdd0e4,0x2ce09534);
        iVar4 = iVar4 + -3;
        FUN_0ca2661c(iVar1);
        if (iVar4 < 0) {
          FUN_0ca57f88(iVar3);
          return iVar4;
        }
      }
    }
  }
  return iVar4;
}


