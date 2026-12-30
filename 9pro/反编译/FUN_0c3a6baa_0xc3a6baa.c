// FUN_0c3a6baa @ 0xc3a6baa  (thumb)

void FUN_0c3a6baa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x254);
  for (puVar1 = *(undefined4 **)(param_1 + 0x250); puVar2 != puVar1; puVar1 = puVar1 + 1) {
    FUN_0c3a6b18(param_1,*puVar1,*(int *)(param_1 + 0x24c),*(int *)(param_1 + 0x24c) + 0x24,param_4)
    ;
  }
  FUN_0c1d3a50(*(undefined4 *)(param_1 + 0x240));
  FUN_0c39f14e(param_1);
  return;
}


