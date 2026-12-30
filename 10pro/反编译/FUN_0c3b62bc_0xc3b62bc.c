// FUN_0c3b62bc @ 0xc3b62bc  (thumb)

undefined4 FUN_0c3b62bc(int param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  longlong lVar16;
  longlong lVar17;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar14 = piVar5;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar2;
      piVar5 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3b66a4;
      while (piVar10 = (int *)*piVar5, piVar14 = piVar5, piVar10 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar10[4];
          bVar15 = uVar3 <= uVar2;
          piVar5 = piVar10;
          if (!bVar15) break;
LAB_0c3b66a4:
          if (!bVar15 || uVar2 == uVar3) {
            if (*piVar14 == 0) goto LAB_0c3b66bc;
            goto LAB_0c3b62d4;
          }
          piVar10 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar10 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c3b66bc;
          }
        }
      }
    }
LAB_0c3b66bc:
    piVar10 = (int *)FUN_0c689664(0x14);
    piVar10[4] = uVar2;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar5;
    *piVar14 = (int)piVar10;
    piVar5 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar14;
      piRam2010a1e8 = piVar11;
    }
    bVar15 = piRam2010a1ec == piVar10;
    if (bVar15) {
      piVar11 = (int *)0x1;
    }
    uVar8 = SUB41(piVar11,0);
    if (!bVar15) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar8;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar10[2];
        if ((char)piVar14[3] != '\0') break;
        piVar12 = (int *)piVar14[2];
        piVar11 = (int *)*piVar12;
        if (piVar14 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar14 != piVar10) {
              piVar5 = (int *)piVar14[1];
              iVar4 = *piVar5;
              piVar14[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar14;
                piVar12 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar14 == piVar10) {
                *piVar12 = (int)piVar5;
              }
              if (piVar14 != piVar10) {
                piVar12[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar12 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar6 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *(int *)(iVar6 + 4);
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            piVar14 = (int *)piVar12[2];
            *(int **)(iVar6 + 8) = piVar14;
            piVar5 = (int *)*piVar14;
            if (piVar5 == piVar12) {
              *piVar14 = iVar6;
            }
            if (piVar5 != piVar12) {
              piVar14[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar12;
            piVar12[2] = iVar6;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar14 == piVar10) {
            iVar4 = piVar10[1];
            *piVar14 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar14;
              piVar12 = (int *)piVar14[2];
            }
            piVar10[2] = (int)piVar12;
            piVar5 = (int *)*piVar12;
            if (piVar14 == piVar5) {
              *piVar12 = (int)piVar10;
            }
            if (piVar14 != piVar5) {
              piVar12[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar14;
            piVar14[2] = (int)piVar10;
            piVar12 = (int *)piVar10[2];
            piVar14 = piVar10;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *piVar5;
          piVar12[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          puVar7 = (undefined4 *)piVar12[2];
          piVar5[2] = (int)puVar7;
          piVar14 = (int *)*puVar7;
          if (piVar12 == piVar14) {
            *puVar7 = piVar5;
          }
          if (piVar12 != piVar14) {
            puVar7[1] = piVar5;
          }
          *piVar5 = (int)piVar12;
          piVar12[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar10 = piVar12;
      } while (piVar5 != piVar12);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b62d4:
  uVar2 = FUN_0c36d918(uRam2010a12c,8);
  uVar3 = fetch_request_cb(0);
  if (uVar3 <= uVar2) {
    if (uRam2010a12c == 0) {
      uVar2 = FUN_0c689664(0x6c);
      if (uVar2 != 0) {
        FUN_0c36d428(uVar2,0x2cb71868);
      }
      uRam2010a12c = uVar2;
      if (piRam2010a1ec == (int *)0x0) {
        piVar5 = (int *)0x2010a1ec;
        piVar14 = piVar5;
      }
      else {
        uVar3 = piRam2010a1ec[4];
        piVar14 = (int *)0x2010a1ec;
        bVar15 = uVar3 <= uVar2;
        piVar5 = piRam2010a1ec;
        if (bVar15) goto LAB_0c3b6536;
        while (piVar10 = (int *)*piVar5, piVar14 = piVar5, piVar10 != (int *)0x0) {
          while( true ) {
            uVar3 = piVar10[4];
            bVar15 = uVar3 <= uVar2;
            piVar5 = piVar10;
            if (!bVar15) break;
LAB_0c3b6536:
            if (!bVar15 || uVar2 == uVar3) {
              if (*piVar14 == 0) goto LAB_0c3b6548;
              goto LAB_0c3b62f2;
            }
            piVar10 = (int *)piVar5[1];
            piVar14 = piVar5 + 1;
            if (piVar10 == (int *)0x0) {
              piVar14 = piVar5 + 1;
              goto LAB_0c3b6548;
            }
          }
        }
      }
LAB_0c3b6548:
      piVar10 = (int *)FUN_0c689664(0x14);
      piVar10[4] = uVar2;
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[2] = (int)piVar5;
      *piVar14 = (int)piVar10;
      piVar5 = piRam2010a1ec;
      piVar11 = (int *)*piRam2010a1e8;
      if (piVar11 != (int *)0x0) {
        piVar10 = (int *)*piVar14;
        piRam2010a1e8 = piVar11;
      }
      bVar15 = piRam2010a1ec == piVar10;
      if (bVar15) {
        piVar11 = (int *)0x1;
      }
      uVar8 = SUB41(piVar11,0);
      if (!bVar15) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar10 + 3) = uVar8;
      if (!bVar15) {
        do {
          piVar14 = (int *)piVar10[2];
          if ((char)piVar14[3] != '\0') break;
          piVar12 = (int *)piVar14[2];
          piVar11 = (int *)*piVar12;
          if (piVar14 == piVar11) {
            piVar11 = (int *)piVar12[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar14 != piVar10) {
                piVar5 = (int *)piVar14[1];
                iVar4 = *piVar5;
                piVar14[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar14;
                  piVar12 = (int *)piVar14[2];
                }
                piVar5[2] = (int)piVar12;
                piVar10 = (int *)*piVar12;
                if (piVar14 == piVar10) {
                  *piVar12 = (int)piVar5;
                }
                if (piVar14 != piVar10) {
                  piVar12[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar14;
                piVar14[2] = (int)piVar5;
                piVar14 = piVar5;
              }
              piVar5 = (int *)piVar14[2];
              *(undefined1 *)(piVar14 + 3) = 1;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar6 = *piVar5;
              iVar4 = *(int *)(iVar6 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar10 = (int *)piVar5[2];
              *(int **)(iVar6 + 8) = piVar10;
              piVar14 = (int *)*piVar10;
              if (piVar5 == piVar14) {
                *piVar10 = iVar6;
              }
              if (piVar5 != piVar14) {
                piVar10[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar5;
              piVar5[2] = iVar6;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar14 == piVar10) {
              iVar4 = piVar10[1];
              *piVar14 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar14;
                piVar12 = (int *)piVar14[2];
              }
              piVar10[2] = (int)piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar14 == piVar5) {
                *piVar12 = (int)piVar10;
              }
              if (piVar14 != piVar5) {
                piVar12[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar14;
              piVar14[2] = (int)piVar10;
              piVar12 = (int *)piVar10[2];
              piVar14 = piVar10;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar5 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *piVar5;
            piVar12[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            puVar7 = (undefined4 *)piVar12[2];
            piVar5[2] = (int)puVar7;
            piVar14 = (int *)*puVar7;
            if (piVar14 == piVar12) {
              *puVar7 = piVar5;
            }
            if (piVar14 != piVar12) {
              puVar7[1] = piVar5;
            }
            *piVar5 = (int)piVar12;
            piVar12[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar5 == piVar12;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar10 = piVar12;
        } while (piVar5 != piVar12);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b62f2:
    iVar4 = FUN_0c36d918(uRam2010a12c,9);
    if (iVar4 != 0) {
      return 0;
    }
  }
  iVar4 = FUN_0c39d68c();
  sVar1 = *(short *)(iVar4 + 4);
  FUN_0c130d20(6,0x2cb7a124,0x2cb79628,sVar1);
  if (sVar1 != 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0xd) == '\0') {
    FUN_0c130d20(6,0x2cb7a138,0x2cb79628);
  }
  else {
    uVar2 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
    FUN_0c130d20(6,0x2cb7a138,0x2cb79628,uVar2);
    if (3 < uVar2) {
      return 0;
    }
  }
  uVar2 = FUN_0c39d7c0(1);
  uVar9 = 0x2cb7d044;
  uStack_30 = (uint)bRam2010b2e8;
  if (uStack_30 == 0) {
    uVar9 = 0x2cb767f4;
  }
  uVar13 = uVar2 - *(int *)(param_1 + 0x18);
  uVar3 = uVar13;
  FUN_0c130d20(6,0x2cb7a150,0x2cb79628,uVar2,uVar13,uVar9);
  if (300 < uVar2) {
    return 0;
  }
  if (10 < uVar13) {
    return 0;
  }
  if (uStack_30 != 0) {
    return 0;
  }
  uStack_2c = uStack_30;
  uStack_28 = uStack_30;
  uStack_24 = uStack_30;
  FUN_0c141fe0(1,&uStack_30);
  uVar2 = uStack_30;
  FUN_0c130d20(6,0x2cb7a174,0x2cb79628,uStack_30,uVar3,uVar9);
  if (uVar2 < 0x708) {
    return 0;
  }
  lVar16 = FUN_0c131664(0);
  FUN_0c36f560();
  lVar17 = FUN_0c36f580();
  uVar13 = (uint)(lVar16 - lVar17);
  uVar2 = (uint)((ulonglong)(lVar16 - lVar17) >> 0x20);
  uVar3 = ((uVar13 & 0xfffffff) + (uVar13 >> 0x1c | uVar2 * 0x10 & 0xfffffff) + (uVar2 >> 0x18) +
          ((int)uVar2 >> 0x1f & 0xdU)) % 0xf + ((int)uVar2 >> 0x1f & 0xfffffff2U);
  lVar16 = (ulonglong)(uVar13 - uVar3) * 0xeeeeeeef;
  iVar4 = (int)lVar16;
  if ((int)(((uVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar13 < uVar3)) * -0x11111111 +
            (uVar13 - uVar3) * -0x11111112 + (int)((ulonglong)lVar16 >> 0x20)) < 0) {
    iVar4 = iVar4 + 3;
  }
  uVar2 = (uint)(iVar4 << 0xe) >> 0x10;
  FUN_0c130d20(6,0x2cb7a18c,0x2cb79628,cRam2010a16c,uRam2010a16e,uRam2010a170,uVar2);
  if (cRam2010a16c == '\x01') {
    uVar13 = (uint)uRam2010a16e;
    uVar3 = (uint)uRam2010a170;
    if (uVar13 < uVar3) {
      if (uVar13 <= uVar2) {
LAB_0c3b686c:
        if (uVar2 <= uVar3) {
          return 0;
        }
      }
    }
    else {
      if (uVar3 < uVar13) {
        if (uVar13 <= uVar2) {
          return 0;
        }
        goto LAB_0c3b686c;
      }
      if (uVar13 == uVar2) {
        return 0;
      }
    }
  }
  FUN_0c130d20(6,0x2cb7a1b4,0x2cb79628,cRam2010a166,uRam2010a168,uRam2010a16a,uVar2);
  if (cRam2010a166 == '\0') {
    return 0;
  }
  uVar13 = (uint)uRam2010a168;
  uVar3 = (uint)uRam2010a16a;
  if (uVar13 < uVar3) {
    if (uVar2 < uVar13) {
      return 0;
    }
  }
  else {
    if (uVar13 <= uVar3) {
      if (uVar13 != uVar2) {
        return 0;
      }
      goto LAB_0c3b646c;
    }
    if (uVar13 <= uVar2) goto LAB_0c3b646c;
  }
  if (uVar3 < uVar2) {
    return 0;
  }
LAB_0c3b646c:
  FUN_0c36f560();
  uVar2 = FUN_0c36f580();
  if (uRam2010a12c == 0) {
    FUN_0c3b610c();
  }
  iVar4 = FUN_0c36d918(uRam2010a12c,10);
  if (uRam2010a12c == 0) {
    FUN_0c3b610c();
  }
  uVar3 = FUN_0c36d918(uRam2010a12c,0xb);
  FUN_0c130d20(6,0x2cb7a1d8,0x2cb79628,iVar4,uVar3);
  if ((uVar3 < uVar2) || (iVar4 != 1)) {
    uVar2 = FUN_0c39d948(0);
    FUN_0c130d20(6,0x2cb7a1f8,0x2cb79628,uVar2,cRam200ce7d9);
    if ((uVar2 < 0x12d) && (cRam200ce7d9 != '\0')) {
      return 1;
    }
    FUN_0c130d20(6,0x2cb7a218,0x2cb79628);
  }
  return 0;
}


