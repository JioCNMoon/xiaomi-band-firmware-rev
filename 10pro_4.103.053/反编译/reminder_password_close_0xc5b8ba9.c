// reminder_password_close @ 0xc5b8ba9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reminder_password_close(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  byte bVar12;
  int *piVar13;
  int *piVar14;
  byte bVar15;
  bool bVar16;
  float fVar17;
  
  puVar1 = _DAT_0c5b8e7c;
  if (param_2 == _DAT_0c5b8e54) {
    func_0x0c5b7f98(param_1,param_4);
    return 0;
  }
  if (param_2 != _DAT_0c5b8e58) {
    if (param_2 == _DAT_0c5b8e5c) {
      if ((char)param_4[2] != '\x04') {
        return 0;
      }
    }
    else {
      if (param_2 != _DAT_0c5b8e60) {
        return 0;
      }
      if (*(char *)((int)param_4 + 0xd) != '\x03') {
        return 0;
      }
    }
    func_0x0c5b83f4();
    return 0;
  }
  if (param_4 == (uint *)0x0) {
    return 0;
  }
  uVar8 = param_4[1];
  bVar16 = *(uint *)(param_1 + 0x30) < *param_4;
  if ((int)(-(uint)bVar16 - uVar8) < 0 == (SBORROW4(0,uVar8) != SBORROW4(-uVar8,(uint)bVar16))) {
    return 0;
  }
  uVar8 = *_DAT_0c5b8e7c;
  if (uVar8 == 0) {
    uVar8 = func_0x0c9c1e5c(0x98);
    if (uVar8 != 0) {
      func_0x0c55d7f8(uVar8,_DAT_0c5b8e78);
    }
    piVar2 = _DAT_0c5b8e80;
    *puVar1 = uVar8;
    piVar5 = (int *)piVar2[1];
    if (piVar5 == (int *)0x0) {
      piVar5 = piVar2 + 1;
      piVar14 = piVar5;
    }
    else {
      uVar9 = piVar5[4];
      piVar14 = piVar2 + 1;
      bVar16 = true;
      if (uVar9 <= uVar8) goto LAB_0c5b8d04;
      while (piVar10 = (int *)*piVar5, piVar14 = piVar5, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar16 = uVar9 <= uVar8;
          piVar5 = piVar10;
          if (!bVar16) break;
LAB_0c5b8d04:
          if (!bVar16 || uVar8 == uVar9) {
            if (*piVar14 == 0) goto LAB_0c5b8d16;
            goto LAB_0c5b8bf4;
          }
          piVar10 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar10 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c5b8d16;
          }
        }
      }
    }
LAB_0c5b8d16:
    piVar10 = (int *)func_0x0c9c1e5c(0x14);
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[4] = uVar8;
    piVar10[2] = (int)piVar5;
    *piVar14 = (int)piVar10;
    if (*(int *)*piVar2 != 0) {
      *piVar2 = *(int *)*piVar2;
      piVar10 = (int *)*piVar14;
    }
    piVar5 = (int *)piVar2[1];
    *(bool *)(piVar10 + 3) = piVar10 == piVar5;
    if (piVar10 != piVar5) {
      while (piVar14 = (int *)piVar10[2], (char)piVar14[3] == '\0') {
        piVar13 = (int *)piVar14[2];
        piVar6 = (int *)*piVar13;
        if (piVar14 == piVar6) {
          piVar6 = (int *)piVar13[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar14 != piVar10) {
              piVar5 = (int *)piVar14[1];
              iVar7 = *piVar5;
              piVar14[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar14;
                piVar13 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar13;
              if (piVar14 == (int *)*piVar13) {
                *piVar13 = (int)piVar5;
              }
              else {
                piVar13[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar10 = piVar14;
            }
            piVar5 = *(int **)(piVar10[2] + 8);
            *(undefined1 *)(piVar10[2] + 0xc) = 1;
            iVar11 = *piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar7 = *(int *)(iVar11 + 4);
            *piVar5 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar5;
            }
            piVar14 = (int *)piVar5[2];
            *(int **)(iVar11 + 8) = piVar14;
            if (piVar5 == (int *)*piVar14) {
              *piVar14 = iVar11;
            }
            else {
              piVar14[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar5;
            piVar5[2] = iVar11;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar14 == piVar10) {
            iVar7 = piVar10[1];
            *piVar14 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar14;
              piVar13 = (int *)piVar14[2];
            }
            piVar10[2] = (int)piVar13;
            if (piVar14 == (int *)*piVar13) {
              *piVar13 = (int)piVar10;
            }
            else {
              piVar13[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar14;
            piVar14[2] = (int)piVar10;
            piVar10 = piVar14;
          }
          iVar11 = *(int *)(piVar10[2] + 8);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          piVar5 = *(int **)(iVar11 + 4);
          *(undefined1 *)(iVar11 + 0xc) = 0;
          iVar7 = *piVar5;
          *(int *)(iVar11 + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 8) = iVar11;
          }
          piVar14 = *(int **)(iVar11 + 8);
          piVar5[2] = (int)piVar14;
          if (iVar11 == *piVar14) {
            *piVar14 = (int)piVar5;
          }
          else {
            piVar14[1] = (int)piVar5;
          }
          *piVar5 = iVar11;
          *(int **)(iVar11 + 8) = piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar5 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
        if (piVar5 == piVar13) break;
        piVar10 = piVar13;
      }
    }
    uVar8 = *puVar1;
    piVar2[2] = piVar2[2] + 1;
  }
LAB_0c5b8bf4:
  bVar3 = func_0x0c55e7d0(uVar8,0x18);
  if (bVar3 == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x30) = *param_4;
  fVar17 = (float)param_4[5];
  if (fVar17 < 30.0) {
    if ((float)param_4[6] < fRam0c5b8e68) {
      bVar15 = 0;
      bVar12 = 0;
      goto LAB_0c5b8c9c;
    }
    bVar12 = 4;
  }
  else if (fVar17 < fRam0c5b8e64) {
    if (fRam0c5b8e68 <= (float)param_4[6]) {
      bVar12 = 5;
    }
    else {
      bVar12 = 1;
    }
  }
  else {
    if ((float)param_4[6] < fRam0c5b8e68) {
      bVar12 = 0xb;
      bVar15 = 3;
    }
    else {
      bVar12 = 0xf;
      bVar15 = 7;
    }
    if (fVar17 < fRam0c5b8e6c) {
      bVar12 = bVar15;
    }
  }
  if (bVar3 == bVar12) {
    return 0;
  }
  bVar15 = bVar3 & bVar12;
LAB_0c5b8c9c:
  func_0x0ca4ef40(6,0,_DAT_0c5b8e74,_DAT_0c5b8e70,bVar3,bVar12);
  uVar8 = *puVar1;
  if (uVar8 == 0) {
    uVar8 = func_0x0c9c1e5c(0x98);
    if (uVar8 != 0) {
      func_0x0c55d7f8(uVar8,_DAT_0c5b8e78);
    }
    piVar2 = _DAT_0c5b8e80;
    *puVar1 = uVar8;
    if ((int *)piVar2[1] != (int *)0x0) {
      piVar5 = piVar2 + 1;
      piVar14 = (int *)piVar2[1];
      do {
        if (uVar8 < (uint)piVar14[4]) {
          piVar10 = (int *)*piVar14;
          piVar5 = piVar14;
          if (piVar10 == (int *)0x0) goto LAB_0c5b8e8a;
        }
        else {
          if (uVar8 == piVar14[4]) {
            if (*piVar5 != 0) goto LAB_0c5b8cb6;
            goto LAB_0c5b8e8a;
          }
          piVar10 = (int *)piVar14[1];
          piVar5 = piVar14 + 1;
          if (piVar10 == (int *)0x0) {
            piVar5 = piVar14 + 1;
            goto LAB_0c5b8e8a;
          }
        }
        piVar14 = piVar10;
      } while( true );
    }
    piVar14 = piVar2 + 1;
    piVar5 = piVar14;
LAB_0c5b8e8a:
    puVar4 = (undefined4 *)func_0x0c9c1e5c(0x14);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = uVar8;
    puVar4[2] = piVar14;
    *piVar5 = (int)puVar4;
    if (*(int *)*piVar2 != 0) {
      *piVar2 = *(int *)*piVar2;
    }
    piVar5 = (int *)*piVar5;
    piVar14 = (int *)piVar2[1];
    *(bool *)(piVar5 + 3) = piVar14 == piVar5;
    if (piVar14 != piVar5) {
      while (piVar10 = (int *)piVar5[2], (char)piVar10[3] == '\0') {
        piVar13 = (int *)piVar10[2];
        piVar6 = (int *)*piVar13;
        if (piVar10 == piVar6) {
          piVar6 = (int *)piVar13[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar10 != piVar5) {
              piVar5 = (int *)piVar10[1];
              iVar7 = *piVar5;
              piVar10[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar10;
                piVar13 = (int *)piVar10[2];
              }
              piVar5[2] = (int)piVar13;
              if (piVar10 == (int *)*piVar13) {
                *piVar13 = (int)piVar5;
              }
              else {
                piVar13[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar10;
              piVar10[2] = (int)piVar5;
              piVar5 = piVar10;
            }
            iVar7 = piVar5[2];
            *(undefined1 *)(iVar7 + 0xc) = 1;
            piVar5 = *(int **)(iVar7 + 8);
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar11 = *piVar5;
            iVar7 = *(int *)(iVar11 + 4);
            *piVar5 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar5;
            }
            piVar14 = (int *)piVar5[2];
            *(int **)(iVar11 + 8) = piVar14;
            if (piVar5 == (int *)*piVar14) {
              *piVar14 = iVar11;
            }
            else {
              piVar14[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar5;
            piVar5[2] = iVar11;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar10 == piVar5) {
            iVar7 = piVar5[1];
            *piVar10 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar10;
              piVar13 = (int *)piVar10[2];
            }
            piVar5[2] = (int)piVar13;
            if (piVar10 == (int *)*piVar13) {
              *piVar13 = (int)piVar5;
            }
            else {
              piVar13[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar10;
            piVar10[2] = (int)piVar5;
            piVar5 = piVar10;
          }
          iVar7 = piVar5[2];
          *(undefined1 *)(iVar7 + 0xc) = 1;
          iVar11 = *(int *)(iVar7 + 8);
          *(undefined1 *)(iVar11 + 0xc) = 0;
          piVar5 = *(int **)(iVar11 + 4);
          iVar7 = *piVar5;
          *(int *)(iVar11 + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 8) = iVar11;
          }
          piVar14 = *(int **)(iVar11 + 8);
          piVar5[2] = (int)piVar14;
          if (iVar11 == *piVar14) {
            *piVar14 = (int)piVar5;
          }
          else {
            piVar14[1] = (int)piVar5;
          }
          *piVar5 = iVar11;
          *(int **)(iVar11 + 8) = piVar5;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar14 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
        if (piVar14 == piVar13) break;
        piVar5 = piVar13;
      }
    }
    uVar8 = *puVar1;
    piVar2[2] = piVar2[2] + 1;
  }
LAB_0c5b8cb6:
  func_0x0c55ead4(uVar8,0x18,bVar15);
  *(byte *)(param_1 + 0x19) = bVar15;
  return 0;
}


