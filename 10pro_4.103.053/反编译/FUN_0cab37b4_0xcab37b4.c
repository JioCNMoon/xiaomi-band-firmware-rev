// FUN_0cab37b4 @ 0xcab37b4  (thumb)

undefined4
FUN_0cab37b4(undefined4 param_1,byte param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 *puStack_30;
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
  
  uStack_3c = 0;
  uStack_38 = 0;
  if (param_3 == 0) {
    uVar6 = 5;
    uStack_40 = (uint)param_2;
    uStack_44 = 0x1000100;
  }
  else {
    uVar6 = 6;
    uStack_44 = 0x2000100;
    uStack_40 = (uint)CONCAT11(1,param_2);
  }
  iVar3 = FUN_0cab2c14(param_1);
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
        puStack_30 = &uStack_44;
        uStack_32 = 0;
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
        uStack_2c = uVar6;
        FUN_0cab207c(iVar3,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


