// FUN_0c1242c4 @ 0xc1242c4  (thumb)

void FUN_0c1242c4(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      puVar1 = (undefined4 *)param_1[1];
      (*pcRam200a19cc)(*param_1);
      *param_1 = 0;
      (*pcRam200a19cc)(param_1);
      param_1 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  return;
}


