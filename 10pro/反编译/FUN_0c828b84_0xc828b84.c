// FUN_0c828b84 @ 0xc828b84  (thumb)

uint FUN_0c828b84(int *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 uVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  bool bVar27;
  undefined8 uVar28;
  uint uStack_48;
  uint uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    uVar23 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c828c96;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    piVar15 = (int *)param_1[1];
    if (piVar15 == (int *)0x0) goto LAB_0c828cb0;
LAB_0c828bb6:
    uVar21 = uStack_2c;
    uVar23 = uStack_30;
    uStack_3c = uStack_34 & 1;
    uVar16 = uStack_2c;
    uVar2 = uStack_30;
    if ((uStack_34 & 1) == 0) {
      uVar16 = (int)&uStack_34 + 1;
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    uStack_48 = uStack_2c;
    piVar18 = param_1 + 1;
    do {
      while( true ) {
        piVar19 = piVar15;
        if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
          uVar20 = piVar19[5];
          iVar3 = piVar19[6];
        }
        else {
          uVar20 = (uint)(*(byte *)(piVar19 + 4) >> 1);
          iVar3 = (int)piVar19 + 0x11;
        }
        uVar10 = uVar2;
        if (uVar20 <= uVar2) {
          uVar10 = uVar20;
        }
        iVar3 = FUN_0c130b48(iVar3,uVar16,uVar10);
        if (iVar3 != 0) break;
        if (uVar20 < uVar2) goto LAB_0c828c5a;
LAB_0c828c00:
        piVar15 = (int *)*piVar19;
        piVar18 = piVar19;
        if ((int *)*piVar19 == (int *)0x0) goto LAB_0c828c08;
      }
      if (-1 < iVar3) goto LAB_0c828c00;
LAB_0c828c5a:
      piVar15 = (int *)piVar19[1];
    } while ((int *)piVar19[1] != (int *)0x0);
LAB_0c828c08:
    if (param_1 + 1 == piVar18) goto LAB_0c828cba;
    if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
      uVar16 = piVar18[5];
      iVar3 = piVar18[6];
    }
    else {
      iVar3 = (int)piVar18 + 0x11;
      uVar16 = (uint)(*(byte *)(piVar18 + 4) >> 1);
    }
    if (uStack_3c == 0) {
      uVar23 = uVar16;
      if (uVar2 <= uVar16) {
        uVar23 = uVar2;
      }
      iVar3 = FUN_0c130b48((int)&uStack_34 + 1,iVar3,uVar23);
      uVar23 = uVar2;
      if (iVar3 != 0) goto LAB_0c828c74;
LAB_0c828c3e:
      if (uVar16 <= uVar23) {
LAB_0c828c42:
        if (uStack_3c != 0) {
          FUN_0c688864(uVar21,uStack_34 & 0xfffffffe);
        }
        return piVar18[7];
      }
    }
    else {
      uVar2 = uVar16;
      if (uVar23 <= uVar16) {
        uVar2 = uVar23;
      }
      iVar3 = FUN_0c130b48(uVar21,iVar3,uVar2);
      if (iVar3 == 0) goto LAB_0c828c3e;
LAB_0c828c74:
      if (-1 < iVar3) goto LAB_0c828c42;
    }
    if (uStack_3c != 0) goto LAB_0c828e46;
  }
  else {
    uVar21 = uVar2 + 0x10 & 0xfffffff0;
    uVar23 = FUN_0c689664(uVar21);
    uStack_34 = uVar21 | 1;
    uStack_30 = uVar2;
    uStack_2c = uVar23;
LAB_0c828c96:
    iVar3 = func_0x0c4c8db0(uVar23,param_2,uVar2);
    *(undefined1 *)(iVar3 + uVar2) = 0;
    piVar15 = (int *)param_1[1];
    if (piVar15 != (int *)0x0) goto LAB_0c828bb6;
LAB_0c828cb0:
    uStack_3c = uStack_34 & 1;
LAB_0c828cba:
    if (uStack_3c != 0) {
      uStack_48 = uStack_2c;
LAB_0c828e46:
      FUN_0c688864(uStack_48,uStack_34 & 0xfffffffe);
    }
  }
  piVar15 = param_1 + 1;
  puVar17 = (uint *)param_1[4];
  iVar3 = (int)puVar17 - param_1[3];
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    uVar23 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c828e00;
  }
  else {
    uVar21 = uVar2 + 0x10 & 0xfffffff0;
    uVar23 = FUN_0c689664(uVar21);
    uStack_34 = uVar21 | 1;
    uStack_30 = uVar2;
    uStack_2c = uVar23;
LAB_0c828e00:
    uVar23 = func_0x0c4c8db0(uVar23,param_2,uVar2);
    puVar17 = (uint *)param_1[4];
  }
  *(undefined1 *)(uVar23 + uVar2) = 0;
  if (puVar17 < (uint *)param_1[5]) {
    if (puVar17 == (uint *)0x0) {
      param_1[4] = 0xc;
      goto LAB_0c828f4c;
    }
    *puVar17 = uStack_34;
    puVar17[1] = uStack_30;
    puVar17[2] = uStack_2c;
    param_1[4] = (int)(puVar17 + 3);
  }
  else {
    puVar24 = (uint *)param_1[3];
    iVar14 = (int)puVar17 - (int)puVar24;
    uVar2 = (iVar14 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar2) {
      uVar28 = heapcheck();
      pbVar9 = (byte *)((ulonglong)uVar28 >> 0x20);
      uVar2 = uRam2013cfb8 & 1;
      if ((uVar2 == 0) && (iVar3 = FUN_0c6895dc(0x2013cfb8), iVar3 != 0)) {
        uRam2013cfbc = 0x2013cfc0;
        uRam2013cfc0 = uVar2;
        uRam2013cfc4 = uVar2;
        uRam2013cfc8 = uVar2;
        uRam2013cfcc = uVar2;
        uRam2013cfd0 = uVar2;
        FUN_0c68871c(0x2013cfbc,&UNK_0c8e86d1,0x200c8944);
        FUN_0c689614(0x2013cfb8);
      }
      if ((int)((uint)*pbVar9 << 0x1f) < 0) {
        pbVar9 = *(byte **)(pbVar9 + 8);
      }
      else {
        pbVar9 = pbVar9 + 1;
      }
      uVar5 = FUN_0c828b84(0x2013cfbc,pbVar9);
      uVar2 = (**(code **)(*(int *)uVar28 + 0x10))((int *)uVar28,uVar5);
      return uVar2;
    }
    uVar23 = param_1[5] - (int)puVar24;
    iVar6 = (int)uVar23 >> 2;
    if (uVar23 < 0x7fffffed) {
      if ((uint)(iVar6 * 0x55555556) < uVar2) {
        iVar6 = iVar14 + 0xc;
        goto LAB_0c8290ac;
      }
      if (iVar6 * 0x55555556 != 0) {
        iVar6 = iVar6 * 8;
        goto LAB_0c8290ac;
      }
      iVar4 = 0;
      uStack_3c = 0;
    }
    else {
      iVar6 = -4;
LAB_0c8290ac:
      iVar4 = FUN_0c689664(iVar6);
      puVar24 = (uint *)param_1[3];
      puVar17 = (uint *)param_1[4];
      uStack_3c = iVar4 + iVar6;
    }
    puVar26 = (uint *)(iVar4 + iVar14);
    if (puVar26 != (uint *)0x0) {
      *puVar26 = uStack_34;
      puVar26[1] = uStack_30;
      puVar26[2] = uStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
    }
    puVar22 = puVar17;
    puVar25 = puVar26;
    if (puVar17 == puVar24) {
      param_1[3] = (int)puVar26;
      param_1[4] = (int)(puVar26 + 3);
      iVar14 = param_1[5];
      param_1[5] = uStack_3c;
LAB_0c82913a:
      if (puVar24 != (uint *)0x0) goto LAB_0c828f3c;
    }
    else {
      do {
        puVar12 = puVar22 + -3;
        uVar2 = *puVar12;
        uVar23 = puVar22[-2];
        uVar21 = puVar22[-1];
        puVar22[-3] = 0;
        puVar25[-3] = uVar2;
        puVar25[-2] = uVar23;
        puVar25[-1] = uVar21;
        puVar22[-2] = 0;
        puVar22[-1] = 0;
        puVar22 = puVar12;
        puVar25 = puVar25 + -3;
      } while (puVar24 != puVar12);
      iVar14 = -0xc - (int)puVar24;
      puVar24 = (uint *)param_1[3];
      puVar22 = (uint *)param_1[4];
      param_1[3] = (int)(puVar26 +
                        ((((uint)((int)puVar17 + iVar14) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
      ;
      iVar14 = param_1[5];
      param_1[4] = (int)(puVar26 + 3);
      param_1[5] = uStack_3c;
      if (puVar22 == puVar24) goto LAB_0c82913a;
      do {
        while (puVar17 = puVar22 + -3, -1 < (int)((uint)(byte)*puVar17 << 0x1f)) {
          puVar22 = puVar17;
          if (puVar17 == puVar24) goto LAB_0c828f3c;
        }
        FUN_0c688864(puVar22[-1],*puVar17 & 0xfffffffe);
        puVar22 = puVar17;
      } while (puVar17 != puVar24);
LAB_0c828f3c:
      FUN_0c688864(puVar24,iVar14 - (int)puVar24);
    }
LAB_0c828f4c:
    if (((byte)uStack_34 & 1) != 0) {
      FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  uVar2 = func_0x0c4c85b0(param_2);
  uVar23 = (iVar3 >> 2) * -0x55555555 + 0x159;
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    uVar21 = (int)&uStack_34 + 1;
    if (uVar2 == 0) goto LAB_0c828d34;
  }
  else {
    uVar16 = uVar2 + 0x10 & 0xfffffff0;
    uVar21 = FUN_0c689664(uVar16);
    uStack_34 = uVar16 | 1;
    uStack_30 = uVar2;
    uStack_2c = uVar21;
  }
  uVar21 = func_0x0c4c8db0(uVar21,param_2,uVar2);
LAB_0c828d34:
  piVar18 = (int *)param_1[1];
  *(undefined1 *)(uVar21 + uVar2) = 0;
  piVar19 = piVar15;
  if (piVar18 != (int *)0x0) {
    uVar21 = uStack_34 & 1;
    bVar27 = (uStack_34 & 1) == 0;
    uVar2 = uStack_30;
    if (bVar27) {
      uVar2 = uStack_34 >> 1 & 0x7f;
    }
    uVar16 = (int)&uStack_34 + 1;
    if (!bVar27) {
      uVar16 = uStack_2c;
    }
    do {
      while( true ) {
        piVar15 = piVar18;
        bVar1 = *(byte *)(piVar15 + 4);
        bVar27 = (bVar1 & 1) == 0;
        if (bVar27) {
          bVar1 = bVar1 >> 1;
        }
        uVar20 = (uint)bVar1;
        if (bVar27) {
          iVar3 = (int)piVar15 + 0x11;
        }
        else {
          uVar20 = piVar15[5];
          iVar3 = piVar15[6];
        }
        uVar10 = uVar20;
        if (uVar2 <= uVar20) {
          uVar10 = uVar2;
        }
        iVar3 = FUN_0c130b48(uVar16,iVar3,uVar10);
        if (iVar3 == 0) break;
        if (-1 < iVar3) goto LAB_0c828d94;
LAB_0c828e26:
        piVar18 = (int *)*piVar15;
        piVar19 = piVar15;
        if ((int *)*piVar15 == (int *)0x0) goto LAB_0c828f8a;
      }
      if (uVar2 < uVar20) goto LAB_0c828e26;
LAB_0c828d94:
      bVar1 = *(byte *)(piVar15 + 4);
      bVar27 = (bVar1 & 1) == 0;
      if (bVar27) {
        bVar1 = bVar1 >> 1;
      }
      uVar20 = (uint)bVar1;
      if (bVar27) {
        iVar3 = (int)piVar15 + 0x11;
      }
      else {
        uVar20 = piVar15[5];
        iVar3 = piVar15[6];
      }
      uVar10 = uVar2;
      if (uVar20 <= uVar2) {
        uVar10 = uVar20;
      }
      iVar3 = FUN_0c130b48(iVar3,uVar16,uVar10);
      if (iVar3 == 0) {
        if (uVar2 <= uVar20) {
LAB_0c828dbe:
          if (*piVar19 != 0) {
            puVar17 = (uint *)(*piVar19 + 0x10);
            goto LAB_0c828dce;
          }
          break;
        }
      }
      else if (-1 < iVar3) goto LAB_0c828dbe;
      piVar18 = (int *)piVar15[1];
      piVar19 = piVar15 + 1;
    } while ((int *)piVar15[1] != (int *)0x0);
  }
LAB_0c828f8a:
  piVar18 = (int *)FUN_0c689664(0x20);
  puVar17 = (uint *)(piVar18 + 4);
  if (puVar17 == (uint *)0x0) {
    uVar21 = uStack_34 & 1;
  }
  else {
    uVar21 = 0;
    *puVar17 = uStack_34;
    piVar18[5] = uStack_30;
    piVar18[6] = uStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    piVar18[7] = 0;
  }
  piVar18[2] = (int)piVar15;
  *piVar18 = 0;
  piVar18[1] = 0;
  *piVar19 = (int)piVar18;
  piVar15 = piVar18;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    piVar15 = (int *)*piVar19;
  }
  piVar19 = (int *)param_1[1];
  bVar27 = piVar19 == piVar15;
  if (bVar27) {
    piVar18 = (int *)0x1;
  }
  uVar11 = SUB41(piVar18,0);
  if (!bVar27) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar15 + 3) = uVar11;
  if (!bVar27) {
    do {
      piVar18 = (int *)piVar15[2];
      if ((char)piVar18[3] != '\0') break;
      piVar13 = (int *)piVar18[2];
      piVar7 = (int *)*piVar13;
      if (piVar18 == piVar7) {
        piVar7 = (int *)piVar13[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar18 != piVar15) {
            piVar15 = (int *)piVar18[1];
            iVar3 = *piVar15;
            piVar18[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
              piVar13 = (int *)piVar18[2];
            }
            piVar15[2] = (int)piVar13;
            piVar19 = (int *)*piVar13;
            if (piVar18 == piVar19) {
              *piVar13 = (int)piVar15;
            }
            if (piVar18 != piVar19) {
              piVar13[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar18;
            piVar18[2] = (int)piVar15;
            piVar13 = (int *)piVar15[2];
            piVar18 = piVar15;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          iVar14 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar3 = *(int *)(iVar14 + 4);
          *piVar13 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          piVar15 = (int *)piVar13[2];
          *(int **)(iVar14 + 8) = piVar15;
          piVar18 = (int *)*piVar15;
          if (piVar13 == piVar18) {
            *piVar15 = iVar14;
          }
          if (piVar13 != piVar18) {
            piVar15[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar13;
          piVar13[2] = iVar14;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar18 == piVar15) {
          iVar3 = piVar15[1];
          *piVar18 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar18;
            piVar13 = (int *)piVar18[2];
          }
          piVar15[2] = (int)piVar13;
          piVar19 = (int *)*piVar13;
          if (piVar18 == piVar19) {
            *piVar13 = (int)piVar15;
          }
          if (piVar18 != piVar19) {
            piVar13[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar18;
          piVar18[2] = (int)piVar15;
          piVar13 = (int *)piVar15[2];
          piVar18 = piVar15;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar15 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar3 = *piVar15;
        piVar13[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar15[2] = (int)puVar8;
        piVar18 = (int *)*puVar8;
        if (piVar18 == piVar13) {
          *puVar8 = piVar15;
        }
        if (piVar18 != piVar13) {
          puVar8[1] = piVar15;
        }
        *piVar15 = (int)piVar13;
        piVar13[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar18 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar19 == piVar13;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar15 = piVar13;
    } while (piVar19 != piVar13);
  }
  param_1[2] = param_1[2] + 1;
LAB_0c828dce:
  puVar17[3] = uVar23;
  if (uVar21 != 0) {
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  }
  return uVar23;
}


