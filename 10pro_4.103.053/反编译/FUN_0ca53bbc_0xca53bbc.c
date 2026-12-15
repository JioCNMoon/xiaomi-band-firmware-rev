// FUN_0ca53bbc @ 0xca53bbc  (thumb)

undefined4 FUN_0ca53bbc(uint param_1)

{
  int iVar1;
  
  if (((*(int **)(iRam200b8060 + 0x74) != (int *)0x0) &&
      (iVar1 = **(int **)(iRam200b8060 + 0x74), iVar1 != 0)) && (param_1 < 8)) {
    return *(undefined4 *)(iVar1 + (param_1 + 0x5a) * 4);
  }
  return 0;
}


