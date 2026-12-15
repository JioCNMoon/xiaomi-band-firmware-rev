// FUN_0c9137d0 @ 0xc9137d0  (thumb)

int FUN_0c9137d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_1c = 0;
  FUN_0ca46938(&uStack_38,0x10,0x2cbe8de4,param_1);
  FUN_0ca46938(&uStack_28,0x10,0x2cbe8de4,param_2);
  uStack_40 = 0;
  uStack_3c = 0;
  puVar3 = &uStack_38;
  puVar6 = &uStack_28;
  do {
    iVar4 = FUN_0ca4ebcc(puVar3,0x2cc774f8,&uStack_40);
    iVar5 = FUN_0ca4ebcc(puVar6,0x2cc774f8,&uStack_3c);
    if (iVar4 == 0) {
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      return -iVar5;
    }
    if (iVar5 == 0) {
      return 1;
    }
    iVar1 = FUN_0ca4803c(iVar4);
    iVar2 = FUN_0ca4803c(iVar5);
    if (iVar1 < iVar2) {
      return -1;
    }
    iVar4 = FUN_0ca4803c(iVar4);
    iVar5 = FUN_0ca4803c(iVar5);
    puVar6 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
  } while (iVar4 <= iVar5);
  return 1;
}


