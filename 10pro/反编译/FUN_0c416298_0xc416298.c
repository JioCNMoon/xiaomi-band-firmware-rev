// FUN_0c416298 @ 0xc416298  (thumb)

void FUN_0c416298(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar1 = func_0x0c4c8210(param_2);
  if (iVar1 != 4) {
    return;
  }
  uVar2 = FUN_0c6f19b4();
  FUN_0c130d20(4,0x2cb8efa0,0x2cb8e884,0x2cd1c4d4,uVar2);
  FUN_0c130d20(4,0x2cb8efcc,0x2cb8e884,0x2cd1c4d4,uRam2010e55c);
  uRam2010e55c = 1;
  FUN_0c130d20(4,0x2cb8eff4,0x2cb8e884,0x2cd1c4d4,1);
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_3e = 0x1e;
  uStack_40 = (undefined2)uVar2;
  puStack_30 = &UNK_0ca46249;
  puStack_24 = &UNK_0ca462d9;
  (*pcRam200eb6e4)(auStack_44);
  FUN_0c130d20(4,0x2cb8e950,0x2cb8e884,0x2cd1c4d4);
  return;
}


