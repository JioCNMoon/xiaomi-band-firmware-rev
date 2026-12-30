// FUN_0c4dc774 @ 0xc4dc774  (thumb)

void FUN_0c4dc774(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puStack_14;
  
  puStack_14 = param_1;
  while (puStack_14 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puStack_14;
    if (((puStack_14[3] & 0x100) == 0) && (puStack_14[2] != 0)) {
      FUN_0c4dc774(puStack_14[2]);
    }
    if (((puStack_14[3] & 0x100) == 0) && (puStack_14[4] != 0)) {
      (*pcRam200af094)(puStack_14[4]);
    }
    if (((puStack_14[3] & 0x200) == 0) && (puStack_14[8] != 0)) {
      (*pcRam200af094)(puStack_14[8]);
    }
    (*pcRam200af094)(puStack_14);
    puStack_14 = puVar1;
  }
  return;
}


