// FUN_0c5d14e0 @ 0xc5d14e0  (thumb)

void FUN_0c5d14e0(int param_1,int param_2,uint param_3,uint *param_4)

{
  undefined2 *puVar1;
  char cVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined1 uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  float fVar17;
  undefined8 uVar18;
  undefined1 uStack_154;
  undefined1 uStack_153;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  int iStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  char cStack_fb;
  uint uStack_e0;
  uint *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined2 uStack_be;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  byte bStack_90;
  byte bStack_8f;
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_39;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  bVar9 = bRam201041c7;
  if (param_2 == 0x2cd93e0c) {
    uStack_138 = 0;
    iStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    FUN_0ca61a5c(1,&uStack_138);
    uVar12 = (uint)((ulonglong)uStack_138 * 1000000000);
    iVar15 = uVar12 + uStack_130;
    iVar5 = iStack_134 * 1000000000 + (int)((ulonglong)uStack_138 * 1000000000 >> 0x20) +
            ((int)uStack_130 >> 0x1f) + (uint)CARRY4(uVar12,uStack_130);
    uStack_150 = FUN_0ca9dd58(iVar15,iVar5,1000000000,0);
    func_0x0c596e18(&uStack_138,0,0x2c);
    FUN_0c561948(&uStack_150,&uStack_138);
    uStack_154 = (undefined1)uStack_130;
    uStack_153 = (undefined1)iStack_134;
    func_0x0c596870(param_4[2],param_4[3],param_4[4],*(undefined4 *)(param_1 + 0x2c),&uStack_154,
                    iVar15,iVar5);
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    FUN_0ca61a5c(1,&uStack_148);
    FUN_0ca9d35c(param_4[4]);
    FUN_0ca9d35c(param_4[3]);
    FUN_0ca9d35c(param_4[2]);
    FUN_0ca9dd58(*param_4,param_4[1],1000,0);
    FUN_0c5a24ac(param_1,0,0x2cc3c9f0);
    return;
  }
  if (iRam2cdbc564 == param_2) {
    if (param_3 < 3) {
      fVar17 = (float)param_4[2];
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc3ca10,0x2cc30850,param_3);
      fVar17 = 0.0;
    }
    uVar16 = *(undefined4 *)(param_1 + 0x2c);
    uStack_138 = 0;
    iStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    FUN_0ca61a5c(1,&uStack_138);
    uVar12 = (uint)((ulonglong)uStack_138 * 1000000000);
    func_0x0c597008(fVar17,uVar16,iStack_134,uVar12 + uStack_130,
                    iStack_134 * 1000000000 + (int)((ulonglong)uStack_138 * 1000000000 >> 0x20) +
                    ((int)uStack_130 >> 0x1f) + (uint)CARRY4(uVar12,uStack_130));
    func_0x0c596e18(&uStack_138,0,0x108);
    uVar12 = FUN_0ca46938(&uStack_138,0xff,0x2cc355d4,param_4[2]);
    if (uVar12 < 0xff - uStack_34) {
      uStack_34 = uStack_34 + uVar12;
      uVar12 = 0xff - uStack_34;
      if ((char)uStack_38 == '\0') {
        if (uVar12 < 2) goto LAB_0c5d170a;
        uVar11 = uStack_34 + 1;
        uVar12 = 0xff - uVar11;
        puVar1 = (undefined2 *)((int)&uStack_138 + uStack_34);
        uStack_34 = uVar11;
        *puVar1 = 0x2c;
      }
      else {
LAB_0c5d18a6:
        uStack_38 = uStack_38 & 0xffffff00;
        uVar11 = uStack_34;
      }
      uVar12 = FUN_0ca46938((int)&uStack_138 + uVar11,uVar12,0x2cca9584,(short)param_4[7]);
      if (uVar12 < 0xff - uStack_34) {
        uStack_34 = uStack_34 + uVar12;
        uVar12 = 0xff - uStack_34;
        if ((char)uStack_38 == '\0') {
          if (uVar12 < 2) goto LAB_0c5d170a;
          uVar11 = uStack_34 + 1;
          uVar12 = 0xff - uVar11;
          puVar1 = (undefined2 *)((int)&uStack_138 + uStack_34);
          uStack_34 = uVar11;
          *puVar1 = 0x2c;
        }
        else {
LAB_0c5d18c8:
          uStack_38 = uStack_38 & 0xffffff00;
          uVar11 = uStack_34;
        }
        uVar12 = FUN_0ca46938((int)&uStack_138 + uVar11,uVar12,0x2cc355d4,param_4[6]);
        if (uVar12 < 0xff - uStack_34) {
          uStack_34 = uStack_34 + uVar12;
          goto LAB_0c5d1650;
        }
      }
      else {
        uStack_34 = 0xff;
        uStack_39 = 1;
        if ((char)uStack_38 != '\0') {
          uVar12 = 0;
          goto LAB_0c5d18c8;
        }
      }
    }
    else {
      uStack_39 = 1;
      uStack_34 = 0xff;
      if ((char)uStack_38 != '\0') {
        uVar12 = 0;
        goto LAB_0c5d18a6;
      }
    }
LAB_0c5d170a:
    uStack_34 = 0xff;
    uStack_39 = 1;
LAB_0c5d1650:
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    FUN_0ca61a5c(1,&uStack_148);
    FUN_0ca9dd58(*param_4,param_4[1],1000,0);
    FUN_0c5a24ac(param_1,0,0x2cc3ca28);
    return;
  }
  if (param_2 == 0x2cd80e50) {
    uVar16 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca61a5c(1,&stack0xffffffd8);
    uStack_38 = (uint)(byte)param_4[2];
    func_0x0c596a18(uVar16,uStack_38,0,0);
    if ((bRam201041cb != 1) && (bRam201041cc != 1)) {
      return;
    }
    uStack_30 = (uint)*(byte *)(param_1 + 0x74);
    uStack_34 = (uint)*(byte *)(param_1 + 0x72);
    uStack_38 = (uint)(byte)param_4[2];
    FUN_0ca4ef40(6,0,0x2cc3c984,0x2cc30850);
    if ((byte)param_4[2] != 0) {
      if ((*(char *)(param_1 + 0x72) != '\x01') ||
         (uVar12 = (uint)*(byte *)(param_1 + 0x74), uVar12 != 0)) {
        return;
      }
      uVar11 = (uint)*(byte *)(param_1 + 0x73);
      if (uVar11 != 0) {
        if (uVar11 == 2) {
          uStack_38 = uVar11;
          FUN_0c54f0a8(param_1,iRam2cdbc564,0x19,400000);
          uVar11 = (uint)*(byte *)(param_1 + 0x73);
          *(undefined2 *)(param_1 + 0x74) = 0x201;
        }
        else {
          uStack_38 = uVar12;
          if (uVar11 == 3) {
            FUN_0c54f0a8(param_1,iRam2cdbc564,0x19);
            uVar11 = (uint)*(byte *)(param_1 + 0x73);
            *(undefined2 *)(param_1 + 0x74) = 0x301;
          }
          else if (uVar11 == 1) {
            FUN_0c54f0a8(param_1,iRam2cdbc564,0x19,400000);
            uVar11 = (uint)*(byte *)(param_1 + 0x73);
            *(undefined2 *)(param_1 + 0x74) = 0x101;
          }
        }
        uStack_38 = uVar11;
        FUN_0ca4ef40(6,0,0x2cc3c84c,0x2cc30850);
        return;
      }
      uVar16 = 3;
      uVar14 = 0x2cc3c864;
      goto LAB_0c5d121e;
    }
    if (*(char *)(param_1 + 0x74) != '\x01') {
      return;
    }
    cVar2 = *(char *)(param_1 + 0x75);
    if (cVar2 == '\x02') {
      uVar8 = 2;
LAB_0c5d1208:
      FUN_0c54f124(param_1,iRam2cdbc564,0x19,uVar8);
      *(undefined2 *)(param_1 + 0x74) = 0;
    }
    else {
      if (cVar2 == '\x03') {
        uVar8 = 1;
        goto LAB_0c5d1208;
      }
      if (cVar2 == '\x01') {
        uVar8 = 0;
        goto LAB_0c5d1208;
      }
    }
    uVar16 = 6;
    uVar14 = 0x2cc3c888;
LAB_0c5d121e:
    iVar5 = FUN_0ca4efc4();
    if (iVar5 != 0) {
      FUN_0c9fbb04(uVar16,0,uVar14,&stack0xffffffdc);
    }
    return;
  }
  if (param_2 == 0x2cdbc2ac) {
    if ((byte)param_4[1] == 1) {
      return;
    }
    iVar5 = (int)(char)bRam201041c1;
    if (((bRam201041cb == 1) || (bRam201041cc == 1)) || (iVar5 = iVar5 + 1, iVar5 != 0)) {
      uStack_e0 = *param_4;
      puStack_dc = param_4 + 6;
      FUN_0c564b74(param_1 + 0x40,iVar5,*(undefined4 *)(param_1 + 0x80),
                   *(undefined4 *)(param_1 + 0x84));
      iVar5 = extraout_r1;
    }
    if (bVar9 != 0xff) {
      uStack_e0 = *param_4;
      puStack_dc = param_4 + 5;
      FUN_0c564b74(param_1 + 0x44,iVar5,*(undefined4 *)(param_1 + 0x80),
                   *(undefined4 *)(param_1 + 0x84));
      iVar5 = extraout_r1_00;
    }
    if ((*(char *)(param_1 + 0x90) != '\0') && (*(uint *)(param_1 + 0xa0) <= *param_4)) {
      uStack_e0 = *(undefined4 *)(param_1 + 0x9c);
      puStack_dc = (uint *)(*(uint *)(param_1 + 0xa0) + 0x3c);
      uVar18 = FUN_0c565094(param_1 + 0x40,iVar5,*(undefined4 *)(param_1 + 0xd8),
                            *(undefined4 *)(param_1 + 0xdc));
      uStack_e0 = *(undefined4 *)(param_1 + 0x9c);
      puStack_dc = (uint *)(*(int *)(param_1 + 0xa0) + 0x3c);
      uVar16 = FUN_0c565094(param_1 + 0x44,(int)((ulonglong)uVar18 >> 0x20),
                            *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
      func_0x0c596e18(auStack_d0,0,0xa8);
      uStack_bf = *(undefined1 *)(param_1 + 0xd0);
      uStack_c0 = *(undefined1 *)(param_1 + 0xe0);
      uStack_be = 0x101;
      uStack_c8 = *(undefined4 *)(param_1 + 0xd8);
      uStack_c4 = *(undefined4 *)(param_1 + 0xdc);
      uStack_b8 = *(undefined4 *)(param_1 + 0x98);
      uStack_b4 = *(undefined4 *)(param_1 + 0x9c);
      uStack_b0 = *(undefined4 *)(param_1 + 0xa0);
      uStack_ac = *(undefined4 *)(param_1 + 0xa4);
      uStack_a8 = *(undefined4 *)(param_1 + 0xa8);
      uStack_a4 = *(undefined4 *)(param_1 + 0xac);
      uStack_a0 = *(undefined4 *)(param_1 + 0xb0);
      uStack_9c = *(undefined4 *)(param_1 + 0xb4);
      uStack_98 = *(undefined4 *)(param_1 + 0xb8);
      uStack_94 = *(undefined4 *)(param_1 + 0xbc);
      uStack_8c = *(undefined4 *)(param_1 + 0xc4);
      uStack_88 = *(undefined4 *)(param_1 + 200);
      uStack_84 = *(undefined4 *)(param_1 + 0xcc);
      uVar11 = (uint)uRam2ce0a77c;
      uStack_8e = (undefined2)((uint)*(undefined4 *)(param_1 + 0xc0) >> 0x10);
      _bStack_90 = CONCAT11((byte)uVar16 & ~(byte)((int)uVar16 >> 0x1f),
                            (byte)uVar18 & ~((char)((ulonglong)uVar18 >> 0x18) >> 7));
      auStack_d0[0] = 2;
      uVar12 = FUN_0c287554(*(undefined4 *)(param_1 + 0x30),auStack_d0,uVar11);
      if (uVar12 != uVar11) {
        uVar14 = *(undefined4 *)(param_1 + 0x30);
        puVar7 = (undefined4 *)FUN_0ca40254();
        uStack_d8 = *puVar7;
        uStack_e0 = 0xffffffff;
        puStack_dc = (uint *)uVar14;
        FUN_0ca4ef40(3,0,0x2cc3c71c,0x2cc30850);
      }
      uStack_e0 = uStack_c8;
      puStack_dc = (uint *)uStack_c4;
      uStack_d8 = (int)uVar18;
      uStack_d4 = uVar16;
      FUN_0ca4ef40(6,0,0x2cc3c738,0x2cc30850);
      if (*(char *)(param_1 + 0x90) != '\0') {
        *(undefined1 *)(param_1 + 0x90) = 0;
      }
    }
    return;
  }
  if (param_2 == 0x2cdbc244) {
    func_0x0c595e30(&uStack_138,0x201041a4,0x7c);
    FUN_0ca4ef40(6,0,0x2cc3c970,0x2cc30850,(byte)*param_4);
    if (((byte)*param_4 == 0) && (cStack_fb == '\x01')) {
      FUN_0c564b74(param_1 + 0x48,extraout_r1_01,*(undefined4 *)(param_1 + 0x80),
                   *(undefined4 *)(param_1 + 0x84),param_4[3],param_4 + 2);
    }
    return;
  }
  if (param_2 == 0x2cdbc2e4) {
    uStack_34 = (uint)*(byte *)((int)param_4 + 9);
    uStack_38 = (uint)(byte)param_4[2];
    FUN_0ca4ef40(6,0,0x2cc3c998,0x2cc30850);
    if ((short)param_4[2] == 1) {
      *(undefined1 *)(iRam20104d6c + 0x70) = 1;
      uVar16 = *(undefined4 *)(param_1 + 0x2c);
      FUN_0ca61a5c(1,&stack0xffffffd8);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 5;
      func_0x0c597780(uVar16,0,0,0);
      *(undefined1 *)(iRam20104d6c + 0x70) = 0;
      return;
    }
    return;
  }
  if (param_2 == 0x2ce0a7e0) {
    if ((byte)param_4[2] == 2) {
      uRam20104d34 = 0;
      uRam20104d38 = 0;
      return;
    }
    if ((byte)param_4[2] != 3) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc3c9ac,0x2cc30850);
    uRam20104d2c = 0;
    uRam20104d30 = 0;
    return;
  }
  if ((param_2 == 0x2ce0684c) && ((byte)*param_4 == 1)) {
    FUN_0ca4ef40(6,0,0x2cc3ca40,0x2cc30850,(byte)param_4[1]);
    bVar9 = (byte)param_4[1];
    if (bVar9 != 0) {
      bVar9 = 1;
    }
    *(byte *)(param_1 + 0xec) = bVar9;
    uStack_138 = 0;
    iStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    FUN_0ca61a5c(1,&uStack_138);
    uVar11 = (int)uStack_130 / 1000000;
    uVar12 = uStack_138 * 0x7d;
    iVar5 = iStack_134 +
            ((((iStack_134 << 5 | uStack_138 >> 0x1b) - iStack_134) -
             (uint)(uStack_138 * 0x20 < uStack_138)) * 4 | uStack_138 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_138 * 0x7c,uStack_138);
    uVar13 = uStack_138 * 1000;
    uStack_12c = 0;
    uStack_138 = 0;
    iStack_134 = 0;
    uStack_130 = 0;
    FUN_0ca61a5c(2,&uStack_138);
    uVar10 = (uint)((ulonglong)uStack_138 * 1000000000);
    FUN_0c5a24ac(param_1,0,0x2cc3ca50,*(undefined1 *)(param_1 + 0xec),uVar13 + uVar11,
                 (iVar5 * 8 | uVar12 >> 0x1d) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar13,uVar11),
                 uVar10 + uStack_130,
                 iStack_134 * 1000000000 + (int)((ulonglong)uStack_138 * 1000000000 >> 0x20) +
                 ((int)uStack_130 >> 0x1f) + (uint)CARRY4(uVar10,uStack_130),
                 *(undefined1 *)(param_1 + 0xec));
    uVar16 = *(undefined4 *)(param_1 + 0x2c);
    uStack_138 = 0;
    iStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    FUN_0ca61a5c(1,&uStack_138);
    uVar12 = (uint)((ulonglong)uStack_138 * 1000000000);
    (*(code *)0x286cad)(uVar16,'\x02' - *(char *)(param_1 + 0xec),uVar12 + uStack_130,
                        iStack_134 * 1000000000 + (int)((ulonglong)uStack_138 * 1000000000 >> 0x20)
                        + ((int)uStack_130 >> 0x1f) + (uint)CARRY4(uVar12,uStack_130));
    return;
  }
  if (param_2 != 0x2ce0688c) {
    return;
  }
  uStack_38 = (uint)(byte)*param_4;
  FUN_0ca4ef40(4,0,0x2cc3c9b8,0x2cc30850);
  if ((byte)*param_4 == 2) {
    FUN_0c2874e0(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    if (*(char *)(param_1 + 0xe8) != '\0') {
      *(undefined1 *)(param_1 + 0xe8) = 0;
    }
    FUN_0c54f0fc(param_1,0x2cd80e50,0);
    FUN_0c54f0fc(param_1,0x2cdbc2e4,0);
    FUN_0c54f0fc(param_1,0x2ce0a7e0,0);
    *(undefined1 *)(param_1 + 0x78) = 1;
    *(undefined1 *)(iRam20104d6c + 0x70) = 2;
    uVar16 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca61a5c(1,&stack0xffffffd8);
    uStack_30 = 6;
    uStack_38 = 0;
    uStack_34 = 0;
    func_0x0c597780(uVar16,0,0,0);
    FUN_0c5cff00(param_1);
  }
  else {
    if ((byte)*param_4 != 3) {
      return;
    }
    uStack_38 = 0;
    iVar5 = FUN_0c287824(0x2cdbc314,0,&stack0xffffffd8,1);
    *(int *)(param_1 + 0x34) = iVar5;
    if (iVar5 < 0) {
      piVar6 = (int *)FUN_0ca40254();
      uStack_34 = *piVar6;
      uStack_38 = iVar5;
      FUN_0ca4ef40(3,0,0x2cc3c9cc,0x2cc30850);
    }
    uStack_38 = 0;
    iVar5 = FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000);
    *(int *)(param_1 + 0x3c) = iVar5;
    if (iVar5 < 0) {
      puVar7 = (undefined4 *)FUN_0ca40254();
      uStack_38 = *puVar7;
      FUN_0ca4ef40(3,0,0x2cc3c9dc,0x2cc30850);
    }
    else {
      *(undefined1 *)(param_1 + 0xe8) = 1;
    }
    uStack_38 = 0;
    FUN_0c54f0a8(param_1,0x2cd80e50,0,0);
    uStack_38 = 0;
    FUN_0c54f0a8(param_1,0x2cdbc2e4,0,0);
    uStack_38 = 0;
    FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0);
    *(undefined1 *)(param_1 + 0x78) = 0;
  }
  bVar4 = bRam201041cc;
  bVar9 = bRam201041cb;
  FUN_0ca4ef40(6,0,0x2cc3c818,0x2cc30850);
  if (*(char *)(param_1 + 0x78) == '\0') {
    if (*(char *)(param_1 + 0x71) == '\x02') {
LAB_0c5d078a:
      FUN_0ca4ef40(6,0,0x2cc3c818,0x2cc30850);
      return;
    }
    if ((bVar9 == 1) || (bVar4 == 1)) {
      if (*(char *)(param_1 + 0x76) == '\0') {
        FUN_0c54f0a8(param_1,0x2cdbc2ac,0);
        *(undefined1 *)(param_1 + 0x76) = 1;
      }
      FUN_0ca4ef40(6,0,0x2cc3c838,0x2cc30850);
      if ((*(char *)(param_1 + 0x72) == '\x01') && (*(char *)(param_1 + 0x74) == '\0')) {
        cVar2 = *(char *)(param_1 + 0x73);
        if (cVar2 == '\0') {
          FUN_0ca4ef40(3,0,0x2cc3c864,0x2cc30850);
        }
        else {
          if (cVar2 == '\x02') {
            FUN_0c54f0a8(param_1,iRam2cdbc564,0x19,400000);
            *(undefined2 *)(param_1 + 0x74) = 0x201;
          }
          else if (cVar2 == '\x03') {
            FUN_0c54f0a8(param_1,iRam2cdbc564,0x19);
            *(undefined2 *)(param_1 + 0x74) = 0x301;
          }
          else if (cVar2 == '\x01') {
            FUN_0c54f0a8(param_1,iRam2cdbc564,0x19,400000);
            *(undefined2 *)(param_1 + 0x74) = 0x101;
          }
          FUN_0ca4ef40(6,0,0x2cc3c84c,0x2cc30850);
        }
      }
      goto FUN_0c5d00b0;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc3c828,0x2cc30850);
    if (*(char *)(param_1 + 0x71) == '\x02') goto LAB_0c5d078a;
  }
  FUN_0ca4ef40(6,0,0x2cc3c878,0x2cc30850);
  if (*(char *)(param_1 + 0x74) == '\x01') {
    cVar2 = *(char *)(param_1 + 0x75);
    if (cVar2 == '\x02') {
      uVar8 = 2;
LAB_0c5d07d0:
      FUN_0c54f124(param_1,iRam2cdbc564,0x19,uVar8);
      *(undefined2 *)(param_1 + 0x74) = 0;
    }
    else {
      if (cVar2 == '\x03') {
        uVar8 = 1;
        goto LAB_0c5d07d0;
      }
      if (cVar2 == '\x01') {
        uVar8 = 0;
        goto LAB_0c5d07d0;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc3c888,0x2cc30850);
  }
  if (((bRam201041cb == 0 && bRam201041cc == 0) && ((bRam201041c1 & bRam201041c7) == 0xff)) &&
     (FUN_0ca4ef40(4,0,0x2cc3c89c,0x2cc30850), *(char *)(param_1 + 0x76) != '\0')) {
    FUN_0c54f0fc(param_1,0x2cdbc2ac,0,0);
    *(undefined1 *)(param_1 + 0x76) = 0;
  }
FUN_0c5d00b0:
  bVar9 = *(byte *)(param_1 + 0x78);
  uVar12 = (uint)bVar9;
  if (uVar12 == 0) {
    uVar13 = (uint)bRam201041cb;
    uVar11 = (uint)bRam201041cc;
    uStack_38 = uVar13;
    uStack_34 = uVar11;
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850);
    uVar16 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = uVar12;
    FUN_0ca61a5c(1,&uStack_30);
    lVar3 = (ulonglong)uStack_30 * 1000000000 + (ulonglong)(uint)bVar9;
    if (uVar13 != 1) {
      uVar13 = 2;
    }
    uStack_38 = uVar13;
    func_0x0c596628(uVar16,(uint)bVar9,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
    uVar16 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = uVar12;
    FUN_0ca61a5c(1,&uStack_30);
    uVar12 = (uint)bVar9;
    lVar3 = (ulonglong)uStack_30 * 1000000000 + (longlong)(int)uVar12;
    if (uVar11 != 1) {
      uVar11 = 2;
      lVar3 = (ulonglong)uStack_30 * 1000000000 + (longlong)(int)uVar12;
    }
  }
  else {
    uVar11 = 2;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca4ef40(6,0,0x2cc3c7bc,0x2cc30850);
    uVar16 = *(undefined4 *)(param_1 + 0x2c);
    uStack_30 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    uStack_38 = 2;
    func_0x0c596628(uVar16,0,(int)((ulonglong)uStack_30 * 1000000000),
                    (int)((ulonglong)uStack_30 * 1000000000 >> 0x20));
    uStack_30 = 0;
    uVar16 = *(undefined4 *)(param_1 + 0x2c);
    FUN_0ca61a5c(1,&uStack_30);
    lVar3 = (ulonglong)uStack_30 * 1000000000;
    uVar12 = 0;
  }
  uStack_38 = uVar11;
  func_0x0c596af8(uVar16,uVar12,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
  return;
}


