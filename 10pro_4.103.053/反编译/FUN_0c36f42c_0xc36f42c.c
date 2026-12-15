// FUN_0c36f42c @ 0xc36f42c  (thumb)

int FUN_0c36f42c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0ca5ce20();
  if (0 < iVar1) {
    return iVar1;
  }
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 0x68)) {
    FUN_0ca4ef40(4,0,0x2cc062ac,0x2cda2008,0x75);
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  if (*piVar2 != 0x73) {
    return iVar1;
  }
  uStack_2c = 4;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_30 = param_1;
  iVar1 = FUN_0ca28754(&uStack_30,1,0xffffffff);
  if (-1 < iVar1) {
    return iVar1;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(4,0,0x2cc062d0,0x2cda2008,0x80,*puVar3);
  return iVar1;
}


