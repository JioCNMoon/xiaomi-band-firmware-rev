// marginTop @ 0xc327178  (thumb)

int marginTop(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam200d513c + 0x28);
      (iVar1 != 0 && (*(short *)(iVar1 + 6) != *(short *)(param_1 + 6)));
      iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


