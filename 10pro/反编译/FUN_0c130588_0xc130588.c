// FUN_0c130588 @ 0xc130588  (thumb)

void FUN_0c130588(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  
  *(undefined **)(param_1 + 1) = &UNK_0c1f0541;
  *(undefined **)((int)param_1 + 0xc) = &UNK_0c1f04f1;
  if (*(int *)(param_2 + 0x2c) == 0) {
    puVar1 = &UNK_0c1ed71d;
  }
  else {
    puVar1 = &UNK_0c1f04d1;
    if ((*(ushort *)(param_2 + 0x7c) & 0x100) == 0) {
      puVar1 = &UNK_0c1ed71d;
    }
  }
  *(undefined **)(param_1 + 2) = puVar1;
  *param_1 = 0;
  *(int *)(param_1 + 3) = param_2;
  return;
}


