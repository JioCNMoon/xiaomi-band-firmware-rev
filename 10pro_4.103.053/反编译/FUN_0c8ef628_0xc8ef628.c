// FUN_0c8ef628 @ 0xc8ef628  (thumb)

undefined4 FUN_0c8ef628(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x11c);
  puVar2 = *(undefined4 **)(iVar1 + 0xc);
  *(undefined4 **)(*(int *)(iVar1 + 8) + 4) = puVar2;
  *puVar2 = *(undefined4 *)(iVar1 + 8);
  FUN_0ca57f88();
  FUN_0c8eeb8c(*(undefined4 *)(param_1 + 0x124));
  return 0;
}


