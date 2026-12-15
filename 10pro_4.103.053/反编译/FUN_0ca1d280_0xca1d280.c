// FUN_0ca1d280 @ 0xca1d280  (thumb)

int FUN_0ca1d280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_2c [8];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar5 = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0ca0f2c0();
  if (iVar1 == 0) {
    iVar3 = 0xc;
  }
  else {
    uVar2 = FUN_0ca42328();
    iVar3 = FUN_0ca1d038(iVar1,param_1,param_2,uVar2,&uStack_8,auStack_2c,puVar5);
    if (iVar3 < 0) {
      FUN_0ca0f2d0(iVar1);
      iVar3 = -iVar3;
    }
    else {
      iVar3 = FUN_0ca2664c(iVar1,0,param_2);
      if (-1 < iVar3) {
        return iVar3;
      }
      FUN_0ca265b8(iVar1);
      FUN_0ca0f2d0(iVar1);
      iVar3 = -iVar3;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar3;
  return -1;
}


