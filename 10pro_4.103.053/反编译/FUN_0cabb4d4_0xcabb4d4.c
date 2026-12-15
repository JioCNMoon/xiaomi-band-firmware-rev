// FUN_0cabb4d4 @ 0xcabb4d4  (thumb)

void FUN_0cabb4d4(void)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined2 uStack_52;
  undefined1 auStack_50 [32];
  
  uStack_52 = 0x18;
  if (((int)((0x15U >> (uRam00000023 & 0xf)) << 0x1f) < 0) &&
     ((puVar4 = puRam00000287, puRam00000287 != (undefined1 *)0x0 ||
      (puVar4 = (undefined1 *)FUN_0c914ed4(0x54), puVar4 != (undefined1 *)0x0)))) {
    puRam00000287 = puVar4;
    puVar2 = puRam00000287;
    func_0x0cbbb510(puRam00000287,0,0x54);
    *(undefined4 *)(puVar2 + 0x50) = 0x13;
    FUN_0ca46938(auStack_50,0x20,0x2cbe8de4,0x2cd075ac);
    iVar3 = FUN_0c1e7640(auStack_50,puVar2,&uStack_52);
    puVar4 = puVar2;
    if (iVar3 != 0) {
      bVar1 = false;
      uVar5 = 2;
      goto LAB_0cabb55c;
    }
    *puVar2 = 2;
    while( true ) {
      FUN_0ca46938(auStack_50,0x20,0x2cbe8de4,0x2cd075c8);
      iVar3 = FUN_0c1e7640(auStack_50,puVar4 + 0x18,&uStack_52);
      uVar5 = 3;
      bVar1 = true;
      puVar4 = puVar4 + 0x18;
      if (iVar3 == 0) break;
LAB_0cabb55c:
      func_0x0cbbb510(puVar4,0,0x18);
      *puVar4 = uVar5;
      if (bVar1) {
        return;
      }
    }
    puVar2[0x18] = 3;
  }
  return;
}


