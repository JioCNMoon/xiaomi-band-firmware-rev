// FUN_0c28d124 @ 0xc28d124  (thumb)

undefined4 FUN_0c28d124(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0xfffffffe;
  }
  if (*(code **)(param_1 + 0x24) == (code *)0x0) {
    return 0xfffffffe;
  }
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar3 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (param_1 != *piVar3) {
    return 0xfffffffe;
  }
  if (0x1f < (ushort)((short)piVar3[1] + 0xc0ccU)) {
    return 0xfffffffe;
  }
  if ((int)param_2 < 0) {
    iVar4 = 0;
    uVar2 = -param_2;
  }
  else {
    if (0x2f < (int)param_2) {
      return 0xfffffffe;
    }
    uVar2 = param_2 & 0xf;
    iVar4 = ((int)param_2 >> 4) + 5;
    if (uVar2 == 0) goto LAB_0c28d172;
  }
  if (7 < uVar2 - 8) {
    return 0xfffffffe;
  }
LAB_0c28d172:
  if ((piVar3[0xe] != 0) && (piVar3[10] != uVar2)) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    piVar3[0xe] = 0;
  }
  piVar3[3] = iVar4;
  piVar3[10] = uVar2;
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
      (piVar3 = *(int **)(param_1 + 0x1c), piVar3 != (int *)0x0)) &&
     ((param_1 == *piVar3 && ((ushort)((short)piVar3[1] + 0xc0ccU) < 0x20)))) {
    piVar3[0xb] = 0;
    piVar3[0xc] = 0;
    piVar3[0xd] = 0;
    if ((((*(int *)(param_1 + 0x20) != 0) &&
         ((*(int *)(param_1 + 0x24) != 0 &&
          (piVar3 = *(int **)(param_1 + 0x1c), piVar3 != (int *)0x0)))) && (param_1 == *piVar3)) &&
       ((ushort)((short)piVar3[1] + 0xc0ccU) < 0x20)) {
      piVar3[8] = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (piVar3[3] != 0) {
        *(uint *)(param_1 + 0x30) = piVar3[3] & 1;
      }
      piVar1 = piVar3 + 0x14d;
      piVar3[0x14] = (int)piVar1;
      piVar3[0x15] = (int)piVar1;
      piVar3[0x1c] = (int)piVar1;
      piVar3[5] = -1;
      piVar3[6] = 0x8000;
      piVar3[0xf] = 0;
      piVar3[0x10] = 0;
      piVar3[2] = 0;
      piVar3[4] = 0;
      *(undefined2 *)(piVar3 + 1) = 0x3f34;
      piVar3[9] = 0;
      piVar3[0x6f1] = 1;
      piVar3[0x6f2] = -1;
      return 0;
    }
  }
  return 0xfffffffe;
}


