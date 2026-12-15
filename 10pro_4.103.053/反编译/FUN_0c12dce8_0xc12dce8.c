// FUN_0c12dce8 @ 0xc12dce8  (thumb)

void FUN_0c12dce8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  
  iVar9 = 10;
  iVar6 = 0;
  uVar8 = param_4 - param_3;
  while( true ) {
    uVar4 = 0;
    if (0 < param_5) {
      iVar2 = 0;
      puVar1 = (uint *)(param_2 + -4);
      do {
        puVar1 = puVar1 + 1;
        uVar11 = (int)*puVar1 >> 0x1f;
        uVar11 = (*puVar1 ^ uVar11) - uVar11;
        if ((int)uVar4 < (int)uVar11) {
          iVar6 = iVar2;
        }
        iVar2 = iVar2 + 1;
        if ((int)uVar4 < (int)uVar11) {
          uVar4 = uVar11;
        }
      } while (param_5 != iVar2);
    }
    if (uVar8 == 1) {
      iVar2 = (uVar4 & 1) + ((int)uVar4 >> 1);
    }
    else {
      iVar2 = ((int)uVar4 >> (uVar8 - 1 & 0xff)) + 1 >> 1;
    }
    if (iVar2 < 0x8000) break;
    if (0x27ffd < iVar2) {
      iVar2 = 0x27ffe;
    }
    uVar4 = iVar6 * iVar2 + iVar2 >> 2;
    FUN_0c12c394(param_2,param_5,0xffbe - (uint)((iVar2 + -0x7fff) * 0x4000) / uVar4,uVar4,param_4);
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      if (0 < param_5) {
        psVar7 = (short *)(param_1 + -2);
        if (uVar8 == 1) {
          puVar1 = (uint *)(param_2 + -4);
          psVar5 = psVar7 + param_5;
          do {
            puVar1 = puVar1 + 1;
            iVar6 = (*puVar1 & 1) + ((int)*puVar1 >> 1);
            if (iVar6 < 0x8000) {
              sVar3 = (short)iVar6;
              iVar9 = (int)sVar3;
              if (iVar6 + 0x8000 < 0 != SCARRY4(iVar6,0x8000)) {
                iVar9 = -0x8000;
                sVar3 = -0x8000;
              }
            }
            else {
              iVar9 = 0x7fff;
              sVar3 = 0x7fff;
            }
            psVar7 = psVar7 + 1;
            *psVar7 = sVar3;
            *puVar1 = iVar9 << 1;
          } while (psVar5 != psVar7);
        }
        else {
          piVar10 = (int *)(param_2 + -4);
          psVar5 = psVar7 + param_5;
          do {
            while( true ) {
              piVar10 = piVar10 + 1;
              iVar9 = (*piVar10 >> (uVar8 - 1 & 0xff)) + 1;
              iVar6 = iVar9 >> 1;
              if (iVar9 < 0x10000) break;
              psVar7 = psVar7 + 1;
              *psVar7 = 0x7fff;
              *piVar10 = 0x7fff << (uVar8 & 0xff);
              if (psVar5 == psVar7) {
                return;
              }
            }
            if (iVar6 + 0x8000 < 0 == SCARRY4(iVar6,0x8000)) {
              sVar3 = (short)iVar6;
            }
            else {
              iVar6 = -0x8000;
              sVar3 = -0x8000;
            }
            psVar7 = psVar7 + 1;
            *psVar7 = sVar3;
            *piVar10 = iVar6 << (uVar8 & 0xff);
          } while (psVar5 != psVar7);
        }
      }
      return;
    }
  }
  if (param_5 < 1) {
    return;
  }
  psVar7 = (short *)(param_1 + -2);
  piVar10 = (int *)(param_2 + -4);
  psVar5 = psVar7 + param_5;
  if (uVar8 == 1) {
    do {
      piVar10 = piVar10 + 1;
      psVar7 = psVar7 + 1;
      *psVar7 = ((ushort)*piVar10 & 1) + (short)(*piVar10 >> 1);
    } while (psVar7 != psVar5);
    return;
  }
  do {
    piVar10 = piVar10 + 1;
    psVar7 = psVar7 + 1;
    *psVar7 = (short)((*piVar10 >> (uVar8 - 1 & 0xff)) + 1 >> 1);
  } while (psVar7 != psVar5);
  return;
}


