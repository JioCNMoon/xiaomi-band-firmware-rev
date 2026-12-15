// FUN_0c761420 @ 0xc761420  (thumb)

void FUN_0c761420(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x45c);
  if (piVar2 == (int *)0x0) {
    iVar1 = FUN_0ca57fd4(0x60);
    *(int *)(param_1 + 0x45c) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    FUN_0c2809d0(uRam200fdf10,iVar1);
    piVar2 = *(int **)(param_1 + 0x45c);
  }
  *piVar2 = param_1;
  FUN_0c280bc0(*(undefined4 *)(param_1 + 0x45c),&UNK_0c761bc1,*(undefined4 *)(param_1 + 0x480),0,0);
  return;
}


