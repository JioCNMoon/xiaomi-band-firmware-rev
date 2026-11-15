//  @ 0xc2fa218  (thumb)

int FUN_0c2fa218(uint *param_1,int param_2,uint *param_3)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 uVar8;
  code *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int in_r12;
  undefined4 *puVar20;
  undefined4 in_cr2;
  undefined8 uVar21;
  undefined1 auStack_270 [32];
  undefined4 auStack_250 [83];
  undefined1 auStack_102 [86];
  uint uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 *puStack_a0;
  int iStack_9c;
  undefined4 auStack_90 [2];
  undefined2 uStack_88;
  undefined2 uStack_80;
  
  uVar21 = CONCAT44(param_2,param_1);
  puVar20 = auStack_90;
  puVar15 = auStack_90;
  if (param_1 == (uint *)0x0) {
    param_3 = param_1;
    uVar21 = func_0x0c064b8a(0x2c6f04d6,0x34);
  }
  puVar7 = (uint *)((ulonglong)uVar21 >> 0x20);
  piVar4 = (int *)uVar21;
  iVar17 = piVar4[4];
  piVar14 = (int *)*param_3;
  if (iVar17 == 0) {
    return -9;
  }
  if ((*(int *)(iVar17 + 0x10) == 0) ||
     (pcVar9 = *(code **)(*(int *)(iVar17 + 0x10) + 0x14), pcVar9 == (code *)0x0)) {
    if (param_2 < 0x30d) {
      if (param_2 < 0x303) {
        return -0x19;
      }
      uVar12 = param_2 - 0x303;
      puVar10 = (uint *)&UNK_0c2fa35c;
      puVar16 = auStack_90;
      uVar1 = CONCAT44(puVar7,piVar14);
      switch(uVar12) {
      case 0:
        goto code_r0x0c37a2ce;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
        goto code_r0x0c37a2da;
      case 7:
        while (puVar7 != param_3) {
          param_3 = *(uint **)puVar10[2];
          puVar7 = puVar10;
          puVar10 = (uint *)puVar10[2];
        }
        if (uVar12 == *param_1) {
          *param_1 = (uint)puVar10;
        }
        param_1[2] = param_1[2] - 1;
        func_0x0c18761a(param_1[1],uVar12);
        func_0x0c0761d8(iVar17);
        iVar17 = func_0x0c4908d4(uVar12,0x24);
        return iVar17;
      case 8:
        uVar21 = func_0x0c064b8a();
        coprocessor_store(0xc,in_cr2,in_r12 + -0x1c0);
      case 9:
        goto code_r0x0c37a2c0;
      default:
        return -0x19;
      }
    }
    if (param_2 == 0x50f) goto LAB_0c2fa2f0;
    if (param_2 != 0x510) {
      return -0x19;
    }
  }
  else {
    iVar3 = (*pcVar9)(piVar4,puVar7,piVar14);
    if (param_2 < 0x30d) {
      switch(param_2) {
      case 0x303:
        if (iVar3 != -0x19) {
          return iVar3;
        }
        if ((*(ushort *)(iVar17 + 0xe) & 0xf) == 3) {
          return -0x19;
        }
        iVar17 = func_0x0c45bbd0(iVar17,piVar14);
        return iVar17;
      default:
        return iVar3;
      case 0x30a:
        if ((iVar3 != 0) && (iVar3 != -0x19)) {
          return iVar3;
        }
        if ((piVar14 == (int *)0x0) || (*piVar14 == 0)) {
          uVar12 = *param_1 & 0xffffffbf;
        }
        else {
          uVar12 = *param_1 | 0x40;
        }
        break;
      case 0x30b:
        if ((iVar3 != 0) && (iVar3 != -0x19)) {
          return iVar3;
        }
        uVar12 = *param_1 | 0x400;
        break;
      case 0x30c:
        if ((iVar3 != 0) && (iVar3 != -0x19)) {
          return iVar3;
        }
        uVar12 = *param_1 & 0xfffffbff;
      }
      *param_1 = uVar12;
      return 0;
    }
    if (param_2 == 0x50f) {
      if (iVar3 != -0x19) {
        return iVar3;
      }
LAB_0c2fa2f0:
      if (*(int *)(iVar17 + 0x10) == 0) {
        return -0x19;
      }
      pcVar9 = *(code **)(*(int *)(iVar17 + 0x10) + 0x14);
      if (pcVar9 == (code *)0x0) {
        return -0x19;
      }
      iVar17 = (*pcVar9)(param_1,0x50c,auStack_90);
      goto joined_r0x0c2fa30a;
    }
    if (param_2 != 0x510) {
      return iVar3;
    }
    if (iVar3 != -0x19) {
      return iVar3;
    }
  }
  if ((*(int *)(iVar17 + 0x10) == 0) ||
     (pcVar9 = *(code **)(*(int *)(iVar17 + 0x10) + 0x14), pcVar9 == (code *)0x0)) {
    return -0x19;
  }
  iVar17 = (*pcVar9)(param_1,0x50c,auStack_90);
  uStack_80 = uStack_88;
joined_r0x0c2fa30a:
  if (-1 < iVar17) {
    *(undefined2 *)piVar14 = uStack_80;
    return iVar17;
  }
  return iVar17;
code_r0x0c37a2c0:
  uStack_a8 = 0x19;
  puVar20 = (undefined4 *)auStack_270;
  puVar15 = auStack_250;
  uStack_ac = uVar12;
  piStack_a4 = piVar14;
  puStack_a0 = (undefined1 *)auStack_90;
  iStack_9c = iVar17;
  uVar1 = uVar21;
code_r0x0c37a2ce:
  pbVar13 = (byte *)((ulonglong)uVar1 >> 0x20);
  piVar14 = (int *)uVar1;
  piVar4 = (int *)func_0x0c36dae2();
  puVar16 = puVar15;
  if (piVar4 != piVar14 + 1) {
code_r0x0c37a2da:
    iVar17 = piVar4[7];
    iVar19 = piVar4[8];
    func_0x0c07813e(puVar16 + 0x31,piVar4 + 4);
    iVar3 = piVar4[8];
    piVar4 = (int *)func_0x0c37a190(piVar14,puVar16 + 0x31);
    *piVar4 = iVar17 + 1;
    piVar4[1] = iVar19;
    func_0x0c0761d8(puVar16 + 0x31);
    return iVar3;
  }
  if ((int)((uint)*pbVar13 << 0x1f) < 0) {
    pbVar5 = *(byte **)(pbVar13 + 8);
  }
  else {
    pbVar5 = pbVar13 + 1;
  }
  iVar17 = func_0x0c2ffc38(pbVar5,puVar15 + 0x18);
  if (iVar17 != 0) {
    if ((int)((uint)*pbVar13 << 0x1f) < 0) {
      pbVar13 = *(byte **)(pbVar13 + 8);
    }
    else {
      pbVar13 = pbVar13 + 1;
    }
    *puVar20 = pbVar13;
    func_0x0c35e5e0(3,0x2c7146f5,0x2c74257e,0x7c);
    return 0;
  }
  puVar15[0x31] = 0x2c5e7644;
  puVar15[0x32] = 0;
  puVar15[0x54] = 0x2c5e7658;
  func_0x0c077008(puVar15 + 0x54,puVar15 + 0x33);
  puVar15[0x67] = 0xffffffff;
  puVar15[0x31] = 0x2c5e7a28;
  puVar15[0x54] = 0x2c5e7a3c;
  puVar15[0x66] = 0;
  func_0x0c076bb8(puVar15 + 0x33);
  puVar15[0x33] = 0x2c5e7944;
  puVar15[0x3b] = 0;
  puVar15[0x3c] = 0;
  puVar15[0x40] = 0;
  puVar15[0x41] = 0;
  puVar15[0x42] = 0;
  puVar15[0x43] = 0;
  puVar15[0x3d] = 0;
  puVar15[0x44] = 0;
  func_0x0c4349c0(puVar15 + 0x45,0,0x18);
  func_0x0c4349c0(puVar15 + 0x4b,0,0x18);
  puVar15[0x51] = 0;
  puVar15[0x52] = 0;
  puVar15[0x10] = puVar15[0x34];
  *(undefined2 *)(puVar15 + 0x53) = 0;
  *(undefined1 *)((int)puVar15 + 0x14e) = 0;
  func_0x0c076d6a();
  iVar19 = puVar15[0x10];
  uVar12 = func_0x0c073580(0x200b85ec);
  iVar3 = *(int *)(iVar19 + 8);
  iVar17 = 0;
  if ((uVar12 < (uint)(*(int *)(iVar19 + 0xc) - iVar3 >> 2)) &&
     (iVar17 = *(int *)(iVar3 + uVar12 * 4), iVar17 != 0)) {
    iVar17 = 1;
  }
  func_0x0c06f082(puVar15 + 0x10);
  if (iVar17 != 0) {
    puVar15[0x10] = puVar15[0x34];
    func_0x0c076d6a();
    uVar6 = func_0x0c0735ec(puVar15 + 0x10,0x200b85ec);
    puVar15[0x44] = uVar6;
    func_0x0c06f082(puVar15 + 0x10);
    uVar2 = (**(code **)(*(int *)puVar15[0x44] + 0x1c))();
    *(undefined1 *)((int)puVar15 + 0x14e) = uVar2;
  }
  func_0x0c075cc8(puVar15 + 0x33,0,0x1000);
  if ((int)((uint)*pbVar13 << 0x1f) < 0) {
    pbVar5 = *(byte **)(pbVar13 + 8);
  }
  else {
    pbVar5 = pbVar13 + 1;
  }
  if (puVar15[0x43] == 0) {
    iVar17 = func_0x0c064ea8(pbVar5,0x2c65c1cc);
    puVar15[0x43] = iVar17;
    if (iVar17 != 0) {
      puVar15[0x51] = 0xc;
      iVar17 = (int)puVar15 + *(int *)(puVar15[0x31] + -0xc) + 0xc4;
      uVar12 = 0;
      goto code_r0x0c37a46a;
    }
  }
  iVar17 = (int)puVar15 + *(int *)(puVar15[0x31] + -0xc) + 0xc4;
  uVar12 = *(uint *)(iVar17 + 0x10) | 4;
code_r0x0c37a46a:
  func_0x0c0785a8(iVar17,uVar12);
  *puVar20 = 2;
  puVar20[1] = 8;
  func_0x0c077fa4(puVar15 + 0x10,puVar15 + 0x33,0,0);
  uVar18 = puVar15[0x16];
  func_0x0c4349c0(puVar15 + 0x10,0,0x18);
  puVar15[0x16] = 0;
  puVar15[0x17] = 0;
  *puVar15 = puVar15[0x10];
  puVar15[1] = puVar15[0x11];
  puVar15[2] = puVar15[0x12];
  puVar15[3] = puVar15[0x13];
  puVar15[4] = puVar15[0x14];
  puVar15[5] = puVar15[0x15];
  puVar15[6] = puVar15[0x16];
  puVar15[7] = puVar15[0x17];
  puVar20[6] = 8;
  uVar6 = puVar15[3];
  uVar8 = puVar15[4];
  uVar11 = puVar15[5];
  *puVar20 = puVar15[2];
  puVar20[1] = uVar6;
  puVar20[2] = uVar8;
  puVar20[3] = uVar11;
  uVar6 = puVar15[7];
  puVar20[4] = puVar15[6];
  puVar20[5] = uVar6;
  func_0x0c075df4(puVar15 + 8,puVar15 + 0x33,*puVar15,puVar15[1]);
  uVar6 = func_0x0c491714(uVar18);
  func_0x0c075a42(puVar15 + 0x33,uVar6,uVar18);
  iVar17 = func_0x0c0789b8(puVar15 + 0x33);
  if (iVar17 == 0) {
    iVar17 = (int)puVar15 + *(int *)(puVar15[0x31] + -0xc) + 0xc4;
    func_0x0c0785a8(iVar17,*(uint *)(iVar17 + 0x10) | 4);
  }
  iVar17 = func_0x0c085220(0x2c70fd2c,piVar14[3],uVar18,uVar6);
  func_0x0c4908d8(uVar6);
  if (iVar17 == 0) {
    func_0x0c35e5e0(3,0x2c70b5b5,0x2c74257e,0xa3);
  }
  else {
    puVar16 = puVar15 + 0x10;
    func_0x0c07813e(puVar16,pbVar13);
    puVar15[0x13] = 1;
    puVar15[0x14] = iVar17;
    piVar4 = (int *)func_0x0c364220(piVar14,puVar15 + 8,puVar16);
    if (*piVar4 == 0) {
      iVar3 = func_0x0c4916d8(0x24);
      if ((undefined4 *)(iVar3 + 0x10) != (undefined4 *)0x0) {
        uVar6 = *puVar16;
        uVar8 = puVar15[0x11];
        uVar11 = puVar15[0x12];
        *puVar16 = 0;
        puVar15[0x11] = 0;
        *(undefined4 *)(iVar3 + 0x10) = uVar6;
        *(undefined4 *)(iVar3 + 0x14) = uVar8;
        *(undefined4 *)(iVar3 + 0x18) = uVar11;
        puVar15[0x12] = 0;
        uVar6 = puVar15[0x14];
        *(undefined4 *)(iVar3 + 0x1c) = puVar15[0x13];
        *(undefined4 *)(iVar3 + 0x20) = uVar6;
      }
      func_0x0c1815ca(piVar14,puVar15[8],piVar4);
    }
    func_0x0c0761d8(puVar16);
  }
  func_0x0c07b650(puVar15 + 0x31);
  return iVar17;
}


