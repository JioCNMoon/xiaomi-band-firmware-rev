// FUN_0c327154 @ 0xc327154  (thumb)

int FUN_0c327154(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam200d513c + 0x18); (iVar1 != 0 && (*(byte *)(iVar1 + 4) != param_1));
      iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


