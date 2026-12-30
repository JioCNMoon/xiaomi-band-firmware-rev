// FUN_0c3c6970 @ 0xc3c6970  (thumb)

void FUN_0c3c6970(code *param_1,uint param_2)

{
  int iVar1;
  
  for (iVar1 = iRam200a1d3c; *(int *)(iVar1 + 0x40) != 0; iVar1 = *(int *)(iVar1 + 0x40)) {
    if (*(byte *)(iVar1 + 0x26) == param_2) {
      (*param_1)(iVar1);
    }
  }
  return;
}


