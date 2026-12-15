// FUN_0c2bcfda @ 0xc2bcfda  (thumb)

void FUN_0c2bcfda(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  do {
    puVar1 = (undefined4 *)param_1[1];
    (*pcRam200d3014)(*param_1);
    *param_1 = 0;
    (*pcRam200d3014)(param_1);
    param_1 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}


