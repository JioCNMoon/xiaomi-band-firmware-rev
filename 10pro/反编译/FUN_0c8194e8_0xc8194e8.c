// FUN_0c8194e8 @ 0xc8194e8  (thumb)

undefined4 * FUN_0c8194e8(undefined4 *param_1)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  
  *param_1 = 0x2cda7c80;
  param_1[1] = 0x2cda7d50;
  param_1[6] = 0x2cda7d60;
  FUN_0c861f8c(param_1[0x1b]);
  iVar9 = param_1[0x1e];
  param_1[0x1b] = 0;
  if (iVar9 != 0) {
    piVar12 = *(int **)(iVar9 + 0xe8);
    if (piVar12 != (int *)0x0) {
      piVar11 = (int *)piVar12[2];
      while (piVar11 != (int *)0x0) {
        piVar10 = (int *)*piVar11;
        piVar3 = (int *)piVar11[6];
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)(*piVar3 + 8))();
          FUN_0c15ca60(piVar3);
        }
        if ((int)((uint)(byte)piVar11[2] << 0x1f) < 0) {
          FUN_0c688864(piVar11[4],piVar11[2] & 0xfffffffe);
          FUN_0c688864(piVar11,0x1c);
          piVar11 = piVar10;
        }
        else {
          FUN_0c688864(piVar11,0x1c);
          piVar11 = piVar10;
        }
      }
      iVar5 = *piVar12;
      *piVar12 = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,piVar12[1] << 2);
      }
      FUN_0c688864(piVar12,0x18);
    }
    iVar5 = *(int *)(iVar9 + 0xec);
    *(undefined4 *)(iVar9 + 0xec) = 0;
    if (iVar5 != 0) {
      if ((int)((uint)*(byte *)(iVar5 + 4) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar5 + 0xc),*(uint *)(iVar5 + 4) & 0xfffffffe);
      }
      FUN_0c688864(iVar5,0x10);
    }
    if ((int)((uint)*(byte *)(iVar9 + 0xcc) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar9 + 0xd4),*(uint *)(iVar9 + 0xcc) & 0xfffffffe);
      bVar1 = *(byte *)(iVar9 + 0xc0);
    }
    else {
      bVar1 = *(byte *)(iVar9 + 0xc0);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar9 + 200),*(uint *)(iVar9 + 0xc0) & 0xfffffffe);
      piVar12 = *(int **)(iVar9 + 0xb0);
    }
    else {
      piVar12 = *(int **)(iVar9 + 0xb0);
    }
joined_r0x0c819ada:
    if (piVar12 != (int *)0x0) {
      puVar8 = (uint *)(piVar12 + 2);
      piVar11 = (int *)*piVar12;
      piVar3 = (int *)piVar12[6];
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0))
      goto LAB_0c81987c;
      goto LAB_0c8195f6;
    }
    iVar5 = *(int *)(iVar9 + 0xa8);
    *(undefined4 *)(iVar9 + 0xa8) = 0;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,*(int *)(iVar9 + 0xac) << 2);
    }
    FUN_0c842a50(iVar9 + 0x8c);
    piVar11 = *(int **)(iVar9 + 0x7c);
    if (piVar11 != (int *)0x0) {
      puVar8 = (uint *)(piVar11 + 2);
      piVar12 = (int *)*piVar11;
      uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
      if (uVar6 == 0) goto LAB_0c8196ce;
LAB_0c81965e:
      uVar7 = 0;
      uVar4 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar4 + uVar7 * 8) >> 0xc == 5 &&
               (piVar3 = *(int **)(uVar4 + uVar7 * 8 + 4), piVar3 != (int *)0x0))) {
          if (*piVar3 == 0) goto LAB_0c819856;
          iVar5 = *piVar3 + -1;
          *piVar3 = iVar5;
          if (iVar5 < 1) {
            aod_alarm_cb(piVar3);
          }
          uVar6 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar4 = puVar8[3];
          if (uVar6 <= (uVar7 & 0xffff)) goto LAB_0c8196a4;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar6);
LAB_0c8196a4:
      aod_alarm_cb();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c8196de;
      while (FUN_0c688864(piVar11,0x20), piVar11 = piVar12, piVar12 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar11 + 2);
          piVar12 = (int *)*piVar11;
          uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
          if (uVar6 != 0) goto LAB_0c81965e;
LAB_0c8196ce:
          aod_alarm_cb(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c8196de:
          FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c688864(piVar11,0x20);
          piVar11 = piVar12;
          if (piVar12 == (int *)0x0) goto LAB_0c8196fc;
        }
      }
    }
LAB_0c8196fc:
    iVar5 = *(int *)(iVar9 + 0x74);
    *(undefined4 *)(iVar9 + 0x74) = 0;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,*(int *)(iVar9 + 0x78) << 2);
    }
    piVar11 = *(int **)(iVar9 + 0x60);
    if (piVar11 != (int *)0x0) {
      puVar8 = (uint *)(piVar11 + 2);
      piVar12 = (int *)*piVar11;
      uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
      if (uVar6 == 0) goto LAB_0c819798;
FUN_0c819724:
      uVar7 = 0;
      uVar4 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar4 + uVar7 * 8) >> 0xc == 5 &&
               (piVar3 = *(int **)(uVar4 + uVar7 * 8 + 4), piVar3 != (int *)0x0))) {
          if (*piVar3 == 0) goto LAB_0c819856;
          iVar5 = *piVar3 + -1;
          *piVar3 = iVar5;
          if (iVar5 < 1) {
            aod_alarm_cb(piVar3);
          }
          uVar6 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar4 = puVar8[3];
          if (uVar6 <= (uVar7 & 0xffff)) goto LAB_0c81976e;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar6);
LAB_0c81976e:
      aod_alarm_cb();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c8197a8;
      while (FUN_0c688864(piVar11,0x20), piVar11 = piVar12, piVar12 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar11 + 2);
          piVar12 = (int *)*piVar11;
          uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
          if (uVar6 != 0) goto FUN_0c819724;
LAB_0c819798:
          aod_alarm_cb(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c8197a8:
          FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c688864(piVar11,0x20);
          piVar11 = piVar12;
          if (piVar12 == (int *)0x0) goto LAB_0c8197c6;
        }
      }
    }
LAB_0c8197c6:
    iVar5 = *(int *)(iVar9 + 0x58);
    *(undefined4 *)(iVar9 + 0x58) = 0;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,*(int *)(iVar9 + 0x5c) << 2);
    }
    piVar11 = *(int **)(iVar9 + 0x44);
    while (piVar11 != (int *)0x0) {
      piVar12 = (int *)*piVar11;
      uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
      if (uVar6 == 0) {
        iVar5 = piVar11[5];
      }
      else {
        uVar4 = 0;
        iVar5 = piVar11[5];
        do {
          while (((int)(uint)*(ushort *)(iVar5 + uVar4 * 8) >> 0xc == 5 &&
                 (piVar3 = *(int **)(iVar5 + uVar4 * 8 + 4), piVar3 != (int *)0x0))) {
            if (*piVar3 == 0) goto LAB_0c819856;
            iVar5 = *piVar3 + -1;
            *piVar3 = iVar5;
            if (iVar5 < 1) {
              aod_alarm_cb(piVar3);
            }
            uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
            uVar4 = uVar4 + 1;
            iVar5 = piVar11[5];
            if (uVar6 <= (uVar4 & 0xffff)) goto LAB_0c819834;
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar6);
      }
LAB_0c819834:
      aod_alarm_cb(iVar5);
      if ((int)((uint)(byte)piVar11[2] << 0x1f) < 0) {
        FUN_0c688864(piVar11[4],piVar11[2] & 0xfffffffe);
        FUN_0c688864(piVar11,0x20);
        piVar11 = piVar12;
      }
      else {
        FUN_0c688864(piVar11,0x20);
        piVar11 = piVar12;
      }
    }
    iVar5 = *(int *)(iVar9 + 0x3c);
    *(undefined4 *)(iVar9 + 0x3c) = 0;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,*(int *)(iVar9 + 0x40) << 2);
    }
    piVar11 = *(int **)(iVar9 + 0x28);
    while (piVar11 != (int *)0x0) {
      piVar12 = (int *)*piVar11;
      uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
      if (uVar6 == 0) {
        iVar5 = piVar11[5];
      }
      else {
        uVar4 = 0;
        iVar5 = piVar11[5];
        do {
          while (((int)(uint)*(ushort *)(iVar5 + uVar4 * 8) >> 0xc == 5 &&
                 (piVar3 = *(int **)(iVar5 + uVar4 * 8 + 4), piVar3 != (int *)0x0))) {
            if (*piVar3 == 0) goto LAB_0c819856;
            iVar5 = *piVar3 + -1;
            *piVar3 = iVar5;
            if (iVar5 < 1) {
              aod_alarm_cb(piVar3);
            }
            uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
            uVar4 = uVar4 + 1;
            iVar5 = piVar11[5];
            if (uVar6 <= (uVar4 & 0xffff)) goto LAB_0c819bc0;
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar6);
      }
LAB_0c819bc0:
      aod_alarm_cb(iVar5);
      if ((int)((uint)(byte)piVar11[2] << 0x1f) < 0) {
        FUN_0c688864(piVar11[4],piVar11[2] & 0xfffffffe);
        FUN_0c688864(piVar11,0x20);
        piVar11 = piVar12;
      }
      else {
        FUN_0c688864(piVar11,0x20);
        piVar11 = piVar12;
      }
    }
    iVar5 = *(int *)(iVar9 + 0x20);
    *(undefined4 *)(iVar9 + 0x20) = 0;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,*(int *)(iVar9 + 0x24) << 2);
    }
    piVar11 = *(int **)(iVar9 + 0xc);
    while (piVar11 != (int *)0x0) {
      piVar12 = (int *)*piVar11;
      uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
      if (uVar6 == 0) {
        iVar5 = piVar11[5];
      }
      else {
        uVar4 = 0;
        iVar5 = piVar11[5];
        do {
          if (((int)(uint)*(ushort *)(iVar5 + uVar4 * 8) >> 0xc == 5) &&
             (piVar3 = *(int **)(iVar5 + uVar4 * 8 + 4), piVar3 != (int *)0x0)) {
            if (*piVar3 == 0) goto LAB_0c819856;
            iVar5 = *piVar3 + -1;
            *piVar3 = iVar5;
            if (iVar5 < 1) {
              aod_alarm_cb(piVar3);
            }
            uVar6 = (uint)*(ushort *)((int)piVar11 + 0x1a);
            iVar5 = piVar11[5];
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar6);
      }
      aod_alarm_cb(iVar5);
      if ((int)((uint)(byte)piVar11[2] << 0x1f) < 0) {
        FUN_0c688864(piVar11[4],piVar11[2] & 0xfffffffe);
        FUN_0c688864(piVar11,0x20);
        piVar11 = piVar12;
      }
      else {
        FUN_0c688864(piVar11,0x20);
        piVar11 = piVar12;
      }
    }
    iVar5 = *(int *)(iVar9 + 4);
    *(undefined4 *)(iVar9 + 4) = 0;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,*(int *)(iVar9 + 8) << 2);
    }
    FUN_0c688864(iVar9,0xf0);
    param_1[0x1e] = 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x72) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x74],param_1[0x72] & 0xfffffffe);
  }
  FUN_0c14b6dc(param_1 + 0x49);
  iVar9 = param_1[0x44];
  param_1[0x44] = 0;
  if (iVar9 != 0) {
    FUN_0c81ddd8(iVar9);
    FUN_0c688864(iVar9,0x10);
  }
  iVar9 = param_1[0x43];
  param_1[0x43] = 0;
  if (iVar9 != 0) {
    FUN_0c859ce8(iVar9);
    FUN_0c688864(iVar9,0x28);
  }
  piVar12 = (int *)param_1[0x42];
  param_1[0x42] = 0;
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 4))();
  }
  piVar12 = (int *)param_1[0x41];
  param_1[0x41] = 0;
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 4))();
  }
  iVar9 = param_1[0x40];
  param_1[0x40] = 0;
  if (iVar9 != 0) {
    FUN_0c837720(iVar9);
    FUN_0c688864(iVar9,0x10);
  }
  piVar12 = (int *)param_1[0x3f];
  if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)(*piVar12 + 8))(piVar12);
    FUN_0c15ca60(piVar12);
  }
  FUN_0c15cc2c(param_1 + 0x37);
  iVar9 = param_1[0x33];
  if (iVar9 != 0) {
    param_1[0x34] = iVar9;
    FUN_0c688864(iVar9,param_1[0x35] - iVar9);
  }
  iVar9 = param_1[0x30];
  if (iVar9 != 0) {
    param_1[0x31] = iVar9;
    FUN_0c688864(iVar9,param_1[0x32] - iVar9);
  }
  piVar12 = (int *)param_1[0x2d];
  if (piVar12 != (int *)0x0) {
    piVar11 = (int *)param_1[0x2e];
    if (piVar12 != piVar11) {
      do {
        while( true ) {
          piVar3 = (int *)piVar11[-2];
          piVar11 = piVar11 + -6;
          if (piVar11 != piVar3) break;
          (**(code **)(*piVar11 + 0x10))(piVar11);
          if (piVar12 == piVar11) goto LAB_0c8199cc;
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))();
        }
      } while (piVar12 != piVar11);
LAB_0c8199cc:
      piVar11 = (int *)param_1[0x2d];
    }
    param_1[0x2e] = piVar12;
    FUN_0c688864(piVar11,param_1[0x2f] - (int)piVar11);
  }
  FUN_0c80930c(param_1 + 0x22);
  piVar12 = (int *)param_1[0x21];
  if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)(*piVar12 + 8))(piVar12);
    FUN_0c15ca60(piVar12);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x15],param_1[0x13] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x12],param_1[0x10] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
    FUN_0c688864(param_1[0xf],param_1[0xd] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
    FUN_0c688864(param_1[0xb],param_1[9] & 0xfffffffe);
  }
  param_1[6] = 0x2cda6a18;
  if (((int *)param_1[8] != (int *)0x0) && (iVar9 = param_1[7], iVar9 != 0)) {
    *(int *)param_1[8] = iVar9;
    *(undefined4 *)(iVar9 + 4) = param_1[8];
  }
  piVar12 = (int *)param_1[5];
  piVar11 = (int *)piVar12[1];
  if (param_1 + 4 == piVar12) {
    param_1[3] = 0x2cda6a18;
  }
  else {
    do {
      iVar9 = *piVar12;
      *piVar11 = iVar9;
      *(int *)(iVar9 + 4) = piVar12[1];
      *piVar12 = 0;
      piVar12[1] = 0;
      if (*(code **)(piVar12[-1] + 0xc) == (code *)&UNK_0c89d0d9) {
        piVar3 = (int *)piVar11[1];
      }
      else {
        (**(code **)(piVar12[-1] + 0xc))(piVar12 + -1,param_1 + 3);
        piVar3 = (int *)piVar11[1];
      }
      bVar2 = piVar11 != param_1 + 4;
      piVar12 = piVar11;
      piVar11 = piVar3;
    } while (bVar2);
    piVar12 = (int *)param_1[5];
    param_1[3] = 0x2cda6a18;
    if (piVar12 == (int *)0x0) goto LAB_0c819a9a;
  }
  iVar9 = param_1[4];
  if (iVar9 != 0) {
    *piVar12 = iVar9;
    *(undefined4 *)(iVar9 + 4) = param_1[5];
  }
LAB_0c819a9a:
  FUN_0c81d2b8(param_1 + 1);
  return param_1;
LAB_0c819856:
  param_1 = (undefined4 *)0x2cc98148;
  puVar8 = (uint *)0x2cc9c53c;
  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc9c53c,0x2cc98148,0x2cb343d8,0x2cc967c4);
  piVar3 = (int *)FUN_0c124180(0x2cc9c574,0x60,0);
LAB_0c81987c:
  (**(code **)(*piVar3 + 8))();
  FUN_0c15ca60(piVar3);
LAB_0c8195f6:
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
    FUN_0c688864(piVar12,0x1c);
    piVar12 = piVar11;
  }
  else {
    FUN_0c688864(piVar12,0x1c);
    piVar12 = piVar11;
  }
  goto joined_r0x0c819ada;
}


