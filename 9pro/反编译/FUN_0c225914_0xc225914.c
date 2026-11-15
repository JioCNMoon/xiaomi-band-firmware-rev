//  @ 0xc225914  (thumb)

undefined4 FUN_0c225914(int param_1)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  func_0x0c4349c0(0x200cb564,0,0x80);
  func_0x0c0675c0(0x200cb564,0x2c675abc,0x80);
  uVar1 = uRam2c69dfd4;
  puVar2 = (undefined1 *)(param_1 + -1);
  do {
    uStack_1a = 0;
    puVar2 = puVar2 + 1;
    uStack_1c = uVar1;
    func_0x0c068350(&uStack_1c,3,0x2c68e3f0,*puVar2);
    func_0x0c0665b6(0x200cb564,&uStack_1c);
  } while (puVar2 != (undefined1 *)(param_1 + 0xf));
  return 0x200cb564;
}


