// FUN_0ca45170 @ 0xca45170  (thumb)

uint FUN_0ca45170(int *param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int in_r12;
  
  if (param_1 == (int *)0x0) {
    return 0x16;
  }
  if (param_1[4] - 1U < 2) {
    uVar1 = (uint)*(ushort *)(param_1 + 5);
    if (uVar1 != 0) {
      do {
        iVar4 = *param_1;
        if ((param_1[1] & 4U) != 0) {
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
          return 0x16;
        }
        if (iVar4 < 0) {
LAB_0ca451ba:
          iVar4 = FUN_0ca67ffc(param_1);
          uVar1 = -iVar4;
        }
        else if (iVar4 == 0x7fffffff) {
          uVar1 = 0x4b;
        }
        else {
          ExclusiveAccess(param_1);
          iVar2 = *param_1;
          if (iVar2 == iVar4) {
            *param_1 = iVar4 + 1;
            in_r12 = 0;
          }
          uVar1 = 0;
          if (iVar2 != iVar4 || in_r12 != 0) goto LAB_0ca451ba;
        }
        sVar3 = (short)param_1[5] + -1;
        *(short *)(param_1 + 5) = sVar3;
      } while (sVar3 != 0);
    }
  }
  else {
    uVar1 = 0x16;
  }
  return uVar1;
}


