// FUN_0c4b62b4 @ 0xc4b62b4  (thumb)

void FUN_0c4b62b4(int param_1)

{
  undefined1 auStack_70 [6];
  undefined2 uStack_6a;
  undefined4 uStack_64;
  undefined *puStack_5c;
  undefined *puStack_50;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  FUN_0c130d20(3,0x2cbaf4b0,0x2cb3b960,0x2cd264dc);
  FUN_0c4b44bc();
  FUN_0c4b439c();
  FUN_0c4b5b84();
  if (*(short *)(param_1 + 8) == 7) {
    func_0x0c4c8980(auStack_70,0,0x2c);
    uStack_6a = 0x10;
    puStack_5c = &UNK_0ca461f1;
    puStack_50 = &UNK_0ca4621d;
    uStack_64 = 0x200eb708;
    (*pcRam200eb6e4)(auStack_70);
    FUN_0c44fd7c(0);
    func_0x0c4c8980(auStack_44,0);
    uStack_3e = 0x11;
    puStack_30 = &UNK_0ca461f1;
    puStack_24 = &UNK_0ca4621d;
    uStack_38 = 0x200eb708;
    (*pcRam200eb6e0)(auStack_44);
    FUN_0c46bc20(0);
    FUN_0c130d20(6,0x2cbafe68,0x2cb3b960,0x2cd264ec,cRam201139c9);
    if (cRam201139c9 != '\0') {
      SeApi_Set_DefaulCard_lower_layer(0x2cb3b960);
      cRam201139c9 = 0;
      return;
    }
  }
  return;
}


