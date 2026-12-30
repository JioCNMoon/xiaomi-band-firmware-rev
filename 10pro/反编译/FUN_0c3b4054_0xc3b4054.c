// FUN_0c3b4054 @ 0xc3b4054  (thumb)

void FUN_0c3b4054(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  
  if (uRam2010a12c == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar7 = (int *)0x2010a1ec;
      piVar9 = piVar7;
    }
    else {
      uVar11 = piRam2010a1ec[4];
      piVar9 = (int *)0x2010a1ec;
      bVar15 = uVar11 <= uVar6;
      piVar7 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3b4146;
      while (piVar12 = (int *)*piVar7, piVar9 = piVar7, piVar12 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar12[4];
          bVar15 = uVar11 <= uVar6;
          piVar7 = piVar12;
          if (!bVar15) break;
LAB_0c3b4146:
          if (!bVar15 || uVar6 == uVar11) {
            if (*piVar9 == 0) goto LAB_0c3b4448;
            goto LAB_0c3b406c;
          }
          piVar12 = (int *)piVar7[1];
          piVar9 = piVar7 + 1;
          if (piVar12 == (int *)0x0) {
            piVar9 = piVar7 + 1;
            goto LAB_0c3b4448;
          }
        }
      }
    }
LAB_0c3b4448:
    piVar12 = (int *)FUN_0c689664(0x14);
    piVar12[4] = uVar6;
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar7;
    *piVar9 = (int)piVar12;
    piVar7 = piRam2010a1ec;
    piVar13 = (int *)*piRam2010a1e8;
    if (piVar13 != (int *)0x0) {
      piVar12 = (int *)*piVar9;
      piRam2010a1e8 = piVar13;
    }
    bVar15 = piVar12 == piRam2010a1ec;
    if (bVar15) {
      piVar13 = (int *)0x1;
    }
    uVar10 = SUB41(piVar13,0);
    if (!bVar15) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar10;
    if (!bVar15) {
      do {
        piVar9 = (int *)piVar12[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar13 = (int *)*piVar14;
        if (piVar9 == piVar13) {
          piVar13 = (int *)piVar14[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar9 != piVar12) {
              piVar7 = (int *)piVar9[1];
              iVar3 = *piVar7;
              piVar9[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar7[2] = (int)piVar14;
              piVar12 = (int *)*piVar14;
              if (piVar9 == piVar12) {
                *piVar14 = (int)piVar7;
              }
              if (piVar9 != piVar12) {
                piVar14[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar9;
              piVar9[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar9 = piVar7;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar4 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar3 = *(int *)(iVar4 + 4);
            *piVar14 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
            }
            piVar7 = (int *)piVar14[2];
            *(int **)(iVar4 + 8) = piVar7;
            piVar9 = (int *)*piVar7;
            if (piVar9 == piVar14) {
              *piVar7 = iVar4;
            }
            if (piVar9 != piVar14) {
              piVar7[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar14;
            piVar14[2] = iVar4;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar9 == piVar12) {
            iVar3 = piVar12[1];
            *piVar9 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar12[2] = (int)piVar14;
            piVar7 = (int *)*piVar14;
            if (piVar9 == piVar7) {
              *piVar14 = (int)piVar12;
            }
            if (piVar9 != piVar7) {
              piVar14[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar9;
            piVar9[2] = (int)piVar12;
            piVar14 = (int *)piVar12[2];
            piVar9 = piVar12;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar7 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar3 = *piVar7;
          piVar14[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar14;
          }
          puVar8 = (undefined4 *)piVar14[2];
          piVar7[2] = (int)puVar8;
          piVar9 = (int *)*puVar8;
          if (piVar14 == piVar9) {
            *puVar8 = piVar7;
          }
          if (piVar14 != piVar9) {
            puVar8[1] = piVar7;
          }
          *piVar7 = (int)piVar14;
          piVar14[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar7 == piVar14;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar12 = piVar14;
      } while (piVar7 != piVar14);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b406c:
  if (param_2 == 3) {
    uVar2 = FUN_0c36d918(uRam2010a12c,0xf);
    if (uRam2010a12c == 0) goto LAB_0c3b415a;
LAB_0c3b41bc:
    iVar3 = FUN_0c36d918(uRam2010a12c,0xe);
    uVar16 = FUN_0c131664(0);
    cVar1 = FUN_0c36f560();
    iVar4 = womenhealth_event_track_scroll_show_create_forcast
                      ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)cVar1);
    cVar1 = FUN_0c36f560();
    iVar5 = womenhealth_event_track_scroll_show_create_forcast(uVar2,0,(int)cVar1);
    FUN_0c130d20(6,0x2cb79c3c,0x2cb79bdc,0x2cb79c18,iVar4,iVar5,iVar3);
    if (iVar4 != iVar5) goto LAB_0c3b40f6;
    param_1 = param_1 + 0x12;
    bVar15 = iVar3 == 1;
    goto LAB_0c3b40ec;
  }
  if (param_2 == 4) {
    uVar2 = FUN_0c36d918(uRam2010a12c,0xd);
    if (uRam2010a12c == 0) goto LAB_0c3b415a;
LAB_0c3b4230:
    iVar3 = FUN_0c36d918(uRam2010a12c,0xc);
    uVar16 = FUN_0c131664(0);
    cVar1 = FUN_0c36f560();
    iVar4 = womenhealth_event_track_scroll_show_create_forcast
                      ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)cVar1);
    cVar1 = FUN_0c36f560();
    iVar5 = womenhealth_event_track_scroll_show_create_forcast(uVar2,0,(int)cVar1);
    FUN_0c130d20(6,0x2cb79c3c,0x2cb79bdc,0x2cb79c1c,iVar4,iVar5,iVar3);
    if (iVar4 != iVar5) goto LAB_0c3b40f6;
    param_1 = param_1 + 0x13;
    bVar15 = iVar3 == 1;
    goto LAB_0c3b40ec;
  }
  if (param_2 == 5) {
    uVar2 = FUN_0c36d918(uRam2010a12c,0x11);
    if (uRam2010a12c == 0) goto LAB_0c3b415a;
LAB_0c3b42a4:
    iVar3 = FUN_0c36d918(uRam2010a12c,(uint)(param_2 == 5) << 4);
    uVar16 = FUN_0c131664(0);
    cVar1 = FUN_0c36f560();
    iVar4 = womenhealth_event_track_scroll_show_create_forcast
                      ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)cVar1);
    cVar1 = FUN_0c36f560();
    iVar5 = womenhealth_event_track_scroll_show_create_forcast(uVar2,0,(int)cVar1);
    if (param_2 == 5) {
      FUN_0c130d20(6,0x2cb79c3c,0x2cb79bdc,0x2cb79c20,iVar4,iVar5,iVar3);
      if (iVar4 != iVar5) goto LAB_0c3b40f6;
      param_1 = param_1 + 0x14;
      bVar15 = iVar3 == 1;
      goto LAB_0c3b40ec;
    }
  }
  else {
    uVar2 = FUN_0c36d918(uRam2010a12c,0);
    if (uRam2010a12c == 0) {
LAB_0c3b415a:
      uVar6 = FUN_0c689664(0x6c);
      if (uVar6 != 0) {
        FUN_0c36d428(uVar6,0x2cb71868);
      }
      uRam2010a12c = uVar6;
      if (piRam2010a1ec == (int *)0x0) {
        piVar9 = (int *)0x2010a1ec;
        piVar7 = piVar9;
      }
      else {
        uVar11 = piRam2010a1ec[4];
        piVar9 = (int *)0x2010a1ec;
        bVar15 = uVar11 <= uVar6;
        piVar12 = piRam2010a1ec;
        piVar7 = piRam2010a1ec;
        if (bVar15) goto LAB_0c3b4198;
        while (piVar9 = piVar12, piVar12 = (int *)*piVar9, piVar7 = piVar9, piVar12 != (int *)0x0) {
          while( true ) {
            uVar11 = piVar12[4];
            bVar15 = uVar11 <= uVar6;
            piVar7 = piVar12;
            if (!bVar15) break;
LAB_0c3b4198:
            if (!bVar15 || uVar6 == uVar11) {
              if (*piVar9 == 0) goto LAB_0c3b431c;
              goto LAB_0c3b4434;
            }
            piVar12 = (int *)piVar7[1];
            piVar9 = piVar7 + 1;
            if (piVar12 == (int *)0x0) {
              piVar9 = piVar7 + 1;
              goto LAB_0c3b431c;
            }
          }
        }
      }
LAB_0c3b431c:
      piVar12 = (int *)FUN_0c689664(0x14);
      *piVar12 = 0;
      piVar12[1] = 0;
      piVar12[4] = uVar6;
      piVar12[2] = (int)piVar7;
      *piVar9 = (int)piVar12;
      piVar7 = piRam2010a1ec;
      piVar13 = (int *)*piRam2010a1e8;
      if (piVar13 != (int *)0x0) {
        piVar12 = (int *)*piVar9;
        piRam2010a1e8 = piVar13;
      }
      bVar15 = piRam2010a1ec == piVar12;
      if (bVar15) {
        piVar13 = (int *)0x1;
      }
      uVar10 = SUB41(piVar13,0);
      if (!bVar15) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar10;
      if (!bVar15) {
        do {
          piVar9 = (int *)piVar12[2];
          if ((char)piVar9[3] != '\0') break;
          piVar14 = (int *)piVar9[2];
          piVar13 = (int *)*piVar14;
          if (piVar9 == piVar13) {
            piVar13 = (int *)piVar14[1];
            if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
              if (piVar12 != (int *)*piVar9) {
                piVar7 = (int *)piVar9[1];
                iVar3 = *piVar7;
                piVar9[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar9;
                  piVar14 = (int *)piVar9[2];
                }
                piVar7[2] = (int)piVar14;
                piVar12 = (int *)*piVar14;
                if (piVar9 == piVar12) {
                  *piVar14 = (int)piVar7;
                }
                if (piVar9 != piVar12) {
                  piVar14[1] = (int)piVar7;
                }
                *piVar7 = (int)piVar9;
                piVar9[2] = (int)piVar7;
                piVar14 = (int *)piVar7[2];
                piVar9 = piVar7;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar4 = *piVar14;
              iVar3 = *(int *)(iVar4 + 4);
              *piVar14 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar14;
              }
              piVar7 = (int *)piVar14[2];
              *(int **)(iVar4 + 8) = piVar7;
              piVar9 = (int *)*piVar7;
              if (piVar9 == piVar14) {
                *piVar7 = iVar4;
              }
              if (piVar9 != piVar14) {
                piVar7[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar14;
              piVar14[2] = iVar4;
              break;
            }
          }
          else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            piVar7 = (int *)*piVar9;
            if (piVar12 == piVar7) {
              iVar3 = piVar7[1];
              *piVar9 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar7[2] = (int)piVar14;
              piVar12 = (int *)*piVar14;
              if (piVar9 == piVar12) {
                *piVar14 = (int)piVar7;
              }
              if (piVar9 != piVar12) {
                piVar14[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar9;
              piVar9[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar9 = piVar7;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar14 + 3) = 0;
            piVar7 = (int *)piVar14[1];
            iVar3 = *piVar7;
            piVar14[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
            }
            puVar8 = (undefined4 *)piVar14[2];
            piVar7[2] = (int)puVar8;
            piVar9 = (int *)*puVar8;
            if (piVar9 == piVar14) {
              *puVar8 = piVar7;
            }
            if (piVar9 != piVar14) {
              puVar8[1] = piVar7;
            }
            *piVar7 = (int)piVar14;
            piVar14[2] = (int)piVar7;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar7 == piVar14;
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar12 = piVar14;
        } while (piVar7 != piVar14);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3b4434:
      if (param_2 == 3) goto LAB_0c3b41bc;
      if (param_2 == 4) goto LAB_0c3b4230;
      goto LAB_0c3b42a4;
    }
    iVar3 = FUN_0c36d918(uRam2010a12c,0);
    uVar16 = FUN_0c131664(0);
    cVar1 = FUN_0c36f560();
    iVar4 = womenhealth_event_track_scroll_show_create_forcast
                      ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)cVar1);
    cVar1 = FUN_0c36f560();
    iVar5 = womenhealth_event_track_scroll_show_create_forcast(uVar2,0,(int)cVar1);
  }
  FUN_0c130d20(6,0x2cb79c3c,0x2cb79bdc,0x2cb31d9c,iVar4,iVar5,iVar3);
  if (iVar5 != iVar4) {
LAB_0c3b40f6:
    FUN_0c3b3bd0(param_1,param_2,0);
    return;
  }
  param_1 = 0x2010b306;
  bVar15 = iVar3 == 1;
LAB_0c3b40ec:
  *(bool *)param_1 = bVar15;
  return;
}


