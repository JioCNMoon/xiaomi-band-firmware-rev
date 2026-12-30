// FUN_0c6b8624 @ 0xc6b8624  (thumb)

void FUN_0c6b8624(int param_1,ushort *param_2,uint param_3)

{
  undefined2 *puVar1;
  
  if (param_3 < *param_2) {
    puVar1 = (undefined2 *)(param_1 + param_3 * 2);
    for (; (int)param_3 < (int)(*param_2 - 1); param_3 = param_3 + 1) {
      *puVar1 = puVar1[1];
      puVar1 = puVar1 + 1;
    }
    *param_2 = (ushort)(*param_2 - 1);
  }
  return;
}


