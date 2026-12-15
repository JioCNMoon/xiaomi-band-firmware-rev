// FUN_0c39529c @ 0xc39529c  (thumb)

int * FUN_0c39529c(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 *puStack_2c;
  
  if ((uint)param_1[1] < 6) {
    iVar4 = *(int *)(param_1[1] * 4 + 0x2cda42ec);
    iVar8 = iVar4 >> 0x1f;
  }
  else {
    iVar4 = 7;
    iVar8 = 0;
  }
  iVar5 = *param_1;
  iVar14 = param_1[3];
  iVar6 = param_1[2];
  iVar3 = param_1[4];
  if (param_1[0x12] << 0x1b < 0) {
    puVar15 = (undefined4 *)param_1[0x11];
    puVar7 = (undefined4 *)param_1[0xc];
    puVar10 = (undefined4 *)param_1[0xb];
    puVar1 = puVar15;
    if (puVar15 < puVar7) {
      puVar1 = puVar7;
    }
    uVar12 = (int)puVar1 - (int)puVar10;
    if (puVar15 < puVar7) {
      param_1[0x11] = (int)puVar7;
    }
    if (0xffffffef < uVar12) {
LAB_0c3954f2:
      uVar17 = FUN_0ca47fd4();
      piVar2 = (int *)(uVar12 * ((uint)uVar17 & ~(uint)((ulonglong)uVar17 >> 0x20)));
      iVar8 = *piVar2;
      if (iVar8 != 0) {
        while (iVar8 == 1) {
          iVar8 = *piVar2;
        }
        FUN_0c9c1e4c();
      }
      return piVar2;
    }
    if (uVar12 < 0xb) {
      auStack_34[0] = (char)uVar12 * '\x02';
      puVar15 = (undefined4 *)(auStack_34 + 1);
    }
    else {
      uVar16 = uVar12 + 0x10 & 0xfffffff0;
      puVar15 = (undefined4 *)FUN_0c9c1e5c(uVar16);
      auStack_34 = (undefined1  [4])(uVar16 | 1);
      uStack_30 = uVar12;
      puStack_2c = puVar15;
    }
    puVar13 = puVar15;
    if (puVar10 != puVar1) {
      if ((uVar12 - 1 < 6) || ((int)puVar15 - ((int)puVar10 + 1U) < 3)) {
        puVar11 = (undefined1 *)((int)puVar10 - 1);
        puVar13 = (undefined4 *)(uVar12 + (int)puVar15);
        do {
          puVar11 = puVar11 + 1;
          puVar1 = (undefined4 *)((int)puVar15 + 1);
          *(undefined1 *)puVar15 = *puVar11;
          puVar15 = puVar1;
        } while (puVar1 != puVar13);
      }
      else {
        uVar16 = uVar12 & 0xfffffffc;
        puVar7 = puVar15;
        puVar9 = puVar10;
        do {
          puVar13 = puVar9;
          puVar9 = puVar13 + 1;
          *puVar7 = *puVar13;
          puVar7 = puVar7 + 1;
        } while (puVar9 != (undefined4 *)((int)puVar10 + uVar16));
        if (uVar12 != uVar16) {
          *(undefined1 *)(puVar15 + (uVar12 >> 2)) = *(undefined1 *)(puVar10 + (uVar12 >> 2));
          puVar7 = (undefined4 *)((int)puVar15 + uVar16);
          if (puVar1 != (undefined4 *)((int)puVar13 + 5U)) {
LAB_0c395474:
            *(undefined1 *)((int)puVar7 + 1) = *(undefined1 *)((int)puVar9 + 1);
            if (puVar1 != (undefined4 *)((int)puVar9 + 2U)) {
              puVar13 = (undefined4 *)(uVar12 + (int)puVar15);
              *(undefined1 *)((int)puVar7 + 2) = *(undefined1 *)((int)puVar9 + 2);
              goto LAB_0c395320;
            }
          }
        }
LAB_0c3954c8:
        puVar13 = (undefined4 *)(uVar12 + (int)puVar15);
      }
    }
LAB_0c395320:
    *(undefined1 *)puVar13 = 0;
    puVar1 = puStack_2c;
    if (((uint)auStack_34 & 1) != 0) goto LAB_0c395330;
  }
  else {
    if ((param_1[0x12] & 8U) != 0) {
      puVar7 = (undefined4 *)param_1[8];
      puVar1 = (undefined4 *)param_1[10];
      uVar12 = (int)puVar1 - (int)puVar7;
      if (0xffffffef < uVar12) goto LAB_0c3954f2;
      if (uVar12 < 0xb) {
        auStack_34[0] = (char)uVar12 * '\x02';
        puVar15 = (undefined4 *)(auStack_34 + 1);
      }
      else {
        uVar16 = uVar12 + 0x10 & 0xfffffff0;
        puVar15 = (undefined4 *)FUN_0c9c1e5c(uVar16);
        auStack_34 = (undefined1  [4])(uVar16 | 1);
        uStack_30 = uVar12;
        puStack_2c = puVar15;
      }
      puVar13 = puVar15;
      if (puVar7 != puVar1) {
        if ((uVar12 - 1 < 6) || ((int)puVar15 - ((int)puVar7 + 1U) < 3)) {
          puVar11 = (undefined1 *)((int)puVar7 - 1);
          puVar13 = (undefined4 *)(uVar12 + (int)puVar15);
          do {
            puVar11 = puVar11 + 1;
            puVar1 = (undefined4 *)((int)puVar15 + 1);
            *(undefined1 *)puVar15 = *puVar11;
            puVar15 = puVar1;
          } while (puVar13 != puVar1);
        }
        else {
          uVar16 = uVar12 & 0xfffffffc;
          puVar9 = puVar7;
          do {
            puVar10 = puVar9;
            puVar9 = puVar10 + 1;
            *puVar13 = *puVar10;
            puVar13 = puVar13 + 1;
          } while (puVar9 != (undefined4 *)(uVar16 + (int)puVar7));
          puVar13 = (undefined4 *)((int)puVar15 + uVar16);
          if (uVar16 != uVar12) {
            *(undefined1 *)(puVar15 + (uVar12 >> 2)) = *(undefined1 *)(puVar7 + (uVar12 >> 2));
            puVar7 = puVar13;
            if (puVar1 != (undefined4 *)((int)puVar10 + 5U)) goto LAB_0c395474;
            goto LAB_0c3954c8;
          }
        }
      }
      goto LAB_0c395320;
    }
    auStack_34 = (undefined1  [4])0x0;
    uStack_30 = 0;
    puStack_2c = (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)(auStack_34 + 1);
LAB_0c395330:
  FUN_0ca4ef40(iVar4,iVar8,0x2cc09f4c,iVar5,iVar6,iVar14,iVar3,puVar1);
  if ((int)auStack_34 << 0x1f < 0) {
    FUN_0c9c1eac(puStack_2c,(uint)auStack_34 & 0xfffffffe);
    iVar8 = param_1[1];
  }
  else {
    iVar8 = param_1[1];
  }
  if (iVar8 == 5) {
    FUN_0c3936e0();
  }
  param_1[5] = 0x2cda4388;
  param_1[0x13] = 0x2cda439c;
  param_1[6] = 0x2cda430c;
  if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x10],param_1[0xe] & 0xfffffffe);
  }
  FUN_0c9b240c(param_1 + 6);
  FUN_0c9b2570(param_1 + 5,0x2cda4370);
  FUN_0c9b2284(param_1 + 0x13);
  return param_1;
}


