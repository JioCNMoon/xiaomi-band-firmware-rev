// FUN_0c2c9798 @ 0xc2c9798  (thumb)

undefined1 FUN_0c2c9798(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((puRam200d31b8 == (undefined1 *)0x2cd97b4c) && (puRam200d31b0 != (undefined1 *)0x0)) {
    iVar1 = FUN_0c2a51ec(0x2cbef140);
    if ((iVar1 != 0) && (puRam200d31b0 != (undefined1 *)0x0)) {
      puVar5 = (undefined4 *)0x200d31b0;
      iVar4 = 0;
      puVar3 = puRam200d31b0;
      do {
        iVar2 = FUN_0c2be414(iVar1,*(undefined4 *)(puVar3 + 4));
        if (iVar2 != 0) {
          puRam200d31b8 = *(undefined1 **)(iVar4 * 4 + 0x200d31b0);
          (*pcRam200d3014)(iVar1);
          return *puRam200d31b8;
        }
        puVar5 = puVar5 + 1;
        puVar3 = (undefined1 *)*puVar5;
        iVar4 = iVar4 + 1;
      } while (puVar3 != (undefined1 *)0x0);
    }
    puRam200d31b8 = puRam200d31b0;
    (*pcRam200d3014)(iVar1);
    return *puRam200d31b8;
  }
  return *puRam200d31b8;
}


