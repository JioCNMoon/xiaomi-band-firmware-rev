// FUN_0c5f5638 @ 0xc5f5638  (thumb)

void FUN_0c5f5638(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  uRam20104fc4 = 0;
  puVar2 = puRam200d7b8c;
  puVar3 = (undefined4 *)*puRam200d7b8c;
  if (puRam200d7b8c != (undefined4 *)0x200d7b8c) {
    do {
      puVar1 = (undefined4 *)puVar2[1];
      puVar3[1] = puVar1;
      *puVar1 = *puVar2;
      FUN_0ca57f88(puVar2[2]);
      FUN_0ca57f88(puVar2);
      bVar4 = puVar3 != (undefined4 *)0x200d7b8c;
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar4);
  }
  return;
}


