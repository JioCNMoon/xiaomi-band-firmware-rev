// FUN_0c374bb8 @ 0xc374bb8  (thumb)

void FUN_0c374bb8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x30);
  if (piVar2 != (int *)0x0) {
    uVar1 = FUN_0c3643b4(0x2c6a9baa,0);
    (**(code **)(*piVar2 + 0x74))(piVar2,uVar1,param_2);
  }
  return;
}


