// FUN_0cab36a8 @ 0xcab36a8  (thumb)

undefined4
FUN_0cab36a8(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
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
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  iVar3 = FUN_0cab2c14();
  if (iVar3 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd08be0);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd08bec,0x2ce46a50,param_1);
    }
  }
  else {
    iVar4 = FUN_0caaeef8();
    if (iVar4 == 0) {
      iVar3 = FUN_0caaf2b4(0x2cd08be0);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd08c14);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_0c914ed4(8);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = param_4;
        puVar5[1] = param_5;
        uStack_32 = 0;
        uStack_30 = (undefined2)param_2;
        uStack_2e = (undefined2)((uint)param_2 >> 0x10);
        uStack_20 = 0;
        uStack_2a = 0;
        uStack_1a = 0;
        uStack_28 = 0x3765;
        uStack_26 = 0xcab;
        uStack_24 = SUB42(puVar5,0);
        uVar1 = uStack_24;
        uStack_22 = (undefined2)((uint)puVar5 >> 0x10);
        uVar2 = uStack_22;
        uStack_1e = 0;
        uStack_1c = 0;
        if ((int)((uint)bRam200cebe5 << 0x1e) < 0) {
          uStack_20 = 0x3765;
          uStack_1e = 0xcab;
          uStack_28 = 0;
          uStack_26 = 0;
          uStack_24 = 0;
          uStack_22 = 0;
          uStack_1c = uVar1;
          uStack_1a = uVar2;
        }
        uStack_34 = 0x203;
        uStack_2c = param_3;
        FUN_0cab207c(iVar3,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


