// FUN_0c58875c @ 0xc58875c  (thumb)

void FUN_0c58875c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 *puVar4;
  
  if (iRam2011e65c == 0) {
    iRam2011e65c = 1;
    uStack_1c = 0x908;
    puVar4 = &uStack_1c;
    do {
      puVar3 = (undefined2 *)((int)puVar4 + 1);
      uVar1 = *(undefined1 *)puVar4;
      iVar2 = FUN_0c9e5158(8,uVar1,&UNK_0c6486d5,0);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb8b7cc,0x2cbe0a68,0x2cd3ba98,uVar1);
      }
      puVar4 = puVar3;
    } while (puVar3 != &uStack_1a);
    return;
  }
  return;
}


