// FUN_0c1c97f4 @ 0xc1c97f4  (thumb)

int * FUN_0c1c97f4(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  piVar1 = (int *)gyro_test(param_2);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0c0bc140(*piVar1,iVar3,0x208008);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*piVar1 + 0x54);
      *(short *)(param_1 + 3) = (short)(*(int *)(iVar2 + 0x28) >> 6);
      piVar1 = (int *)0x1;
      *(short *)(param_1 + 4) = (short)(*(int *)(iVar2 + 0x1c) >> 6);
      *(short *)((int)param_1 + 0xe) = (short)(*(int *)(iVar2 + 0x18) >> 6);
      *(short *)((int)param_1 + 0x12) = (short)(*(int *)(iVar2 + 0x20) >> 6);
      *(short *)(param_1 + 5) = (short)(*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x1c) >> 6);
      *(byte *)((int)param_1 + 0x16) =
           (iVar3 == 0) << 4 | 8U | *(byte *)((int)param_1 + 0x16) & 0xe0;
    }
    else {
      FUN_0c1d97ec(3,0x2c6818aa,0x148,0x2c6821a1,0x2c6818dd,iVar2);
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}


