// healthExerciseTarget @ 0xc05ab92  (FUN_0c3a2658)

int healthExerciseTarget(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    iVar4 = (int)-param_4 * (int)-param_4 + 0x4000;
    iVar3 = iVar4 * 2;
    sVar2 = (short)((uint)iVar3 >> 0x10);
    iVar1 = (int)sVar2 *
            (int)(short)((short)((int)sVar2 *
                                 (int)(short)(param_3 + (short)(sVar2 * -0x272 + 0x4000 >> 0xf)) +
                                 0x4000 >> 0xf) + -0x1de3) + 0x4000 >> 0xf;
    if ((0x7fff - (iVar3 >> 0x10)) + iVar1 < 0x7fff) {
      iVar3 = (int)(short)(((short)(iVar4 >> 0xf) + -0x8000) - (short)iVar1);
    }
    else {
      iVar3 = -0x7fff;
    }
  }
  else {
    iVar3 = 0x7fff;
    iVar4 = (int)param_4 * (int)param_4 + 0x4000;
    iVar5 = iVar4 * 2;
    sVar2 = (short)((uint)iVar5 >> 0x10);
    iVar1 = (int)sVar2 *
            (int)(short)((short)((int)sVar2 *
                                 (int)(short)(param_3 + (short)(sVar2 * -0x272 + 0x4000 >> 0xf)) +
                                 0x4000 >> 0xf) + -0x1de3) + 0x4000 >> 0xf;
    if ((0x7fff - (iVar5 >> 0x10)) + iVar1 < 0x7fff) {
      return (int)(short)((short)iVar1 + (-0x8000 - (short)(iVar4 >> 0xf)));
    }
  }
  return iVar3;
}


