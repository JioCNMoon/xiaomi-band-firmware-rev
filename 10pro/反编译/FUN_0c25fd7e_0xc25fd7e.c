// FUN_0c25fd7e @ 0xc25fd7e  (thumb)

void FUN_0c25fd7e(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  do {
    puVar1 = (undefined4 *)param_1[1];
    (*pcRam200c9aec)(*param_1);
    *param_1 = 0;
    (*pcRam200c9aec)(param_1);
    param_1 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}


