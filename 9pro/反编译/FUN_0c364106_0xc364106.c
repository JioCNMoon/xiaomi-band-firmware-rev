// FUN_0c364106 @ 0xc364106  (thumb)

void FUN_0c364106(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  puVar1 = (undefined4 *)((param_3 - (int)param_2) + (int)puVar2);
  for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
    }
    param_2 = param_2 + 1;
  }
  *(undefined4 **)(param_1 + 8) = puVar2;
  return;
}


