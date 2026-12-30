// FUN_0c7a22e0 @ 0xc7a22e0  (thumb)

undefined4 FUN_0c7a22e0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc8879c,0x141);
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (((piVar1 != (int *)0x0) && (-1 < param_2)) && (param_2 < *piVar1)) {
    return *(undefined4 *)(piVar1[2] + param_2 * 4);
  }
  return 0;
}


