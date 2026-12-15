// FUN_0c4936a0 @ 0xc4936a0  (thumb)

void FUN_0c4936a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0c433184();
  puVar2 = *(undefined4 **)(param_1 + 0xb0);
  for (puVar1 = *(undefined4 **)(param_1 + 0xac); puVar2 != puVar1; puVar1 = puVar1 + 1) {
    FUN_0c43b7f4(*puVar1,param_2);
  }
  return;
}


