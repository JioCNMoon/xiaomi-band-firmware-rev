// FUN_0c3c2ee0 @ 0xc3c2ee0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c2ee0(int *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  byte bVar11;
  undefined1 uVar12;
  char cVar13;
  int iVar14;
  code *pcVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  bool bVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  if (*param_2 == '\a') {
    if (*(char *)((int)param_1 + 0x43) == cRam2010a15f) {
      return;
    }
    if (cRam2010a15f == '\x01') {
      piVar18 = (int *)FUN_0c39d68c();
      if (*piVar18 == 2) {
        (**(code **)(*param_1 + 8))(param_1);
      }
    }
    else if (*(code **)(*param_1 + 0xc) == (code *)&UNK_0c4828e9) {
      if (param_1[8] != 0) {
        demostrate(param_1,0x2ccdb8c8,0);
        FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
        talkback(param_1,0x2cd4641c,0);
        FUN_0c229650(param_1[10]);
        FUN_0c6a0e8c(param_1[8]);
        param_1[8] = 0;
        *(undefined1 *)((int)param_1 + 0x41) = 0;
        FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
      }
    }
    else {
      (**(code **)(*param_1 + 0xc))();
    }
    cVar13 = cRam2010a15f;
    if (cRam2010a15f != '\0') {
      cVar13 = '\x01';
    }
    *(char *)((int)param_1 + 0x43) = cVar13;
    FUN_0c130d20(6,0x2cb7b93c,0x2cb7b804);
    return;
  }
  if (*param_2 != '\x01') {
    return;
  }
  uVar2 = (uint)(byte)param_2[0x15];
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  uVar5 = (uint)(byte)param_2[0xb];
  FUN_0c130d20(6,0x2cb7b948,0x2cb7b804,param_2[10],uVar5,uVar6,uVar2);
  if (*(short *)(param_2 + 8) == 0x32b) {
    FUN_0c130d20(6,0x2cb7b960,0x2cb7b804,0x32b,uVar5,uVar6,uVar2);
    return;
  }
  if ((cRam2010a160 == '\x01') && (param_2[0xb] != '\x02')) {
    bVar11 = param_2[0x10] ^ 1;
  }
  else {
    bVar11 = 0;
  }
  *(byte *)(param_1 + 0x11) = bVar11;
  FUN_0c130d20(6,0x2cb7b988,0x2cb7b804,bVar11,uVar5,uVar6,uVar2);
  if ((((char)param_1[0x11] == '\0') && (*(char *)((int)param_1 + 0x45) == '\0')) ||
     (*(short *)(param_2 + 8) == 0x32d)) {
    cVar13 = param_2[10];
    if (cVar13 == '\x02') {
      if (param_2[0xb] == '\x01') {
LAB_0c3c3150:
        iVar14 = *param_1;
        if (*(int *)(param_2 + 0x1c) != 0) {
          pcVar15 = *(code **)(iVar14 + 0xc);
          if (pcVar15 == (code *)&UNK_0c4828e9) goto LAB_0c3c3160;
          goto LAB_0c3c3122;
        }
        goto LAB_0c3c3246;
      }
    }
    else {
      if (cVar13 != '\x01') {
        if (cVar13 == '\x03') {
          if (param_2[0xb] == '\x01') {
            return;
          }
LAB_0c3c3472:
          if (*(code **)(*param_1 + 0xc) != (code *)&UNK_0c4828e9) {
            (**(code **)(*param_1 + 0xc))(param_1);
            return;
          }
          if (param_1[8] == 0) {
            return;
          }
          demostrate(param_1,0x2ccdb8c8,0);
          FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
          talkback(param_1,0x2cd4641c,0);
          FUN_0c229650(param_1[10]);
          FUN_0c6a0e8c(param_1[8]);
          param_1[8] = 0;
          *(undefined1 *)((int)param_1 + 0x41) = 0;
          FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
          return;
        }
        if (cVar13 == '\x0f') goto LAB_0c3c3472;
        if (cVar13 != '\x0e') {
          return;
        }
        if (param_2[0xb] != '\x01') {
          return;
        }
        goto LAB_0c3c3150;
      }
      if (param_2[0x15] != '\0') goto LAB_0c3c3472;
    }
    iVar14 = *param_1;
LAB_0c3c3246:
    (**(code **)(iVar14 + 8))(param_1);
  }
  else {
    uStack_24 = 0;
    uStack_22 = 0;
    if (uRam2010a12c == 0) {
      uVar3 = FUN_0c689664(0x6c);
      if (uVar3 != 0) {
        FUN_0c36d428(uVar3,0x2cb71868);
      }
      uRam2010a12c = uVar3;
      if (piRam2010a1ec == (int *)0x0) {
        piVar16 = (int *)0x2010a1ec;
        piVar18 = (int *)0x2010a1ec;
      }
      else {
        piVar9 = piRam2010a1ec;
        piVar18 = (int *)0x2010a1ec;
        do {
          while( true ) {
            piVar16 = piVar9;
            uVar7 = piVar16[4];
            if (uVar7 <= uVar3) break;
            piVar9 = (int *)*piVar16;
            piVar18 = piVar16;
            if ((int *)*piVar16 == (int *)0x0) goto LAB_0c3c3360;
          }
          if (uVar7 > uVar3 || uVar3 == uVar7) {
            if (*piVar18 != 0) goto LAB_0c3c2ff4;
            goto LAB_0c3c3360;
          }
          piVar18 = piVar16 + 1;
          piVar9 = (int *)piVar16[1];
        } while ((int *)piVar16[1] != (int *)0x0);
        piVar18 = piVar16 + 1;
      }
LAB_0c3c3360:
      puVar4 = (undefined4 *)FUN_0c689664(0x14);
      puVar4[4] = uVar3;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = piVar16;
      *piVar18 = (int)puVar4;
      piVar9 = piRam2010a1ec;
      piVar16 = (int *)*piRam2010a1e8;
      if (piVar16 != (int *)0x0) {
        piRam2010a1e8 = piVar16;
      }
      piVar18 = (int *)*piVar18;
      bVar19 = piRam2010a1ec == piVar18;
      if (bVar19) {
        piVar16 = (int *)0x1;
      }
      uVar12 = SUB41(piVar16,0);
      if (!bVar19) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar18 + 3) = uVar12;
      if (!bVar19) {
        do {
          piVar16 = (int *)piVar18[2];
          if ((char)piVar16[3] != '\0') break;
          piVar17 = (int *)piVar16[2];
          piVar8 = (int *)*piVar17;
          if (piVar16 == piVar8) {
            piVar8 = (int *)piVar17[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar16 != piVar18) {
                piVar18 = (int *)piVar16[1];
                iVar14 = *piVar18;
                piVar16[1] = iVar14;
                if (iVar14 != 0) {
                  *(int **)(iVar14 + 8) = piVar16;
                  piVar17 = (int *)piVar16[2];
                }
                piVar18[2] = (int)piVar17;
                piVar9 = (int *)*piVar17;
                if (piVar16 == piVar9) {
                  *piVar17 = (int)piVar18;
                }
                if (piVar16 != piVar9) {
                  piVar17[1] = (int)piVar18;
                }
                *piVar18 = (int)piVar16;
                piVar16[2] = (int)piVar18;
                piVar18 = piVar16;
              }
              iVar14 = piVar18[2];
              *(undefined1 *)(iVar14 + 0xc) = 1;
              piVar18 = *(int **)(iVar14 + 8);
              iVar14 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar10 = *(int *)(iVar14 + 4);
              *piVar18 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar18;
              }
              piVar16 = (int *)piVar18[2];
              *(int **)(iVar14 + 8) = piVar16;
              piVar9 = (int *)*piVar16;
              if (piVar18 == piVar9) {
                *piVar16 = iVar14;
              }
              if (piVar18 != piVar9) {
                piVar16[1] = iVar14;
              }
              *(int **)(iVar14 + 4) = piVar18;
              piVar18[2] = iVar14;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar16 == piVar18) {
              iVar14 = piVar18[1];
              *piVar16 = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar16;
                piVar17 = (int *)piVar16[2];
              }
              piVar18[2] = (int)piVar17;
              piVar9 = (int *)*piVar17;
              if (piVar16 == piVar9) {
                *piVar17 = (int)piVar18;
              }
              if (piVar16 != piVar9) {
                piVar17[1] = (int)piVar18;
              }
              piVar18[1] = (int)piVar16;
              piVar16[2] = (int)piVar18;
              piVar18 = piVar16;
            }
            iVar14 = piVar18[2];
            *(undefined1 *)(iVar14 + 0xc) = 1;
            iVar10 = *(int *)(iVar14 + 8);
            piVar18 = *(int **)(iVar10 + 4);
            *(undefined1 *)(iVar10 + 0xc) = 0;
            iVar14 = *piVar18;
            *(int *)(iVar10 + 4) = iVar14;
            if (iVar14 != 0) {
              *(int *)(iVar14 + 8) = iVar10;
            }
            piVar9 = *(int **)(iVar10 + 8);
            piVar18[2] = (int)piVar9;
            iVar14 = *piVar9;
            if (iVar10 == iVar14) {
              *piVar9 = (int)piVar18;
            }
            if (iVar10 != iVar14) {
              piVar9[1] = (int)piVar18;
            }
            *piVar18 = iVar10;
            *(int **)(iVar10 + 8) = piVar18;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar17 + 3) = piVar9 == piVar17;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar18 = piVar17;
        } while (piVar9 != piVar17);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3c2ff4:
    cVar1 = FUN_0c36d918(uRam2010a12c,4);
    uVar20 = _FUN_0c3c36dc;
    cVar13 = param_2[10];
    uStack_24 = CONCAT11(-0x24 - cVar1,cVar1);
    if (cVar13 == '\x03') {
      if (param_2[0xb] != '\0') {
        return;
      }
    }
    else {
      if (cVar13 != '\x0f') {
        if (cVar13 != '\x02') {
          if (cVar13 == '\x05') {
            if (*(char *)((int)param_1 + 0x45) == '\0') {
              return;
            }
            FUN_0c130d20(6,0x2cb7ba30,0x2cb7b804,*(char *)((int)param_1 + 0x45),uVar5,uVar6,uVar2);
            LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7ba4c);
            if (param_1[0xd] != 0) {
              hh_mode_state(param_1);
              param_1[0xd] = 0;
            }
            if (param_1[0xe] != 0) {
              hh_mode_state(param_1);
              param_1[0xe] = 0;
            }
            if (param_1[9] == 0) {
              return;
            }
            FUN_0c6a07b4();
            param_1[9] = 0;
            return;
          }
          if (cVar13 == '\x06') {
            if (*(char *)((int)param_1 + 0x45) == '\0') {
              return;
            }
            FUN_0c130d20(6,0x2cb7ba60,0x2cb7b804,*(char *)((int)param_1 + 0x45),uVar5,uVar6,uVar2);
            LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7ba7c);
            if (param_1[0xd] != 0) {
              hh_mode_state(param_1);
              param_1[0xd] = 0;
            }
            func_0x0c4c8980(param_1 + 0x12,0,0x28);
            iVar14 = FUN_0c360f10(param_1);
            param_1[0xd] = iVar14;
            if (param_1[9] != 0) {
              FUN_0c6a07b4(param_1[9]);
            }
            uStack_22 = dailycnt(param_1,*(undefined2 *)(param_2 + 8));
            iVar14 = FUN_0c6a06b0(&uStack_24);
            param_1[9] = iVar14;
            *(undefined1 *)((int)param_1 + 0x46) = 0;
            return;
          }
          if (cVar13 != '\x1f') {
            return;
          }
          if (*(char *)((int)param_1 + 0x45) == '\0') {
            return;
          }
          cVar13 = (char)param_1[0x21] + '\x01';
          *(char *)(param_1 + 0x21) = cVar13;
          FUN_0c130d20(6,uVar20,0x2cb7b804,cVar13,uVar5,uVar6,uVar2);
          if (param_1[0xd] != 0) {
            hh_mode_state(param_1);
            param_1[0xd] = 0;
          }
          if (2 < *(byte *)(param_1 + 0x21)) {
            return;
          }
          if (param_1[0xe] != 0) {
            hh_mode_state(param_1);
            param_1[0xe] = 0;
          }
          iVar14 = FUN_0c360f10(param_1);
          param_1[0xe] = iVar14;
          return;
        }
        if (*(char *)((int)param_1 + 0x45) == '\0') {
          return;
        }
        if (param_1[0xd] != 0) {
          hh_mode_state(param_1);
          param_1[0xd] = 0;
        }
        if (param_1[0xe] != 0) {
          hh_mode_state(param_1);
          param_1[0xe] = 0;
        }
        *(undefined1 *)((int)param_1 + 0x45) = 0;
        demostrate(param_1,0x2cd112ec,0,0);
        demostrate(param_1,0x2ccdb8d0,0,0);
        FUN_0c360e74(param_1,0x2cd464cc,0,0);
        FUN_0c360e74(param_1,0x2cd113b4,0,0);
        FUN_0c360e74(param_1,0x2cd113a4,0,0);
        FUN_0c360e74(param_1,0x2cd11314,0,0);
        demostrate(param_1,0x2ccdb8c0,0,3);
        if (param_1[9] != 0) {
          FUN_0c6a07b4();
          param_1[9] = 0;
        }
        if (*(code **)(*param_1 + 0xc) == (code *)&UNK_0c4828e9) {
          if (param_1[8] != 0) {
            demostrate(param_1,0x2ccdb8c8,0);
            FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
            talkback(param_1,0x2cd4641c,0);
            FUN_0c229650(param_1[10]);
            FUN_0c6a0e8c(param_1[8]);
            param_1[8] = 0;
            *(undefined1 *)((int)param_1 + 0x41) = 0;
            FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
          }
        }
        else {
          (**(code **)(*param_1 + 0xc))(param_1);
        }
        FUN_0c130d20(6,0x2cb7b9f0,0x2cb7b804);
        LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7ba08);
        if (cRam2010a15f != '\x01') {
          return;
        }
        iVar14 = *param_1;
        if (*(int *)(param_2 + 0x1c) != 0) {
          pcVar15 = *(code **)(iVar14 + 0xc);
          if (pcVar15 == (code *)&UNK_0c4828e9) {
LAB_0c3c3160:
            if (param_1[8] != 0) {
              demostrate(param_1,0x2ccdb8c8,0);
              FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
              talkback(param_1,0x2cd4641c,0);
              FUN_0c229650(param_1[10]);
              FUN_0c6a0e8c(param_1[8]);
              param_1[8] = 0;
              *(undefined1 *)((int)param_1 + 0x41) = 0;
              FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
            }
            goto LAB_0c3c31a4;
          }
LAB_0c3c3122:
          (*pcVar15)(param_1);
LAB_0c3c31a4:
          if (param_1[0xc] != 0) {
            hh_mode_state(param_1);
            param_1[0xc] = 0;
          }
          uVar6 = *(undefined4 *)(param_2 + 0x1c);
          uVar21 = 1;
          uVar22 = 0;
          uVar20 = 0;
          iVar14 = FUN_0c360f10(param_1);
          param_1[0xc] = iVar14;
          FUN_0c130d20(6,0x2cb7ba20,0x2cb7b804,iVar14,uVar6,uVar20,uVar21,uVar22);
          return;
        }
        goto LAB_0c3c3246;
      }
      if (param_2[0xb] != '\x01') {
        return;
      }
    }
    if (param_1[0xd] != 0) {
      hh_mode_state(param_1);
      param_1[0xd] = 0;
    }
    iVar14 = FUN_0c360f10(param_1);
    param_1[0xd] = iVar14;
    func_0x0c4c8980(param_1 + 0x12,0,0x28);
    *(undefined2 *)((int)param_1 + 0x45) = 1;
    *(undefined1 *)(param_1 + 0x21) = 0;
    uStack_22 = dailycnt(param_1,*(undefined2 *)(param_2 + 8));
    if (param_1[9] != 0) {
      FUN_0c6a07b4(param_1[9]);
    }
    iVar14 = FUN_0c6a06b0(&uStack_24);
    param_1[9] = iVar14;
    FUN_0c130d20(6,0x2cb7b9a4,0x2cb7b804);
    (**(code **)(*param_1 + 8))(param_1);
    store_demo(param_1,0x2cd112ec,0,0,0);
    store_demo(param_1,0x2ccdb8d0,0,0,0);
    store_demo(param_1,0x2ccdb8c0,0,0,3);
    func_0x0c4c8980(param_1 + 0x12,0,0x28);
    param_1[0x20] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb7b9bc,(undefined1)uStack_24,uStack_24._1_1_,uStack_22);
  }
  return;
}


