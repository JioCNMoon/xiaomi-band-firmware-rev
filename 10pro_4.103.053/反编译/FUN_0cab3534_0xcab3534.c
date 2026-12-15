// FUN_0cab3534 @ 0xcab3534  (thumb)

undefined4
FUN_0cab3534(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd08b20);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd08b2c,0x2ce46a10,param_1);
    }
  }
  else {
    iVar2 = FUN_0caaeef8();
    if (iVar2 == 0) {
      iVar1 = FUN_0caaf2b4(0x2cd08b20);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd08b54);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0c914ed4(8);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_4;
        puVar3[1] = param_5;
        uStack_2a = 0;
        uStack_20 = 0;
        uStack_28 = 0x34e5;
        uStack_26 = 0xcab;
        uStack_24 = SUB42(puVar3,0);
        uStack_22 = (undefined2)((uint)puVar3 >> 0x10);
        uStack_32 = 0;
        uStack_1a = 0;
        uStack_30 = (undefined2)param_2;
        uStack_2e = (undefined2)((uint)param_2 >> 0x10);
        uStack_1e = 0;
        uStack_34 = 0x201;
        uStack_2c = param_3;
        FUN_0cab207c(iVar1,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


