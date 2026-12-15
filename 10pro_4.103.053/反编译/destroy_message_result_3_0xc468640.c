// destroy_message_result_3 @ 0xc468640  (thumb)

undefined4 * destroy_message_result_3(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined1 in_q5 [16];
  undefined1 in_q10 [16];
  undefined8 uVar13;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x60);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  puVar2[2] = *(undefined4 *)(param_1 + 8);
  puVar2[6] = uVar7;
  *puVar2 = 0x2cdaef54;
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  puVar2[5] = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  uVar8 = *(undefined4 *)(param_1 + 0x28);
  puVar2[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar2[8] = uVar7;
  puVar2[9] = uVar6;
  puVar2[10] = uVar8;
  uVar7 = *(undefined4 *)(param_1 + 0x30);
  uVar6 = *(undefined4 *)(param_1 + 0x34);
  uVar8 = *(undefined4 *)(param_1 + 0x38);
  puVar2[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar2[0xc] = uVar7;
  puVar2[0xd] = uVar6;
  puVar2[0xe] = uVar8;
  uVar7 = *(undefined4 *)(param_1 + 0x40);
  bVar1 = *(byte *)(param_1 + 0x44);
  puVar2[0xf] = *(undefined4 *)(param_1 + 0x3c);
  puVar2[0x10] = uVar7;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar11 = *(uint *)(param_1 + 0x48);
    uVar7 = *(undefined4 *)(param_1 + 0x4c);
    if (uVar11 < 0xb) {
      iVar9 = (int)puVar2 + 0x45;
      *(char *)(puVar2 + 0x11) = (char)(uVar11 << 1);
LAB_0c4686f6:
      func_0x0c595c58(iVar9,uVar7,uVar11 + 1);
      goto LAB_0c46869e;
    }
    if (uVar11 < 0xfffffff0) {
      uVar12 = uVar11 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c9c1e5c(uVar12);
      puVar2[0x11] = uVar12 | 1;
      puVar2[0x12] = uVar11;
      puVar2[0x13] = iVar9;
      goto LAB_0c4686f6;
    }
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x48);
    uVar6 = *(undefined4 *)(param_1 + 0x4c);
    puVar2[0x11] = *(undefined4 *)(param_1 + 0x44);
    puVar2[0x12] = uVar7;
    puVar2[0x13] = uVar6;
LAB_0c46869e:
    iVar10 = *(int *)(param_1 + 0x50);
    iVar9 = *(int *)(param_1 + 0x54) - iVar10;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    if (iVar9 == 0) {
      return puVar2;
    }
    if (-1 < iVar9) {
      iVar3 = FUN_0c9c1e5c(iVar9);
      puVar2[0x14] = iVar3;
      puVar2[0x15] = iVar3;
      puVar2[0x16] = iVar9 + iVar3;
      func_0x0c595e30(iVar3,iVar10,iVar9);
      puVar2[0x15] = iVar9 + iVar3;
      return puVar2;
    }
  }
  uVar13 = FUN_0ca47fd4();
  puVar5 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  puVar2 = (undefined4 *)uVar13;
  vectorFusedMultiplyAccumulate(in_q10,in_q5,4);
  if (puVar5 == (undefined4 *)0x0) {
    return puVar2;
  }
  *puVar5 = 0x2cdaef54;
  uVar7 = puVar2[6];
  puVar5[2] = puVar2[2];
  puVar5[6] = uVar7;
  uVar7 = puVar2[5];
  puVar5[4] = puVar2[4];
  puVar5[5] = uVar7;
  uVar7 = puVar2[8];
  uVar6 = puVar2[9];
  uVar8 = puVar2[10];
  puVar5[7] = puVar2[7];
  puVar5[8] = uVar7;
  puVar5[9] = uVar6;
  puVar5[10] = uVar8;
  uVar7 = puVar2[0xc];
  uVar6 = puVar2[0xd];
  uVar8 = puVar2[0xe];
  puVar5[0xb] = puVar2[0xb];
  puVar5[0xc] = uVar7;
  puVar5[0xd] = uVar6;
  puVar5[0xe] = uVar8;
  uVar7 = puVar2[0x10];
  puVar5[0xf] = puVar2[0xf];
  puVar5[0x10] = uVar7;
  if ((int)((uint)*(byte *)(puVar2 + 0x11) << 0x1f) < 0) {
    uVar11 = puVar2[0x12];
    uVar7 = puVar2[0x13];
    if (uVar11 < 0xb) {
      iVar9 = (int)puVar5 + 0x45;
      *(char *)(puVar5 + 0x11) = (char)(uVar11 << 1);
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c4687da;
      uVar12 = uVar11 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c9c1e5c(uVar12);
      puVar5[0x11] = uVar12 | 1;
      puVar5[0x12] = uVar11;
      puVar5[0x13] = iVar9;
    }
    puVar4 = (undefined4 *)func_0x0c595c58(iVar9,uVar7,uVar11 + 1);
  }
  else {
    puVar4 = (undefined4 *)puVar2[0x11];
    uVar7 = puVar2[0x12];
    uVar6 = puVar2[0x13];
    puVar5[0x11] = puVar4;
    puVar5[0x12] = uVar7;
    puVar5[0x13] = uVar6;
  }
  puVar5[0x16] = 0;
  iVar10 = puVar2[0x14];
  iVar9 = puVar2[0x15] - iVar10;
  puVar5[0x14] = 0;
  puVar5[0x15] = 0;
  if (iVar9 != 0) {
    if (iVar9 < 0) {
LAB_0c4687da:
      iVar9 = FUN_0ca47fd4();
      vectorFusedMultiplyAccumulate(in_q10,in_q5,4);
      puVar2 = *(undefined4 **)(iVar9 + 0x50);
      if (puVar2 != (undefined4 *)0x0) {
        *(undefined4 **)(iVar9 + 0x54) = puVar2;
        puVar2 = (undefined4 *)FUN_0c9c1eac(puVar2,*(int *)(iVar9 + 0x58) - (int)puVar2);
      }
      if ((int)((uint)*(byte *)(iVar9 + 0x44) << 0x1f) < 0) {
        puVar2 = (undefined4 *)
                 FUN_0c9c1e9c(*(undefined4 *)(iVar9 + 0x4c),*(uint *)(iVar9 + 0x44) & 0xfffffffe);
        return puVar2;
      }
      return puVar2;
    }
    iVar3 = FUN_0c9c1e5c(iVar9);
    puVar5[0x14] = iVar3;
    puVar5[0x15] = iVar3;
    puVar5[0x16] = iVar9 + iVar3;
    puVar4 = (undefined4 *)func_0x0c595e30(iVar3,iVar10,iVar9);
    puVar5[0x15] = iVar9 + iVar3;
  }
  return puVar4;
}


