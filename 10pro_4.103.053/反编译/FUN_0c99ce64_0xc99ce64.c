// FUN_0c99ce64 @ 0xc99ce64  (thumb)

int FUN_0c99ce64(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c99d024();
  if ((param_1 != (int *)0x0) && ((short)param_1[2] != 0)) {
    iVar2 = *param_1;
    if (*(int *)(iVar2 + -8) == 0) {
      param_1[1] = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar2 + -8) + 8;
    }
    *param_1 = iVar1;
    *(short *)(param_1 + 2) = (short)param_1[2] + -1;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(undefined1 *)(iVar2 + -3) = 1;
    FUN_0c99d00c();
    return iVar2;
  }
  FUN_0c99d00c();
  return 0;
}


