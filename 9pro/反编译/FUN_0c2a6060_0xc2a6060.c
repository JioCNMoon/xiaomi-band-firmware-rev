//  @ 0xc2a6060  (thumb)

void FUN_0c2a6060(int param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c06b0e8(6,0x2c6d037d,0x2c6d019a,0x2c6d1e5c);
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_36 = 0x1f;
    puStack_28 = &UNK_0c43b139;
    uStack_34 = 7;
    puStack_1c = &UNK_0c43b1dd;
    func_0x0c3ca850(auStack_3c);
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0c3e39a8(0x1f0000);
    }
    else {
      func_0x0c46d8b0(*puVar1,puVar1[1],puVar1[2]);
    }
  }
  return;
}


