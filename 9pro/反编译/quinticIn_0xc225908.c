// quinticIn @ 0xc225908  (thumb)

undefined4 quinticIn(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined2 in_stack_00000174;
  undefined1 uStack00000176;
  
  func_0x0c4349c0(0x200cb564,0,0x80);
  func_0x0c0675c0(0x200cb564,0x2c675abc,0x80);
  uVar1 = uRam2c69dfd4;
  puVar2 = (undefined1 *)0xb;
  do {
    uStack00000176 = 0;
    puVar2 = puVar2 + 1;
    in_stack_00000174 = uVar1;
    func_0x0c068350(&stack0x00000174,3,0x2c68e3f0,*puVar2);
    func_0x0c0665b6(0x200cb564,&stack0x00000174);
  } while (puVar2 != (undefined1 *)0x1b);
  return 0x200cb564;
}


