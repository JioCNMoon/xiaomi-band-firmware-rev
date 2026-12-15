// FUN_0c698ab4 @ 0xc698ab4  (thumb)

void FUN_0c698ab4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined2 *puVar4;
  
  if (iRam20108b3c == 0) {
    iRam20108b3c = 1;
    uStack_1c = 0xb0a;
    uStack_1a = 0x79;
    puVar4 = &uStack_1c;
    do {
      puVar3 = (undefined2 *)((int)puVar4 + 1);
      uVar1 = *(undefined1 *)puVar4;
      iVar2 = FUN_0c8ee5dc(8,uVar1,&UNK_0c698ecd,0);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc44384,0x2cc65e90,0x2cdcf014,uVar1);
      }
      puVar4 = puVar3;
    } while (puVar3 != (undefined2 *)&stack0xffffffe7);
    return;
  }
  return;
}


