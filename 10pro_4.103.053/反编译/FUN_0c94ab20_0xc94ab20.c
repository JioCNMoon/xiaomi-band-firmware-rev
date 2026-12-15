// FUN_0c94ab20 @ 0xc94ab20  (thumb)

undefined4 FUN_0c94ab20(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  if ((((param_1 == (undefined4 *)0x0) || (piVar5 = (int *)*param_1, piVar5 == (int *)0x0)) ||
      (pfVar6 = (float *)piVar5[1], pfVar6 == (float *)0x0)) || (iVar1 = *piVar5, iVar1 < 1)) {
    FUN_0ca4ef40(3,0,0x2cce673c,0x2ce0ce20,0x2cbd83e8);
    uVar2 = 0xffffffea;
  }
  else {
    iVar4 = 0;
    fVar7 = (float)(longlong)param_2;
    pfVar3 = pfVar6;
    do {
      fVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      if (fVar8 <= fVar7) {
        if (iVar4 == 0) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = (fVar7 - fVar8) / (pfVar6[iVar4 + -1] - fVar8);
        }
        iVar1 = (int)(((float)(longlong)(int)(iVar4 - (uint)*(ushort *)(piVar5 + 4)) - fVar7) *
                     (float)*(ushort *)((int)piVar5 + 0x12));
        goto LAB_0c94ab9a;
      }
      iVar4 = iVar4 + 1;
    } while (iVar1 != iVar4);
    if ((int)((uint)(fVar7 < pfVar6[iVar1 + -1]) << 0x1f) < 0) {
      iVar1 = (iVar1 - (uint)*(ushort *)(piVar5 + 4)) * (uint)*(ushort *)((int)piVar5 + 0x12);
    }
    else {
      fVar8 = *pfVar6;
      if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
        FUN_0ca4ef40(3,0,0x2cce6774,0x2ce0ce20,0x2cbd83e8);
        return 0xffffffde;
      }
      iVar1 = -((uint)*(ushort *)((int)piVar5 + 0x12) * (uint)*(ushort *)(piVar5 + 4));
    }
LAB_0c94ab9a:
    uVar2 = 0;
    *param_3 = iVar1;
  }
  return uVar2;
}


