// FUN_0c0208b4 @ 0xc0208b4  (thumb)

void FUN_0c0208b4(int *param_1,short *param_2,int param_3,int param_4,int param_5,short param_6,
                 int *param_7,int param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piStack_40;
  int *piStack_38;
  int *piStack_34;
  
  if (param_5 == 1) {
    if ((param_4 == 2) && (param_8 == 0)) {
      iVar12 = *param_7;
      iVar11 = param_7[1];
      if (0 < param_3) {
        piVar8 = (int *)(*param_1 + -4);
        piVar3 = (int *)(param_1[1] + -4);
        iVar2 = 0;
        psVar7 = param_2 + 1;
        do {
          piVar8 = piVar8 + 1;
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
          iVar5 = *piVar3;
          iVar6 = *piVar8 + iVar12 + 0x800 >> 0xc;
          iVar12 = (int)((ulonglong)((longlong)(*piVar8 + iVar12) * (longlong)param_6) >> 0x10) << 1
          ;
          iVar9 = iVar11 + iVar5 + 0x800 >> 0xc;
          if (iVar6 < -0x8000) {
            iVar6 = -0x8000;
          }
          if (iVar9 < -0x8000) {
            iVar9 = -0x8000;
          }
          if (0x7ffe < iVar6) {
            iVar6 = 0x7fff;
          }
          if (0x7ffe < iVar9) {
            iVar9 = 0x7fff;
          }
          psVar7[-1] = (short)iVar6;
          iVar11 = (int)((ulonglong)((longlong)(iVar11 + iVar5) * (longlong)param_6) >> 0x10) << 1;
          *psVar7 = (short)iVar9;
          psVar7 = psVar7 + 2;
        } while (param_3 != iVar2);
      }
      *param_7 = iVar12;
      param_7[1] = iVar11;
    }
    else {
      iVar11 = 0;
      piStack_40 = param_1 + -1;
      param_7 = param_7 + -1;
      do {
        param_7 = param_7 + 1;
        iVar12 = *param_7;
        piStack_40 = piStack_40 + 1;
        if (param_8 == 0) {
          if (0 < param_3) {
            piVar8 = (int *)(*piStack_40 + -4);
            iVar2 = 0;
            psVar7 = param_2;
            do {
              piVar8 = piVar8 + 1;
              iVar9 = *piVar8;
              iVar2 = iVar2 + 1;
              iVar5 = iVar12 + iVar9 + 0x800 >> 0xc;
              if (iVar5 < -0x8000) {
                iVar5 = -0x8000;
              }
              if (0x7ffe < iVar5) {
                iVar5 = 0x7fff;
              }
              *psVar7 = (short)iVar5;
              iVar12 = (int)((ulonglong)((longlong)(iVar12 + iVar9) * (longlong)param_6) >> 0x10) <<
                       1;
              psVar7 = psVar7 + param_4;
            } while (param_3 != iVar2);
          }
        }
        else if (0 < param_3) {
          iVar2 = 0;
          piVar8 = (int *)(*piStack_40 + -4);
          psVar7 = param_2;
          do {
            piVar8 = piVar8 + 1;
            iVar9 = iVar12 + *piVar8 + 0x800 >> 0xc;
            if (iVar9 < -0x8000) {
              iVar9 = -0x8000;
            }
            if (iVar9 < 0x8000) {
              iVar9 = *psVar7 + iVar9;
            }
            else {
              iVar9 = *psVar7 + 0x7fff;
            }
            iVar12 = (int)((ulonglong)((longlong)(iVar12 + *piVar8) * (longlong)param_6) >> 0x10) <<
                     1;
            if (iVar9 < 0x8000) {
              sVar4 = -0x8000;
              if (iVar9 + 0x8000 < 0 == SCARRY4(iVar9,0x8000)) {
                sVar4 = (short)iVar9;
              }
            }
            else {
              sVar4 = 0x7fff;
            }
            iVar2 = iVar2 + 1;
            *psVar7 = sVar4;
            psVar7 = psVar7 + param_4;
          } while (param_3 != iVar2);
        }
        *param_7 = iVar12;
        iVar11 = iVar11 + 1;
        param_2 = param_2 + 1;
      } while (iVar11 < param_4);
    }
  }
  else {
    iVar11 = 0;
    piStack_38 = param_7 + -1;
    piStack_34 = param_1 + -1;
    piVar8 = (int *)(param_9 + (-param_9 & 3U));
    iVar12 = param_3 / param_5;
    bVar1 = false;
    piStack_40 = (int *)param_2;
    do {
      piStack_38 = piStack_38 + 1;
      iVar9 = *piStack_38;
      piStack_34 = piStack_34 + 1;
      iVar2 = *piStack_34;
      if (param_5 < 2) {
        if (param_8 == 0) {
          if (0 < param_3) {
            piVar3 = (int *)(iVar2 + -4);
            iVar2 = 0;
            piVar10 = piStack_40;
            do {
              piVar3 = piVar3 + 1;
              iVar5 = *piVar3;
              iVar2 = iVar2 + 1;
              iVar6 = iVar9 + iVar5 + 0x800 >> 0xc;
              if (iVar6 < -0x8000) {
                iVar6 = -0x8000;
              }
              if (0x7ffe < iVar6) {
                iVar6 = 0x7fff;
              }
              *(short *)piVar10 = (short)iVar6;
              iVar9 = (int)((ulonglong)((longlong)(iVar9 + iVar5) * (longlong)param_6) >> 0x10) << 1
              ;
              piVar10 = (int *)((int)piVar10 + param_4 * 2);
            } while (param_3 != iVar2);
          }
          *piStack_38 = iVar9;
          if (bVar1) goto LAB_0c02099e;
        }
        else {
          if (0 < param_3) {
            iVar5 = 0;
            piVar3 = (int *)(iVar2 + -4);
            piVar10 = piStack_40;
            do {
              while( true ) {
                piVar3 = piVar3 + 1;
                iVar2 = iVar9 + *piVar3 + 0x800 >> 0xc;
                if (iVar2 < -0x8000) {
                  iVar2 = -0x8000;
                }
                if (iVar2 < 0x8000) {
                  iVar2 = *(short *)piVar10 + iVar2;
                }
                else {
                  iVar2 = *(short *)piVar10 + 0x7fff;
                }
                iVar9 = (int)((ulonglong)((longlong)(iVar9 + *piVar3) * (longlong)param_6) >> 0x10)
                        << 1;
                if (iVar2 < 0x8000) break;
                iVar5 = iVar5 + 1;
                *(short *)piVar10 = 0x7fff;
                piVar10 = (int *)((int)piVar10 + param_4 * 2);
                if (param_3 == iVar5) goto LAB_0c020a30;
              }
              sVar4 = -0x8000;
              if (iVar2 + 0x8000 < 0 == SCARRY4(iVar2,0x8000)) {
                sVar4 = (short)iVar2;
              }
              iVar5 = iVar5 + 1;
              *(short *)piVar10 = sVar4;
              piVar10 = (int *)((int)piVar10 + param_4 * 2);
            } while (param_3 != iVar5);
          }
LAB_0c020a30:
          *piStack_38 = iVar9;
          if (bVar1) goto LAB_0c020a3a;
        }
        bVar1 = false;
      }
      else {
        if (0 < param_3) {
          iVar5 = 0;
          piVar3 = (int *)(iVar2 + -4);
          piVar10 = piVar8 + -1;
          do {
            piVar3 = piVar3 + 1;
            iVar2 = *piVar3;
            iVar5 = iVar5 + 1;
            piVar10 = piVar10 + 1;
            *piVar10 = iVar9 + iVar2;
            iVar9 = (int)((ulonglong)((longlong)(iVar9 + iVar2) * (longlong)param_6) >> 0x10) << 1;
          } while (param_3 != iVar5);
        }
        *piStack_38 = iVar9;
        if (param_8 == 0) {
LAB_0c02099e:
          if (0 < iVar12) {
            iVar2 = 0;
            piVar3 = piStack_40;
            piVar10 = piVar8;
            do {
              iVar2 = iVar2 + 1;
              iVar9 = *piVar10 + 0x800 >> 0xc;
              if (iVar9 < -0x8000) {
                iVar9 = -0x8000;
              }
              if (0x7ffe < iVar9) {
                iVar9 = 0x7fff;
              }
              *(short *)piVar3 = (short)iVar9;
              piVar10 = piVar10 + param_5;
              piVar3 = (int *)((int)piVar3 + param_4 * 2);
            } while (iVar2 != iVar12);
          }
        }
        else {
LAB_0c020a3a:
          if (0 < iVar12) {
            iVar2 = 0;
            piVar3 = piStack_40;
            piVar10 = piVar8;
            do {
              iVar9 = *piVar10 + 0x800 >> 0xc;
              if (iVar9 < -0x8000) {
                iVar9 = -0x8000;
              }
              if (iVar9 < 0x8000) {
                iVar9 = *(short *)piVar3 + iVar9;
              }
              else {
                iVar9 = *(short *)piVar3 + 0x7fff;
              }
              if (iVar9 < 0x8000) {
                sVar4 = -0x8000;
                if (iVar9 + 0x8000 < 0 == SCARRY4(iVar9,0x8000)) {
                  sVar4 = (short)iVar9;
                }
              }
              else {
                sVar4 = 0x7fff;
              }
              iVar2 = iVar2 + 1;
              *(short *)piVar3 = sVar4;
              piVar10 = piVar10 + param_5;
              piVar3 = (int *)((int)piVar3 + param_4 * 2);
            } while (iVar2 != iVar12);
          }
        }
        bVar1 = true;
      }
      iVar11 = iVar11 + 1;
      piStack_40 = (int *)((int)piStack_40 + 2);
    } while (iVar11 < param_4);
  }
  return;
}


