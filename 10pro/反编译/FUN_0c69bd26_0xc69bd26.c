// FUN_0c69bd26 @ 0xc69bd26  (thumb)

void FUN_0c69bd26(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  short in_stack_00000030;
  short in_stack_00000034;
  
  iVar7 = (int)in_stack_00000034;
  if (0 < iVar7) {
    uVar8 = (uint)((int)in_stack_00000030 << 0xe) >> 0x10;
    uVar4 = uVar8 - 1 & 0xffff;
    iVar1 = uVar4 + 1;
    iVar3 = 0;
    uVar6 = (int)in_stack_00000030 & 3;
    do {
      while( true ) {
        fVar11 = *param_2;
        param_2 = param_2 + 1;
        *param_4 = fVar11;
        pfVar2 = param_3;
        if (uVar8 != 0) {
          pfVar5 = param_1 + 4;
          pfVar2 = param_3 + 4;
          do {
            fVar11 = fVar11 + pfVar5[-4] * pfVar2[-4];
            *param_4 = fVar11;
            fVar11 = fVar11 + pfVar5[-3] * pfVar2[-3];
            *param_4 = fVar11;
            fVar11 = fVar11 + pfVar5[-2] * pfVar2[-2];
            *param_4 = fVar11;
            fVar11 = fVar11 + pfVar5[-1] * pfVar2[-1];
            pfVar5 = pfVar5 + 4;
            pfVar2 = pfVar2 + 4;
            *param_4 = fVar11;
          } while (pfVar5 != param_1 + uVar4 * 4 + 8);
          param_1 = param_1 + iVar1 * 4;
          pfVar2 = param_3 + iVar1 * 4;
        }
        if (uVar6 == 0) break;
        fVar11 = *param_4;
        pfVar5 = param_1 + (uVar6 - 1 & 0xffff) + 1;
        do {
          fVar9 = *param_1;
          param_1 = param_1 + 1;
          fVar10 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          fVar11 = fVar11 + fVar9 * fVar10;
          *param_4 = fVar11;
        } while (param_1 != pfVar5);
        iVar3 = iVar3 + 1;
        param_1 = pfVar5;
        param_4 = param_4 + 1;
        if (iVar7 == iVar3) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      param_4 = param_4 + 1;
    } while (iVar7 != iVar3);
  }
  return;
}


