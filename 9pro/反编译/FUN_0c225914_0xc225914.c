// FUN_0c225914 @ 0xc225914  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c225914(int param_1)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  func_0x0c4349c0(_FUN_0c22596c,0,0x80);
  FUN_0c0675c0(_FUN_0c22596c,0x2c675abc,0x80);
  uVar1 = uRam2c69dfd4;
  puVar2 = (undefined1 *)(param_1 + -1);
  do {
    uStack_1a = 0;
    puVar2 = puVar2 + 1;
    uStack_1c = uVar1;
    FUN_0c068350(&uStack_1c,3,0x2c68e3f0,*puVar2);
    FUN_0c0665b6(_FUN_0c22596c,&uStack_1c);
  } while (puVar2 != (undefined1 *)(param_1 + 0xf));
  return _FUN_0c22596c;
}


