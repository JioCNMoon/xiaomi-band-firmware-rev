// FUN_0c1f93c4 @ 0xc1f93c4  (thumb)

void FUN_0c1f93c4(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((cRam200c9ea0 != '\0') &&
     (cVar3 = cRam200c9ea0 + -1, bVar1 = cRam200c9ea0 == '\x01', cRam200c9ea0 = cVar3, bVar1)) {
    FUN_0c06b0e8(6,0x2c68e4eb,0x2c685930,0x2c6911e0);
    puVar4 = puRam200a2a2c;
    while (puVar4 != (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)((int)puVar4 + iRam200a2a28 + 4);
      iVar2 = FUN_0c3e6efe(*puVar4);
      if (iVar2 < 0) {
        FUN_0c06b0e8(3,0x2c68e50d,0x2c685930,0x2c691400,puVar4);
        puVar4 = puVar5;
      }
      else {
        FUN_0c1d7ece(0x200a2a28,puVar4);
        FUN_0c1d8498(puVar4);
        puVar4 = puVar5;
      }
    }
  }
  return;
}


