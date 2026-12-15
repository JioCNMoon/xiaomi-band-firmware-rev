// FUN_0c2bcfd8 @ 0xc2bcfd8  (thumb)

void FUN_0c2bcfd8(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  do {
    puVar1 = (undefined4 *)param_1[1];
    (*pcRam200d3014)(*param_1);
    *param_1 = 0;
    (*pcRam200d3014)(param_1);
    param_1 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}


