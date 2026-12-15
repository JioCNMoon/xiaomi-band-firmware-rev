// FUN_0cafe2d8 @ 0xcafe2d8  (thumb)

int FUN_0cafe2d8(int param_1,undefined4 param_2,int param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float afStack_24 [2];
  
  if ((param_3 != 0) && (piVar3 = *(int **)(param_3 + 0x24), piVar3 != (int *)0x0)) {
    if (param_4 == 0) {
      return param_1;
    }
    if (*piVar3 != 0) {
      afStack_24[0] = -1.0;
      iVar2 = FUN_0caff358(*piVar3,afStack_24);
      fVar5 = afStack_24[0];
      if ((iVar2 == 0) && (afStack_24[0] != 0.0 && afStack_24[0] < 0.0 == NAN(afStack_24[0]))) {
        if ((float)piVar3[2] <= 0.0) {
          fVar4 = (float)FUN_0cafe170(param_1);
          if (fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4)) {
            piVar3[2] = (int)fVar4;
          }
        }
        if (0.0 < (float)piVar3[2]) {
          fVar5 = (float)piVar3[2] * 0.82 + fVar5 * 0.18;
        }
        piVar3[2] = (int)fVar5;
        if ((((300 < param_4) && (999 < param_5)) &&
            (fVar4 = (float)FUN_0cafe0a8(fVar5,(float)param_5),
            fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4))) &&
           ((fVar4 = (float)param_4 / fVar4, fVar4 < 0.9 == NAN(fVar4) && (fVar4 <= 3.0)))) {
          piVar3[3] = (int)((float)piVar3[3] * 0.7 + fVar4 * 0.3);
        }
        fVar5 = (float)FUN_0cafe0a8(fVar5,0x461c4000);
        fVar5 = (float)FUN_0ca9f0e8(fVar5 * 1.15);
        fVar5 = -fVar5 * 27.0531 + 260.849;
        if (-1 < (int)((uint)(fVar5 < 20.0) << 0x1f)) {
          bVar1 = fVar5 < 70.0 == NAN(fVar5);
          return (uint)(fVar5 != 70.0 && bVar1) * 0x428c0000 +
                 (uint)(fVar5 == 70.0 || !bVar1) * (int)fVar5;
        }
        return 0x41a00000;
      }
    }
    piVar3[2] = -0x40800000;
  }
  return 0;
}


