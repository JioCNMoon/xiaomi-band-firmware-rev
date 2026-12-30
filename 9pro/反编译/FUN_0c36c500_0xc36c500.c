// FUN_0c36c500 @ 0xc36c500  (thumb)

void FUN_0c36c500(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x100);
  if (piVar1 == (int *)0x0) {
    FUN_0c35e5e0(2,0x2c73e752,0x2c73e748,0x1ec);
  }
  else {
    (**(code **)(*piVar1 + 0x50))(piVar1,0x9e);
  }
  return;
}


