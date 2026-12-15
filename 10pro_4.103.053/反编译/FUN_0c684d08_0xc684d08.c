// FUN_0c684d08 @ 0xc684d08  (thumb)

void FUN_0c684d08(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 in_r3;
  undefined2 *puVar3;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 *puVar4;
  
  uStack_1c = in_r3;
  puVar4 = &uStack_1c;
  do {
    puVar3 = (undefined2 *)((int)puVar4 + 1);
    uVar1 = *(undefined1 *)puVar4;
    iVar2 = FUN_0c8ee5dc(8,uVar1,&UNK_0c684eb5,0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc44384,0x2cc606bc,0x2cdcdc34,uVar1);
    }
    puVar4 = puVar3;
  } while (puVar3 != &uStack_1a);
  return;
}


