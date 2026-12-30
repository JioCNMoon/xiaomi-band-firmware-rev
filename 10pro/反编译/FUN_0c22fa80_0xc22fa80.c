// FUN_0c22fa80 @ 0xc22fa80  (thumb)

undefined4 FUN_0c22fa80(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (((((param_1 != 0) && (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) &&
      ((piVar2 = *(int **)(param_1 + 0x1c), piVar2 != (int *)0x0 && (param_1 == *piVar2)))) &&
     ((ushort)((short)piVar2[1] + 0xc0ccU) < 0x20)) {
    piVar2[0xb] = 0;
    piVar2[0xc] = 0;
    piVar2[0xd] = 0;
    if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
       ((piVar2 = *(int **)(param_1 + 0x1c), piVar2 != (int *)0x0 &&
        ((param_1 == *piVar2 && ((ushort)((short)piVar2[1] + 0xc0ccU) < 0x20)))))) {
      piVar2[8] = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (piVar2[3] != 0) {
        *(uint *)(param_1 + 0x30) = piVar2[3] & 1;
      }
      piVar1 = piVar2 + 0x14d;
      piVar2[0x14] = (int)piVar1;
      piVar2[0x15] = (int)piVar1;
      piVar2[0x1c] = (int)piVar1;
      piVar2[5] = -1;
      piVar2[6] = 0x8000;
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      piVar2[2] = 0;
      piVar2[4] = 0;
      *(undefined2 *)(piVar2 + 1) = 0x3f34;
      piVar2[9] = 0;
      piVar2[0x6f1] = 1;
      piVar2[0x6f2] = -1;
      return 0;
    }
  }
  return 0xfffffffe;
}


