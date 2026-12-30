// FUN_0c562020 @ 0xc562020  (thumb)

void FUN_0c562020(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    FUN_0c130d20(6,0x2cbd7d14,0x2cbd7a8c,0x2cd370e4);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x1f;
    uStack_34 = 7;
    puStack_28 = &UNK_0ca46249;
    puStack_1c = &UNK_0ca462d9;
    (*pcRam200eb6e8)(auStack_3c);
    puVar2 = (undefined4 *)func_0x0c4c8310(param_1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0c9dabbc(*puVar2,puVar2[1],puVar2[2]);
      return;
    }
    FUN_0c9d9860(0x1f0000);
  }
  return;
}


