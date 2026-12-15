// FUN_0c4c8920 @ 0xc4c8920  (thumb)

undefined4 * FUN_0c4c8920(undefined4 *param_1)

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
  
  puVar5 = (undefined4 *)param_1[0x5e];
  puVar9 = (undefined4 *)param_1[0x5f];
  *param_1 = 0x2cdb3e08;
  param_1[2] = 0x2cdb3e70;
  param_1[0x62] = 0;
  uVar4 = (int)puVar9 - (int)puVar5;
  while (8 < uVar4) {
    FUN_0c9c1eac(*puVar5,0x1000);
    puVar9 = (undefined4 *)param_1[0x5f];
    puVar5 = (undefined4 *)(param_1[0x5e] + 4);
    param_1[0x5e] = puVar5;
    uVar4 = (int)puVar9 - (int)puVar5;
  }
  if ((int)uVar4 >> 2 == 1) {
    param_1[0x61] = 0x800;
  }
  else if ((int)uVar4 >> 2 == 2) {
    param_1[0x61] = 0x1000;
  }
  if (puVar9 == puVar5) goto LAB_0c4c8994;
  do {
    puVar6 = puVar5 + 1;
    FUN_0c9c1eac(*puVar5,0x1000);
    puVar5 = puVar6;
  } while (puVar6 != puVar9);
  puVar5 = (undefined4 *)param_1[0x5e];
  puVar9 = (undefined4 *)param_1[0x5f];
  if (puVar5 != puVar9) {
    do {
      puVar9 = puVar9 + -1;
      param_1[0x5f] = puVar9;
LAB_0c4c8994:
    } while (puVar5 != puVar9);
  }
  iVar1 = param_1[0x5d];
  if (iVar1 != 0) {
    FUN_0c9c1eac(iVar1,param_1[0x60] - iVar1);
  }
  puVar5 = (undefined4 *)param_1[0x5b];
  if (puVar5 != (undefined4 *)0x0) {
    piVar10 = (int *)*puVar5;
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c4c835c();
      }
      if (piVar10[1] != 0) {
        FUN_0c4c835c();
      }
      FUN_0c9c1eac(piVar10,0x14);
    }
    piVar10 = (int *)puVar5[1];
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c4c835c();
      }
      if (piVar10[1] != 0) {
        FUN_0c4c835c();
      }
      FUN_0c9c1eac(piVar10,0x14);
    }
    FUN_0c9c1eac(puVar5,0x14);
  }
  puVar5 = (undefined4 *)param_1[0x57];
  if (puVar5 != (undefined4 *)0x0) {
    piVar10 = (int *)*puVar5;
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c4c84f0();
      }
      if (piVar10[1] != 0) {
        FUN_0c4c84f0();
      }
      if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar10[6],piVar10[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar10,0x20);
    }
    piVar10 = (int *)puVar5[1];
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c4c84f0();
      }
      if (piVar10[1] != 0) {
        FUN_0c4c84f0();
      }
      if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar10[6],piVar10[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar10,0x20);
    }
    if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar5,0x20);
  }
  puVar5 = (undefined4 *)param_1[0x54];
  if (puVar5 != (undefined4 *)0x0) {
    piVar10 = (int *)*puVar5;
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c4c81c8();
      }
      if (piVar10[1] != 0) {
        FUN_0c4c81c8();
      }
      FUN_0c9c1eac(piVar10,0x18);
    }
    piVar10 = (int *)puVar5[1];
    if (piVar10 != (int *)0x0) {
      if (*piVar10 != 0) {
        FUN_0c4c81c8();
      }
      if (piVar10[1] != 0) {
        FUN_0c4c81c8();
      }
      FUN_0c9c1eac(piVar10,0x18);
    }
    FUN_0c9c1eac(puVar5,0x18);
  }
  piVar10 = (int *)param_1[0x50];
  if (piVar10 != (int *)0x0) {
    piVar12 = (int *)piVar10[2];
    while (piVar12 != (int *)0x0) {
      piVar11 = (int *)*piVar12;
      piVar2 = (int *)piVar12[6];
      if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)(*piVar2 + 8))();
        FUN_0c9c1c5c(piVar2);
      }
      if ((int)((uint)(byte)piVar12[2] << 0x1f) < 0) {
        FUN_0c9c1eac(piVar12[4],piVar12[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar12,0x1c);
        piVar12 = piVar11;
      }
      else {
        FUN_0c9c1eac(piVar12,0x1c);
        piVar12 = piVar11;
      }
    }
    iVar1 = *piVar10;
    *piVar10 = 0;
    if (iVar1 != 0) {
      FUN_0c9c1eac(iVar1,piVar10[1] << 2);
    }
    FUN_0c9c1eac(piVar10,0x18);
  }
  iVar1 = param_1[0x51];
  param_1[0x51] = 0;
  if (iVar1 != 0) {
    if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(iVar1 + 0xc),*(uint *)(iVar1 + 4) & 0xfffffffe);
    }
    FUN_0c9c1eac(iVar1,0x10);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x49) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x4b],param_1[0x49] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x46) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x48],param_1[0x46] & 0xfffffffe);
  }
  piVar10 = (int *)param_1[0x42];
joined_r0x0c4c8b48:
  if (piVar10 == (int *)0x0) {
    iVar1 = param_1[0x40];
    param_1[0x40] = 0;
    if (iVar1 != 0) {
      FUN_0c9c1eac(iVar1,param_1[0x41] << 2);
    }
    FUN_0c5170f8(param_1 + 0x39);
    piVar12 = (int *)param_1[0x35];
    if (piVar12 != (int *)0x0) {
      puVar8 = (uint *)(piVar12 + 2);
      piVar10 = (int *)*piVar12;
      uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
      if (uVar4 == 0) goto LAB_0c4c8c44;
LAB_0c4c8bd8:
      uVar7 = 0;
      uVar3 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar3 + uVar7 * 8) >> 0xc == 5 &&
               (piVar2 = *(int **)(uVar3 + uVar7 * 8 + 4), piVar2 != (int *)0x0))) {
          if (*piVar2 == 0) goto LAB_0c4c8e8a;
          iVar1 = *piVar2 + -1;
          *piVar2 = iVar1;
          if (iVar1 < 1) {
            FUN_0ca57f88(piVar2);
          }
          uVar4 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar3 = puVar8[3];
          if (uVar4 <= (uVar7 & 0xffff)) goto LAB_0c4c8c1e;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar4);
LAB_0c4c8c1e:
      FUN_0ca57f88();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c4c8c54;
      while (FUN_0c9c1eac(piVar12,0x20), piVar12 = piVar10, piVar10 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar12 + 2);
          piVar10 = (int *)*piVar12;
          uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
          if (uVar4 != 0) goto LAB_0c4c8bd8;
LAB_0c4c8c44:
          FUN_0ca57f88(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c4c8c54:
          FUN_0c9c1eac(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c9c1eac(piVar12,0x20);
          piVar12 = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0c4c8c70;
        }
      }
    }
LAB_0c4c8c70:
    iVar1 = param_1[0x33];
    param_1[0x33] = 0;
    if (iVar1 != 0) {
      FUN_0c9c1eac(iVar1,param_1[0x34] << 2);
    }
    piVar12 = (int *)param_1[0x2e];
    if (piVar12 != (int *)0x0) {
      puVar8 = (uint *)(piVar12 + 2);
      piVar10 = (int *)*piVar12;
      uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
      if (uVar4 == 0) goto LAB_0c4c8d0a;
LAB_0c4c8c9e:
      uVar7 = 0;
      uVar3 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar3 + uVar7 * 8) >> 0xc == 5 &&
               (piVar2 = *(int **)(uVar3 + uVar7 * 8 + 4), piVar2 != (int *)0x0))) {
          if (*piVar2 == 0) goto LAB_0c4c8e8a;
          iVar1 = *piVar2 + -1;
          *piVar2 = iVar1;
          if (iVar1 < 1) {
            FUN_0ca57f88(piVar2);
          }
          uVar4 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar3 = puVar8[3];
          if (uVar4 <= (uVar7 & 0xffff)) goto LAB_0c4c8ce4;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar4);
LAB_0c4c8ce4:
      FUN_0ca57f88();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c4c8d1a;
      while (FUN_0c9c1eac(piVar12,0x20), piVar12 = piVar10, piVar10 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar12 + 2);
          piVar10 = (int *)*piVar12;
          uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
          if (uVar4 != 0) goto LAB_0c4c8c9e;
LAB_0c4c8d0a:
          FUN_0ca57f88(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c4c8d1a:
          FUN_0c9c1eac(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c9c1eac(piVar12,0x20);
          piVar12 = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0c4c8d36;
        }
      }
    }
LAB_0c4c8d36:
    iVar1 = param_1[0x2c];
    param_1[0x2c] = 0;
    if (iVar1 != 0) {
      FUN_0c9c1eac(iVar1,param_1[0x2d] << 2);
    }
    piVar12 = (int *)param_1[0x27];
    if (piVar12 != (int *)0x0) {
      puVar8 = (uint *)(piVar12 + 2);
      piVar10 = (int *)*piVar12;
      uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
      if (uVar4 == 0) goto LAB_0c4c8dce;
LAB_0c4c8d64:
      uVar7 = 0;
      uVar3 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar3 + uVar7 * 8) >> 0xc == 5 &&
               (piVar2 = *(int **)(uVar3 + uVar7 * 8 + 4), piVar2 != (int *)0x0))) {
          if (*piVar2 == 0) goto LAB_0c4c8e8a;
          iVar1 = *piVar2 + -1;
          *piVar2 = iVar1;
          if (iVar1 < 1) {
            FUN_0ca57f88(piVar2);
          }
          uVar4 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar3 = puVar8[3];
          if (uVar4 <= (uVar7 & 0xffff)) goto LAB_0c4c8da8;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar4);
LAB_0c4c8da8:
      FUN_0ca57f88();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c4c8dde;
      while (FUN_0c9c1eac(piVar12,0x20), piVar12 = piVar10, piVar10 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar12 + 2);
          piVar10 = (int *)*piVar12;
          uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
          if (uVar4 != 0) goto LAB_0c4c8d64;
LAB_0c4c8dce:
          FUN_0ca57f88(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c4c8dde:
          FUN_0c9c1eac(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c9c1eac(piVar12,0x20);
          piVar12 = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0c4c8dfa;
        }
      }
    }
LAB_0c4c8dfa:
    iVar1 = param_1[0x25];
    param_1[0x25] = 0;
    if (iVar1 != 0) {
      FUN_0c9c1eac(iVar1,param_1[0x26] << 2);
    }
    piVar12 = (int *)param_1[0x20];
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
            if (*piVar2 == 0) goto LAB_0c4c8e8a;
            iVar1 = *piVar2 + -1;
            *piVar2 = iVar1;
            if (iVar1 < 1) {
              FUN_0ca57f88(piVar2);
            }
            uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
            uVar3 = uVar3 + 1;
            iVar1 = piVar12[5];
            if (uVar4 <= (uVar3 & 0xffff)) goto LAB_0c4c8e6e;
          }
          uVar3 = uVar3 + 1;
        } while ((uVar3 & 0xffff) < uVar4);
      }
LAB_0c4c8e6e:
      FUN_0ca57f88(iVar1);
      if ((int)((uint)(byte)piVar12[2] << 0x1f) < 0) {
        FUN_0c9c1eac(piVar12[4],piVar12[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar12,0x20);
        piVar12 = piVar10;
      }
      else {
        FUN_0c9c1eac(piVar12,0x20);
        piVar12 = piVar10;
      }
    }
    iVar1 = param_1[0x1e];
    param_1[0x1e] = 0;
    if (iVar1 != 0) {
      FUN_0c9c1eac(iVar1,param_1[0x1f] << 2);
    }
    piVar12 = (int *)param_1[0x19];
    do {
      if (piVar12 == (int *)0x0) {
        iVar1 = param_1[0x17];
        param_1[0x17] = 0;
        if (iVar1 != 0) {
          FUN_0c9c1eac(iVar1,param_1[0x18] << 2);
        }
        FUN_0c4c7fb4(param_1);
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
            if (*piVar2 == 0) goto LAB_0c4c8e8a;
            iVar1 = *piVar2 + -1;
            *piVar2 = iVar1;
            if (iVar1 < 1) {
              FUN_0ca57f88(piVar2);
            }
            uVar4 = (uint)*(ushort *)((int)piVar12 + 0x1a);
            uVar3 = uVar3 + 1;
            iVar1 = piVar12[5];
            if (uVar4 <= (uVar3 & 0xffff)) goto LAB_0c4c8fdc;
          }
          uVar3 = uVar3 + 1;
        } while ((uVar3 & 0xffff) < uVar4);
      }
LAB_0c4c8fdc:
      FUN_0ca57f88(iVar1);
      if ((int)((uint)(byte)piVar12[2] << 0x1f) < 0) {
        FUN_0c9c1eac(piVar12[4],piVar12[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar12,0x20);
        piVar12 = piVar10;
      }
      else {
        FUN_0c9c1eac(piVar12,0x20);
        piVar12 = piVar10;
      }
    } while( true );
  }
  puVar8 = (uint *)(piVar10 + 2);
  piVar12 = (int *)*piVar10;
  piVar2 = (int *)piVar10[6];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0))
  goto LAB_0c4c8eb4;
  goto LAB_0c4c8b6c;
LAB_0c4c8e8a:
  puVar8 = (uint *)0x60;
  piVar10 = (int *)0x2cc1f4dc;
  param_1 = (undefined4 *)0x2cc1f508;
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
  piVar2 = (int *)FUN_0ca3dfe4(0x2cc1f544,0x60,0);
LAB_0c4c8eb4:
  (**(code **)(*piVar2 + 8))();
  FUN_0c9c1c5c(piVar2);
LAB_0c4c8b6c:
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar8[2],*puVar8 & 0xfffffffe);
    FUN_0c9c1eac(piVar10,0x1c);
    piVar10 = piVar12;
  }
  else {
    FUN_0c9c1eac(piVar10,0x1c);
    piVar10 = piVar12;
  }
  goto joined_r0x0c4c8b48;
}


