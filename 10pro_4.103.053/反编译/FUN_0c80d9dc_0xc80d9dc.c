// FUN_0c80d9dc @ 0xc80d9dc  (thumb)

void FUN_0c80d9dc(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cca8728,0x2ccab48c,0x2cdeaeb4);
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(undefined1 *)(piVar2 + 0x2e) = 0;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x24))(iVar1,0);
      FUN_0c80c0ac(*piVar2);
      *piVar2 = 0;
    }
    func_0x0c596b38(piVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


