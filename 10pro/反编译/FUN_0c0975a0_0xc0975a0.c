// FUN_0c0975a0 @ 0xc0975a0  (thumb)

undefined4
FUN_0c0975a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
            undefined4 *param_5,undefined4 param_6,ushort param_7,ushort param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  uint extraout_r1;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 uStack_f4;
  undefined1 auStack_f3 [81];
  ushort uStack_a2;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 uStack_84;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  short *psStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  short asStack_48 [2];
  int iStack_44;
  undefined4 *puStack_40;
  int aiStack_3c [2];
  
  uVar12 = (uint)param_7;
  uVar11 = (uint)param_8;
  if (*param_4 == 1) {
    iVar10 = func_0x0c0c7c80(6);
    if (iVar10 == 0) {
      return 0;
    }
    if (*(float *)(param_4 + 0x6c) <= 0.0) {
      return 0;
    }
  }
  if ((param_4[0x70] - 1 < 2) && (iVar10 = func_0x0c0c7c80(0x27), iVar10 == 0)) {
    return 0;
  }
  puStack_40 = param_1 + 6;
  FUN_0c0ada24(puStack_40,0,0x29a8);
  puVar2 = puStack_40;
  uVar8 = (uint)*param_4;
  if (uVar8 == 0) {
    iVar10 = func_0x0c0c7c80(0x13);
    if (iVar10 == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
    }
  }
  else if (uVar8 == 1) {
    uVar7 = 3;
  }
  else {
    iStack_58 = 0x2cb35ed0;
    uStack_54 = uVar8;
    FUN_0c0a9fa0(2,0x2cb35ccc,0x287,0x2cce0e34);
    uVar7 = 4;
  }
  *(undefined1 *)(puVar2 + 1) = uVar7;
  func_0x0c0c79b0(puStack_40 + 2,param_4,0x74);
  aiStack_3c[0] = FUN_0c0a66d0(param_1[1],&puStack_40,param_1);
  if (aiStack_3c[0] == 0) {
    iVar10 = FUN_0c0a68c4(param_1[1],0);
    if (iVar10 == 0) {
      FUN_0c09c060(*param_1);
    }
    aiStack_3c[0] = FUN_0c0a6740(param_1[1],&puStack_40,param_1);
    if (aiStack_3c[0] == 0) {
      iStack_58 = 0x2cb361c8;
      FUN_0c0a9fa0(3,0x2cb35ccc,0x19d,0x2cce0cfc);
      goto LAB_0c09776c;
    }
  }
  FUN_0c099e0c(param_1[2],aiStack_3c);
  piVar1 = (int *)FUN_0c0a692c(aiStack_3c[0]);
  iVar10 = *piVar1;
  if (iVar10 != 0) {
    if (*(byte *)(iVar10 + 8) != *param_4) {
      uVar5 = 0xc4;
      piVar1 = (int *)0x2cce0d08;
      iStack_58 = 0x2cb348d4;
      uStack_54 = 0x2cb36208;
      FUN_0c0a9fa0(3,0x2cb35ccc,0xc4);
      uVar6 = 0xc097a0d;
      FUN_0c0a8480();
      iVar10 = iStack_58;
      uRam2cb36228 = 0x2cb348d4;
      bVar4 = *(byte *)(extraout_r1 + (int)piVar1);
      piVar1[10] = extraout_r1 >> 0x14;
      uRam2cb36230 = 0;
      *(undefined4 *)(extraout_r1 + 0x20) = 0;
      iStack_7c = (int)*(short *)((int)asStack_48 + (uint)bVar4);
      puStack_60 = puVar2;
      uStack_78 = 0x2cb36208;
      uStack_74 = param_3;
      psStack_70 = asStack_48;
      uStack_6c = param_2;
      uStack_68 = uVar11;
      uStack_64 = uVar12;
      uStack_5c = uVar6;
      FUN_0c0ada24(&uStack_f4,0,0x74);
      uStack_a2 = (ushort)*(byte *)(iVar10 + 0x50);
      uStack_f4 = 0;
      FUN_0c0ada18(auStack_f3,iVar10,(uint)*(byte *)(iVar10 + 0x50) * 5);
      uStack_84 = 0;
      bVar4 = *(byte *)(iVar10 + 0x51) & 7;
      if (bVar4 == 1) {
        fStack_a0 = (float)(longlong)*piVar1;
        fStack_9c = (float)(longlong)piVar1[1];
        fStack_94 = (float)(longlong)(piVar1[3] + 1);
        fStack_98 = fStack_a0;
      }
      else {
        if (bVar4 != 2) {
          FUN_0c0a9fa0(2,0x2cb35ccc,0x17c,0x2cce0ce0,0x2cb363f8,bVar4);
          return 0;
        }
        fStack_98 = (float)(longlong)(piVar1[2] + 1);
        fStack_a0 = (float)(longlong)*piVar1;
        fStack_94 = (float)(longlong)piVar1[1];
        fStack_9c = fStack_94;
      }
      uVar5 = FUN_0c0975a0(0x4032f883,extraout_r1,uVar5,&uStack_f4,uStack_54,uStack_54,
                           uStack_50 & 0xffff,uStack_4c & 0xffff);
      return uVar5;
    }
    uVar8 = (uint)*(byte *)(iVar10 + 4);
    if (uVar8 == 2) {
      iVar10 = iVar10 + 0x7c;
      puVar2 = (undefined4 *)func_0x0c0c8038(iVar10);
      uVar5 = param_5[1];
      uVar6 = param_5[2];
      uVar9 = param_5[3];
      *puVar2 = *param_5;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar9;
      uVar5 = param_5[5];
      uVar6 = param_5[6];
      uVar9 = param_5[7];
      puVar2[4] = param_5[4];
      puVar2[5] = uVar5;
      puVar2[6] = uVar6;
      puVar2[7] = uVar9;
      uVar5 = param_5[9];
      uVar6 = param_5[10];
      uVar9 = param_5[0xb];
      puVar2[8] = param_5[8];
      puVar2[9] = uVar5;
      puVar2[10] = uVar6;
      puVar2[0xb] = uVar9;
      uStack_4c = 0x1000;
      uStack_54 = 0;
      iStack_58 = iVar10;
      uStack_50 = uVar11;
      iVar3 = func_0x0c0c7f70(param_2,param_3,uVar12,param_6);
      if (iVar3 == 0) {
        return 1;
      }
      iStack_58 = 0x2cb362bc;
      uStack_54 = iVar3;
      FUN_0c0a9fa0(3,0x2cb35ccc,0xe9,0x2cce0d08);
      FUN_0c09a7c8(iVar3);
      FUN_0c09b05c(param_2);
      FUN_0c09ae28(param_3);
      iStack_58 = 0x2cb36298;
      uStack_54 = uVar12;
      FUN_0c0a9fa0(3,0x2cb35ccc,0xf6,0x2cce0d08);
      FUN_0c09b128(param_6);
      FUN_0c096c2c(iVar10);
      uVar5 = 0xf9;
    }
    else {
      if (uVar8 == 3) {
        iVar10 = iVar10 + 0x7c;
        puVar2 = (undefined4 *)func_0x0c0c8028(iVar10);
        uVar5 = param_5[1];
        uVar6 = param_5[2];
        uVar9 = param_5[3];
        *puVar2 = *param_5;
        puVar2[1] = uVar5;
        puVar2[2] = uVar6;
        puVar2[3] = uVar9;
        uVar5 = param_5[5];
        uVar6 = param_5[6];
        uVar9 = param_5[7];
        puVar2[4] = param_5[4];
        puVar2[5] = uVar5;
        puVar2[6] = uVar6;
        puVar2[7] = uVar9;
        uVar5 = param_5[9];
        uVar6 = param_5[10];
        uVar9 = param_5[0xb];
        puVar2[8] = param_5[8];
        puVar2[9] = uVar5;
        puVar2[10] = uVar6;
        puVar2[0xb] = uVar9;
        uStack_54 = 0;
        uStack_4c = 0x1000;
        iStack_58 = iVar10;
        uStack_50 = uVar11;
        iVar3 = func_0x0c0c7cf8(param_2,param_3,uVar12,param_6);
        if (iVar3 == 0) {
          return 1;
        }
        iStack_58 = 0x2cb36348;
        uStack_54 = iVar3;
        FUN_0c0a9fa0(3,0x2cb35ccc,0x106,0x2cce0d08);
        FUN_0c09a7c8(iVar3);
        FUN_0c09b05c(param_2);
        FUN_0c09ae28(param_3);
        iStack_58 = 0x2cb36298;
        uStack_54 = uVar12;
        FUN_0c0a9fa0(3,0x2cb35ccc,0x114,0x2cce0d08);
        FUN_0c09b128(param_6);
        FUN_0c096a1c(iVar10);
        iStack_58 = 0x2cb362a8;
        uStack_54 = uVar11;
        FUN_0c0a9fa0(3,0x2cb35ccc,0x117,0x2cce0d08);
        return 1;
      }
      if (uVar8 != 1) {
        iStack_58 = 0x2cb363d8;
        uStack_54 = uVar8;
        FUN_0c0a9fa0(3,0x2cb35ccc,0x11e,0x2cce0d08);
        return 0;
      }
      iStack_44 = iVar10 + 0x7c;
      puVar2 = (undefined4 *)func_0x0c0c7d90(iStack_44);
      uVar5 = param_5[1];
      uVar6 = param_5[2];
      uVar9 = param_5[3];
      *puVar2 = *param_5;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar9;
      uVar5 = param_5[5];
      uVar6 = param_5[6];
      uVar9 = param_5[7];
      puVar2[4] = param_5[4];
      puVar2[5] = uVar5;
      puVar2[6] = uVar6;
      puVar2[7] = uVar9;
      uVar5 = param_5[9];
      uVar6 = param_5[10];
      uVar9 = param_5[0xb];
      puVar2[8] = param_5[8];
      puVar2[9] = uVar5;
      puVar2[10] = uVar6;
      puVar2[0xb] = uVar9;
      fVar15 = *(float *)(param_4 + 0x5c);
      fVar14 = *(float *)(param_4 + 0x60);
      fVar13 = (float)*(undefined8 *)(param_4 + 0x54);
      fVar16 = (float)((ulonglong)*(undefined8 *)(param_4 + 0x54) >> 0x20);
      func_0x0c0c7c18(fVar13,fVar16,puVar2);
      fVar14 = fVar14 - fVar16;
      fVar15 = fVar15 - fVar13;
      fVar13 = (float)func_0x0c0c7f28(fVar14,fVar15);
      func_0x0c0c7af0((fVar13 * 180.0) / 3.1415927,puVar2);
      func_0x0c0c7e00(SQRT(fVar14 * fVar14 + fVar15 * fVar15) * 0.00390625,0x3f800000,puVar2);
      iStack_58 = iStack_44;
      uStack_54 = uVar11;
      iVar3 = func_0x0c0c7f78(param_2,param_3,uVar12,param_6);
      if (iVar3 == 0) {
        return 1;
      }
      iStack_58 = 0x2cb3622c;
      uStack_54 = iVar3;
      FUN_0c0a9fa0(3,0x2cb35ccc,0xcf,0x2cce0d08);
      FUN_0c09a7c8(iVar3);
      FUN_0c09b05c(param_2);
      FUN_0c09ae28(param_3);
      iStack_58 = 0x2cb36298;
      uStack_54 = uVar12;
      FUN_0c0a9fa0(3,0x2cb35ccc,0xda,0x2cce0d08);
      FUN_0c09b128(param_6);
      uStack_54 = *(uint *)(iVar10 + 0xbc);
      iStack_58 = 0x2cb36b88;
      FUN_0c0a9fa0(4,0x2cb35ccc,0x347,0x2cce0de0);
      if (*(int *)(iVar10 + 0xbc) != 0) {
        uVar12 = 0;
        iVar3 = iVar10 + 0x78;
        do {
          uStack_4c = *(uint *)(iVar3 + 0x48);
          uStack_50 = *(uint *)(iVar3 + 4);
          iStack_58 = 0x2cb35f3c;
          uStack_54 = uVar12;
          FUN_0c0a9fa0(4,0x2cb35ccc,0x34a,0x2cce0de0);
          uVar12 = uVar12 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar12 < *(uint *)(iVar10 + 0xbc));
      }
      FUN_0c09b128(iVar10 + 0x100);
      FUN_0c09b05c(iVar10 + 0x130);
      uVar5 = 0xdd;
    }
    iStack_58 = 0x2cb362a8;
    uStack_54 = uVar11;
    FUN_0c0a9fa0(3,0x2cb35ccc,uVar5,0x2cce0d08);
    return 1;
  }
LAB_0c09776c:
  uStack_54 = (uint)*param_4;
  iStack_58 = 0x2cb361e4;
  FUN_0c0a9fa0(2,0x2cb35ccc,0xc1,0x2cce0d08);
  return 0;
}


