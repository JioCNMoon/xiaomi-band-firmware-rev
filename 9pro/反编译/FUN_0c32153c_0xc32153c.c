//  @ 0xc32153c  (thumb)

void FUN_0c32153c(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  undefined2 uVar13;
  
  if (param_1 == 0) {
    uVar6 = 0x100;
  }
  else {
    iVar12 = *(int *)(*piRam200d4eac + 0x50);
    while (piVar7 = piRam200d4eac, iVar12 != 0) {
      iVar8 = *(int *)(iVar12 + -8);
      if ((*(int *)(*piRam200d4eac + 0x50) != iVar12) &&
         (*(char *)(iVar12 + 4) == *(char *)(param_3 + 4))) {
        uVar9 = (uint)*(byte *)(iVar12 + 5);
        uVar4 = (uint)*(byte *)(param_3 + 5);
        if (uVar9 == uVar4) {
          switch(uVar9) {
          case 1:
            piVar10 = *(int **)(param_3 + 0xc);
            piVar7 = *(int **)(iVar12 + 0xc);
            if (piVar10 == (int *)0x0) {
              *(int **)(param_3 + 0xc) = piVar7;
code_r0x0c3215d4:
              *(undefined4 *)(iVar12 + 0xc) = 0;
            }
            else if (piVar7 != (int *)0x0) {
              if (*piVar10 == 0) {
                *piVar10 = *piVar7;
                *piVar7 = 0;
              }
              uVar9 = (uint)*(ushort *)(piVar7 + 2);
              uVar4 = (uint)*(ushort *)((int)piVar7 + 10);
              if (((short)piVar10[2] != 0) ||
                 (uVar5 = *(byte *)((int)piVar7 + 0xf) & 0x10 | (uint)*(byte *)((int)piVar10 + 0xf),
                 *(char *)((int)piVar10 + 0xf) = (char)uVar5, (int)(uVar5 << 0x1b) < 0)) {
                uVar9 = 0;
              }
              if ((*(short *)((int)piVar10 + 10) == 0) &&
                 (uVar5 = *(byte *)((int)piVar7 + 0xf) & 0x20 | (uint)*(byte *)((int)piVar10 + 0xf),
                 *(char *)((int)piVar10 + 0xf) = (char)uVar5, -1 < (int)(uVar5 << 0x1a))) {
                if (uVar4 != 0 || uVar9 != 0) {
code_r0x0c32163c:
                  uVar13 = (undefined2)uVar4;
                  piVar7 = *(int **)(param_3 + 0xc);
                  piVar10 = *(int **)(iVar12 + 0xc);
                  uVar5 = (uint)*(ushort *)((int)piVar7 + 10) + (uint)*(ushort *)(piVar7 + 2) +
                          uVar9 + uVar4 & 0xffff;
                  if (uVar5 <= (uint)*(ushort *)(piVar10 + 2) + (uint)*(ushort *)((int)piVar10 + 10)
                     ) {
                    if (*(ushort *)(piVar7 + 2) != 0) {
                      func_0x0c4349f0(piVar10 + 4,piVar7 + 4);
                      uVar9 = (uint)*(ushort *)(piVar7 + 2);
                    }
                    if (*(ushort *)(piVar10 + 2) != uVar9) {
                      func_0x0c434b28((int)piVar10 + uVar9 + 0x10,
                                      (int)piVar10 + *(ushort *)(piVar10 + 2) + 0x10,uVar4);
                    }
                    if (*(short *)((int)piVar7 + 10) != 0) {
                      func_0x0c4349f0((int)piVar10 + uVar9 + 0x10,
                                      (int)piVar7 + *(ushort *)(piVar7 + 2) + 0x10);
                      uVar13 = *(undefined2 *)((int)piVar7 + 10);
                    }
                    func_0x0c070790(*piVar10);
                    *piVar10 = *piVar7;
                    *piVar7 = 0;
                    *(short *)(piVar10 + 2) = (short)uVar9;
                    *(undefined2 *)((int)piVar10 + 10) = uVar13;
                    *(short *)(piVar10 + 3) = (short)piVar7[3];
                    *(undefined1 *)((int)piVar10 + 0xe) = *(undefined1 *)((int)piVar7 + 0xe);
                    *(undefined1 *)((int)piVar10 + 0xf) = *(undefined1 *)((int)piVar7 + 0xf);
                    goto code_r0x0c3216cc;
                  }
                  uVar6 = func_0x0c071170(uVar5 + 0x10);
                  *(undefined4 *)(param_3 + 0xc) = uVar6;
                  func_0x0c4349f0(uVar6,piVar7,0x14);
                  if ((short)piVar7[2] == 0) {
                    if (uVar9 != 0) {
                      func_0x0c4349f0(*(int *)(param_3 + 0xc) + 0x10,piVar10 + 4,uVar9);
                      *(short *)(*(int *)(param_3 + 0xc) + 8) = (short)uVar9;
                    }
                  }
                  else {
                    func_0x0c4349f0(*(int *)(param_3 + 0xc) + 0x10,piVar7 + 4);
                    uVar9 = (uint)*(ushort *)(piVar7 + 2);
                  }
                  if (*(short *)((int)piVar7 + 10) == 0) {
                    if (uVar9 != 0) {
                      func_0x0c4349f0(*(int *)(param_3 + 0xc) + 0x10 + uVar9,
                                      (int)piVar10 + *(ushort *)(piVar10 + 2) + 0x10,uVar4);
                      *(undefined2 *)(*(int *)(param_3 + 0xc) + 10) = uVar13;
                    }
                  }
                  else {
                    func_0x0c4349f0(*(int *)(param_3 + 0xc) + 0x10 + uVar9,
                                    (int)piVar7 + *(ushort *)(piVar7 + 2) + 0x10);
                  }
                  func_0x0c070790(piVar7);
                }
              }
              else if (uVar9 != 0) {
                uVar4 = 0;
                goto code_r0x0c32163c;
              }
            }
            break;
          case 4:
            piVar7 = *(int **)(param_3 + 0xc);
            piVar10 = *(int **)(iVar12 + 0xc);
            if (piVar7 == (int *)0x0) {
code_r0x0c3216cc:
              *(int **)(param_3 + 0xc) = piVar10;
              *(int **)(iVar12 + 0xc) = piVar7;
            }
            else if (piVar10 != (int *)0x0) {
              if (*piVar7 == 0) {
                *piVar7 = *piVar10;
                *piVar10 = 0;
              }
              sVar3 = *(short *)((int)piVar10 + 6);
              if (((*(short *)((int)piVar7 + 6) == 0) &&
                  (bVar2 = *(byte *)(piVar10 + 2), bVar1 = *(byte *)(piVar7 + 2),
                  *(byte *)(piVar7 + 2) = bVar2 & 0x10 | bVar1,
                  (bVar2 & 0x10) == 0 && (bVar1 & 0x10) == 0)) && (sVar3 != 0)) {
                func_0x0c070790(*piVar10);
                *piVar10 = *piVar7;
                *piVar7 = 0;
                *(short *)((int)piVar10 + 6) = sVar3;
                *(char *)(piVar10 + 2) = (char)piVar7[2];
                goto code_r0x0c3216cc;
              }
            }
            break;
          case 6:
            piVar7 = *(int **)(param_3 + 0xc);
            piVar10 = *(int **)(iVar12 + 0xc);
            if (piVar7 == (int *)0x0) {
              *(int **)(param_3 + 0xc) = piVar10;
              goto code_r0x0c3215d4;
            }
            if ((piVar10 != (int *)0x0) && (*piVar7 == 0)) {
              *piVar7 = *piVar10;
              *piVar10 = 0;
            }
            break;
          case 8:
          case 9:
            goto LAB_0c3215ee;
          }
          renderPage(iVar12,7,1);
        }
        else {
          if (uVar4 < 0xc) {
            cVar11 = *(char *)(uVar4 + 0x2c6f7fd1);
            if ((*(byte *)(uVar4 + 0x2c6f7fdd) == uVar9) &&
               ((*(char *)(uVar4 + 0x2c6f7fc5) == '\0' || (*(int *)(iVar12 + 0xc) == 0))))
            goto LAB_0c3217f0;
          }
          else {
            if (uVar9 != 0xff) goto LAB_0c3215ee;
            cVar11 = '\0';
LAB_0c3217f0:
            renderPage(iVar12,7,1);
          }
          if (cVar11 != '\0') goto LAB_0c321800;
        }
      }
LAB_0c3215ee:
      iVar12 = iVar8;
    }
    uVar4 = func_0x0c46a728();
    if (uVar4 < 10) {
      *(short *)(param_3 + 8) = sRam200d534c;
      sRam200d534c = sRam200d534c + 1;
      func_0x0c30e788(*piVar7 + 0x50,param_3);
      if (*(int *)(param_3 + -4) != 0) {
        return;
      }
      FUN_0c31ecf4();
      return;
    }
LAB_0c321800:
    uVar6 = 7;
  }
  renderPage(param_3,uVar6,0);
  return;
}


