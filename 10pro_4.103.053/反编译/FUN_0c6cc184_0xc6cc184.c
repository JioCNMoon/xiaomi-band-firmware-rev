// FUN_0c6cc184 @ 0xc6cc184  (thumb)

void FUN_0c6cc184(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cc6d690,0x2cc6cf4c,0x2cdd207c);
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(undefined1 *)((int)piVar2 + 0x16) = 0;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x24))(iVar1,1);
      FUN_0c6c9394(*piVar2);
      *piVar2 = 0;
    }
    func_0x0c596b38(piVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


