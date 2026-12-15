// FUN_0c768e24 @ 0xc768e24  (thumb)

void FUN_0c768e24(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x1c))(iVar1,0,1);
      (**(code **)(*piVar2 + 0x10))(*piVar2,1,0);
      (**(code **)(*piVar2 + 0x18))(*piVar2,0);
      FUN_0c768204(*piVar2);
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    uRam2010e024 = 0;
    (*(code *)0x1c066089)(piVar2);
    return;
  }
  return;
}


