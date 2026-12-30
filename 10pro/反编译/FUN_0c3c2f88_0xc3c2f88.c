// FUN_0c3c2f88 @ 0xc3c2f88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c2f88(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  int *piVar15;
  int *unaff_r4;
  int unaff_r5;
  int *piVar16;
  int unaff_r7;
  bool bVar17;
  uint uStack00000000;
  uint uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000000 = param_2;
  uStack00000004 = param_3;
  uStack00000008 = param_1;
  FUN_0c130d20(6,0x2cb7b948,0x2cb7b804);
  if (*(short *)(unaff_r5 + 8) == 0x32b) {
    FUN_0c130d20(6,0x2cb7b960,0x2cb7b804);
    return;
  }
  if ((cRam2010a160 == '\x01') && (*(char *)(unaff_r5 + 0xb) != '\x02')) {
    bVar11 = *(byte *)(unaff_r5 + 0x10) ^ 1;
  }
  else {
    bVar11 = 0;
  }
  *(byte *)(unaff_r4 + 0x11) = bVar11;
  FUN_0c130d20(6,0x2cb7b988,0x2cb7b804,bVar11);
  if ((((char)unaff_r4[0x11] == '\0') && (*(char *)((int)unaff_r4 + 0x45) == '\0')) ||
     (*(short *)(unaff_r5 + 8) == 0x32d)) {
    cVar1 = *(char *)(unaff_r5 + 10);
    if (cVar1 == '\x02') {
      if (*(char *)(unaff_r5 + 0xb) == '\x01') {
LAB_0c3c3150:
        iVar12 = *unaff_r4;
        if (*(int *)(unaff_r5 + 0x1c) != 0) {
          pcVar13 = *(code **)(iVar12 + 0xc);
          if (pcVar13 == (code *)&UNK_0c4828e9) goto LAB_0c3c3160;
          goto LAB_0c3c3122;
        }
        goto LAB_0c3c3246;
      }
    }
    else {
      if (cVar1 != '\x01') {
        if (cVar1 == '\x03') {
          if (*(char *)(unaff_r5 + 0xb) == '\x01') {
            return;
          }
LAB_0c3c3472:
          if (*(code **)(*unaff_r4 + 0xc) != (code *)&UNK_0c4828e9) {
            (**(code **)(*unaff_r4 + 0xc))();
            return;
          }
          if (unaff_r4[8] == 0) {
            return;
          }
          demostrate();
          FUN_0c360e74();
          talkback();
          FUN_0c229650(unaff_r4[10]);
          FUN_0c6a0e8c(unaff_r4[8]);
          unaff_r4[8] = 0;
          *(undefined1 *)((int)unaff_r4 + 0x41) = 0;
          FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
          return;
        }
        if (cVar1 == '\x0f') goto LAB_0c3c3472;
        if (cVar1 != '\x0e') {
          return;
        }
        if (*(char *)(unaff_r5 + 0xb) != '\x01') {
          return;
        }
        goto LAB_0c3c3150;
      }
      if (*(char *)(unaff_r5 + 0x15) != '\0') goto LAB_0c3c3472;
    }
    iVar12 = *unaff_r4;
LAB_0c3c3246:
    (**(code **)(iVar12 + 8))();
  }
  else {
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    uVar5 = uRam2010a12c;
    *(undefined1 *)(unaff_r7 + 0xe) = 0;
    if (uVar5 == 0) {
      uVar5 = FUN_0c689664(0x6c);
      if (uVar5 != 0) {
        *(uint *)(unaff_r7 + 4) = uVar5;
        FUN_0c36d428(uVar5,0x2cb71868);
        uVar5 = *(uint *)(unaff_r7 + 4);
      }
      uRam2010a12c = uVar5;
      if (piRam2010a1ec == (int *)0x0) {
        piVar14 = (int *)0x2010a1ec;
        piVar16 = (int *)0x2010a1ec;
      }
      else {
        piVar9 = piRam2010a1ec;
        piVar16 = (int *)0x2010a1ec;
        do {
          while( true ) {
            piVar14 = piVar9;
            uVar7 = piVar14[4];
            if (uVar7 <= uVar5) break;
            piVar9 = (int *)*piVar14;
            piVar16 = piVar14;
            if ((int *)*piVar14 == (int *)0x0) goto LAB_0c3c3360;
          }
          if (uVar7 > uVar5 || uVar5 == uVar7) {
            if (*piVar16 != 0) goto LAB_0c3c2ff4;
            goto LAB_0c3c3360;
          }
          piVar16 = piVar14 + 1;
          piVar9 = (int *)piVar14[1];
        } while ((int *)piVar14[1] != (int *)0x0);
        piVar16 = piVar14 + 1;
      }
LAB_0c3c3360:
      *(uint *)(unaff_r7 + 4) = uVar5;
      puVar6 = (undefined4 *)FUN_0c689664(0x14);
      puVar6[4] = *(undefined4 *)(unaff_r7 + 4);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = piVar14;
      *piVar16 = (int)puVar6;
      piVar9 = piRam2010a1ec;
      piVar14 = (int *)*piRam2010a1e8;
      if (piVar14 != (int *)0x0) {
        piRam2010a1e8 = piVar14;
      }
      piVar16 = (int *)*piVar16;
      bVar17 = piRam2010a1ec == piVar16;
      if (bVar17) {
        piVar14 = (int *)0x1;
      }
      uVar4 = SUB41(piVar14,0);
      if (!bVar17) {
        uVar4 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar4;
      if (!bVar17) {
        do {
          piVar14 = (int *)piVar16[2];
          if ((char)piVar14[3] != '\0') break;
          piVar15 = (int *)piVar14[2];
          piVar8 = (int *)*piVar15;
          if (piVar14 == piVar8) {
            piVar8 = (int *)piVar15[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar14 != piVar16) {
                piVar16 = (int *)piVar14[1];
                iVar12 = *piVar16;
                piVar14[1] = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar14;
                  piVar15 = (int *)piVar14[2];
                }
                piVar16[2] = (int)piVar15;
                piVar9 = (int *)*piVar15;
                if (piVar14 == piVar9) {
                  *piVar15 = (int)piVar16;
                }
                if (piVar14 != piVar9) {
                  piVar15[1] = (int)piVar16;
                }
                *piVar16 = (int)piVar14;
                piVar14[2] = (int)piVar16;
                piVar16 = piVar14;
              }
              iVar12 = piVar16[2];
              *(undefined1 *)(iVar12 + 0xc) = 1;
              piVar16 = *(int **)(iVar12 + 8);
              iVar12 = *piVar16;
              *(undefined1 *)(piVar16 + 3) = 0;
              iVar10 = *(int *)(iVar12 + 4);
              *piVar16 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar16;
              }
              piVar14 = (int *)piVar16[2];
              *(int **)(iVar12 + 8) = piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar16 == piVar9) {
                *piVar14 = iVar12;
              }
              if (piVar16 != piVar9) {
                piVar14[1] = iVar12;
              }
              *(int **)(iVar12 + 4) = piVar16;
              piVar16[2] = iVar12;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar14 == piVar16) {
              iVar12 = piVar16[1];
              *piVar14 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar14;
                piVar15 = (int *)piVar14[2];
              }
              piVar16[2] = (int)piVar15;
              piVar9 = (int *)*piVar15;
              if (piVar14 == piVar9) {
                *piVar15 = (int)piVar16;
              }
              if (piVar14 != piVar9) {
                piVar15[1] = (int)piVar16;
              }
              piVar16[1] = (int)piVar14;
              piVar14[2] = (int)piVar16;
              piVar16 = piVar14;
            }
            iVar12 = piVar16[2];
            *(undefined1 *)(iVar12 + 0xc) = 1;
            iVar10 = *(int *)(iVar12 + 8);
            piVar16 = *(int **)(iVar10 + 4);
            *(undefined1 *)(iVar10 + 0xc) = 0;
            iVar12 = *piVar16;
            *(int *)(iVar10 + 4) = iVar12;
            if (iVar12 != 0) {
              *(int *)(iVar12 + 8) = iVar10;
            }
            piVar9 = *(int **)(iVar10 + 8);
            piVar16[2] = (int)piVar9;
            iVar12 = *piVar9;
            if (iVar10 == iVar12) {
              *piVar9 = (int)piVar16;
            }
            if (iVar10 != iVar12) {
              piVar9[1] = (int)piVar16;
            }
            *piVar16 = iVar10;
            *(int **)(iVar10 + 8) = piVar16;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar9 == piVar15;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar16 = piVar15;
        } while (piVar9 != piVar15);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
      uVar5 = uRam2010a12c;
    }
LAB_0c3c2ff4:
    cVar3 = FUN_0c36d918(uVar5,4);
    *(char *)(unaff_r7 + 0xc) = cVar3;
    cVar1 = *(char *)(unaff_r5 + 10);
    *(char *)(unaff_r7 + 0xd) = -0x24 - cVar3;
    uVar2 = _FUN_0c3c36dc;
    if (cVar1 == '\x03') {
      if (*(char *)(unaff_r5 + 0xb) != '\0') {
        return;
      }
    }
    else {
      if (cVar1 != '\x0f') {
        if (cVar1 != '\x02') {
          if (cVar1 == '\x05') {
            if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
              return;
            }
            FUN_0c130d20(6,0x2cb7ba30,0x2cb7b804);
            LE_Set_Resolvable_Private_Address_Timeout();
            if (unaff_r4[0xd] != 0) {
              hh_mode_state();
              unaff_r4[0xd] = 0;
            }
            if (unaff_r4[0xe] != 0) {
              hh_mode_state();
              unaff_r4[0xe] = 0;
            }
            if (unaff_r4[9] == 0) {
              return;
            }
            FUN_0c6a07b4();
            unaff_r4[9] = 0;
            return;
          }
          if (cVar1 == '\x06') {
            if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
              return;
            }
            FUN_0c130d20(6,0x2cb7ba60,0x2cb7b804);
            LE_Set_Resolvable_Private_Address_Timeout();
            if (unaff_r4[0xd] != 0) {
              hh_mode_state();
              unaff_r4[0xd] = 0;
            }
            func_0x0c4c8980(unaff_r4 + 0x12,0,0x28);
            uStack00000000 = 1000;
            uStack00000004 = 0;
            uStack00000008 = 1;
            iVar12 = FUN_0c360f10();
            unaff_r4[0xd] = iVar12;
            if (unaff_r4[9] != 0) {
              FUN_0c6a07b4(unaff_r4[9]);
            }
            uVar4 = dailycnt();
            *(undefined1 *)(unaff_r7 + 0xe) = uVar4;
            iVar12 = FUN_0c6a06b0(unaff_r7 + 0xc);
            unaff_r4[9] = iVar12;
            *(undefined1 *)((int)unaff_r4 + 0x46) = 0;
            return;
          }
          if (cVar1 != '\x1f') {
            return;
          }
          if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
            return;
          }
          *(char *)(unaff_r4 + 0x21) = (char)unaff_r4[0x21] + '\x01';
          FUN_0c130d20(6,uVar2,0x2cb7b804);
          if (unaff_r4[0xd] != 0) {
            hh_mode_state();
            unaff_r4[0xd] = 0;
          }
          if (2 < *(byte *)(unaff_r4 + 0x21)) {
            return;
          }
          if (unaff_r4[0xe] != 0) {
            hh_mode_state();
            unaff_r4[0xe] = 0;
          }
          uStack00000000 = 600000;
          uStack00000004 = 0;
          uStack00000008 = 1;
          iVar12 = FUN_0c360f10();
          unaff_r4[0xe] = iVar12;
          return;
        }
        if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
          return;
        }
        if (unaff_r4[0xd] != 0) {
          hh_mode_state();
          unaff_r4[0xd] = 0;
        }
        if (unaff_r4[0xe] != 0) {
          hh_mode_state();
          unaff_r4[0xe] = 0;
        }
        *(undefined1 *)((int)unaff_r4 + 0x45) = 0;
        demostrate();
        demostrate();
        FUN_0c360e74();
        FUN_0c360e74();
        FUN_0c360e74();
        FUN_0c360e74();
        demostrate();
        if (unaff_r4[9] != 0) {
          FUN_0c6a07b4();
          unaff_r4[9] = 0;
        }
        if (*(code **)(*unaff_r4 + 0xc) == (code *)&UNK_0c4828e9) {
          if (unaff_r4[8] != 0) {
            demostrate();
            FUN_0c360e74();
            talkback();
            FUN_0c229650(unaff_r4[10]);
            FUN_0c6a0e8c(unaff_r4[8]);
            unaff_r4[8] = 0;
            *(undefined1 *)((int)unaff_r4 + 0x41) = 0;
            FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
          }
        }
        else {
          (**(code **)(*unaff_r4 + 0xc))();
        }
        FUN_0c130d20(6,0x2cb7b9f0,0x2cb7b804);
        LE_Set_Resolvable_Private_Address_Timeout();
        if (cRam2010a15f != '\x01') {
          return;
        }
        iVar12 = *unaff_r4;
        if (*(int *)(unaff_r5 + 0x1c) != 0) {
          pcVar13 = *(code **)(iVar12 + 0xc);
          if (pcVar13 == (code *)&UNK_0c4828e9) {
LAB_0c3c3160:
            if (unaff_r4[8] != 0) {
              demostrate();
              FUN_0c360e74();
              talkback();
              FUN_0c229650(unaff_r4[10]);
              FUN_0c6a0e8c(unaff_r4[8]);
              unaff_r4[8] = 0;
              *(undefined1 *)((int)unaff_r4 + 0x41) = 0;
              FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
            }
            goto LAB_0c3c31a4;
          }
LAB_0c3c3122:
          (*pcVar13)();
LAB_0c3c31a4:
          if (unaff_r4[0xc] != 0) {
            hh_mode_state();
            unaff_r4[0xc] = 0;
          }
          uStack00000000 = *(undefined4 *)(unaff_r5 + 0x1c);
          uStack00000008 = 1;
          uStack00000004 = 0;
          iVar12 = FUN_0c360f10();
          unaff_r4[0xc] = iVar12;
          FUN_0c130d20(6,0x2cb7ba20,0x2cb7b804);
          return;
        }
        goto LAB_0c3c3246;
      }
      if (*(char *)(unaff_r5 + 0xb) != '\x01') {
        return;
      }
    }
    if (unaff_r4[0xd] != 0) {
      hh_mode_state();
      unaff_r4[0xd] = 0;
    }
    uStack00000000 = 1000;
    uStack00000004 = 0;
    uStack00000008 = 1;
    iVar12 = FUN_0c360f10();
    unaff_r4[0xd] = iVar12;
    func_0x0c4c8980(unaff_r4 + 0x12,0,0x28);
    *(undefined2 *)((int)unaff_r4 + 0x45) = 1;
    *(undefined1 *)(unaff_r4 + 0x21) = 0;
    uVar4 = dailycnt();
    iVar12 = unaff_r4[9];
    *(undefined1 *)(unaff_r7 + 0xe) = uVar4;
    if (iVar12 != 0) {
      FUN_0c6a07b4(iVar12);
    }
    iVar12 = FUN_0c6a06b0(unaff_r7 + 0xc);
    unaff_r4[9] = iVar12;
    FUN_0c130d20(6,0x2cb7b9a4,0x2cb7b804);
    (**(code **)(*unaff_r4 + 8))();
    uStack00000000 = 0;
    store_demo();
    uStack00000000 = 0;
    store_demo();
    uStack00000000 = 3;
    store_demo();
    func_0x0c4c8980(unaff_r4 + 0x12,0,0x28);
    uStack00000004 = (uint)*(byte *)(unaff_r7 + 0xe);
    uStack00000000 = (uint)*(byte *)(unaff_r7 + 0xd);
    unaff_r4[0x20] = 0;
    unaff_r4[0x1c] = 0;
    unaff_r4[0x1d] = 0;
    unaff_r4[0x1e] = 0;
    unaff_r4[0x1f] = 0;
    LE_Set_Resolvable_Private_Address_Timeout();
  }
  return;
}


