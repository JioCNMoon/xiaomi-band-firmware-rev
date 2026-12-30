// FUN_0c2315f4 @ 0xc2315f4  (thumb)

undefined4 FUN_0c2315f4(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (((((param_1 != 0) && (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) &&
      ((piVar2 = *(int **)(param_1 + 0x1c), piVar2 != (int *)0x0 && (param_1 == *piVar2)))) &&
     ((ushort)((short)piVar2[1] + 0xc0ccU) < 0x20)) {
    uVar1 = piVar2[3];
    if ((param_2 == 0) || (uVar1 == 0)) {
      piVar2[3] = uVar1 & 0xfffffffb;
    }
    else {
      piVar2[3] = uVar1 | 4;
    }
    return 0;
  }
  return 0xfffffffe;
}


