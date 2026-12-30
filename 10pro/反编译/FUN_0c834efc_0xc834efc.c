// FUN_0c834efc @ 0xc834efc  (thumb)

undefined4 * FUN_0c834efc(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_33;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uStack_2d = 0;
  uStack_2f = uRam2cca24c8;
  uStack_38 = CONCAT31((int3)uRam2cca24c0,0x14);
  uStack_34 = (undefined1)((uint)uRam2cca24c0 >> 0x18);
  if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1f) < 0) {
    uVar3 = param_1[0x1a];
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x19) >> 1);
  }
  uStack_33 = uRam2cca24c4;
  *param_1 = 0x2cda8e38;
  if (uVar3 != 0) {
    FUN_0c15dee8(&uStack_2c,0x2cca24cc,param_1 + 0x19);
    iVar5 = iStack_24;
    uVar3 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar5 = (int)&uStack_2c + 1;
      uVar3 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_38,iVar5,uVar3);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
    uVar3 = param_1[0x1d];
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x1c) >> 1);
  }
  if (uVar3 != 0) {
    FUN_0c15dee8(&uStack_2c,0x2cca24d4,param_1 + 0x1c);
    iVar5 = iStack_24;
    uVar3 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar5 = (int)&uStack_2c + 1;
      uVar3 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_38,iVar5,uVar3);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x1f) << 0x1f) < 0) {
    uVar3 = param_1[0x20];
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x1f) >> 1);
  }
  if (uVar3 != 0) {
    FUN_0c15dee8(&uStack_2c,0x2cca24e0,param_1 + 0x1f);
    iVar5 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      uStack_28 = uStack_2c >> 1 & 0x7f;
      iVar5 = (int)&uStack_2c + 1;
    }
    FUN_0c15d1c0(&uStack_38,iVar5,uStack_28);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)(uStack_38 << 0x1f) < 0) {
    iVar5 = CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_));
  }
  else {
    iVar5 = (int)&uStack_38 + 1;
  }
  FUN_0c85475c(1,0x2cca2510,0x2cca2508,0x4e,iVar5);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_)),uStack_38 & 0xfffffffe);
  }
  iVar5 = param_1[0x26];
  param_1[0x26] = 0;
  if (iVar5 != 0) {
    puVar8 = *(undefined4 **)(iVar5 + 0xc);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    if (puVar8 != (undefined4 *)0x0) {
      puVar6 = (uint *)*puVar8;
      if (puVar6 != (uint *)0x0) {
        puVar4 = (uint *)puVar8[1];
        if (puVar6 != puVar4) {
          do {
            while (puVar1 = puVar4 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar4[-1],*puVar1 & 0xfffffffe);
              puVar4 = puVar1;
              if (puVar6 == puVar1) goto LAB_0c834fb8;
            }
            puVar4 = puVar1;
          } while (puVar6 != puVar1);
LAB_0c834fb8:
          puVar4 = (uint *)*puVar8;
        }
        puVar8[1] = puVar6;
        FUN_0c688864(puVar4,puVar8[2] - (int)puVar4);
      }
      FUN_0c688864(puVar8,0xc);
    }
    puVar8 = *(undefined4 **)(iVar5 + 4);
    if (puVar8 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar8;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c834928();
        }
        if (piVar7[1] != 0) {
          FUN_0c834928();
        }
        piVar2 = (int *)piVar7[7];
        piVar7[7] = 0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar7,0x20);
      }
      piVar7 = (int *)puVar8[1];
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c834928();
        }
        if (piVar7[1] != 0) {
          FUN_0c834928();
        }
        piVar2 = (int *)piVar7[7];
        piVar7[7] = 0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar7,0x20);
      }
      piVar7 = (int *)puVar8[7];
      puVar8[7] = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      if ((int)((uint)*(byte *)(puVar8 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar8[6],puVar8[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar8,0x20);
    }
    FUN_0c688864(iVar5,0x10);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x23) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x25],param_1[0x23] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x1f) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x21],param_1[0x1f] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x1e],param_1[0x1c] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x1b],param_1[0x19] & 0xfffffffe);
  }
  FUN_0c81ed40(param_1);
  return param_1;
}


