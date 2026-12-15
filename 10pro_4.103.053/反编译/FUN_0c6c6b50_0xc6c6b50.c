// FUN_0c6c6b50 @ 0xc6c6b50  (thumb)

void FUN_0c6c6b50(int param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_1 = param_1 + 4;
  puVar1 = (undefined2 *)func_0x0c597308(param_1);
  do {
    if (puVar1 == (undefined2 *)0x0) {
      return;
    }
    while ((iVar3 = (**(code **)(iRam200eb21c + 4))(*puVar1), iVar3 != 0 &&
           (*(code **)(iVar3 + 0x24) != (code *)0x0))) {
      uVar2 = (**(code **)(iVar3 + 0x24))();
      FUN_0c6c6424(puVar1,uVar2);
      puVar1 = (undefined2 *)func_0x0c597628(param_1,puVar1);
      if (puVar1 == (undefined2 *)0x0) {
        return;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc6c394,0x2cc6cf4c,0x2cdd1c80,*puVar1);
    puVar1 = (undefined2 *)func_0x0c597628(param_1,puVar1);
  } while( true );
}


