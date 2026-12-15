// FUN_0c6b20c8 @ 0xc6b20c8  (thumb)

void FUN_0c6b20c8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  
  piVar9 = *(int **)(param_1 + 0xc);
  if ((((piVar9 != (int *)0x0) && (piVar9[1] != 0)) && (*piVar9 != 0)) &&
     (pbVar4 = (byte *)func_0x0c595db0(param_2), pbVar4 != (byte *)0x0)) {
    piVar9[0xe] = (int)pbVar4;
    uVar11 = (uint)*pbVar4;
    uVar14 = (uint)*(byte *)((int)piVar9 + 0x22);
    *(byte *)((int)piVar9 + 0x22) = *pbVar4;
    uVar12 = (uint)pbVar4[1];
    *(byte *)((int)piVar9 + 0x23) = pbVar4[1];
    if (piVar9[3] == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = FUN_0c89a3c0();
    }
    uVar16 = uVar14;
    FUN_0ca4ef40(6,0,0x2cc690dc,0x2cc68e54,0x2cdd080c,uVar14,uVar11,uVar12,uVar5);
    if (piVar9[3] != 0) {
      iVar6 = FUN_0c89a3c0();
      if (iVar6 == 0) {
        FUN_0c895248(piVar9[3]);
        FUN_0c6b2018(piVar9[3],piVar9);
        func_0x0c596cf0(piVar9[3],0x10);
        cVar7 = *(char *)((int)piVar9 + 0x23);
        if (cVar7 == -1) {
          uVar1 = FUN_0c895cec(piVar9[3]);
          *(undefined1 *)((int)piVar9 + 0x23) = uVar1;
          FUN_0ca4ef40(6,0,0x2cc691ac,0x2cc68e54,0x2cdd080c,uVar1);
          cVar7 = *(char *)((int)piVar9 + 0x23);
        }
        FUN_0c8975ec(piVar9[3],cVar7);
        iVar6 = piVar9[3];
        if (iVar6 != 0) {
          iVar10 = *(int *)(iVar6 + 0x1c);
          iVar13 = func_0x0c596478();
          if (iVar13 != 0) {
            iVar8 = 0;
            do {
              iVar2 = func_0x0c597210(iVar6,iVar8);
              if ((iVar2 != 0) && (iVar3 = func_0x0c596490(iVar2,0x40000), iVar3 == 0)) {
                iVar3 = (*(int *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x24)) / 2 - (iVar10 + 0xa8);
                if (iVar3 < 0) {
                  iVar3 = -iVar3;
                }
                if (iVar3 < 0x114) {
                  iVar15 = 10000 - (iVar3 * 0x5dc) / 0x113;
                  iVar3 = iVar15 * -0x48e8a700;
                  uVar11 = (uint)(iVar15 * 0x100) / 10000;
                }
                else if (iVar3 < 0x1ff) {
                  uVar11 = (0x2134 - ((iVar3 + -0x113) * 0x514) / 0xeb) * 0x100;
                  iVar3 = (int)((ulonglong)uVar11 * 0xd1b71759 >> 0x20);
                  uVar11 = uVar11 / 10000;
                }
                else {
                  uVar11 = 0xb8;
                }
                uVar12 = func_0x0c596100(iVar2,0,0x6c,iVar3);
                if (uVar12 != uVar11) {
                  func_0x0c596340(iVar2,uVar11,0);
                  func_0x0c596a80(iVar2,uVar11,0);
                }
              }
              iVar8 = iVar8 + 1;
            } while (iVar13 != iVar8);
          }
          return;
        }
      }
      else {
        if (*(byte *)((int)piVar9 + 0x22) < uVar14) {
          FUN_0ca4ef40(6,0,0x2cc69118,0x2cc68e54,0x2cdd080c,uVar16,uVar11,uVar12,uVar5);
          cVar7 = *(char *)((int)piVar9 + 0x23);
        }
        else {
          cVar7 = *(char *)((int)piVar9 + 0x23);
          if (uVar14 < *(byte *)((int)piVar9 + 0x22)) {
            iVar6 = iRam20108c68 + -0xa8;
            if (iRam20108c70 < 1) {
              iVar13 = 0x1d;
              uVar11 = 0;
            }
            else {
              uVar11 = (uint)(iRam20108c70 << 8) / 0x148;
              if (uVar11 == 0) {
                iVar13 = 0x1d;
              }
              else {
                iVar13 = uVar11 * -0x1d;
                if (iVar13 < 0) {
                  iVar13 = iVar13 + 0xff;
                }
                iVar13 = -(iVar13 >> 8);
              }
            }
            iVar13 = iVar13 + iRam20108c6c + -0xf0;
            FUN_0ca4ef40(6,0,0x2cc69154,0x2cc68e54,0x2cdd080c,cVar7,iVar6,iVar13,uVar11);
            cVar7 = *(char *)((int)piVar9 + 0x23);
            piVar9[10] = iVar6;
            piVar9[0xb] = iVar13;
            *(undefined1 *)(piVar9 + 9) = 1;
            *(char *)((int)piVar9 + 0x25) = cVar7;
            piVar9[0xc] = uVar11;
          }
        }
        if (cVar7 == -1) {
          *(undefined1 *)((int)piVar9 + 0x23) = 0;
        }
      }
    }
  }
  return;
}


