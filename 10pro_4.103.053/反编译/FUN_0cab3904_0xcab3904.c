// FUN_0cab3904 @ 0xcab3904  (thumb)

undefined4 FUN_0cab3904(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined2 auStack_38 [2];
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined1 *puStack_30;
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
  
  auStack_38[0] = 0x300;
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd08be0);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd08bec,0x2ce46a50,param_1);
    }
  }
  else {
    iVar2 = FUN_0caaeef8();
    if (iVar2 == 0) {
      iVar1 = FUN_0caaf2b4(0x2cd08be0);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd08c14);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0c914ed4(8);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_2;
        puVar3[1] = param_3;
        uStack_2c = 2;
        bVar4 = (int)((uint)bRam200cebe5 << 0x1e) < 0;
        uStack_20 = 0;
        uStack_1e = 0;
        uStack_1c = 0;
        uStack_24 = SUB42(puVar3,0);
        uStack_22 = (undefined2)((uint)puVar3 >> 0x10);
        uStack_1a = 0;
        uStack_34 = 0x203;
        if (bVar4) {
          uStack_20 = 0x3765;
          uStack_1e = 0xcab;
          uStack_1c = uStack_24;
          uStack_1a = uStack_22;
        }
        uStack_2a = 0;
        uStack_32 = 0;
        uStack_28 = 0x3765;
        uStack_26 = 0xcab;
        if (bVar4) {
          uStack_28 = 0;
          uStack_26 = 0;
          uStack_24 = 0;
          uStack_22 = 0;
        }
        puStack_30 = (undefined1 *)auStack_38;
        FUN_0cab207c(iVar1,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


