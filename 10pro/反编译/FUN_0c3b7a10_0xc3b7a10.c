// FUN_0c3b7a10 @ 0xc3b7a10  (thumb)

undefined4 FUN_0c3b7a10(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 uVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  
  if ((param_2 != 0x2cdc30b0) || (*(char *)(param_1 + 0x19) == '\x0f')) {
    if ((param_2 != 0x2cd11344) || (*(char *)((int)param_4 + 0xd) != '\x03')) {
      if (param_2 != 0x2cd464bc) {
        return 0;
      }
      if (*(char *)(param_4 + 2) != '\x04') {
        return 0;
      }
    }
    FUN_0c3b749c(param_1);
    return 0;
  }
  uVar20 = FUN_0c67e7f8(*param_4,param_4[1],1000000,0);
  uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
  bVar19 = *(int *)(param_1 + 0x30) + 0x3cU <= (uint)uVar20;
  if (uVar6 == 0 && bVar19 <= uVar6) {
    return 0;
  }
  uVar12 = (uint)*(ushort *)((int)param_4 + 0x16);
  uVar8 = (uint)uRam2010a146;
  uVar17 = param_4[2];
  uVar20 = FUN_0c67ddfc(param_4[4],uVar6 - !bVar19);
  FUN_0c130d20(7,0x2cb7a2ec,0x2cb79628,uVar17,uVar20,uVar12,uVar8);
  uVar8 = (uint)*(byte *)(param_1 + 0x19);
  uVar6 = uVar8 & 1;
  if ((*(byte *)(param_1 + 0x19) & 1) != 0) {
    bVar19 = (uint)param_4[2] < (uint)uRam2010a146;
    if (bVar19) {
      uVar8 = uVar8 & 0xfe;
    }
    uVar6 = (uint)bVar19;
    if (bVar19) {
      *(char *)(param_1 + 0x19) = (char)uVar8;
    }
  }
  if (((int)(uVar8 << 0x1e) < 0) &&
     (((uint)(0.0 < (float)param_4[4]) * (int)(float)param_4[4] & 0xffff) < (uint)uRam2010a144)) {
    uVar6 = 1;
    uVar8 = uVar8 & 0xfd;
    *(char *)(param_1 + 0x19) = (char)uVar8;
  }
  uVar12 = uVar8 & 4;
  if (uVar12 != 0) {
    if (*(ushort *)(param_4 + 5) < uRam2010a14e) {
      uVar12 = 0;
      uVar6 = 1;
      uVar8 = uVar8 & 0xfb;
      *(char *)(param_1 + 0x19) = (char)uVar8;
    }
    else {
      uVar12 = 4;
    }
  }
  uVar18 = uVar8 & 8;
  if (uVar18 != 0) {
    if (*(ushort *)((int)param_4 + 0x16) < (ushort)bRam2010a150) {
      uVar12 = uVar8 & 4;
      uVar18 = 0;
      uVar6 = 1;
      *(char *)(param_1 + 0x19) = (char)(uVar8 & 0xf7);
      uVar8 = uVar8 & 0xf7;
    }
    else {
      uVar18 = 8;
    }
  }
  bVar10 = *(byte *)(param_1 + 0x18);
  if (-1 < (int)(uVar8 << 0x1f)) {
    if ((uint)uRam2010a146 <= (uint)param_4[2]) {
      bVar10 = bVar10 | 1;
    }
    if ((uint)uRam2010a146 <= (uint)param_4[2]) {
      *(byte *)(param_1 + 0x18) = bVar10;
    }
  }
  if (-1 < (int)(uVar8 << 0x1e)) {
    bVar19 = (uint)uRam2010a144 <=
             ((uint)(0.0 < (float)param_4[4]) * (int)(float)param_4[4] & 0xffff);
    if (bVar19) {
      bVar10 = bVar10 | 2;
    }
    if (bVar19) {
      *(byte *)(param_1 + 0x18) = bVar10;
    }
  }
  if (uVar12 == 0) {
    if (uRam2010a14e <= *(ushort *)(param_4 + 5)) {
      bVar10 = bVar10 | 4;
    }
    if (uRam2010a14e <= *(ushort *)(param_4 + 5)) {
      *(byte *)(param_1 + 0x18) = bVar10;
    }
  }
  if ((uVar18 == 0) && ((ushort)bRam2010a150 <= *(ushort *)((int)param_4 + 0x16))) {
    *(byte *)(param_1 + 0x18) = bVar10 | 8;
    *(undefined4 *)(param_1 + 0x1c) = param_4[2];
    *(undefined4 *)(param_1 + 0x20) = param_4[4];
    *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_4 + 5);
    *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)((int)param_4 + 0x16);
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = param_4[2];
    *(undefined4 *)(param_1 + 0x20) = param_4[4];
    *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_4 + 5);
    *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)((int)param_4 + 0x16);
    if (bVar10 == 0) {
      if (uVar6 == 0) {
        return 0;
      }
      goto LAB_0c3b7bc0;
    }
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 8),param_1 + 0x10,uRam2cd46490);
  uVar6 = (uint)bRam2010a150;
  uVar12 = (uint)uRam2010a14e;
  uVar8 = (uint)uRam2010a144;
  uVar13 = (uint)uRam2010a146;
  uVar11 = *(undefined1 *)(param_1 + 0x18);
  uVar18 = (uint)*(ushort *)((int)param_4 + 0x16);
  uVar14 = (uint)*(ushort *)(param_4 + 5);
  uVar20 = FUN_0c67ddfc(param_4[4]);
  FUN_0c130d20(6,0x2cb7a320,0x2cb79628,uVar11,*(undefined1 *)(param_1 + 0x19),param_4[2],uVar20,
               uVar14,uVar18,uVar13,uVar8,uVar12,uVar6);
  bVar10 = *(byte *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = 0;
  bVar10 = *(byte *)(param_1 + 0x19) | bVar10;
  uVar8 = (uint)bVar10;
  *(byte *)(param_1 + 0x19) = bVar10;
LAB_0c3b7bc0:
  if (uRam2010a12c == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar15 = (int *)0x2010a1ec;
      piVar3 = piVar15;
    }
    else {
      piVar5 = piRam2010a1ec;
      piVar3 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar15 = piVar5;
          uVar8 = piVar15[4];
          if (uVar8 <= uVar6) break;
          piVar5 = (int *)*piVar15;
          piVar3 = piVar15;
          if ((int *)*piVar15 == (int *)0x0) goto LAB_0c3b7dd4;
        }
        if (uVar8 > uVar6 || uVar6 == uVar8) {
          if (*piVar3 == 0) goto LAB_0c3b7dd4;
          uVar8 = (uint)*(byte *)(param_1 + 0x19);
          goto LAB_0c3b7bce;
        }
        piVar3 = piVar15 + 1;
        piVar5 = (int *)piVar15[1];
      } while ((int *)piVar15[1] != (int *)0x0);
      piVar3 = piVar15 + 1;
    }
LAB_0c3b7dd4:
    puVar2 = (undefined4 *)FUN_0c689664(0x14);
    puVar2[4] = uVar6;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = piVar15;
    *piVar3 = (int)puVar2;
    piVar5 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piRam2010a1e8 = piVar15;
    }
    piVar3 = (int *)*piVar3;
    bVar19 = piRam2010a1ec == piVar3;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar11 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar11;
    if (!bVar19) {
      do {
        piVar15 = (int *)piVar3[2];
        if ((char)piVar15[3] != '\0') break;
        piVar16 = (int *)piVar15[2];
        piVar7 = (int *)*piVar16;
        if (piVar15 == piVar7) {
          piVar7 = (int *)piVar16[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar15 != piVar3) {
              piVar3 = (int *)piVar15[1];
              iVar4 = *piVar3;
              piVar15[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar15;
                piVar16 = (int *)piVar15[2];
              }
              piVar3[2] = (int)piVar16;
              piVar5 = (int *)*piVar16;
              if (piVar15 == piVar5) {
                *piVar16 = (int)piVar3;
              }
              if (piVar15 != piVar5) {
                piVar16[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar15;
              piVar15[2] = (int)piVar3;
              piVar3 = piVar15;
            }
            piVar5 = *(int **)(piVar3[2] + 8);
            *(undefined1 *)(piVar3[2] + 0xc) = 1;
            iVar9 = *piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar4 = *(int *)(iVar9 + 4);
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
            }
            piVar15 = (int *)piVar5[2];
            *(int **)(iVar9 + 8) = piVar15;
            piVar3 = (int *)*piVar15;
            if (piVar5 == piVar3) {
              *piVar15 = iVar9;
            }
            if (piVar5 != piVar3) {
              piVar15[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar5;
            piVar5[2] = iVar9;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar15 == piVar3) {
            iVar4 = piVar3[1];
            *piVar15 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
              piVar16 = (int *)piVar15[2];
            }
            piVar3[2] = (int)piVar16;
            piVar5 = (int *)*piVar16;
            if (piVar15 == piVar5) {
              *piVar16 = (int)piVar3;
            }
            if (piVar15 != piVar5) {
              piVar16[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar15;
            piVar15[2] = (int)piVar3;
            piVar3 = piVar15;
          }
          iVar9 = *(int *)(piVar3[2] + 8);
          *(undefined1 *)(piVar3[2] + 0xc) = 1;
          piVar3 = *(int **)(iVar9 + 4);
          *(undefined1 *)(iVar9 + 0xc) = 0;
          iVar4 = *piVar3;
          *(int *)(iVar9 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar9;
          }
          piVar5 = *(int **)(iVar9 + 8);
          piVar3[2] = (int)piVar5;
          iVar4 = *piVar5;
          if (iVar9 == iVar4) {
            *piVar5 = (int)piVar3;
          }
          if (iVar9 != iVar4) {
            piVar5[1] = (int)piVar3;
          }
          *piVar3 = iVar9;
          *(int **)(iVar9 + 8) = piVar3;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar5 == piVar16;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = piVar16;
      } while (piVar5 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
    uVar8 = (uint)*(byte *)(param_1 + 0x19);
  }
LAB_0c3b7bce:
  FUN_0c36d984(uRam2010a12c,7,uVar8);
  cVar1 = FUN_0c36f560();
  uVar20 = FUN_0c131664(0);
  uVar17 = womenhealth_event_track_scroll_show_create_forcast
                     ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)cVar1);
  if (uRam2010a12c == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar15 = (int *)0x2010a1ec;
      piVar3 = piVar15;
    }
    else {
      piVar5 = piRam2010a1ec;
      piVar3 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar15 = piVar5;
          uVar8 = piVar15[4];
          if (uVar8 <= uVar6) break;
          piVar5 = (int *)*piVar15;
          piVar3 = piVar15;
          if ((int *)*piVar15 == (int *)0x0) goto LAB_0c3b7c7c;
        }
        if (uVar8 > uVar6 || uVar6 == uVar8) {
          if (*piVar3 != 0) goto LAB_0c3b7bf0;
          goto LAB_0c3b7c7c;
        }
        piVar3 = piVar15 + 1;
        piVar5 = (int *)piVar15[1];
      } while ((int *)piVar15[1] != (int *)0x0);
      piVar3 = piVar15 + 1;
    }
LAB_0c3b7c7c:
    puVar2 = (undefined4 *)FUN_0c689664(0x14);
    puVar2[4] = uVar6;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = piVar15;
    *piVar3 = (int)puVar2;
    piVar5 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piRam2010a1e8 = piVar15;
    }
    piVar3 = (int *)*piVar3;
    bVar19 = piRam2010a1ec == piVar3;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar11 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar11;
    if (!bVar19) {
      do {
        piVar15 = (int *)piVar3[2];
        if ((char)piVar15[3] != '\0') break;
        piVar16 = (int *)piVar15[2];
        piVar7 = (int *)*piVar16;
        if (piVar15 == piVar7) {
          piVar7 = (int *)piVar16[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar15 != piVar3) {
              piVar3 = (int *)piVar15[1];
              iVar4 = *piVar3;
              piVar15[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar15;
                piVar16 = (int *)piVar15[2];
              }
              piVar3[2] = (int)piVar16;
              piVar5 = (int *)*piVar16;
              if (piVar15 == piVar5) {
                *piVar16 = (int)piVar3;
              }
              if (piVar15 != piVar5) {
                piVar16[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar15;
              piVar15[2] = (int)piVar3;
              piVar3 = piVar15;
            }
            piVar5 = *(int **)(piVar3[2] + 8);
            *(undefined1 *)(piVar3[2] + 0xc) = 1;
            iVar9 = *piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar4 = *(int *)(iVar9 + 4);
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
            }
            piVar15 = (int *)piVar5[2];
            *(int **)(iVar9 + 8) = piVar15;
            piVar3 = (int *)*piVar15;
            if (piVar5 == piVar3) {
              *piVar15 = iVar9;
            }
            if (piVar5 != piVar3) {
              piVar15[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar5;
            piVar5[2] = iVar9;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar15 == piVar3) {
            iVar4 = piVar3[1];
            *piVar15 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
              piVar16 = (int *)piVar15[2];
            }
            piVar3[2] = (int)piVar16;
            piVar5 = (int *)*piVar16;
            if (piVar15 == piVar5) {
              *piVar16 = (int)piVar3;
            }
            if (piVar15 != piVar5) {
              piVar16[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar15;
            piVar15[2] = (int)piVar3;
            piVar3 = piVar15;
          }
          iVar9 = *(int *)(piVar3[2] + 8);
          *(undefined1 *)(piVar3[2] + 0xc) = 1;
          piVar3 = *(int **)(iVar9 + 4);
          *(undefined1 *)(iVar9 + 0xc) = 0;
          iVar4 = *piVar3;
          *(int *)(iVar9 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar9;
          }
          piVar5 = *(int **)(iVar9 + 8);
          piVar3[2] = (int)piVar5;
          iVar4 = *piVar5;
          if (iVar9 == iVar4) {
            *piVar5 = (int)piVar3;
          }
          if (iVar9 != iVar4) {
            piVar5[1] = (int)piVar3;
          }
          *piVar3 = iVar9;
          *(int **)(iVar9 + 8) = piVar3;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar5 == piVar16;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = piVar16;
      } while (piVar5 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b7bf0:
  FUN_0c36d984(uRam2010a12c,0x16,uVar17);
  return 0;
}


