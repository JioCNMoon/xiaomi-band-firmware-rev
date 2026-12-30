// FUN_0c2ca838 @ 0xc2ca838  (thumb)

void FUN_0c2ca838(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == (undefined4 *)0x0)) ||
     (*(int *)(param_1 + 0xa0) << 0x16 < 0)) {
    return;
  }
  if (((*(byte *)((int)param_3 + 2) - 1 < 0xc) && (*(byte *)((int)param_3 + 3) - 1 < 0x1f)) &&
     ((*(byte *)(param_3 + 1) < 0x18 &&
      ((*(byte *)((int)param_3 + 5) < 0x3c && (*(byte *)((int)param_3 + 6) < 0x3d)))))) {
    uVar1 = param_3[1];
    *(undefined4 *)(param_2 + 0x8c) = *param_3;
    *(undefined4 *)(param_2 + 0x90) = uVar1;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
    return;
  }
  FUN_0c2be274(param_1,0x2cb50460);
  return;
}


