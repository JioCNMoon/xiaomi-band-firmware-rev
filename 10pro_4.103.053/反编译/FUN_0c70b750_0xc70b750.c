// FUN_0c70b750 @ 0xc70b750  (thumb)

void FUN_0c70b750(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  
  iVar2 = iRam2010a084;
  if (iRam2010a070 == 0) {
    uVar12 = 0x2cc4dca4;
  }
  else {
    if (iRam2010a084 != 0) {
      uRam2010a090 = 1;
      if (iRam2010a084 == 0) {
        return;
      }
      uVar12 = 0x2010a070;
      if (-1 < (int)((uint)*(byte *)(iRam2010a084 + 0xae) << 0x1f)) {
        uRam2010a090 = 1;
        return;
      }
      iVar4 = *(int *)(iRam2010a084 + 0x90);
      if (iVar4 == 1) {
        uRam2010a090 = 1;
        return;
      }
      iVar5 = *(int *)(iRam2010a084 + 0x98);
      iVar9 = *(int *)(iRam2010a084 + 0x84);
      uVar7 = (uint)*(byte *)(iRam2010a084 + 0x95);
      iVar10 = iVar9 - (iVar5 >> 1);
      iVar11 = iVar5 + iVar10;
      if ((int)(uVar7 << 0x1f) < 0) {
        if (iVar10 < 0) {
          iVar10 = 0;
          iVar11 = iVar5;
        }
        else if (iVar4 < iVar11) {
          iVar10 = iVar4 - iVar5;
          iVar11 = iVar4;
        }
      }
      iVar4 = iVar9 + 1;
      if (iVar4 <= iVar11 + -1) {
        do {
          iVar5 = iVar4;
          if ((int)(uVar7 << 0x1e) < 0) {
            iVar6 = *(int *)(iVar2 + 0x90);
            if (iVar4 < 0) {
              iVar5 = iVar4 + iVar6;
              if (iVar4 + iVar6 < 0) goto joined_r0x0c894966;
            }
            else if (iVar6 <= iVar4) {
              iVar5 = iVar4 - iVar6;
              goto LAB_0c89497a;
            }
LAB_0c894932:
            iVar6 = func_0x0c595fc8(0x2cdfad60,iVar2);
            func_0x0c596460();
            piVar3 = *(int **)(*(int *)(iVar2 + 0x88) + iVar5 * 4);
            if ((piVar3 != (int *)0x0) && (iVar6 != 0)) {
              piVar3[0xc] = iVar6;
              *(int **)(iVar6 + 0x34) = piVar3;
              if (*piVar3 != 0) {
                FUN_0c89015c(piVar3,iVar6);
              }
            }
          }
          else if (-1 < iVar4) {
            iVar6 = *(int *)(iVar2 + 0x90);
LAB_0c89497a:
            if (iVar5 < iVar6) goto LAB_0c894932;
          }
joined_r0x0c894966:
          if (iVar11 == iVar4 + 1) break;
          iVar4 = iVar4 + 1;
          uVar7 = (uint)*(byte *)(iVar2 + 0x95);
        } while( true );
      }
      iVar9 = iVar9 + -1;
      iVar4 = *(int *)(iVar2 + 0x8c);
      if (iVar10 <= iVar9) {
        do {
          iVar6 = (uint)*(byte *)(iVar2 + 0x95) << 0x1e;
          iVar5 = iVar4;
          iVar11 = iVar9;
          if (iVar6 < 0) {
            iVar8 = *(int *)(iVar2 + 0x90);
            if (iVar9 < 0) {
              iVar11 = iVar9 + iVar8;
              if (iVar9 + iVar8 < 0) goto LAB_0c8949e0;
            }
            else if (iVar8 <= iVar9) {
              iVar11 = iVar9 - iVar8;
              goto LAB_0c894a70;
            }
LAB_0c8949a8:
            iVar5 = func_0x0c595fc8(0x2cdfad60,iVar2,iVar6,iVar8,uVar12);
            func_0x0c596460();
            piVar3 = *(int **)(*(int *)(iVar2 + 0x88) + iVar11 * 4);
            if ((piVar3 != (int *)0x0) && (iVar5 != 0)) {
              piVar3[0xc] = iVar5;
              *(int **)(iVar5 + 0x34) = piVar3;
              if (*piVar3 != 0) {
                FUN_0c89015c(piVar3,iVar5);
              }
            }
            if (iVar4 != 0) {
              FUN_0c88fd44(iVar5,iVar4);
            }
          }
          else if (-1 < iVar9) {
            iVar8 = *(int *)(iVar2 + 0x90);
LAB_0c894a70:
            if (iVar11 < iVar8) goto LAB_0c8949a8;
          }
LAB_0c8949e0:
          iVar9 = iVar9 + -1;
          iVar4 = iVar5;
        } while (iVar10 <= iVar9);
        iVar4 = *(int *)(iVar2 + 0x8c);
      }
      if (iVar4 != 0) {
        uVar12 = func_0x0c595e18(iVar2);
        if (*(char *)(iVar2 + 0x97) != '\0') {
          if (*(char *)(iVar2 + 0x94) == '\0') {
            bVar1 = *(byte *)(iVar2 + 0x95);
            if (((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) {
              func_0x0c596078(iVar2,0xf);
              *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | 8;
              func_0x0c5960e0(iVar4,bVar1 & 2);
              *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) & 0xf7;
              func_0x0c596078(iVar2,uVar12);
              goto LAB_0c894a46;
            }
          }
          *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | 8;
          func_0x0c5960e0(iVar4,0);
          *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) & 0xf7;
          *(byte *)(iVar2 + 0xae) = *(byte *)(iVar2 + 0xae) & 0xfe;
          return;
        }
        *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | 8;
        func_0x0c5960e0(iVar4,0);
        *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) & 0xf7;
      }
LAB_0c894a46:
      *(byte *)(iVar2 + 0xae) = *(byte *)(iVar2 + 0xae) & 0xfe;
      return;
    }
    uVar12 = 0x2cc4dcb0;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5b1c,uVar12);
  return;
}


