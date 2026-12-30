// FUN_0c6eb0b0 @ 0xc6eb0b0  (thumb)

undefined4 FUN_0c6eb0b0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    return 0;
  }
  if (((param_2 != (int *)0x0) && (param_2[2] + 4U <= (uint)param_2[1])) &&
     (iVar1 = FUN_0c130c48(param_2[2] + *param_2,0x2cd87df4,4), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 4;
    param_2[2] = param_2[2] + 4;
    return 1;
  }
  if (((param_2 != (int *)0x0) && (param_2[2] + 5U <= (uint)param_2[1])) &&
     (iVar1 = FUN_0c130c48(param_2[2] + *param_2,0x2cd87e20,5), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    param_2[2] = param_2[2] + 5;
    return 1;
  }
  if (((param_2 != (int *)0x0) && (param_2[2] + 4U <= (uint)param_2[1])) &&
     (iVar1 = FUN_0c130c48(param_2[2] + *param_2,0x2cd87e28,4), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 2;
    *(undefined4 *)(param_1 + 0x14) = 1;
    param_2[2] = param_2[2] + 4;
    return 1;
  }
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     (*(char *)(param_2[2] + *param_2) == '\"')) {
    uVar2 = FUN_0c6ea830(param_1,param_2);
    return uVar2;
  }
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     ((*(char *)(param_2[2] + *param_2) == '-' ||
      ((0x2f < *(byte *)(param_2[2] + *param_2) && (*(byte *)(param_2[2] + *param_2) < 0x3a)))))) {
    uVar2 = FUN_0c6ea040(param_1,param_2);
    return uVar2;
  }
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     (*(char *)(param_2[2] + *param_2) == '[')) {
    uVar2 = FUN_0c6eb44c(param_1,param_2);
    return uVar2;
  }
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     (*(char *)(param_2[2] + *param_2) == '{')) {
    uVar2 = FUN_0c6eb6dc(param_1,param_2);
    return uVar2;
  }
  return 0;
}


