// FUN_0c2248d8 @ 0xc2248d8  (thumb)

void FUN_0c2248d8(void)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  (*(code *)*puRam200a1de8)(&UNK_0c2a308d);
  uVar2 = FUN_0c1d7f7a(0x200a3938);
  if (1 < uVar2) {
    FUN_0c2246d4();
    puVar1 = puRam200a3940;
    puVar3 = puRam200a393c;
    do {
      if (puVar3 == (ushort *)0x0) {
        return;
      }
      puVar4 = *(ushort **)((int)puVar3 + iRam200a3938 + 4);
      if (0x51 < *puVar3) {
        FUN_0c1d7f1e(0x200a3938,0x200a3938,puVar3,0);
      }
      bVar5 = puVar3 != puVar1;
      puVar3 = puVar4;
    } while (bVar5);
  }
  return;
}


