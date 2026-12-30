// FUN_0c7e2184 @ 0xc7e2184  (thumb)

undefined4 * FUN_0c7e2184(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  
  puVar5 = (undefined4 *)param_1[0x5b];
  puVar9 = (undefined4 *)param_1[0x5c];
  *param_1 = 0x2cda6bf4;
  param_1[2] = 0x2cda6c5c;
  param_1[0x5f] = 0;
  uVar4 = (int)puVar9 - (int)puVar5;
  while (8 < uVar4) {
    FUN_0c688864(*puVar5,0x1000);
    puVar9 = (undefined4 *)param_1[0x5c];
    puVar5 = (undefined4 *)(param_1[0x5b] + 4);
    param_1[0x5b] = puVar5;
    uVar4 = (int)puVar9 - (int)puVar5;
  }
  if ((int)uVar4 >> 2 == 1) {
    param_1[0x5e] = 0x800;
  }
  else if ((int)uVar4 >> 2 == 2) {
    param_1[0x5e] = 0x1000;
  }
  if (puVar9 == puVar5) goto LAB_0c7e21f8;
  do {
    puVar6 = puVar5 + 1;
    FUN_0c688864(*puVar5,0x1000);
    puVar5 = puVar6;
  } while (puVar6 != puVar9);
  puVar5 = (undefined4 *)param_1[0x5b];
  puVar9 = (undefined4 *)param_1[0x5c];
  if (puVar5 != puVar9) {
    do {
      puVar9 = puVar9 + -1;
      param_1[0x5c] = puVar9;
LAB_0c7e21f8:
    } while (puVar5 != puVar9);
  }
  iVar1 = param_1[0x5a];
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,param_1[0x5d] - iVar1);
  }
  puVar5 = (undefined4 *)param_1[0x58];
  if (puVar5 != (undefined4 *)0x0) {
    piVar10 = (int *)*puVar5;
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c7e1a30();
      }
      if (piVar10[1] != 0) {
        FUN_0c7e1a30();
      }
      FUN_0c688864(piVar10,0x14);
    }
    piVar10 = (int *)puVar5[1];
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c7e1a30();
      }
      if (piVar10[1] != 0) {
        FUN_0c7e1a30();
      }
      FUN_0c688864(piVar10,0x14);
    }
    FUN_0c688864(puVar5,0x14);
  }
  puVar5 = (undefined4 *)param_1[0x54];
  if (puVar5 != (undefined4 *)0x0) {
    piVar10 = (int *)*puVar5;
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c7e1d50();
      }
      if (piVar10[1] != 0) {
        FUN_0c7e1d50();
      }
      if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar10[6],piVar10[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar10,0x20);
    }
    piVar10 = (int *)puVar5[1];
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c7e1d50();
      }
      if (piVar10[1] != 0) {
        FUN_0c7e1d50();
      }
      if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar10[6],piVar10[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar10,0x20);
    }
    if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar5,0x20);
  }
  puVar5 = (undefined4 *)param_1[0x51];
  if (puVar5 != (undefined4 *)0x0) {
    piVar10 = (int *)*puVar5;
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c7e1bc0();
      }
      if (piVar10[1] != 0) {
        FUN_0c7e1bc0();
      }
      FUN_0c688864(piVar10,0x18);
    }
    piVar10 = (int *)puVar5[1];
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c7e1bc0();
      }
      if (piVar10[1] != 0) {
        FUN_0c7e1bc0();
      }
      FUN_0c688864(piVar10,0x18);
    }
    FUN_0c688864(puVar5,0x18);
  }
  piVar10 = (int *)param_1[0x4d];
  if (piVar10 != (int *)0x0) {
    piVar12 = (int *)piVar10[2];
    while (piVar12 != (int *)0x0) {
      piVar11 = (int *)*piVar12;
      piVar2 = (int *)piVar12[6];
      if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)(*piVar2 + 8))();
        FUN_0c15ca60(piVar2);
      }
      if ((int)((uint)(byte)piVar12[2] << 0x1f) < 0) {
        FUN_0c688864(piVar12[4],piVar12[2] & 0xfffffffe);
        FUN_0c688864(piVar12,0x1c);
        piVar12 = piVar11;
      }
      else {
        FUN_0c688864(piVar12,0x1c);
        piVar12 = piVar11;
      }
    }
    iVar1 = *piVar10;
    *piVar10 = 0;
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,piVar10[1] << 2);
    }
    FUN_0c688864(piVar10,0x18);
  }
  iVar1 = param_1[0x4e];
  param_1[0x4e] = 0;
  if (iVar1 != 0) {
    if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar1 + 0xc),*(uint *)(iVar1 + 4) & 0xfffffffe);
    }
    FUN_0c688864(iVar1,0x10);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x46) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x48],param_1[0x46] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x43) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x45],param_1[0x43] & 0xfffffffe);
  }
  piVar10 = (int *)param_1[0x3f];
joined_r0x0c7e23ac:
  if (piVar10 == (int *)0x0) {
    iVar1 = param_1[0x3d];
    param_1[0x3d] = 0;
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,param_1[0x3e] << 2);
    }
    FUN_0c842a50(param_1 + 0x36);
    piVar12 = (int *)param_1[0x32];
    if (piVar12 != (int *)0x0) {
      puVar8 = (uint *)(piVar12 + 2);
      piVar10 = (int *)*piVar12;
      uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
      if (uVar4 == 0) goto LAB_0c7e24a8;
LAB_0c7e243c:
      uVar7 = 0;
      uVar3 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar3 + uVar7 * 8) >> 0xc == 5 &&
               (piVar2 = *(int **)(uVar3 + uVar7 * 8 + 4), piVar2 != (int *)0x0))) {
          if (*piVar2 == 0) goto LAB_0c7e26ee;
          iVar1 = *piVar2 + -1;
          *piVar2 = iVar1;
          if (iVar1 < 1) {
            aod_alarm_cb(piVar2);
          }
          uVar4 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar3 = puVar8[3];
          if (uVar4 <= (uVar7 & 0xffff)) goto LAB_0c7e2482;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar4);
LAB_0c7e2482:
      aod_alarm_cb();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c7e24b8;
      while (FUN_0c688864(piVar12,0x20), piVar12 = piVar10, piVar10 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar12 + 2);
          piVar10 = (int *)*piVar12;
          uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
          if (uVar4 != 0) goto LAB_0c7e243c;
LAB_0c7e24a8:
          aod_alarm_cb(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c7e24b8:
          FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c688864(piVar12,0x20);
          piVar12 = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0c7e24d4;
        }
      }
    }
LAB_0c7e24d4:
    iVar1 = param_1[0x30];
    param_1[0x30] = 0;
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,param_1[0x31] << 2);
    }
    piVar12 = (int *)param_1[0x2b];
    if (piVar12 != (int *)0x0) {
      puVar8 = (uint *)(piVar12 + 2);
      piVar10 = (int *)*piVar12;
      uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
      if (uVar4 == 0) goto LAB_0c7e256e;
LAB_0c7e2502:
      uVar7 = 0;
      uVar3 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar3 + uVar7 * 8) >> 0xc == 5 &&
               (piVar2 = *(int **)(uVar3 + uVar7 * 8 + 4), piVar2 != (int *)0x0))) {
          if (*piVar2 == 0) goto LAB_0c7e26ee;
          iVar1 = *piVar2 + -1;
          *piVar2 = iVar1;
          if (iVar1 < 1) {
            aod_alarm_cb(piVar2);
          }
          uVar4 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar3 = puVar8[3];
          if (uVar4 <= (uVar7 & 0xffff)) goto LAB_0c7e2548;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar4);
LAB_0c7e2548:
      aod_alarm_cb();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c7e257e;
      while (FUN_0c688864(piVar12,0x20), piVar12 = piVar10, piVar10 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar12 + 2);
          piVar10 = (int *)*piVar12;
          uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
          if (uVar4 != 0) goto LAB_0c7e2502;
LAB_0c7e256e:
          aod_alarm_cb(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c7e257e:
          FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c688864(piVar12,0x20);
          piVar12 = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0c7e259a;
        }
      }
    }
LAB_0c7e259a:
    iVar1 = param_1[0x29];
    param_1[0x29] = 0;
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,param_1[0x2a] << 2);
    }
    piVar12 = (int *)param_1[0x24];
    if (piVar12 != (int *)0x0) {
      puVar8 = (uint *)(piVar12 + 2);
      piVar10 = (int *)*piVar12;
      uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
      if (uVar4 == 0) goto LAB_0c7e2632;
LAB_0c7e25c8:
      uVar7 = 0;
      uVar3 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar3 + uVar7 * 8) >> 0xc == 5 &&
               (piVar2 = *(int **)(uVar3 + uVar7 * 8 + 4), piVar2 != (int *)0x0))) {
          if (*piVar2 == 0) goto LAB_0c7e26ee;
          iVar1 = *piVar2 + -1;
          *piVar2 = iVar1;
          if (iVar1 < 1) {
            aod_alarm_cb(piVar2);
          }
          uVar4 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar3 = puVar8[3];
          if (uVar4 <= (uVar7 & 0xffff)) goto LAB_0c7e260c;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar4);
LAB_0c7e260c:
      aod_alarm_cb();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c7e2642;
      while (FUN_0c688864(piVar12,0x20), piVar12 = piVar10, piVar10 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar12 + 2);
          piVar10 = (int *)*piVar12;
          uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
          if (uVar4 != 0) goto LAB_0c7e25c8;
LAB_0c7e2632:
          aod_alarm_cb(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c7e2642:
          FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c688864(piVar12,0x20);
          piVar12 = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0c7e265e;
        }
      }
    }
LAB_0c7e265e:
    iVar1 = param_1[0x22];
    param_1[0x22] = 0;
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,param_1[0x23] << 2);
    }
    piVar12 = (int *)param_1[0x1d];
    while (piVar12 != (int *)0x0) {
      piVar10 = (int *)*piVar12;
      uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
      if (uVar4 == 0) {
        iVar1 = piVar12[5];
      }
      else {
        uVar3 = 0;
        iVar1 = piVar12[5];
        do {
          while (((int)(uint)*(ushort *)(iVar1 + uVar3 * 8) >> 0xc == 5 &&
                 (piVar2 = *(int **)(iVar1 + uVar3 * 8 + 4), piVar2 != (int *)0x0))) {
            if (*piVar2 == 0) goto LAB_0c7e26ee;
            iVar1 = *piVar2 + -1;
            *piVar2 = iVar1;
            if (iVar1 < 1) {
              aod_alarm_cb(piVar2);
            }
            uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
            uVar3 = uVar3 + 1;
            iVar1 = piVar12[5];
            if (uVar4 <= (uVar3 & 0xffff)) goto LAB_0c7e26d2;
          }
          uVar3 = uVar3 + 1;
        } while ((uVar3 & 0xffff) < uVar4);
      }
LAB_0c7e26d2:
      aod_alarm_cb(iVar1);
      if ((int)((uint)(byte)piVar12[2] << 0x1f) < 0) {
        FUN_0c688864(piVar12[4],piVar12[2] & 0xfffffffe);
        FUN_0c688864(piVar12,0x20);
        piVar12 = piVar10;
      }
      else {
        FUN_0c688864(piVar12,0x20);
        piVar12 = piVar10;
      }
    }
    iVar1 = param_1[0x1b];
    param_1[0x1b] = 0;
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,param_1[0x1c] << 2);
    }
    piVar12 = (int *)param_1[0x16];
    do {
      if (piVar12 == (int *)0x0) {
        iVar1 = param_1[0x14];
        param_1[0x14] = 0;
        if (iVar1 != 0) {
          FUN_0c688864(iVar1,param_1[0x15] << 2);
        }
        FUN_0c7e1800(param_1);
        return param_1;
      }
      piVar10 = (int *)*piVar12;
      uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
      if (uVar4 == 0) {
        iVar1 = piVar12[5];
      }
      else {
        uVar3 = 0;
        iVar1 = piVar12[5];
        do {
          while (((int)(uint)*(ushort *)(iVar1 + uVar3 * 8) >> 0xc == 5 &&
                 (piVar2 = *(int **)(iVar1 + uVar3 * 8 + 4), piVar2 != (int *)0x0))) {
            if (*piVar2 == 0) goto LAB_0c7e26ee;
            iVar1 = *piVar2 + -1;
            *piVar2 = iVar1;
            if (iVar1 < 1) {
              aod_alarm_cb(piVar2);
            }
            uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
            uVar3 = uVar3 + 1;
            iVar1 = piVar12[5];
            if (uVar4 <= (uVar3 & 0xffff)) goto LAB_0c7e283c;
          }
          uVar3 = uVar3 + 1;
        } while ((uVar3 & 0xffff) < uVar4);
      }
LAB_0c7e283c:
      aod_alarm_cb(iVar1);
      if ((int)((uint)(byte)piVar12[2] << 0x1f) < 0) {
        FUN_0c688864(piVar12[4],piVar12[2] & 0xfffffffe);
        FUN_0c688864(piVar12,0x20);
        piVar12 = piVar10;
      }
      else {
        FUN_0c688864(piVar12,0x20);
        piVar12 = piVar10;
      }
    } while( true );
  }
  puVar8 = (uint *)(piVar10 + 2);
  piVar12 = (int *)*piVar10;
  piVar2 = (int *)piVar10[6];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0))
  goto LAB_0c7e2714;
  goto LAB_0c7e23d0;
LAB_0c7e26ee:
  param_1 = (undefined4 *)0x2cc98148;
  puVar8 = (uint *)0x2cc98174;
  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc98174,0x2cc98148,0x2cb343d8,0x2cc967c4);
  piVar2 = (int *)FUN_0c124180(0x2cc981b4,0x60,0);
LAB_0c7e2714:
  (**(code **)(*piVar2 + 8))();
  FUN_0c15ca60(piVar2);
LAB_0c7e23d0:
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
    FUN_0c688864(piVar10,0x1c);
    piVar10 = piVar12;
  }
  else {
    FUN_0c688864(piVar10,0x1c);
    piVar10 = piVar12;
  }
  goto joined_r0x0c7e23ac;
}


