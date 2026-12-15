// FUN_0c714448 @ 0xc714448  (thumb)

void FUN_0c714448(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != 0) && (piVar1 = (int *)FUN_0ca57fd4(0x10), piVar1 != (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 0x44);
    piVar1[2] = param_2;
    piVar1[3] = param_3;
    *piVar1 = iVar2;
    piVar1[1] = param_1 + 0x44;
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(param_1 + 0x44) = piVar1;
  }
  return;
}


