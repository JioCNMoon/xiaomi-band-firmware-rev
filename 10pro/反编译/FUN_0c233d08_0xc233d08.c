// FUN_0c233d08 @ 0xc233d08  (thumb)

void FUN_0c233d08(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar3[1];
    while (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar1;
      puVar1 = (undefined4 *)puVar1[2];
      (*pcRam200c9aec)(*puVar2);
      (*pcRam200c9aec)(puVar2[2]);
      (*pcRam200c9aec)(puVar2);
    }
    (*pcRam200c9aec)(*puVar3);
    (*pcRam200c9aec)(puVar3);
    *param_1 = 0;
  }
  return;
}


