// FUN_0c3078a4 @ 0xc3078a4  (thumb)

void FUN_0c3078a4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0c12ab30();
  puVar1 = (undefined4 *)0x200ca74c;
  do {
    puVar2 = puVar1 + 4;
    FUN_0c12a810(0x2cb57b60,*puVar1,puVar1[3]);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)0x200ca7bc);
  return;
}


