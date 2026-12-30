// FUN_0c26c4d0 @ 0xc26c4d0  (thumb)

undefined1 FUN_0c26c4d0(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((puRam200c9c74 == (undefined1 *)0x2ccf6b68) && (puRam200c9c6c != (undefined1 *)0x0)) {
    iVar1 = FUN_0c247b98(0x2cb47a60);
    if ((iVar1 != 0) && (puRam200c9c6c != (undefined1 *)0x0)) {
      puVar5 = (undefined4 *)0x200c9c6c;
      iVar4 = 0;
      puVar3 = puRam200c9c6c;
      do {
        iVar2 = FUN_0c2611c0(iVar1,*(undefined4 *)(puVar3 + 4));
        if (iVar2 != 0) {
          puRam200c9c74 = *(undefined1 **)(iVar4 * 4 + 0x200c9c6c);
          (*pcRam200c9aec)(iVar1);
          return *puRam200c9c74;
        }
        puVar5 = puVar5 + 1;
        puVar3 = (undefined1 *)*puVar5;
        iVar4 = iVar4 + 1;
      } while (puVar3 != (undefined1 *)0x0);
    }
    puRam200c9c74 = puRam200c9c6c;
    (*pcRam200c9aec)(iVar1);
    return *puRam200c9c74;
  }
  return *puRam200c9c74;
}


