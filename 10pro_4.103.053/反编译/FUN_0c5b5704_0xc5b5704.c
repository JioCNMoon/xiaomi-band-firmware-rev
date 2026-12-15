// FUN_0c5b5704 @ 0xc5b5704  (thumb)

void FUN_0c5b5704(byte *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (uRam20104198 == 0) {
    uVar8 = FUN_0c9c1e5c(0x98);
    if (uVar8 != 0) {
      FUN_0c55d7f8(uVar8,0x2cc2f334);
    }
    uRam20104198 = uVar8;
    if (piRam20104224 == (int *)0x0) {
      piVar3 = (int *)0x20104224;
      piVar16 = piVar3;
    }
    else {
      uVar10 = piRam20104224[4];
      piVar16 = (int *)0x20104224;
      bVar17 = uVar10 <= uVar8;
      piVar3 = piRam20104224;
      if (bVar17) goto LAB_0c5b57c8;
      while (piVar13 = (int *)*piVar3, piVar16 = piVar3, piVar13 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar13[4];
          bVar17 = uVar10 <= uVar8;
          piVar3 = piVar13;
          if (!bVar17) break;
LAB_0c5b57c8:
          if (!bVar17 || uVar8 == uVar10) {
            if (*piVar16 != 0) goto LAB_0c5b571c;
            goto LAB_0c5b57e0;
          }
          piVar13 = (int *)piVar3[1];
          piVar16 = piVar3 + 1;
          if (piVar13 == (int *)0x0) {
            piVar16 = piVar3 + 1;
            goto LAB_0c5b57e0;
          }
        }
      }
    }
LAB_0c5b57e0:
    piVar13 = (int *)FUN_0c9c1e5c(0x14);
    piVar13[4] = uVar8;
    *piVar13 = 0;
    piVar13[1] = 0;
    piVar13[2] = (int)piVar3;
    *piVar16 = (int)piVar13;
    piVar3 = piRam20104224;
    piVar14 = (int *)*piRam20104220;
    if (piVar14 != (int *)0x0) {
      piVar13 = (int *)*piVar16;
      piRam20104220 = piVar14;
    }
    bVar17 = piRam20104224 == piVar13;
    if (bVar17) {
      piVar14 = (int *)0x1;
    }
    uVar11 = SUB41(piVar14,0);
    if (!bVar17) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar13 + 3) = uVar11;
    if (!bVar17) {
      do {
        piVar16 = (int *)piVar13[2];
        if ((char)piVar16[3] != '\0') break;
        piVar15 = (int *)piVar16[2];
        piVar14 = (int *)*piVar15;
        if (piVar16 == piVar14) {
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if (piVar13 != (int *)*piVar16) {
              piVar3 = (int *)piVar16[1];
              iVar5 = *piVar3;
              piVar16[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar16;
                piVar15 = (int *)piVar16[2];
              }
              piVar3[2] = (int)piVar15;
              piVar13 = (int *)*piVar15;
              if (piVar16 == piVar13) {
                *piVar15 = (int)piVar3;
              }
              if (piVar16 != piVar13) {
                piVar15[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar16;
              piVar16[2] = (int)piVar3;
              piVar15 = (int *)piVar3[2];
              piVar16 = piVar3;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar6 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar5 = *(int *)(iVar6 + 4);
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
            }
            piVar3 = (int *)piVar15[2];
            *(int **)(iVar6 + 8) = piVar3;
            piVar16 = (int *)*piVar3;
            if (piVar16 == piVar15) {
              *piVar3 = iVar6;
            }
            if (piVar16 != piVar15) {
              piVar3[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar15;
            piVar15[2] = iVar6;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar3 = (int *)*piVar16;
          if (piVar13 == piVar3) {
            iVar5 = piVar3[1];
            *piVar16 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
              piVar15 = (int *)piVar16[2];
            }
            piVar3[2] = (int)piVar15;
            piVar13 = (int *)*piVar15;
            if (piVar16 == piVar13) {
              *piVar15 = (int)piVar3;
            }
            if (piVar16 != piVar13) {
              piVar15[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar16;
            piVar16[2] = (int)piVar3;
            piVar15 = (int *)piVar3[2];
            piVar16 = piVar3;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar3 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar5 = *piVar3;
          piVar15[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar15;
          }
          puVar9 = (undefined4 *)piVar15[2];
          piVar3[2] = (int)puVar9;
          piVar16 = (int *)*puVar9;
          if (piVar16 == piVar15) {
            *puVar9 = piVar3;
          }
          if (piVar16 != piVar15) {
            puVar9[1] = piVar3;
          }
          *piVar3 = (int)piVar15;
          piVar15[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar3 == piVar15;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar13 = piVar15;
      } while (piVar3 != piVar15);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b571c:
  uVar8 = uRam20104198;
  uVar4 = FUN_0c55e7d0(uRam20104198,param_2[1]);
  iVar5 = FUN_0c55e7d0(uVar8,param_2[2]);
  cVar2 = FUN_0c56197c();
  uVar18 = FUN_0ca4fa14(0);
  iVar6 = FUN_0c915104((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)cVar2);
  iVar7 = FUN_0c915104(uVar4,0,(int)cVar2);
  uStack_38 = (uint)*param_2;
  iStack_34 = iVar6;
  uStack_30 = iVar7;
  iStack_2c = iVar5;
  FUN_0ca4ef40(6,0,0x2cc38290,0x2cc38010);
  if (iVar6 == iVar7) {
    param_2[3] = iVar5 == 1;
    return;
  }
  uVar10 = (uint)*param_2;
  uVar8 = (uint)*param_1;
  if (uVar10 != uVar8) {
    uVar8 = (uint)param_1[4];
    if (uVar10 == uVar8) {
      param_1 = param_1 + 4;
    }
    else {
      uVar8 = (uint)param_1[8];
      if (uVar10 != uVar8) {
        uStack_30 = uVar10;
        FUN_0ca4ef40(3,0,0x2cc3805c,0x2cc38010);
        return;
      }
      param_1 = param_1 + 8;
    }
  }
  param_1[3] = 0;
  if (uRam20104198 == 0) {
    uVar8 = FUN_0c9c1e5c(0x98);
    if (uVar8 != 0) {
      FUN_0c55d7f8(uVar8,0x2cc2f334);
    }
    uRam20104198 = uVar8;
    if (piRam20104224 == (int *)0x0) {
      piVar3 = (int *)0x20104224;
      piVar16 = piVar3;
    }
    else {
      uVar10 = piRam20104224[4];
      piVar16 = (int *)0x20104224;
      bVar17 = uVar10 <= uVar8;
      piVar3 = piRam20104224;
      if (bVar17) goto LAB_0c5b54a4;
      while (piVar13 = (int *)*piVar3, piVar16 = piVar3, piVar13 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar13[4];
          bVar17 = uVar10 <= uVar8;
          piVar3 = piVar13;
          if (!bVar17) break;
LAB_0c5b54a4:
          if (!bVar17 || uVar8 == uVar10) {
            if (*piVar16 != 0) goto LAB_0c5b5596;
            goto LAB_0c5b54b4;
          }
          piVar13 = (int *)piVar3[1];
          piVar16 = piVar3 + 1;
          if (piVar13 == (int *)0x0) {
            piVar16 = piVar3 + 1;
            goto LAB_0c5b54b4;
          }
        }
      }
    }
LAB_0c5b54b4:
    piVar13 = (int *)FUN_0c9c1e5c(0x14);
    piVar13[4] = uVar8;
    *piVar13 = 0;
    piVar13[1] = 0;
    piVar13[2] = (int)piVar3;
    *piVar16 = (int)piVar13;
    piVar3 = piRam20104224;
    piVar14 = (int *)*piRam20104220;
    if (piVar14 != (int *)0x0) {
      piVar13 = (int *)*piVar16;
      piRam20104220 = piVar14;
    }
    bVar17 = piRam20104224 == piVar13;
    if (bVar17) {
      piVar14 = (int *)0x1;
    }
    uVar11 = SUB41(piVar14,0);
    if (!bVar17) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar13 + 3) = uVar11;
    if (!bVar17) {
      do {
        piVar16 = (int *)piVar13[2];
        if ((char)piVar16[3] != '\0') break;
        piVar15 = (int *)piVar16[2];
        piVar14 = (int *)*piVar15;
        if (piVar16 == piVar14) {
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if (piVar13 != (int *)*piVar16) {
              piVar3 = (int *)piVar16[1];
              iVar5 = *piVar3;
              piVar16[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar16;
                piVar15 = (int *)piVar16[2];
              }
              piVar3[2] = (int)piVar15;
              piVar13 = (int *)*piVar15;
              if (piVar16 == piVar13) {
                *piVar15 = (int)piVar3;
              }
              if (piVar16 != piVar13) {
                piVar15[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar16;
              piVar16[2] = (int)piVar3;
              piVar15 = (int *)piVar3[2];
              piVar16 = piVar3;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar6 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar5 = *(int *)(iVar6 + 4);
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
            }
            piVar3 = (int *)piVar15[2];
            *(int **)(iVar6 + 8) = piVar3;
            piVar16 = (int *)*piVar3;
            if (piVar16 == piVar15) {
              *piVar3 = iVar6;
            }
            if (piVar16 != piVar15) {
              piVar3[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar15;
            piVar15[2] = iVar6;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar3 = (int *)*piVar16;
          if (piVar13 == piVar3) {
            iVar5 = piVar3[1];
            *piVar16 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
              piVar15 = (int *)piVar16[2];
            }
            piVar3[2] = (int)piVar15;
            piVar13 = (int *)*piVar15;
            if (piVar16 == piVar13) {
              *piVar15 = (int)piVar3;
            }
            if (piVar16 != piVar13) {
              piVar15[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar16;
            piVar16[2] = (int)piVar3;
            piVar15 = (int *)piVar3[2];
            piVar16 = piVar3;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar3 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar5 = *piVar3;
          piVar15[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar15;
          }
          puVar9 = (undefined4 *)piVar15[2];
          piVar3[2] = (int)puVar9;
          piVar16 = (int *)*puVar9;
          if (piVar16 == piVar15) {
            *puVar9 = piVar3;
          }
          if (piVar16 != piVar15) {
            puVar9[1] = piVar3;
          }
          *piVar3 = (int)piVar15;
          piVar15[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar3 == piVar15;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar13 = piVar15;
      } while (piVar3 != piVar15);
    }
    iRam20104228 = iRam20104228 + 1;
LAB_0c5b5596:
    uVar8 = (uint)*param_1;
  }
  uVar10 = uRam20104198;
  iStack_2c = 0;
  uStack_30 = uVar8;
  FUN_0ca4ef40(6,0,0x2cc38258,0x2cc38010);
  FUN_0c55ead4(uVar10,param_1[2],0);
  bVar1 = param_1[1];
  uVar8 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_80,0,0x68);
  iVar5 = FUN_0ca29b30(*(undefined4 *)(uVar10 + 4),auStack_80);
  if ((iVar5 == 0) &&
     (((iStack_44 != *(int *)(uVar10 + 0x84) || iStack_48 != *(int *)(uVar10 + 0x80) ||
       (iStack_40 != *(int *)(uVar10 + 0x88))) ||
      (iStack_5c != *(int *)(uVar10 + 0x94) || iStack_60 != *(int *)(uVar10 + 0x90))))) {
    FUN_0c55d830(uVar10);
    *(int *)(uVar10 + 0x80) = iStack_48;
    *(int *)(uVar10 + 0x84) = iStack_44;
    *(int *)(uVar10 + 0x90) = iStack_60;
    *(int *)(uVar10 + 0x94) = iStack_5c;
    *(int *)(uVar10 + 0x88) = iStack_40;
  }
  switch(bVar1) {
  case 1:
    uVar12 = (uint)*(ushort *)(uVar10 + 8);
    break;
  case 2:
    uVar12 = (uint)*(byte *)(uVar10 + 10);
    break;
  case 3:
    uVar12 = (uint)*(byte *)(uVar10 + 0xb);
    break;
  case 4:
    uVar12 = (uint)*(byte *)(uVar10 + 0xc);
    break;
  case 5:
    uVar12 = (uint)*(byte *)(uVar10 + 0xd);
    break;
  case 6:
    uVar12 = (uint)*(byte *)(uVar10 + 0xe);
    break;
  case 7:
    uVar12 = (uint)*(byte *)(uVar10 + 0xf);
    break;
  case 8:
    uVar12 = *(uint *)(uVar10 + 0x14);
    break;
  case 9:
    uVar12 = (uint)*(byte *)(uVar10 + 0x18);
    break;
  case 10:
    uVar12 = *(uint *)(uVar10 + 0x1c);
    break;
  case 0xb:
    uVar12 = *(uint *)(uVar10 + 0x20);
    break;
  case 0xc:
    uVar12 = *(uint *)(uVar10 + 0x24);
    break;
  case 0xd:
    uVar12 = *(uint *)(uVar10 + 0x28);
    break;
  case 0xe:
    uVar12 = *(uint *)(uVar10 + 0x2c);
    break;
  case 0xf:
    uVar12 = *(uint *)(uVar10 + 0x30);
    break;
  case 0x10:
    uVar12 = *(uint *)(uVar10 + 0x34);
    break;
  case 0x11:
    uVar12 = *(uint *)(uVar10 + 0x38);
    break;
  case 0x12:
    uVar12 = *(uint *)(uVar10 + 0x3c);
    break;
  case 0x13:
    uVar12 = *(uint *)(uVar10 + 0x40);
    break;
  case 0x14:
    uVar12 = *(uint *)(uVar10 + 0x44);
    break;
  case 0x15:
    uVar12 = *(uint *)(uVar10 + 0x48);
    break;
  case 0x16:
    uVar12 = *(uint *)(uVar10 + 0x10);
    break;
  case 0x17:
    uVar12 = *(uint *)(uVar10 + 0x54);
    break;
  case 0x18:
    uVar12 = (uint)*(byte *)(uVar10 + 0x50);
    break;
  case 0x19:
    uVar12 = (uint)*(byte *)(uVar10 + 0x58);
    break;
  case 0x1a:
    uVar12 = *(uint *)(uVar10 + 0x5c);
    break;
  case 0x1b:
    uVar12 = *(uint *)(uVar10 + 0x60);
    break;
  case 0x1c:
    uVar12 = *(uint *)(uVar10 + 100);
    break;
  case 0x1d:
    uVar12 = *(uint *)(uVar10 + 0x68);
    break;
  case 0x1e:
    uVar12 = (uint)*(byte *)(uVar10 + 0x6c);
    break;
  case 0x1f:
    uVar12 = *(uint *)(uVar10 + 0x70);
    break;
  case 0x20:
    uVar12 = (uint)*(byte *)(uVar10 + 0x74);
    break;
  default:
    FUN_0ca4ef40(4,0,0x2cc2f738,0x2cc2ef2c,bVar1);
    uVar12 = 0;
    break;
  case 0x22:
    uVar12 = *(uint *)(uVar10 + 0x78);
  }
  if (uVar8 != uVar12) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,bVar1,uVar8);
    FUN_0c55e674(uVar10,bVar1,uVar8);
    *(undefined1 *)(uVar10 + 0x7c) = 1;
  }
  return;
}


