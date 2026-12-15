// FUN_0c503cf4 @ 0xc503cf4  (thumb)

undefined4 * FUN_0c503cf4(undefined4 *param_1)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uStack_3b = uRam2cc269a4;
  uVar14 = uRam2cc269a0;
  uStack_35 = 0;
  uStack_37 = uRam2cc269a8;
  *param_1 = 0x2cdb9b20;
  if ((int)((uint)*(byte *)(param_1 + 0x1b) << 0x1f) < 0) {
    uVar8 = param_1[0x1c];
  }
  else {
    uVar8 = (uint)(*(byte *)(param_1 + 0x1b) >> 1);
  }
  uStack_40 = CONCAT31((int3)uVar14,0x14);
  uStack_3c = (undefined1)((uint)uVar14 >> 0x18);
  if (uVar8 != 0) {
    FUN_0c9c32e4(&uStack_34,0x2cc269ac,param_1 + 0x1b);
    iVar12 = iStack_2c;
    uVar8 = uStack_30;
    if (-1 < (int)uStack_34 << 0x1f) {
      iVar12 = (int)&uStack_34 + 1;
      uVar8 = (uint)uStack_34 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_40,iVar12,uVar8);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x1e) << 0x1f) < 0) {
    uVar8 = param_1[0x1f];
  }
  else {
    uVar8 = (uint)(*(byte *)(param_1 + 0x1e) >> 1);
  }
  if (uVar8 != 0) {
    FUN_0c9c32e4(&uStack_34,0x2cc269b4,param_1 + 0x1e);
    iVar12 = iStack_2c;
    uVar8 = uStack_30;
    if (-1 < (int)uStack_34 << 0x1f) {
      iVar12 = (int)&uStack_34 + 1;
      uVar8 = (uint)uStack_34 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_40,iVar12,uVar8);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x21) << 0x1f) < 0) {
    uVar8 = param_1[0x22];
  }
  else {
    uVar8 = (uint)(*(byte *)(param_1 + 0x21) >> 1);
  }
  if (uVar8 != 0) {
    FUN_0c9c32e4(&uStack_34,0x2cc269c0,param_1 + 0x21);
    iVar12 = iStack_2c;
    if (-1 < (int)uStack_34 << 0x1f) {
      uStack_30 = (uint)uStack_34 >> 1 & 0x7f;
      iVar12 = (int)&uStack_34 + 1;
    }
    FUN_0c9c25bc(&uStack_40,iVar12,uStack_30);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    iVar12 = CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_3b._3_1_));
  }
  else {
    iVar12 = (int)&uStack_40 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc26a00,0x2cc269f8,0x61,iVar12);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_3b._3_1_)),uStack_40 & 0xfffffffe);
    cVar2 = *(char *)(param_1 + 0x12);
    puVar5 = (undefined4 *)param_1[2];
  }
  else {
    cVar2 = *(char *)(param_1 + 0x12);
    puVar5 = (undefined4 *)param_1[2];
  }
  if (cVar2 == '\x04') {
    puVar11 = (undefined4 *)*puVar5;
    if (param_1 + 2 == puVar5) goto LAB_0c503db2;
    do {
      (**(code **)(puVar5[-1] + 8))(puVar5 + -1,param_1 + 1,0xcc,0);
      bVar15 = puVar11 != param_1 + 2;
      puVar5 = puVar11;
      puVar11 = (undefined4 *)*puVar11;
    } while (bVar15);
    puVar5 = (undefined4 *)param_1[2];
  }
  puVar11 = (undefined4 *)*puVar5;
  while (puVar4 = puVar11, puVar5 != param_1 + 2) {
    (**(code **)(puVar5[-1] + 8))(puVar5 + -1,param_1 + 1,0xcd,0);
    puVar11 = (undefined4 *)*puVar4;
    puVar5 = puVar4;
  }
LAB_0c503db2:
  uVar16 = FUN_0c4c0ef4(param_1[0x4e],param_1[0x4f]);
  if ((int)uVar16 == 0) {
    FUN_0c4c1044(param_1[4],(int)((ulonglong)uVar16 >> 0x20),param_1[0x4e],param_1[0x4f]);
    param_1[0x4e] = 0;
    param_1[0x4f] = 3;
  }
  puVar11 = (undefined4 *)param_1[0x15];
  for (puVar5 = (undefined4 *)param_1[0x14]; puVar11 != puVar5; puVar5 = puVar5 + 1) {
    FUN_0c4f256c(*puVar5);
  }
  (**(code **)(*(int *)param_1[0x1a] + 0x40))();
  iVar12 = param_1[0x3c];
  param_1[0x3c] = 0;
  uVar14 = param_1[0x19];
  piVar6 = (int *)FUN_0c9c1e5c(8);
  uStack_34 = piVar6;
  if (piVar6 == (int *)0x0) {
    FUN_0c4edd64(uVar14,&uStack_34);
    if (uStack_34 != (int *)0x0) {
      iVar9 = *uStack_34;
      uStack_34 = piVar6;
      (**(code **)(iVar9 + 4))();
      piVar6 = uStack_34;
    }
    uStack_34 = piVar6;
    if (iVar12 != 0) {
      FUN_0c50b810(iVar12);
      FUN_0c9c1eac(iVar12,0x44);
    }
  }
  else {
    piVar6[1] = iVar12;
    *piVar6 = 0x2cdb9ba0;
    FUN_0c4edd64(uVar14,&uStack_34);
    piVar6 = uStack_34;
    if (uStack_34 != (int *)0x0) {
      uStack_34 = (int *)0x0;
      (**(code **)(*piVar6 + 4))();
    }
  }
  FUN_0c4f06f4(param_1);
  FUN_0ca4ef40(6,0,0x2cc26a24,0x2cc269f8,0x7d);
  FUN_0c4c1b1c(*(undefined4 *)(*(int *)(param_1[0x19] + 0x70) + 0x10));
  piVar6 = (int *)param_1[0x4c];
  if (piVar6 == param_1 + 0x48) {
    (**(code **)(*piVar6 + 0x10))();
  }
  else if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x14))();
  }
  piVar6 = (int *)param_1[0x46];
  if (piVar6 == param_1 + 0x42) {
    (**(code **)(*piVar6 + 0x10))();
  }
  else if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x14))();
  }
  piVar6 = (int *)param_1[0x40];
  if ((piVar6 != (int *)0x0) && (iVar12 = piVar6[1], piVar6[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c9c1c5c(piVar6);
  }
  piVar6 = (int *)param_1[0x3e];
  if ((piVar6 != (int *)0x0) && (iVar12 = piVar6[1], piVar6[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c9c1c5c(piVar6);
  }
  iVar12 = param_1[0x3c];
  param_1[0x3c] = 0;
  if (iVar12 != 0) {
    FUN_0c50b810(iVar12);
    FUN_0c9c1eac(iVar12,0x44);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2e) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x30],param_1[0x2e] & 0xfffffffe);
  }
  iVar12 = param_1[0x2c];
  param_1[0x2c] = 0;
  if (iVar12 != 0) {
    puVar5 = *(undefined4 **)(iVar12 + 0xc);
    *(undefined4 *)(iVar12 + 0xc) = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar13 = (uint *)*puVar5;
      if (puVar13 != (uint *)0x0) {
        puVar10 = (uint *)puVar5[1];
        if (puVar13 != puVar10) {
          do {
            while (puVar1 = puVar10 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
              FUN_0c9c1eac(puVar10[-1],*puVar1 & 0xfffffffe);
              puVar10 = puVar1;
              if (puVar13 == puVar1) goto LAB_0c503efa;
            }
            puVar10 = puVar1;
          } while (puVar13 != puVar1);
LAB_0c503efa:
          puVar10 = (uint *)*puVar5;
        }
        puVar5[1] = puVar13;
        FUN_0c9c1eac(puVar10,puVar5[2] - (int)puVar10);
      }
      FUN_0c9c1eac(puVar5,0xc);
    }
    piVar6 = *(int **)(iVar12 + 4);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c503678();
      }
      if (piVar6[1] != 0) {
        FUN_0c503678();
      }
      piVar7 = (int *)piVar6[7];
      piVar6[7] = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar6[6],piVar6[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar6,0x20);
    }
    FUN_0c9c1eac(iVar12,0x10);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x29) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x2b],param_1[0x29] & 0xfffffffe);
    bVar3 = *(byte *)(param_1 + 0x21);
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x21);
  }
  if ((int)((uint)bVar3 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x23],param_1[0x21] & 0xfffffffe);
    bVar3 = *(byte *)(param_1 + 0x1e);
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x1e);
  }
  if ((int)((uint)bVar3 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x20],param_1[0x1e] & 0xfffffffe);
    bVar3 = *(byte *)(param_1 + 0x1b);
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x1b);
  }
  if ((int)((uint)bVar3 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x1d],param_1[0x1b] & 0xfffffffe);
  }
  if (param_1[0x18] != 0) {
    FUN_0c9c1c5c();
  }
  FUN_0c4f0a58(param_1);
  return param_1;
}


