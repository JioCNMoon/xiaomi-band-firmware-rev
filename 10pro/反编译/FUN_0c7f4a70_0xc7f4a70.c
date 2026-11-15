// FUN_0c7f4a70 @ 0xc7f4a70  (FUN_0c3a2658)

void FUN_0c7f4a70(int param_1)

{
  int *piVar1;
  undefined1 auStack_10 [4];
  undefined1 uStack_c;
  
  uStack_c = *(undefined1 *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar1 == (int *)0x0) {
    func_0x0c85475c(2,0x2cc99180,0x2cb81714,0xeb);
  }
  else {
    auStack_10[0] = 2;
    (**(code **)(*piVar1 + 0xac))(piVar1,0x2cb9ec4c,auStack_10);
  }
  return;
}


