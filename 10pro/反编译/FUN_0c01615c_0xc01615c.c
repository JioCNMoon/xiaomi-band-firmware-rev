// FUN_0c01615c @ 0xc01615c  (thumb)

void FUN_0c01615c(int param_1,float *param_2,int param_3,uint param_4,byte param_5,byte param_6,
                 byte param_7,char param_8)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float *pfStack_3c;
  
  uVar5 = (uint)param_5;
  uVar1 = (uint)param_6;
  uVar6 = (uint)param_7;
  if (((((param_1 != 0) && (param_2 != (float *)0x0)) && (param_3 != 0)) &&
      ((param_8 != '\x04' && (param_4 != 0)))) && ((uVar5 != 0 && ((uVar1 != 0 && (uVar6 != 0))))))
  {
    if (param_4 == uVar1) {
      if (uVar5 == uVar6) {
        iVar4 = 3;
      }
      else {
        iVar4 = 1;
      }
    }
    else if (uVar5 == uVar6) {
      iVar4 = 2;
    }
    else {
      if (uVar1 != 1) {
        return;
      }
      if (uVar6 != 1) {
        return;
      }
      iVar4 = 4;
    }
    iVar3 = 0;
    iVar7 = 0;
    iVar9 = 0;
    do {
      iVar11 = 0;
      pfStack_3c = (float *)(param_1 + iVar3 * 4);
      pfVar2 = (float *)(param_3 + iVar3 * 4);
      pfVar8 = param_2;
      pfVar10 = param_2 + iVar7;
      do {
        fVar12 = *pfStack_3c;
        pfStack_3c = pfStack_3c + 1;
        if (iVar4 == 3) {
          fVar13 = *pfVar10;
        }
        else if (iVar4 == 4) {
          fVar13 = *param_2;
        }
        else if (iVar4 == 2) {
          fVar13 = *pfVar8;
        }
        else {
          fVar13 = param_2[iVar7];
        }
        switch(param_8) {
        case '\0':
          fVar13 = fVar13 * fVar12;
          break;
        case '\x01':
          fVar12 = fVar12 - fVar13;
          goto code_r0x0c016248;
        case '\x02':
          fVar13 = fVar13 + fVar12;
          break;
        case '\x03':
          if (fVar13 != 0.0) {
            fVar12 = fVar12 / fVar13;
          }
code_r0x0c016248:
          *pfVar2 = fVar12;
        default:
          goto LAB_0c01621e;
        }
        *pfVar2 = fVar13;
LAB_0c01621e:
        iVar11 = iVar11 + 1;
        pfVar2 = pfVar2 + 1;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      } while (iVar11 < (int)uVar5);
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + uVar6;
      iVar3 = iVar3 + uVar5;
    } while (iVar9 < (int)param_4);
  }
  return;
}


