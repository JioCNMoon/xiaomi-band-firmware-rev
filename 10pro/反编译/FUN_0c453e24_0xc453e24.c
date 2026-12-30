// FUN_0c453e24 @ 0xc453e24  (thumb)

void FUN_0c453e24(void)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  (*(code *)*puRam200eb658)(&UNK_0c513701);
  uVar1 = func_0x0c4c8df0(0x200d0cbc);
  if (1 < uVar1) {
    FUN_0c453440();
    puVar2 = (ushort *)func_0x0c4c9050(0x200d0cbc);
    puVar3 = (ushort *)func_0x0c4c8c50(0x200d0cbc);
    do {
      if (puVar2 == (ushort *)0x0) {
        return;
      }
      puVar4 = (ushort *)func_0x0c4c8810(0x200d0cbc,puVar2);
      if (0xff < *puVar2) {
        func_0x0c4c8b38(0x200d0cbc,0x200d0cbc,puVar2,0);
      }
      bVar5 = puVar3 != puVar2;
      puVar2 = puVar4;
    } while (bVar5);
  }
  return;
}


