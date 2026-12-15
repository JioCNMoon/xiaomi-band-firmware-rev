// FUN_0c53162c @ 0xc53162c  (thumb)

undefined8 FUN_0c53162c(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  undefined1 uVar13;
  int *piVar14;
  byte *pbVar15;
  int *piVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  byte *pbVar20;
  bool bVar21;
  undefined8 uVar22;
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
  uVar2 = func_0x0c5975d8(param_3);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c53174c;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    pbVar15 = *(byte **)(param_1 + 0x1c);
    if (pbVar15 == (byte *)0x0) goto LAB_0c531766;
LAB_0c531668:
    iVar5 = iStack_2c;
    uVar19 = uStack_30;
    uStack_3c = uStack_34 & 1;
    iVar4 = iStack_2c;
    uVar2 = uStack_30;
    if ((uStack_34 & 1) == 0) {
      iVar4 = (int)&uStack_34 + 1;
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    iStack_4c = iStack_2c;
    pbVar7 = param_1 + 0x1c;
    do {
      while( true ) {
        pbVar20 = pbVar15;
        if ((int)((uint)pbVar20[0x10] << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar20 + 0x14);
          pbVar15 = *(byte **)(pbVar20 + 0x18);
        }
        else {
          uVar17 = (uint)(pbVar20[0x10] >> 1);
          pbVar15 = pbVar20 + 0x11;
        }
        uVar11 = uVar2;
        if (uVar17 <= uVar2) {
          uVar11 = uVar17;
        }
        iVar3 = FUN_0ca4ed90(pbVar15,iVar4,uVar11);
        if (iVar3 != 0) break;
        if (uVar17 < uVar2) goto LAB_0c531710;
LAB_0c5316b2:
        pbVar15 = *(byte **)pbVar20;
        pbVar7 = pbVar20;
        if (*(byte **)pbVar20 == (byte *)0x0) goto LAB_0c5316ba;
      }
      if (-1 < iVar3) goto LAB_0c5316b2;
LAB_0c531710:
      pbVar15 = *(byte **)(pbVar20 + 4);
    } while (*(byte **)(pbVar20 + 4) != (byte *)0x0);
LAB_0c5316ba:
    if (param_1 + 0x1c == pbVar7) goto LAB_0c531770;
    if ((int)((uint)pbVar7[0x10] << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar7 + 0x14);
      pbVar15 = *(byte **)(pbVar7 + 0x18);
    }
    else {
      pbVar15 = pbVar7 + 0x11;
      uVar17 = (uint)(pbVar7[0x10] >> 1);
    }
    if (uStack_3c == 0) {
      uVar19 = uVar17;
      if (uVar2 <= uVar17) {
        uVar19 = uVar2;
      }
      iVar4 = FUN_0ca4ed90((int)&uStack_34 + 1,pbVar15,uVar19);
      uVar19 = uVar2;
      if (iVar4 != 0) goto LAB_0c53172a;
LAB_0c5316f0:
      if (uVar17 <= uVar19) goto LAB_0c5316f4;
    }
    else {
      uVar2 = uVar17;
      if (uVar19 <= uVar17) {
        uVar2 = uVar19;
      }
      iVar4 = FUN_0ca4ed90(iVar5,pbVar15,uVar2);
      if (iVar4 == 0) goto LAB_0c5316f0;
LAB_0c53172a:
      if (-1 < iVar4) {
LAB_0c5316f4:
        if (uStack_3c != 0) {
          FUN_0c9c1eac(iVar5,uStack_34 & 0xfffffffe);
        }
        pbVar15 = pbVar7 + 0x20;
        piVar12 = *(int **)pbVar15;
        uVar22 = *(undefined8 *)pbVar15;
        if (0xfffffff4 < *(uint *)(pbVar7 + 0x24)) {
          FUN_0c271450(param_2);
          *piVar12 = *piVar12 + 1;
          return uVar22;
        }
        return *(undefined8 *)pbVar15;
      }
    }
    if (uStack_3c != 0) goto LAB_0c531912;
  }
  else {
    uVar19 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar19);
    uStack_34 = uVar19 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar5;
LAB_0c53174c:
    iVar5 = func_0x0c595e30(iVar5,param_3,uVar2);
    *(undefined1 *)(iVar5 + uVar2) = 0;
    pbVar15 = *(byte **)(param_1 + 0x1c);
    if (pbVar15 != (byte *)0x0) goto LAB_0c531668;
LAB_0c531766:
    uStack_3c = uStack_34 & 1;
LAB_0c531770:
    if (uStack_3c != 0) {
      iStack_4c = iStack_2c;
LAB_0c531912:
      FUN_0c9c1eac(iStack_4c,uStack_34 & 0xfffffffe);
    }
  }
  pbVar15 = param_1 + 0x1c;
  iVar5 = func_0x0c597140(uRam200d7738,param_3);
  if ((iVar5 != 0) || (pcRam200d7740 == (code *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc2a128,0x2cc22640,0xe9,param_3);
    return 0x300000000;
  }
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar7 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar7 = param_1 + 1;
  }
  uVar22 = (*pcRam200d7740)(param_2,pbVar7);
  uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar5 = FUN_0c4c0ef4();
  if (iVar5 != 0) {
    FUN_0c4c1d40(param_2);
    return uVar22;
  }
  FUN_0c53149c(param_1,param_2,(int)uVar22,uVar8);
  uVar23 = FUN_0c4c1a20(param_2,extraout_r1,(int)uVar22,uVar8);
  uVar2 = func_0x0c5975d8(param_3);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar2 == 0) goto LAB_0c53180e;
  }
  else {
    uVar19 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar19);
    uStack_34 = uVar19 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar5;
  }
  iVar5 = func_0x0c595e30(iVar5,param_3,uVar2);
LAB_0c53180e:
  *(undefined1 *)(iVar5 + uVar2) = 0;
  pbVar7 = *(byte **)(param_1 + 0x1c);
  pbVar20 = pbVar15;
  if (pbVar7 != (byte *)0x0) {
    uStack_50 = uStack_34 & 1;
    bVar21 = (uStack_34 & 1) == 0;
    uVar2 = uStack_30;
    if (bVar21) {
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    iVar5 = (int)&uStack_34 + 1;
    if (!bVar21) {
      iVar5 = iStack_2c;
    }
LAB_0c531840:
    do {
      pbVar15 = pbVar7;
      bVar1 = pbVar15[0x10];
      bVar21 = (bVar1 & 1) == 0;
      if (bVar21) {
        bVar1 = bVar1 >> 1;
      }
      uVar19 = (uint)bVar1;
      if (bVar21) {
        pbVar7 = pbVar15 + 0x11;
      }
      else {
        uVar19 = *(uint *)(pbVar15 + 0x14);
        pbVar7 = *(byte **)(pbVar15 + 0x18);
      }
      uVar17 = uVar19;
      if (uVar2 <= uVar19) {
        uVar17 = uVar2;
      }
      iVar4 = FUN_0ca4ed90(iVar5,pbVar7,uVar17);
      if (iVar4 == 0) {
        if (uVar19 <= uVar2) goto LAB_0c531870;
      }
      else if (-1 < iVar4) {
LAB_0c531870:
        bVar1 = pbVar15[0x10];
        bVar21 = (bVar1 & 1) == 0;
        if (bVar21) {
          bVar1 = bVar1 >> 1;
        }
        uVar19 = (uint)bVar1;
        if (bVar21) {
          pbVar7 = pbVar15 + 0x11;
        }
        else {
          uVar19 = *(uint *)(pbVar15 + 0x14);
          pbVar7 = *(byte **)(pbVar15 + 0x18);
        }
        uVar17 = uVar2;
        if (uVar19 <= uVar2) {
          uVar17 = uVar19;
        }
        iVar4 = FUN_0ca4ed90(pbVar7,iVar5,uVar17);
        if (iVar4 == 0) {
          if (uVar2 <= uVar19) {
LAB_0c53189a:
            if (*(int *)pbVar20 != 0) {
              puVar18 = (uint *)(*(int *)pbVar20 + 0x10);
              goto LAB_0c5318a8;
            }
            break;
          }
        }
        else if (-1 < iVar4) goto LAB_0c53189a;
        if (*(byte **)(pbVar15 + 4) == (byte *)0x0) {
          pbVar20 = pbVar15 + 4;
          break;
        }
        pbVar7 = *(byte **)(pbVar15 + 4);
        pbVar20 = pbVar15 + 4;
        goto LAB_0c531840;
      }
      pbVar7 = *(byte **)pbVar15;
      pbVar20 = pbVar15;
    } while (*(byte **)pbVar15 != (byte *)0x0);
  }
  piVar12 = (int *)FUN_0c9c1e5c(0x28);
  puVar18 = (uint *)(piVar12 + 4);
  if (puVar18 == (uint *)0x0) {
    uStack_50 = uStack_34 & 1;
  }
  else {
    piVar12[8] = 0;
    piVar12[9] = 0;
    *puVar18 = uStack_34;
    piVar12[5] = uStack_30;
    piVar12[6] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    uStack_50 = 0;
  }
  piVar12[2] = (int)pbVar15;
  *piVar12 = 0;
  piVar12[1] = 0;
  *(int **)pbVar20 = piVar12;
  piVar6 = piVar12;
  if (**(int **)(param_1 + 0x18) != 0) {
    *(int *)(param_1 + 0x18) = **(int **)(param_1 + 0x18);
    piVar6 = *(int **)pbVar20;
  }
  piVar16 = *(int **)(param_1 + 0x1c);
  bVar21 = piVar16 == piVar6;
  if (bVar21) {
    piVar12 = (int *)0x1;
  }
  uVar13 = SUB41(piVar12,0);
  if (!bVar21) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar13;
  if (!bVar21) {
    do {
      piVar12 = (int *)piVar6[2];
      if ((char)piVar12[3] != '\0') break;
      piVar14 = (int *)piVar12[2];
      piVar9 = (int *)*piVar14;
      if (piVar12 == piVar9) {
        piVar9 = (int *)piVar14[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar12 != piVar6) {
            piVar6 = (int *)piVar12[1];
            iVar5 = *piVar6;
            piVar12[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar12;
              piVar14 = (int *)piVar12[2];
            }
            piVar6[2] = (int)piVar14;
            piVar16 = (int *)*piVar14;
            if (piVar12 == piVar16) {
              *piVar14 = (int)piVar6;
            }
            if (piVar12 != piVar16) {
              piVar14[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar12;
            piVar12[2] = (int)piVar6;
            piVar14 = (int *)piVar6[2];
            piVar12 = piVar6;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar4 = *piVar14;
          iVar5 = *(int *)(iVar4 + 4);
          *piVar14 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar14;
          }
          piVar12 = (int *)piVar14[2];
          *(int **)(iVar4 + 8) = piVar12;
          piVar6 = (int *)*piVar12;
          if (piVar6 == piVar14) {
            *piVar12 = iVar4;
          }
          if (piVar6 != piVar14) {
            piVar12[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar14;
          piVar14[2] = iVar4;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar12 == piVar6) {
          iVar5 = piVar6[1];
          *piVar12 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
            piVar14 = (int *)piVar12[2];
          }
          piVar6[2] = (int)piVar14;
          piVar16 = (int *)*piVar14;
          if (piVar12 == piVar16) {
            *piVar14 = (int)piVar6;
          }
          if (piVar12 != piVar16) {
            piVar14[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar12;
          piVar12[2] = (int)piVar6;
          piVar14 = (int *)piVar6[2];
          piVar12 = piVar6;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(undefined1 *)(piVar14 + 3) = 0;
        piVar12 = (int *)piVar14[1];
        iVar5 = *piVar12;
        piVar14[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar14;
        }
        puVar10 = (undefined4 *)piVar14[2];
        piVar12[2] = (int)puVar10;
        piVar6 = (int *)*puVar10;
        if (piVar6 == piVar14) {
          *puVar10 = piVar12;
        }
        if (piVar6 != piVar14) {
          puVar10[1] = piVar12;
        }
        *piVar12 = (int)piVar14;
        piVar14[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar16 == piVar14;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar6 = piVar14;
    } while (piVar16 != piVar14);
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
LAB_0c5318a8:
  *(undefined8 *)(puVar18 + 4) = uVar23;
  if (uStack_50 != 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  FUN_0ca4ef40(6,0,0x2cc2a16c,0x2cc22640,0xf5,param_3);
  return uVar22;
}


