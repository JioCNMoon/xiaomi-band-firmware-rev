// FUN_0c223174 @ 0xc223174  (thumb)

void FUN_0c223174(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  
  for (puVar3 = puRam200a393c; puVar3 != (undefined2 *)0x0;
      puVar3 = *(undefined2 **)((int)puVar3 + iRam200a3938 + 4)) {
    iVar1 = (**(code **)(iRam200a1de8 + 4))(*puVar3);
    if ((iVar1 == 0) || (*(code **)(iVar1 + 0x1c) == (code *)0x0)) {
      FUN_0c06b0e8(3,0x2c69cd32,0x2c69c996,0x2c69e0d9,*puVar3);
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x1c))();
      *(undefined4 *)(puVar3 + 2) = uVar2;
    }
  }
  return;
}


