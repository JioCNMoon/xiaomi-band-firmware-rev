// FUN_0c5f35c0 @ 0xc5f35c0  (thumb)

undefined4 FUN_0c5f35c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_120 [256];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc428e4,0x2cc428d8,0x2cdc3cb4,param_1,param_2);
    return 0xffffffff;
  }
  iVar3 = param_1;
  iVar4 = param_2;
  FUN_0ca4ef40(6,0,0x2cc42920,0x2cc428d8,0x2cdc3cb4,param_1,param_2);
  iVar1 = FUN_0ca53f70(param_1,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc42954,0x2cc428d8,0x2cdc3cb4,iVar3,iVar4);
    return 0;
  }
  iVar1 = FUN_0ca53f70(param_2,0);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc42988,0x2cc428d8,0x2cdc3cb4,iVar3,iVar4);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc429cc,0x2cc428d8,0x2cdc3cb4,iVar3,iVar4);
  iVar3 = param_2;
  iVar4 = param_1;
  FUN_0ca4ef40(6,0,0x2cc42a04,0x2cc428d8,0x2cdc3cb4,param_2,param_1);
  iVar1 = FUN_0ca28f60(param_2,param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc42a28,0x2cc428d8,0x2cdc3cb4,iVar3,iVar4);
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc42a4c,0x2cc428d8,0x2cdc3cb4,*puVar2,iVar4);
  iVar3 = FUN_0ca46f2c(param_2,0x2ccd8730);
  iVar4 = FUN_0ca46f2c(param_1,0x2cbc1f2c);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc42a84,0x2cc428d8,0x2cdc3cb4,param_2);
    if (iVar4 != 0) {
      uVar6 = 0xffffffff;
      goto LAB_0c5f36c0;
    }
    FUN_0ca4ef40(3,0,0x2cc42b34,0x2cc428d8,0x2cdc3cb4,param_1);
  }
  else {
    if (iVar4 != 0) {
      do {
        iVar1 = FUN_0ca47178(auStack_120,1,0x100,iVar3);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc42ad4,0x2cc428d8,0x2cdc3cb4);
          FUN_0ca2a488(param_2);
          uVar6 = 0;
          goto LAB_0c5f36ba;
        }
        iVar5 = FUN_0ca47704(auStack_120,1,iVar1,iVar4);
      } while (iVar5 == iVar1);
      FUN_0ca4ef40(3,0,0x2cc42ab0,0x2cc428d8,0x2cdc3cb4);
      uVar6 = 0xffffffff;
LAB_0c5f36ba:
      FUN_0ca47014(iVar3);
LAB_0c5f36c0:
      FUN_0ca47014(iVar4);
      goto LAB_0c5f36c6;
    }
    FUN_0ca4ef40(3,0,0x2cc42b34,0x2cc428d8,0x2cdc3cb4,param_1);
    FUN_0ca47014(iVar3);
  }
  uVar6 = 0xffffffff;
LAB_0c5f36c6:
  FUN_0ca4ef40(6,0,0x2cc42b08,0x2cc428d8,0x2cdc3cb4,uVar6);
  return uVar6;
}


