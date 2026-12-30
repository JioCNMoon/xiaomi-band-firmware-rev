// FUN_0c584ed4 @ 0xc584ed4  (thumb)

void FUN_0c584ed4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  undefined *puStack_20;
  undefined *puStack_14;
  
  iVar1 = func_0x0c4c8210(param_2);
  if (iVar1 == 4) {
    if (cRam2011e5b0 == '\0') {
      FUN_0c580428();
    }
    else {
      FUN_0c580428(1);
    }
    func_0x0c4c8980(auStack_34,0,0x2c);
    puStack_20 = &UNK_0ca46249;
    puStack_14 = &UNK_0ca462d9;
    uStack_2e = 0xc;
    (*pcRam200eb6e4)(auStack_34);
    FUN_0c130d20(6,0x2cbe01c0,0x2cbde740,0x2cd3b634);
  }
  return;
}


