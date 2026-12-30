// FUN_0c454284 @ 0xc454284  (thumb)

void FUN_0c454284(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined2 *)func_0x0c4c9050(0x200d0cbc);
  do {
    if (puVar1 == (undefined2 *)0x0) {
      return;
    }
    while ((iVar3 = (**(code **)(iRam200eb658 + 4))(*puVar1), iVar3 != 0 &&
           (*(code **)(iVar3 + 0x1c) != (code *)0x0))) {
      uVar2 = (**(code **)(iVar3 + 0x1c))();
      *(undefined4 *)(puVar1 + 2) = uVar2;
      puVar1 = (undefined2 *)func_0x0c4c8810(0x200d0cbc,puVar1);
      if (puVar1 == (undefined2 *)0x0) {
        return;
      }
    }
    FUN_0c130d20(3,0x2cb9a084,0x2cb999d0,0x2cd1fd80,*puVar1);
    puVar1 = (undefined2 *)func_0x0c4c8810(0x200d0cbc,puVar1);
  } while( true );
}


