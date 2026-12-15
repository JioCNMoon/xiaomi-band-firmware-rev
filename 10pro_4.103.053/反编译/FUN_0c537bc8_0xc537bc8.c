// FUN_0c537bc8 @ 0xc537bc8  (thumb)

void FUN_0c537bc8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2);
      iVar1 = *(int *)(param_1 + 0xc);
    }
    FUN_0c532e94(iVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


