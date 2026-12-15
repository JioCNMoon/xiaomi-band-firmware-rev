// FUN_0c291370 @ 0xc291370  (thumb)

void FUN_0c291370(undefined4 *param_1)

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
      (*pcRam200d3014)(*puVar2);
      (*pcRam200d3014)(puVar2[2]);
      (*pcRam200d3014)(puVar2);
    }
    (*pcRam200d3014)(*puVar3);
    (*pcRam200d3014)(puVar3);
    *param_1 = 0;
  }
  return;
}


