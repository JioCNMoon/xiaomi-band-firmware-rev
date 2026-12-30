// FUN_0c4b3362 @ 0xc4b3362  (thumb)

undefined4 FUN_0c4b3362(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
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
  
  uVar1 = FUN_0c4b4930();
  uVar2 = uVar1;
  FUN_0c130d20(4,0x2cbaf48c,0x2cb3b960,0x2cd26084,uVar1);
  switch(uVar1) {
  case 1:
    FUN_0c4b4834(0);
    break;
  case 2:
    FUN_0c4b4834(1,0);
    break;
  case 6:
    if (cRam201139c8 == '\x01') {
      FUN_0c130d20(4,0x2cbaf4b0,0x2cb3b960,0x2cd26084,uVar2);
      FUN_0c4b44bc();
      FUN_0c4b439c();
      FUN_0c4b5b84();
      FUN_0c46bc20(0);
      func_0x0c4c8980(auStack_70,0,0x2c);
      uStack_6a = 0x10;
      uStack_64 = 0x200eb708;
      puStack_5c = &UNK_0ca461f1;
      puStack_50 = &UNK_0ca4621d;
      (*pcRam200eb6e4)(auStack_70);
      FUN_0c44fd7c(0);
      func_0x0c4c8980(auStack_44,0);
      uStack_3e = 0x11;
      uStack_38 = 0x200eb708;
      puStack_30 = &UNK_0ca461f1;
      puStack_24 = &UNK_0ca4621d;
      (*pcRam200eb6e0)(auStack_44);
      FUN_0c4b6388();
    }
    break;
  case 9:
    FUN_0c4b4834(2,0);
    break;
  case 10:
    FUN_0c4b6a70();
  }
  return 1;
}


