// FUN_0c4a1b90 @ 0xc4a1b90  (thumb)

void FUN_0c4a1b90(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25360);
  iVar1 = func_0x0c4c8210(param_1);
  FUN_0c48c1a4(param_1);
  if (iVar1 == 7) {
    if (cRam20112d54 == '\0') {
      FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25348);
    }
    else {
      FUN_0c130d20(6,0x2cbac71c,0x2cba5818,0x2cd25360);
    }
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160002;
    (*pcRam200eb6e0)(auStack_3c);
  }
  return;
}


