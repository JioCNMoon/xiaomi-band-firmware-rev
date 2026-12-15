// FUN_0c3a0d60 @ 0xc3a0d60  (thumb)

undefined4 FUN_0c3a0d60(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b048,0x31e);
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (((piVar1 != (int *)0x0) && (-1 < param_2)) && (param_2 < *piVar1)) {
    return *(undefined4 *)(piVar1[2] + param_2 * 4);
  }
  return 0;
}


