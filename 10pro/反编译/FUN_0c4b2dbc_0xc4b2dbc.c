// FUN_0c4b2dbc @ 0xc4b2dbc  (thumb)

void FUN_0c4b2dbc(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  func_0x0c4c8310();
  iVar1 = (**(code **)(iRam200eb658 + 0xc))();
  if (iVar1 != 0) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    puStack_1c = &UNK_0ca462d9;
    puStack_28 = &UNK_0ca46249;
    uStack_36 = *(undefined2 *)(iVar1 + 0x10);
    (*pcRam200eb6e8)(auStack_3c);
  }
  return;
}


