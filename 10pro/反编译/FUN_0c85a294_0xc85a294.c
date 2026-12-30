// FUN_0c85a294 @ 0xc85a294  (thumb)

undefined4 FUN_0c85a294(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uint *puVar19;
  byte *pbVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  uint uStack_50;
  int iStack_4c;
  uint uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  uVar2 = func_0x0c4c85b0(param_3);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c85a3cc;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    pbVar15 = *(byte **)(param_1 + 0x1c);
    if (pbVar15 == (byte *)0x0) goto LAB_0c85a3e8;
LAB_0c85a2d4:
    iVar5 = iStack_2c;
    uVar21 = uStack_30;
    uStack_3c = uStack_34 & 1;
    iVar16 = iStack_2c;
    uVar2 = uStack_30;
    if ((uStack_34 & 1) == 0) {
      iVar16 = (int)&uStack_34 + 1;
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    iStack_4c = iStack_2c;
    pbVar9 = param_1 + 0x1c;
    do {
      while( true ) {
        pbVar20 = pbVar15;
        if ((int)((uint)pbVar20[0x10] << 0x1f) < 0) {
          uVar18 = *(uint *)(pbVar20 + 0x14);
          pbVar15 = *(byte **)(pbVar20 + 0x18);
        }
        else {
          uVar18 = (uint)(pbVar20[0x10] >> 1);
          pbVar15 = pbVar20 + 0x11;
        }
        uVar13 = uVar2;
        if (uVar18 <= uVar2) {
          uVar13 = uVar18;
        }
        iVar3 = FUN_0c130b48(pbVar15,iVar16,uVar13);
        if (iVar3 != 0) break;
        if (uVar18 < uVar2) goto LAB_0c85a384;
LAB_0c85a31e:
        pbVar15 = *(byte **)pbVar20;
        pbVar9 = pbVar20;
        if (*(byte **)pbVar20 == (byte *)0x0) goto LAB_0c85a326;
      }
      if (-1 < iVar3) goto LAB_0c85a31e;
LAB_0c85a384:
      pbVar15 = *(byte **)(pbVar20 + 4);
    } while (*(byte **)(pbVar20 + 4) != (byte *)0x0);
LAB_0c85a326:
    if (param_1 + 0x1c == pbVar9) goto LAB_0c85a3f2;
    if ((int)((uint)pbVar9[0x10] << 0x1f) < 0) {
      uVar18 = *(uint *)(pbVar9 + 0x14);
      pbVar15 = *(byte **)(pbVar9 + 0x18);
    }
    else {
      pbVar15 = pbVar9 + 0x11;
      uVar18 = (uint)(pbVar9[0x10] >> 1);
    }
    if (uStack_3c == 0) {
      uVar21 = uVar18;
      if (uVar2 <= uVar18) {
        uVar21 = uVar2;
      }
      uVar23 = FUN_0c130b48((int)&uStack_34 + 1,pbVar15,uVar21);
      uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar21 = uVar2;
      if ((int)uVar23 != 0) goto LAB_0c85a39e;
LAB_0c85a35c:
      if (uVar18 <= uVar21) {
LAB_0c85a360:
        if (uStack_3c != 0) {
          FUN_0c688864(iVar5,uStack_34 & 0xfffffffe);
          uVar4 = extraout_r1_00;
        }
        uVar4 = common_settings_ecb(param_2,uVar4,*(undefined4 *)(pbVar9 + 0x20),
                                    *(undefined4 *)(pbVar9 + 0x24));
        return uVar4;
      }
    }
    else {
      uVar2 = uVar18;
      if (uVar21 <= uVar18) {
        uVar2 = uVar21;
      }
      uVar23 = FUN_0c130b48(iVar5,pbVar15,uVar2);
      uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if ((int)uVar23 == 0) goto LAB_0c85a35c;
LAB_0c85a39e:
      uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if (-1 < (int)uVar23) goto LAB_0c85a360;
    }
    if (uStack_3c != 0) goto LAB_0c85a3a4;
  }
  else {
    uVar21 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar21);
    uStack_34 = uVar21 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar5;
LAB_0c85a3cc:
    iVar5 = func_0x0c4c8db0(iVar5,param_3,uVar2);
    *(undefined1 *)(iVar5 + uVar2) = 0;
    pbVar15 = *(byte **)(param_1 + 0x1c);
    if (pbVar15 != (byte *)0x0) goto LAB_0c85a2d4;
LAB_0c85a3e8:
    uStack_3c = uStack_34 & 1;
LAB_0c85a3f2:
    if (uStack_3c != 0) {
      iStack_4c = iStack_2c;
LAB_0c85a3a4:
      FUN_0c688864(iStack_4c,uStack_34 & 0xfffffffe);
    }
  }
  pbVar15 = param_1 + 0x1c;
  iVar16 = 0x200ead48;
  iVar5 = func_0x0c4c9518(uRam200ead48,param_3);
  if (iVar5 != 0) {
    iVar5 = func_0x0c4c9518(uRam200ead54,param_3);
    if (iVar5 == 0) {
      iVar16 = 0x200ead54;
    }
    else {
      iVar5 = func_0x0c4c9518(uRam200ead60,param_3);
      if (iVar5 == 0) {
        iVar16 = 0x200ead60;
      }
      else {
        iVar5 = func_0x0c4c9518(uRam200ead6c,param_3);
        if (iVar5 == 0) {
          iVar16 = 0x200ead6c;
        }
        else {
          iVar5 = func_0x0c4c9518(uRam200ead78,param_3);
          if (iVar5 == 0) {
            iVar16 = 0x200ead78;
          }
          else {
            iVar5 = func_0x0c4c9518(uRam200ead84,param_3);
            if (iVar5 != 0) goto LAB_0c85a44a;
            iVar16 = 0x200ead84;
          }
        }
      }
    }
  }
  if (*(code **)(iVar16 + 8) == (code *)0x0) {
LAB_0c85a44a:
    FUN_0c85475c(3,0x2cca5540,0x2cc9c0a4,0xed,param_3);
    return 0;
  }
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar9 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar9 = param_1 + 1;
  }
  uVar23 = (**(code **)(iVar16 + 8))(param_2,pbVar9);
  uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar4 = (undefined4)uVar23;
  iVar5 = FUN_0c7d62a8();
  if (iVar5 != 0) {
    goto_sport_waiting_page(param_2);
    return uVar4;
  }
  FUN_0c85a104(param_1,param_2,uVar4,uVar10);
  uVar23 = common_settings_ecb(param_2,extraout_r1,uVar4,uVar10);
  uVar2 = func_0x0c4c85b0(param_3);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar2 == 0) goto LAB_0c85a4c6;
  }
  else {
    uVar21 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar21);
    uStack_34 = uVar21 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar5;
  }
  iVar5 = func_0x0c4c8db0(iVar5,param_3,uVar2);
LAB_0c85a4c6:
  *(undefined1 *)(iVar5 + uVar2) = 0;
  pbVar9 = *(byte **)(param_1 + 0x1c);
  pbVar20 = pbVar15;
  if (pbVar9 != (byte *)0x0) {
    uStack_50 = uStack_34 & 1;
    bVar22 = (uStack_34 & 1) == 0;
    uVar2 = uStack_30;
    if (bVar22) {
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    iVar5 = (int)&uStack_34 + 1;
    if (!bVar22) {
      iVar5 = iStack_2c;
    }
LAB_0c85a4f8:
    do {
      pbVar15 = pbVar9;
      bVar1 = pbVar15[0x10];
      bVar22 = (bVar1 & 1) == 0;
      if (bVar22) {
        bVar1 = bVar1 >> 1;
      }
      uVar21 = (uint)bVar1;
      if (bVar22) {
        pbVar9 = pbVar15 + 0x11;
      }
      else {
        uVar21 = *(uint *)(pbVar15 + 0x14);
        pbVar9 = *(byte **)(pbVar15 + 0x18);
      }
      uVar18 = uVar21;
      if (uVar2 <= uVar21) {
        uVar18 = uVar2;
      }
      iVar16 = FUN_0c130b48(iVar5,pbVar9,uVar18);
      if (iVar16 == 0) {
        if (uVar21 <= uVar2) goto LAB_0c85a528;
      }
      else if (-1 < iVar16) {
LAB_0c85a528:
        bVar1 = pbVar15[0x10];
        bVar22 = (bVar1 & 1) == 0;
        if (bVar22) {
          bVar1 = bVar1 >> 1;
        }
        uVar21 = (uint)bVar1;
        if (bVar22) {
          pbVar9 = pbVar15 + 0x11;
        }
        else {
          uVar21 = *(uint *)(pbVar15 + 0x14);
          pbVar9 = *(byte **)(pbVar15 + 0x18);
        }
        uVar18 = uVar2;
        if (uVar21 <= uVar2) {
          uVar18 = uVar21;
        }
        iVar16 = FUN_0c130b48(pbVar9,iVar5,uVar18);
        if (iVar16 == 0) {
          if (uVar2 <= uVar21) {
LAB_0c85a552:
            if (*(int *)pbVar20 != 0) {
              puVar19 = (uint *)(*(int *)pbVar20 + 0x10);
              goto LAB_0c85a560;
            }
            break;
          }
        }
        else if (-1 < iVar16) goto LAB_0c85a552;
        if (*(byte **)(pbVar15 + 4) == (byte *)0x0) {
          pbVar20 = pbVar15 + 4;
          break;
        }
        pbVar9 = *(byte **)(pbVar15 + 4);
        pbVar20 = pbVar15 + 4;
        goto LAB_0c85a4f8;
      }
      pbVar9 = *(byte **)pbVar15;
      pbVar20 = pbVar15;
    } while (*(byte **)pbVar15 != (byte *)0x0);
  }
  piVar6 = (int *)FUN_0c689664(0x28);
  puVar19 = (uint *)(piVar6 + 4);
  if (puVar19 == (uint *)0x0) {
    uStack_50 = uStack_34 & 1;
  }
  else {
    piVar6[8] = 0;
    piVar6[9] = 0;
    *puVar19 = uStack_34;
    piVar6[5] = uStack_30;
    piVar6[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    uStack_50 = 0;
  }
  piVar6[2] = (int)pbVar15;
  *piVar6 = 0;
  piVar6[1] = 0;
  *(int **)pbVar20 = piVar6;
  iVar5 = **(int **)(param_1 + 0x18);
  if (iVar5 != 0) {
    *(int *)(param_1 + 0x18) = iVar5;
    piVar6 = *(int **)pbVar20;
  }
  piVar17 = *(int **)(param_1 + 0x1c);
  bVar22 = piVar17 == piVar6;
  if (bVar22) {
    iVar5 = 1;
  }
  uVar12 = (undefined1)iVar5;
  if (!bVar22) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar12;
  if (!bVar22) {
    do {
      piVar11 = (int *)piVar6[2];
      if ((char)piVar11[3] != '\0') break;
      piVar14 = (int *)piVar11[2];
      piVar7 = (int *)*piVar14;
      if (piVar11 == piVar7) {
        piVar7 = (int *)piVar14[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar11 != piVar6) {
            piVar6 = (int *)piVar11[1];
            iVar5 = *piVar6;
            piVar11[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar11;
              piVar14 = (int *)piVar11[2];
            }
            piVar6[2] = (int)piVar14;
            piVar17 = (int *)*piVar14;
            if (piVar11 == piVar17) {
              *piVar14 = (int)piVar6;
            }
            if (piVar11 != piVar17) {
              piVar14[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar11;
            piVar11[2] = (int)piVar6;
            piVar14 = (int *)piVar6[2];
            piVar11 = piVar6;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar16 = *piVar14;
          iVar5 = *(int *)(iVar16 + 4);
          *piVar14 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar14;
          }
          piVar6 = (int *)piVar14[2];
          *(int **)(iVar16 + 8) = piVar6;
          piVar17 = (int *)*piVar6;
          if (piVar17 == piVar14) {
            *piVar6 = iVar16;
          }
          if (piVar17 != piVar14) {
            piVar6[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar14;
          piVar14[2] = iVar16;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar11 == piVar6) {
          iVar5 = piVar6[1];
          *piVar11 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar11;
            piVar14 = (int *)piVar11[2];
          }
          piVar6[2] = (int)piVar14;
          piVar17 = (int *)*piVar14;
          if (piVar11 == piVar17) {
            *piVar14 = (int)piVar6;
          }
          if (piVar11 != piVar17) {
            piVar14[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar11;
          piVar11[2] = (int)piVar6;
          piVar14 = (int *)piVar6[2];
          piVar11 = piVar6;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(undefined1 *)(piVar14 + 3) = 0;
        piVar6 = (int *)piVar14[1];
        iVar5 = *piVar6;
        piVar14[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar14;
        }
        puVar8 = (undefined4 *)piVar14[2];
        piVar6[2] = (int)puVar8;
        piVar17 = (int *)*puVar8;
        if (piVar17 == piVar14) {
          *puVar8 = piVar6;
        }
        if (piVar17 != piVar14) {
          puVar8[1] = piVar6;
        }
        *piVar6 = (int)piVar14;
        piVar14[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar17 == piVar14;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar6 = piVar14;
    } while (piVar17 != piVar14);
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
LAB_0c85a560:
  *(undefined8 *)(puVar19 + 4) = uVar23;
  if (uStack_50 != 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  FUN_0c85475c(1,0x2cca5584,0x2cc9c0a4,0xf9,param_3);
  return uVar4;
}


