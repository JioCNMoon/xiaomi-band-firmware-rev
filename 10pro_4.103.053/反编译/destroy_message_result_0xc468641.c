// destroy_message_result @ 0xc468641  (thumb)

/* WARNING: Possible PIC construction at 0x0c4687f4: Changing call to branch */

undefined4 *
destroy_message_result(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint unaff_r8;
  uint uVar12;
  undefined4 unaff_r9;
  undefined1 *puVar13;
  undefined1 in_q5 [16];
  undefined1 in_q10 [16];
  undefined8 uVar14;
  undefined1 auStack_50 [4];
  undefined4 *puStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x60);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  puVar2[2] = *(undefined4 *)(param_1 + 8);
  puVar2[6] = uVar8;
  *puVar2 = 0x2cdaef54;
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  puVar2[5] = uVar8;
  uVar8 = *(undefined4 *)(param_1 + 0x20);
  uVar7 = *(undefined4 *)(param_1 + 0x24);
  uVar9 = *(undefined4 *)(param_1 + 0x28);
  puVar2[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar2[8] = uVar8;
  puVar2[9] = uVar7;
  puVar2[10] = uVar9;
  uVar8 = *(undefined4 *)(param_1 + 0x30);
  uVar7 = *(undefined4 *)(param_1 + 0x34);
  uVar9 = *(undefined4 *)(param_1 + 0x38);
  puVar2[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar2[0xc] = uVar8;
  puVar2[0xd] = uVar7;
  puVar2[0xe] = uVar9;
  uVar8 = *(undefined4 *)(param_1 + 0x40);
  bVar1 = *(byte *)(param_1 + 0x44);
  puVar2[0xf] = *(undefined4 *)(param_1 + 0x3c);
  puVar2[0x10] = uVar8;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar10 = *(uint *)(param_1 + 0x48);
    unaff_r9 = *(undefined4 *)(param_1 + 0x4c);
    if (uVar10 < 0xb) {
      iVar3 = (int)puVar2 + 0x45;
      *(char *)(puVar2 + 0x11) = (char)(uVar10 << 1);
LAB_0c4686f6:
      func_0x0c595c58(iVar3,unaff_r9,uVar10 + 1);
      goto LAB_0c46869e;
    }
    if (uVar10 < 0xfffffff0) {
      unaff_r8 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = func_0x0c9c1e5c(unaff_r8);
      puVar2[0x11] = unaff_r8 | 1;
      puVar2[0x12] = uVar10;
      puVar2[0x13] = iVar3;
      goto LAB_0c4686f6;
    }
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x48);
    uVar7 = *(undefined4 *)(param_1 + 0x4c);
    puVar2[0x11] = *(undefined4 *)(param_1 + 0x44);
    puVar2[0x12] = uVar8;
    puVar2[0x13] = uVar7;
LAB_0c46869e:
    uVar10 = *(uint *)(param_1 + 0x50);
    param_1 = *(int *)(param_1 + 0x54) - uVar10;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    if (param_1 == 0) {
      return puVar2;
    }
    if (-1 < param_1) {
      iVar3 = func_0x0c9c1e5c(param_1);
      puVar2[0x14] = iVar3;
      puVar2[0x15] = iVar3;
      puVar2[0x16] = param_1 + iVar3;
      func_0x0c595e30(iVar3,uVar10,param_1);
      puVar2[0x15] = param_1 + iVar3;
      return puVar2;
    }
  }
  uVar14 = func_0x0ca47fd4();
  puVar6 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  puVar4 = (undefined4 *)uVar14;
  vectorFusedMultiplyAccumulate(in_q10,in_q5,4);
  if (puVar6 == (undefined4 *)0x0) {
    return puVar4;
  }
  uStack_24 = 0xc468711;
  *puVar6 = 0x2cdaef54;
  uVar8 = puVar4[6];
  puVar6[2] = puVar4[2];
  puVar6[6] = uVar8;
  uVar8 = puVar4[5];
  puVar6[4] = puVar4[4];
  puVar6[5] = uVar8;
  uVar8 = puVar4[8];
  uVar7 = puVar4[9];
  uVar9 = puVar4[10];
  puVar6[7] = puVar4[7];
  puVar6[8] = uVar8;
  puVar6[9] = uVar7;
  puVar6[10] = uVar9;
  uVar8 = puVar4[0xc];
  uVar7 = puVar4[0xd];
  uVar9 = puVar4[0xe];
  puVar6[0xb] = puVar4[0xb];
  puVar6[0xc] = uVar8;
  puVar6[0xd] = uVar7;
  puVar6[0xe] = uVar9;
  uVar8 = puVar4[0x10];
  puVar6[0xf] = puVar4[0xf];
  puVar6[0x10] = uVar8;
  puStack_3c = puVar2;
  iStack_38 = param_1;
  uStack_34 = uVar10;
  uStack_2c = unaff_r8;
  uStack_28 = unaff_r9;
  if ((int)((uint)*(byte *)(puVar4 + 0x11) << 0x1f) < 0) {
    uVar10 = puVar4[0x12];
    uVar8 = puVar4[0x13];
    if (uVar10 < 0xb) {
      iVar3 = (int)puVar6 + 0x45;
      *(char *)(puVar6 + 0x11) = (char)(uVar10 << 1);
      puStack_30 = (undefined1 *)&uStack_20;
    }
    else {
      puStack_30 = (undefined1 *)&uStack_20;
      if (0xffffffef < uVar10) goto LAB_0c4687da;
      uVar12 = uVar10 + 0x10 & 0xfffffff0;
      puStack_30 = (undefined1 *)&uStack_20;
      iVar3 = func_0x0c9c1e5c(uVar12);
      puVar6[0x11] = uVar12 | 1;
      puVar6[0x12] = uVar10;
      puVar6[0x13] = iVar3;
    }
    puVar2 = (undefined4 *)func_0x0c595c58(iVar3,uVar8,uVar10 + 1);
  }
  else {
    puVar2 = (undefined4 *)puVar4[0x11];
    uVar8 = puVar4[0x12];
    uVar7 = puVar4[0x13];
    puVar6[0x11] = puVar2;
    puVar6[0x12] = uVar8;
    puVar6[0x13] = uVar7;
    puStack_30 = (undefined1 *)&uStack_20;
  }
  puVar6[0x16] = 0;
  iVar11 = puVar4[0x14];
  iVar3 = puVar4[0x15] - iVar11;
  puVar6[0x14] = 0;
  puVar6[0x15] = 0;
  if (iVar3 != 0) {
    if (iVar3 < 0) {
LAB_0c4687da:
      iVar3 = func_0x0ca47fd4();
      vectorFusedMultiplyAccumulate(in_q10,in_q5,4);
      uStack_44 = 0xc4687df;
      puVar13 = auStack_50;
      iVar11 = *(int *)(iVar3 + 0x50);
      if (iVar11 == 0) {
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x44) << 0x1f)) {
          return (undefined4 *)0x0;
        }
        iVar11 = *(int *)(iVar3 + 0x4c);
        uVar10 = *(uint *)(iVar3 + 0x44) & 0xfffffffe;
        uVar8 = 0xc4687df;
        puVar13 = auStack_40;
      }
      else {
        *(int *)(iVar3 + 0x54) = iVar11;
        uVar10 = *(int *)(iVar3 + 0x58) - iVar11;
        uVar8 = 0xc4687f9;
      }
      puStack_4c = puVar6;
      puStack_48 = auStack_40;
      *(undefined4 *)(puVar13 + -4) = uVar8;
      *(undefined1 **)(puVar13 + -8) = puVar13;
      puVar2 = (undefined4 *)func_0x0c9c1e9c(iVar11,uVar10);
      return puVar2;
    }
    iVar5 = func_0x0c9c1e5c(iVar3);
    puVar6[0x14] = iVar5;
    puVar6[0x15] = iVar5;
    puVar6[0x16] = iVar3 + iVar5;
    puVar2 = (undefined4 *)func_0x0c595e30(iVar5,iVar11,iVar3);
    puVar6[0x15] = iVar3 + iVar5;
  }
  return puVar2;
}


