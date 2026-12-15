// FUN_0c48bfc0 @ 0xc48bfc0  (thumb)

undefined4 * FUN_0c48bfc0(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puStack_d0;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [2];
  undefined4 *puStack_a4;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [18];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  auStack_78[0] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_78,auStack_ac);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  uStack_b0 = 0x2cda9de0;
  FUN_0c9b2530(auStack_ac);
  uStack_7c = 0x18;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  puStack_80 = (undefined4 *)0x0;
  auStack_ac[0] = 0x2cda430c;
  FUN_0c9b2a98(&uStack_b0,*(undefined4 *)(param_1 + 0xb0));
  if ((int)(uStack_7c << 0x1b) < 0) {
    puVar2 = puStack_80;
    if (puStack_80 < puStack_94) {
      puVar2 = puStack_94;
    }
    uVar6 = (int)puVar2 - (int)puStack_98;
    if (puStack_80 < puStack_94) {
      puStack_80 = puStack_94;
    }
    if (0xffffffef < uVar6) {
LAB_0c48c226:
      puVar3 = (undefined4 *)FUN_0ca47fd4();
      FUN_0c439be0();
      puVar3[0x2b] = 0;
      puVar3[0x2c] = 100;
      puVar3[0x2d] = 1;
      puVar3[0x2e] = 0;
      puVar3[0x2f] = 0;
      puVar3[0x30] = 0;
      *puVar3 = 0x2cdb05bc;
      puVar3[0x31] = 0;
      return puVar3;
    }
    if (uVar6 < 0xb) {
      auStack_c4[0] = (char)uVar6 * '\x02';
      puStack_d0 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar7 = uVar6 + 0x10 & 0xfffffff0;
      puStack_d0 = (undefined4 *)FUN_0c9c1e5c(uVar7);
      auStack_c4 = (undefined1  [4])(uVar7 | 1);
      uStack_c0 = uVar6;
      puStack_bc = puStack_d0;
    }
    puVar3 = puStack_d0;
    if (puStack_98 != puVar2) {
      if ((uVar6 - 1 < 6) || ((uint)((int)puStack_d0 - ((int)puStack_98 + 1)) < 3)) {
        puVar5 = (undefined1 *)((int)puStack_98 + -1);
        puVar2 = puStack_d0;
        do {
          puVar5 = puVar5 + 1;
          puVar1 = (undefined4 *)((int)puVar2 + 1);
          *(undefined1 *)puVar2 = *puVar5;
          puVar2 = puVar1;
          puVar3 = (undefined4 *)(uVar6 + (int)puStack_d0);
        } while (puVar1 != (undefined4 *)(uVar6 + (int)puStack_d0));
      }
      else {
        uVar7 = uVar6 & 0xfffffffc;
        puVar1 = puStack_98;
        do {
          puVar4 = puVar1;
          *puVar3 = *puVar4;
          puVar3 = puVar3 + 1;
          puVar1 = puVar4 + 1;
        } while (puVar4 + 1 != (undefined4 *)((int)puStack_98 + uVar7));
        if (uVar6 != uVar7) {
          *(undefined1 *)(puStack_d0 + (uVar6 >> 2)) = *(undefined1 *)(puStack_98 + (uVar6 >> 2));
          if ((puVar2 != (undefined4 *)((int)puVar4 + 5)) &&
             (*(undefined1 *)((int)puStack_d0 + uVar7 + 1) = *(undefined1 *)((int)puVar4 + 5),
             puVar2 != (undefined4 *)((int)puVar4 + 6))) {
            *(undefined1 *)((int)puStack_d0 + uVar7 + 2) = *(undefined1 *)((int)puVar4 + 6);
            puVar3 = (undefined4 *)(uVar6 + (int)puStack_d0);
            goto LAB_0c48c082;
          }
        }
LAB_0c48c1ae:
        puVar3 = (undefined4 *)(uVar6 + (int)puStack_d0);
      }
    }
  }
  else {
    if ((uStack_7c & 8) == 0) {
      auStack_c4 = (undefined1  [4])0x0;
      uStack_c0 = 0;
      puStack_bc = (undefined4 *)0x0;
      goto LAB_0c48c09c;
    }
    uVar6 = (int)puStack_9c - (int)puStack_a4;
    if (0xffffffef < uVar6) goto LAB_0c48c226;
    if (uVar6 < 0xb) {
      auStack_c4[0] = (char)uVar6 * '\x02';
      puStack_d0 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar7 = uVar6 + 0x10 & 0xfffffff0;
      puStack_d0 = (undefined4 *)FUN_0c9c1e5c(uVar7);
      auStack_c4 = (undefined1  [4])(uVar7 | 1);
      uStack_c0 = uVar6;
      puStack_bc = puStack_d0;
    }
    puVar3 = puStack_d0;
    if (puStack_a4 != puStack_9c) {
      if ((uVar6 - 1 < 6) || ((uint)((int)puStack_d0 - ((int)puStack_a4 + 1)) < 3)) {
        puVar5 = (undefined1 *)((int)puStack_a4 + -1);
        puVar3 = (undefined4 *)(uVar6 + (int)puStack_d0);
        do {
          puVar5 = puVar5 + 1;
          puVar2 = (undefined4 *)((int)puStack_d0 + 1);
          *(undefined1 *)puStack_d0 = *puVar5;
          puStack_d0 = puVar2;
        } while (puVar3 != puVar2);
      }
      else {
        uVar7 = uVar6 & 0xfffffffc;
        puVar2 = puStack_a4;
        do {
          puVar1 = puVar2;
          *puVar3 = *puVar1;
          puVar3 = puVar3 + 1;
          puVar2 = puVar1 + 1;
        } while (puVar1 + 1 != (undefined4 *)(uVar7 + (int)puStack_a4));
        puVar3 = (undefined4 *)((int)puStack_d0 + uVar7);
        if (uVar7 != uVar6) {
          *(undefined1 *)(puStack_d0 + (uVar6 >> 2)) = *(undefined1 *)(puStack_a4 + (uVar6 >> 2));
          if ((puStack_9c == (undefined4 *)((int)puVar1 + 5)) ||
             (*(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)puVar1 + 5),
             puStack_9c == (undefined4 *)((int)puVar1 + 6))) goto LAB_0c48c1ae;
          *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar1 + 6);
          puVar3 = (undefined4 *)(uVar6 + (int)puStack_d0);
        }
      }
    }
  }
LAB_0c48c082:
  *(undefined1 *)puVar3 = 0;
LAB_0c48c09c:
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  uStack_b0 = 0x2cda9de0;
  auStack_ac[0] = 0x2cda430c;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_ac);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(auStack_78);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = (uint)auStack_c4;
  param_2[1] = uStack_c0;
  param_2[2] = (uint)puStack_bc;
  return (undefined4 *)auStack_c4;
}


