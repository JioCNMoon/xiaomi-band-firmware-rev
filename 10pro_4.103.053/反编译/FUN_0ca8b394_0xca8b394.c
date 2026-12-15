// FUN_0ca8b394 @ 0xca8b394  (thumb)

int FUN_0ca8b394(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_420 [1008];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    if (*(int *)(param_1 + 0xa4) != 1) {
      return -0x4100;
    }
    uStack_24 = param_6;
    uStack_20 = param_7;
    uStack_28 = param_5;
    uStack_30 = 0;
    uStack_2c = param_4;
    iVar2 = FUN_0ca8afb4();
    return iVar2;
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((*(int *)(param_1 + 0xa4) != 0) || (0x3f0 < iVar2 - 0x10U)) {
    return -0x4080;
  }
  iVar1 = FUN_0ca8a5ec();
  if (iVar1 == 0) {
    iVar1 = FUN_0ca8a834(param_1,param_2,param_3,param_5,auStack_420);
  }
  else {
    iVar1 = FUN_0ca8a574(param_1);
    if (iVar1 != 0) {
      iVar1 = -0x4080;
      goto LAB_0ca8b35a;
    }
    iVar1 = FUN_0ca8a75c(param_1,param_5,auStack_420);
  }
  if (iVar1 == 0) {
    iVar1 = FUN_0ca792a8(auStack_420,iVar2,param_6,param_7,param_4);
  }
LAB_0ca8b35a:
  FUN_0ca87d4c(auStack_420,0x400);
  return iVar1;
}


