// FUN_0c3b2acc @ 0xc3b2acc  (thumb)

undefined4 FUN_0c3b2acc(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 4), piVar1 == (int *)0x0)) {
    uVar2 = 0x16;
  }
  else {
    (**(code **)(*piVar1 + 0x5c))(*(undefined4 *)(param_2 + 4),piVar1,0x2c748ed3);
    uVar2 = 0;
  }
  return uVar2;
}


