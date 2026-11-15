// FUN_0c935e50 @ 0xc935e50  (FUN_0c3a2658)

undefined4 FUN_0c935e50(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x26c);
  if (piVar2 == param_2) {
    (**(code **)(*piVar2 + 0x20))(piVar2,1);
    *(undefined4 *)(param_1 + 0x26c) = 0;
  }
  else {
    piVar2 = *(int **)(param_1 + 0x270);
    if (piVar2 != param_2) {
      uVar1 = func_0x0c8c8ff8();
      return uVar1;
    }
    (**(code **)(*piVar2 + 0x20))(piVar2,1);
    *(undefined4 *)(param_1 + 0x270) = 0;
  }
  return 0;
}


