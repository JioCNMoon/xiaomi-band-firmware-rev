// mute_create @ 0xc416298  (FUN_0c3a2658)

void mute_create(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c4c8210(param_2);
  if (iVar1 != 4) {
    return;
  }
  uVar2 = func_0x0c6f19b4();
  func_0x0c130d20(4,0x2cb8efa0,0x2cb8e884,0x2cd1c4d4,uVar2);
  func_0x0c130d20(4,0x2cb8efcc,0x2cb8e884,0x2cd1c4d4,uRam2010e55c);
  uRam2010e55c = 1;
  func_0x0c130d20(4,0x2cb8eff4,0x2cb8e884,0x2cd1c4d4,1);
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_3e = 0x1e;
  uStack_40 = (undefined2)uVar2;
  uStack_30 = 0xca46249;
  uStack_24 = 0xca462d9;
  (*pcRam200eb6e4)(auStack_44);
  func_0x0c130d20(4,0x2cb8e950,0x2cb8e884,0x2cd1c4d4);
  return;
}


