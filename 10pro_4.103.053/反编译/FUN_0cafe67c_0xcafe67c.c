// FUN_0cafe67c @ 0xcafe67c  (thumb)

undefined2 * FUN_0cafe67c(void)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = FUN_0cafe65a();
  FUN_0c561638(2,0x2ce1a9cb,0x2ce1a9be,uVar1);
  puVar2 = (undefined2 *)FindHandle(0x48);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 0x1e01;
    *(undefined1 *)(puVar2 + 1) = 0xaf;
    *(undefined4 *)(puVar2 + 2) = 0x3c00004b;
    *(undefined4 *)(puVar2 + 8) = 0;
    *(undefined4 *)(puVar2 + 10) = 0;
    *(undefined4 *)(puVar2 + 0xc) = 0;
    *(undefined4 *)(puVar2 + 0xe) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x12) = 0;
    *(undefined1 *)(puVar2 + 6) = 0;
    *(undefined1 *)(puVar2 + 4) = 0xb4;
    puVar3 = (undefined4 *)FindHandle(4);
    *(undefined4 **)(puVar2 + 0xc) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar2[5] = 0;
      iVar4 = FindHandle(600);
      *(int *)(puVar2 + 0xe) = iVar4;
      if (iVar4 != 0) {
        FUN_0c561498(iVar4,0,600);
        *(undefined1 *)(*(int *)(puVar2 + 0xe) + 0x250) = 0;
        iVar4 = FindHandle(0x1c);
        *(int *)(puVar2 + 0x10) = iVar4;
        if (iVar4 != 0) {
          FUN_0c561498(iVar4,0,0x1c);
          iVar4 = FindHandle(0x20);
          *(int *)(puVar2 + 0x12) = iVar4;
          if (iVar4 != 0) {
            FUN_0cafe218();
            puVar2[0x14] = 0;
            *(undefined1 *)(puVar2 + 0x15) = 0;
            *(undefined4 *)(puVar2 + 0x16) = 0;
            *(undefined4 *)(puVar2 + 0x18) = 0;
            puVar2[0x1a] = 0;
            *(undefined4 *)(puVar2 + 0x1c) = 0;
            *(undefined1 *)(puVar2 + 0x23) = 0;
            FUN_0c561498(puVar2 + 0x1e,0,8);
            puVar2[0x22] = 0;
            return puVar2;
          }
          FUN_0c561468(*(undefined4 *)(puVar2 + 0x10));
        }
        FUN_0c561468(*(undefined4 *)(puVar2 + 0xe));
      }
      FUN_0c561468(*(undefined4 *)(puVar2 + 0xc));
    }
    FUN_0c561468(puVar2);
  }
  return (undefined2 *)0x0;
}


