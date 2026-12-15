// FUN_0c99cdc8 @ 0xc99cdc8  (thumb)

undefined4 FUN_0c99cdc8(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_2;
  if ((-1 < (int)param_2 << 0x1f) && (*(byte *)(param_2 + -1) < 4)) {
    piVar3 = (int *)((uint)*(ushort *)((uint)*(byte *)(param_2 + -1) * 0x10 + 0x2011e560) +
                    (int)param_2);
  }
  if (((int)piVar3 << 0x1f < 0) || (*piVar3 != -0x22452246)) {
    uVar2 = 0xffff;
  }
  else {
    if (*(char *)((int)param_2 + -3) == '\x01') {
      FUN_0c99d024();
      if (*param_1 == 0) {
        *param_1 = (int)param_2;
      }
      else {
        *(int **)(param_1[1] + -8) = param_2 + -2;
      }
      param_1[1] = (int)param_2;
      *(short *)(param_1 + 2) = (short)param_1[2] + 1;
      param_2[-2] = 0;
      *(undefined1 *)((int)param_2 + -3) = 2;
      if (iRam2011e540 != 0) {
        iVar1 = FUN_0ca46318();
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0xf6;
        }
        return uVar2;
      }
      return 1;
    }
    uVar2 = 0xfff9;
  }
  return uVar2;
}


