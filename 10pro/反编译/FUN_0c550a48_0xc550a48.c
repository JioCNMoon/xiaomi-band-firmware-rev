// FUN_0c550a48 @ 0xc550a48  (thumb)

void FUN_0c550a48(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  uVar2 = param_1;
  FUN_0c130d20(6,0x2cbd3400,0x2cbd229c,0x2cd3610c,param_1);
  iVar1 = FUN_0c543448();
  iVar1 = FUN_0c543ee8(iVar1 + 0x198e);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbb03b0,0x2cbd229c,0x2cd3610c,uVar2);
  }
  else {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x21;
    uStack_34 = 2;
    puStack_28 = &UNK_0ca46249;
    puStack_1c = &UNK_0ca462d9;
    uStack_30 = param_1;
    (*pcRam200eb6e4)(auStack_3c);
  }
  return;
}


