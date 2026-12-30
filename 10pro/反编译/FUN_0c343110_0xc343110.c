// FUN_0c343110 @ 0xc343110  (thumb)

int FUN_0c343110(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte bStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined4 uStack_34;
  ushort uStack_30;
  undefined1 uStack_2e;
  undefined1 auStack_2c [16];
  
  iVar1 = FUN_0c343018(param_1,&bStack_39);
  if (iVar1 < 0) {
    FUN_0c130d20(1,0x2cb6a7b8,iVar1);
    return iVar1;
  }
  param_3 = param_3 | param_2 & bStack_39;
  uStack_34 = *(undefined4 *)(iRam20107034 + 0x28);
  uStack_2e = 7;
  uStack_30 = (ushort)*(byte *)(iRam20107034 + 0x24);
  FUN_0c12bd34(param_3,auStack_2c,2);
  iVar1 = 0;
  FUN_0c130d20(6,0x2cb6a7f4,param_1,param_3,auStack_2c);
  uStack_38 = (undefined1)param_1;
  uStack_37 = (undefined1)param_3;
  while( true ) {
    while( true ) {
      iVar2 = hVi(*(undefined4 *)(iRam20107034 + 0x20),&uStack_34,&uStack_38,2);
      if (-1 < iVar2) {
        return iVar2;
      }
      FUN_0c130d20(1,0x2cb6a73c,iVar2);
      if (iVar1 != 1) break;
      iVar1 = (**(code **)(**(int **)(iRam20107034 + 0x20) + 4))();
      if (iVar1 < 0) {
        FUN_0c130d20(1,0x2cb6a764);
        FUN_0c135d0c(1000);
      }
      FUN_0c135d0c(1000);
      iVar1 = 2;
    }
    if (iVar1 == 2) break;
    iVar1 = 1;
  }
  FUN_0c130d20(1,0x2cb6a828,iVar2);
  return iVar2;
}


