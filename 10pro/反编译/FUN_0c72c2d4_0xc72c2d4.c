// FUN_0c72c2d4 @ 0xc72c2d4  (thumb)

void FUN_0c72c2d4(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_2 + param_3);
    puVar1 = param_1;
    do {
      puVar3 = puVar3 + -1;
      puVar2 = puVar1 + 1;
      *puVar1 = *puVar3;
      puVar1 = puVar2;
    } while (puVar2 != param_1 + param_3);
  }
  return;
}


