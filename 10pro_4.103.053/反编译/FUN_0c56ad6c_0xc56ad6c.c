// FUN_0c56ad6c @ 0xc56ad6c  (thumb)

void FUN_0c56ad6c(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  code *pcVar1;
  short sVar2;
  undefined2 uVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  char cVar10;
  ushort uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  char cVar22;
  bool bVar23;
  float fVar24;
  undefined8 uVar25;
  undefined4 uStack_194;
  undefined4 auStack_190 [2];
  undefined2 uStack_188;
  int iStack_180;
  uint uStack_17c;
  int iStack_178;
  uint uStack_174;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  int iStack_f0;
  undefined1 auStack_e8 [8];
  undefined1 uStack_e0;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  undefined4 uStack_4;
  ushort uVar11;
  
  if (param_2 == 0x2cdbc2ac) {
    iVar7 = param_1 + 0x130;
    FUN_0c56a4fc(iVar7,*(undefined4 *)param_4);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)param_4;
    *(ushort *)(param_1 + 0x19c) =
         (ushort)((uint)(*(int *)(param_4 + 8) << 0x12) >> 0x12) |
         *(ushort *)(param_1 + 0x19c) & 0x4000;
    bVar9 = (byte)*(undefined2 *)(param_4 + 0xe) & 0x3f;
    *(byte *)(param_1 + 0x19e) = *(byte *)(param_1 + 0x19e) & 0xc0 | bVar9;
    *(byte *)(param_1 + 0x19e) = bVar9 | (byte)((param_4[0x12] & 3) << 6);
    *(byte *)(param_1 + 0x19f) =
         *(byte *)(param_1 + 0x19f) & 0x1f | (byte)((param_4[0x13] & 7) << 5);
    uVar12 = *(ushort *)(param_4 + 0x10);
    if (0x12 < uVar12) {
      uVar12 = 0;
    }
    *(byte *)(param_1 + 0x19f) = *(byte *)(param_1 + 0x19f) & 0xe0 | (byte)uVar12 & 0x1f;
    *(undefined2 *)(param_1 + 0x1a0) = *(undefined2 *)(param_4 + 0x16);
    *(byte *)(param_1 + 0x1a2) = param_4[0x18];
    *(byte *)(param_1 + 0x1a3) = param_4[0x19];
    uVar12 = *(ushort *)(param_4 + 0x1a);
    uVar11 = uVar12;
    if (0 < (short)uVar12) {
      uVar11 = uVar12 | 0xff80;
    }
    cVar10 = (char)uVar11;
    if ((short)uVar12 < 1) {
      cVar10 = -cVar10;
    }
    *(char *)(param_1 + 0x1a4) = cVar10;
    bVar9 = (byte)*(undefined2 *)(param_4 + 0x1c) & 3;
    *(byte *)(param_1 + 0x1a5) = *(byte *)(param_1 + 0x1a5) & 0xfc | bVar9;
    *(byte *)(param_1 + 0x1a5) = bVar9 | (byte)((*(ushort *)(param_4 + 0x1e) & 0x3f) << 2);
    *(byte *)(param_1 + 0x1a6) = param_4[0x14];
    *(byte *)(param_1 + 0x1a7) = param_4[0x20];
    *(undefined2 *)(param_1 + 0x1a8) = *(undefined2 *)(param_4 + 0x22);
    uVar3 = *(undefined2 *)(param_4 + 0x24);
    *(undefined1 *)(param_1 + 0x182) = 1;
    *(undefined2 *)(param_1 + 0x1aa) = uVar3;
    if (param_4[4] == 1) {
      if (-1 < *(int *)(param_1 + 0x120) << 0x1f) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc31584,0x2cc3113c,*(undefined1 *)(param_1 + 300));
      fVar24 = *(float *)(param_4 + 0x28);
      iVar6 = **(int **)(param_1 + 0x2a0);
      sVar5 = *(short *)((int)*(int **)(param_1 + 0x2a0) + 0x19);
      sVar2 = *(short *)(param_4 + 0x1e);
      iVar7 = *(int *)(param_4 + 8);
      cVar10 = *(char *)(param_1 + 300);
      bVar9 = param_4[0x13];
      bVar4 = param_4[0x2c];
      func_0x0c596e18(auStack_190,0,0x160);
      iStack_178 = (uint)(0.0 < fVar24) * (int)fVar24;
      uStack_188 = 0x27;
      cVar22 = cVar10;
      if (cVar10 != '\0') {
        cVar22 = '\x01';
      }
      auStack_190[0] = 0xa2f08;
      uStack_17c = (uint)CONCAT12(fVar24 != 0.0,sVar5 + sVar2);
      uStack_174 = (uint)CONCAT12(1,CONCAT11(cVar10,cVar22));
      uStack_194 = CONCAT13(bVar4,CONCAT12(1,(ushort)bVar9));
      auStack_170[0] = uStack_194;
      iStack_180 = iVar6 + iVar7;
      FUN_0c566824(param_1,auStack_190,0);
      return;
    }
    uVar18 = (uint)*(ushort *)(param_1 + 0x198);
    if (*(ushort *)(param_1 + 0x19a) <= uVar18) {
      uStack_20 = uVar18;
      FUN_0ca4ef40(3,0,0x2cc31170,0x2cc3113c);
      uVar18 = 0;
      *(undefined2 *)(param_1 + 0x198) = 0;
    }
    func_0x0c595e30(uVar18 + *(int *)(param_1 + 0x194),*(undefined4 *)(param_1 + 0x18c),
                    *(undefined2 *)(param_1 + 400));
    uVar12 = *(short *)(param_1 + 0x198) + *(short *)(param_1 + 400);
    *(ushort *)(param_1 + 0x198) = uVar12;
    if (*(char *)(param_1 + 0x183) == '\0') {
      bVar23 = *(ushort *)(param_1 + 0x19a) <= uVar12;
      *(undefined1 *)(param_1 + 0x182) = 0;
      *(bool *)(param_1 + 0x183) = bVar23;
      if (!bVar23) goto LAB_0c56b038;
    }
    else {
      *(undefined1 *)(param_1 + 0x182) = 0;
    }
    iVar6 = FUN_0c56a1d8(iVar7);
    if (-1 < iVar6) {
      FUN_0c568bc4(iVar7);
      uStack_20 = param_1 + 0x138;
      FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c);
      if (-1 < *(int *)(param_1 + 0x134)) {
        FUN_0ca2661c();
        *(undefined4 *)(param_1 + 0x134) = 0xffffffff;
      }
    }
LAB_0c56b038:
    *(undefined1 *)(param_1 + 0x183) = 0;
    return;
  }
  if (param_2 == 0x2ce0a7c8) {
    piVar17 = (int *)(param_1 + 0x204);
    iVar7 = FUN_0c56abd8(piVar17,param_4);
    if (iVar7 == 0) {
      return;
    }
    bVar9 = *(char *)(param_1 + 0x261) + *(char *)(param_1 + 0x256);
    *(byte *)(param_1 + 0x261) = bVar9;
    if (*(char *)(param_1 + 599) == '\0') {
      bVar23 = *(byte *)(param_1 + 0x260) <= bVar9;
      *(undefined1 *)(param_1 + 0x256) = 0;
      *(bool *)(param_1 + 599) = bVar23;
      if (!bVar23) {
        *(undefined1 *)(param_1 + 599) = 0;
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x256) = 0;
    }
    iVar7 = FUN_0c56a1d8(piVar17);
    if (-1 < iVar7) {
      (**(code **)(*piVar17 + 0x18))(piVar17);
      puStack_18 = (uint *)(param_1 + 0x20c);
      FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c);
      if (-1 < *(int *)(param_1 + 0x208)) {
        FUN_0ca2661c();
        *(undefined4 *)(param_1 + 0x208) = 0xffffffff;
      }
    }
    *(undefined1 *)(param_1 + 599) = 0;
    return;
  }
  if (param_2 == 0x2ce0a7b8) {
    *(undefined4 *)(param_1 + 0x311) = *(undefined4 *)param_4;
    *(byte *)(param_1 + 0x315) = *(byte *)(param_1 + 0x315) & 0xf0 | param_4[8] & 0xf;
    if (param_4[8] == 2) {
      bVar9 = param_4[0xb];
    }
    else {
      bVar9 = param_4[8] & 0xfd;
    }
    if (bVar9 != 1) {
      return;
    }
    *(byte *)(param_1 + 0x315) = *(byte *)(param_1 + 0x315) & 0xf | 0x10;
    uVar21 = *(undefined4 *)(param_4 + 4);
    *(undefined2 *)(param_1 + 0x30c) = 6;
    *(char *)(param_1 + 0x316) = (char)uVar21;
    if (*(char *)(param_1 + 0x2f7) == '\0') {
      *(undefined1 *)(param_1 + 0x2f7) = 1;
    }
    *(undefined1 *)(param_1 + 0x2f6) = 0;
    iVar7 = FUN_0c56a1d8(param_1 + 0x2a4);
    goto joined_r0x0c56af4c;
  }
  if (param_2 == 0x2cdbc2a4) {
    bVar9 = param_4[1];
    if (bVar9 == 4) {
      bVar9 = *param_4;
      switch(bVar9) {
      case 1:
      case 2:
        puVar20 = (undefined4 *)(param_1 + 0x10);
        break;
      case 3:
        puVar20 = (undefined4 *)(param_1 + 0x2c);
        break;
      case 4:
        puVar20 = (undefined4 *)(param_1 + 0x48);
        break;
      case 5:
        puVar20 = (undefined4 *)(param_1 + 100);
        break;
      default:
        goto LAB_0c569a00;
      }
      if (*(char *)(param_1 + 0xd5) == '\0') {
LAB_0c569af0:
        iVar7 = FUN_0c5696a8(param_1,bVar9);
        if (iVar7 < 0) {
          return;
        }
      }
      else {
        iVar7 = FUN_0ca53f70(param_1 + 0xd5,0);
        if ((iVar7 != 0) || ((int)puVar20[1] < 0)) {
          bVar9 = *param_4;
          goto LAB_0c569af0;
        }
      }
      uStack_38 = *(undefined4 *)(param_4 + 0x10);
      uStack_34 = *(undefined4 *)(param_4 + 0x14);
      uStack_40 = *(undefined4 *)(param_4 + 8);
      uStack_3c = *(undefined4 *)(param_4 + 0xc);
      FUN_0ca4ef40(6,0,0x2cc31404,0x2cc3113c);
      uStack_1c = (uint *)(uint)(byte)uStack_1c;
      puStack_24 = (undefined4 *)
                   FUN_0ca9dd58(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),1000000,
                                0);
      uVar25 = FUN_0ca9dd58(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14),1000000,
                            0);
      uStack_20 = (uint)uVar25;
      uStack_40 = 2;
      uStack_1c = (uint *)CONCAT31(uStack_1c._1_3_,*param_4);
      FUN_0ca27eb8(puVar20[1],(int)((ulonglong)uVar25 >> 0x20),0,0);
      FUN_0c556cc4(puVar20,&puStack_24);
      (**(code **)*puVar20)(puVar20);
      switch(*param_4) {
      case 1:
      case 2:
        param_1 = param_1 + 0x10;
        break;
      case 3:
        param_1 = param_1 + 0x2c;
        break;
      case 4:
        param_1 = param_1 + 0x48;
        break;
      case 5:
        param_1 = param_1 + 100;
        break;
      default:
        goto LAB_0c569a00;
      }
      iVar7 = *(int *)(param_1 + 4);
    }
    else {
      if (3 < bVar9) {
        return;
      }
      puStack_24 = (undefined4 *)0x0;
      uStack_20 = 0;
      uStack_1c = (uint *)0x0;
      if (bVar9 == 0) {
        puStack_24 = *(undefined4 **)(param_4 + 4);
        uStack_1c._0_2_ = CONCAT11((char)*(undefined4 *)(param_4 + 0x18),*param_4);
        uStack_1c = (uint *)(uint)(ushort)uStack_1c;
        FUN_0c56979c(param_1,*param_4,1);
        uVar18 = (uint)*param_4;
        uVar19 = uVar18 - 1;
LAB_0c5699b2:
        uVar8 = (uint)param_4[1];
        if (1 < uVar8 - 2) {
          uStack_1c = (uint *)CONCAT22(uStack_1c._2_2_ + 1,(ushort)uStack_1c);
          if (1 < uVar19) goto LAB_0c5699ca;
          iVar7 = *(int *)(param_1 + 0x84);
          iVar6 = param_1 + 0x80;
          uVar19 = uVar18;
          if (-1 < iVar7) goto LAB_0c569b5e;
LAB_0c569ba2:
          if (*(int *)(iVar6 + 4) < 0) goto LAB_0c569c64;
          uStack_40 = 2;
          FUN_0ca27eb8(*(int *)(iVar6 + 4),2,0,0);
          FUN_0c556cc4(iVar6,&stack0xffffffd4,5);
          uVar18 = (uint)*param_4;
          uVar8 = (uint)param_4[1];
          uVar19 = uVar18;
          goto LAB_0c5699d6;
        }
        uStack_20 = *(uint *)(param_4 + 4);
        if (uVar19 < 2) {
          iVar7 = param_1 + 0x80;
LAB_0c569b14:
          if (-1 < *(int *)(iVar7 + 4)) {
            uStack_40 = 0;
            FUN_0ca27eb8(*(int *)(iVar7 + 4),uVar18,0,0);
            FUN_0c556cc4(iVar7,&puStack_24);
            uVar18 = (uint)*param_4;
            uVar8 = (uint)param_4[1];
            uVar19 = uVar18;
            goto LAB_0c5699d6;
          }
        }
        else {
          if (uVar18 == 3) {
            iVar7 = param_1 + 0x9c;
            goto LAB_0c569b14;
          }
          if (uVar18 == 4) {
            iVar7 = param_1 + 0xb8;
            goto LAB_0c569b14;
          }
        }
LAB_0c569b3c:
        FUN_0c56983c(param_1);
        uVar18 = (uint)*param_4;
        uVar19 = uVar18;
      }
      else {
        FUN_0c56979c();
        uVar18 = (uint)*param_4;
        uVar19 = uVar18 - 1;
        if (uVar19 < 2) {
          iVar7 = param_1 + 0x80;
LAB_0c569c0a:
          if (-1 < *(int *)(iVar7 + 4)) {
            uStack_40 = 0;
            FUN_0ca27eb8(*(int *)(iVar7 + 4),uVar18,0,0);
            FUN_0ca28e80(*(undefined4 *)(iVar7 + 4),&puStack_24);
            uVar18 = (uint)*param_4;
            uVar19 = uVar18 - 1;
          }
          goto LAB_0c5699b2;
        }
        if (uVar18 == 3) {
          iVar7 = param_1 + 0x9c;
          goto LAB_0c569c0a;
        }
        if (uVar18 == 4) {
          iVar7 = param_1 + 0xb8;
          goto LAB_0c569c0a;
        }
        uVar8 = (uint)param_4[1];
        if (uVar8 - 2 < 2) {
          uStack_20 = *(uint *)(param_4 + 4);
          goto LAB_0c569b3c;
        }
        uStack_1c = (uint *)CONCAT22(uStack_1c._2_2_ + 1,(ushort)uStack_1c);
LAB_0c5699ca:
        uVar19 = uVar18;
        if (uVar18 == 3) {
          iVar7 = *(int *)(param_1 + 0xa0);
          iVar6 = param_1 + 0x9c;
          if (iVar7 < 0) {
LAB_0c569bea:
            iVar6 = param_1 + 0x9c;
            uVar18 = 3;
            goto LAB_0c569ba2;
          }
LAB_0c569b5e:
          uStack_40 = 0;
          FUN_0ca27eb8(iVar7,uVar18,0,0);
          FUN_0c556cc4(iVar6,&puStack_24);
          uVar18 = (uint)*param_4;
          uVar19 = uVar18;
          if (uVar18 - 1 < 2) {
            iVar6 = param_1 + 0x80;
            goto LAB_0c569ba2;
          }
          if (uVar18 == 3) goto LAB_0c569bea;
          if (uVar18 == 4) goto LAB_0c569b94;
LAB_0c569c64:
          uVar8 = (uint)param_4[1];
        }
        else if (uVar18 == 4) {
          iVar7 = *(int *)(param_1 + 0xbc);
          iVar6 = param_1 + 0xb8;
          if (-1 < iVar7) goto LAB_0c569b5e;
LAB_0c569b94:
          iVar6 = param_1 + 0xb8;
          uVar18 = 4;
          goto LAB_0c569ba2;
        }
LAB_0c5699d6:
        if (uVar8 - 2 < 2) goto LAB_0c569b3c;
      }
      if (uVar19 - 1 < 2) {
        param_1 = param_1 + 0x80;
      }
      else if (uVar18 == 3) {
        param_1 = param_1 + 0x9c;
      }
      else {
        if (uVar18 != 4) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc569c76);
          (*pcVar1)();
        }
        param_1 = param_1 + 0xb8;
      }
      iVar7 = *(int *)(param_1 + 4);
    }
    if (0 < iVar7) {
      FUN_0c5567c4();
    }
LAB_0c569a00:
    return;
  }
  if (param_2 == 0x2cdbc2ec) {
    if (param_4 == (byte *)0x0) {
      uVar21 = 0x2cc315dc;
    }
    else {
      if ((*(ushort *)(param_4 + 0xc) & 0xff02) != 0) {
        uStack_1c = (uint *)0x0;
        puStack_18 = (uint *)0x0;
        FUN_0c56a5b8(param_1 + 0x130,&uStack_1c);
        FUN_0c56a5b8(param_1 + 0x204,&uStack_1c);
        FUN_0c56a5b8(param_1 + 0x2a4,&uStack_1c);
        puVar16 = uStack_1c;
        puVar13 = puStack_18;
        if (uStack_1c == (uint *)0x0) {
          return;
        }
        while (puVar14 = puVar13, puVar16 != puVar13) {
          while (puVar13 = puVar14 + -3, (int)((uint)(byte)*puVar13 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar14[-1],*puVar13 & 0xfffffffe);
            puVar14 = puVar13;
            if (puVar16 == puVar13) goto LAB_0c56a826;
          }
        }
LAB_0c56a826:
        FUN_0c9c1e9c(puVar16,-(int)puVar16);
        return;
      }
      uVar21 = 0x2cc315fc;
    }
    uStack_4 = 0x2cc3113c;
    iVar7 = FUN_0ca4efc4();
    if (iVar7 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,uVar21,&puStack_24);
    }
    return;
  }
  if (param_2 == 0x2cdbc314) {
    switch(*param_4) {
    case 1:
      func_0x0c596e18(auStack_170,0,0x160);
      auStack_170[0] = 0x190017;
      uStack_168 = 1;
      FUN_0c566824(param_1,auStack_170,0);
      return;
    default:
      return;
    case 3:
      func_0x0c596e18(auStack_170,0,0x160);
      iStack_178 = 0x2cc31418;
      auStack_170[0] = 0x191117;
      uStack_168 = 0x10;
      FUN_0ca4ef40(6,0,0x2cbc301c,0x2cc3113c);
      FUN_0c566824(param_1,auStack_170,0);
      return;
    case 4:
      func_0x0c596e18(auStack_170,0,0x160);
      iStack_178 = 0x2cc31430;
      auStack_170[0] = 0x191217;
      uStack_168 = 0x10;
      FUN_0ca4ef40(6,0,0x2cbc301c,0x2cc3113c);
      FUN_0c566824(param_1,auStack_170,0);
      return;
    case 5:
      func_0x0c596e18(auStack_170,0,0x160);
      iStack_178 = 0x2cc31448;
      auStack_170[0] = 0x191417;
      uStack_168 = 0x11;
      FUN_0ca4ef40(6,0,0x2cbc301c,0x2cc3113c);
      FUN_0c566824(param_1,auStack_170,0);
      return;
    case 6:
      func_0x0c596e18(auStack_170,0,0x160);
      iStack_178 = 0x2cc3145c;
      auStack_170[0] = 0x191517;
      uStack_168 = 0x11;
      FUN_0ca4ef40(6,0,0x2cbc301c,0x2cc3113c);
      FUN_0c566824(param_1,auStack_170,0);
      return;
    }
  }
  if (param_2 == 0x2cd80e48) {
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
    if (*(code **)(param_1 + 0x124) == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c56adec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x124))(param_4,*(undefined4 *)(param_1 + 0x128));
    return;
  }
  if (param_2 == 0x2cdbc2e4) {
    if (param_4[8] != 1) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc3161c,0x2cc3113c);
    uStack_1c = (uint *)0x0;
    puStack_18 = (uint *)0x0;
    FUN_0c56a5b8(param_1 + 0x130,&uStack_1c);
    if (uStack_1c != puStack_18) {
      FUN_0c56697c(param_1,&uStack_1c);
    }
    *(char *)(param_1 + 0x261) = *(char *)(param_1 + 0x261) + *(char *)(param_1 + 0x256);
    *(undefined2 *)(param_1 + 0x256) = 0x100;
    iVar7 = FUN_0c56a1d8(param_1 + 0x204);
    if (-1 < iVar7) {
      FUN_0c568c3c(param_1 + 0x204);
      FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c);
      if (-1 < *(int *)(param_1 + 0x208)) {
        FUN_0ca2661c();
        *(undefined4 *)(param_1 + 0x208) = 0xffffffff;
      }
    }
    puVar14 = uStack_1c;
    *(undefined1 *)(param_1 + 599) = 0;
    puVar13 = puStack_18;
    puVar16 = puStack_18;
    if (uStack_1c != (uint *)0x0) {
      while (puVar15 = puVar13, puVar14 != puVar13) {
        while (puVar13 = puVar15 + -3, puVar16 = uStack_1c, (int)((uint)(byte)*puVar13 << 0x1f) < 0)
        {
          FUN_0c9c1eac(puVar15[-1],*puVar13 & 0xfffffffe);
          puVar16 = uStack_1c;
          puVar15 = puVar13;
          if (puVar14 == puVar13) goto LAB_0c56a908;
        }
      }
LAB_0c56a908:
      puStack_18 = puVar14;
      FUN_0c9c1eac(puVar16,-(int)puVar16);
    }
    return;
  }
  if (param_2 != 0x2ce0a7e0) {
    return;
  }
  if (param_4[8] == 4) {
    iVar7 = FUN_0c54c948(0x2cc314f8,0);
    if (0 < iVar7) {
      iVar6 = FUN_0c54c84c(0x2cc314f8,iVar7 + -1);
      if (iVar6 < 0) {
        iStack_f0 = iVar6;
        FUN_0ca4ef40(6,0,0x2cc31564,0x2cc3113c);
      }
      if (iVar7 + -1 == 0) {
        uVar21 = *(undefined4 *)(param_1 + 0x118);
        func_0x0c596e18(auStack_e8,0,0xd0);
        auStack_e8[0] = 2;
        uStack_e0 = 0xd;
        uStack_20 = 0x1000;
        FUN_0c287554(uVar21,auStack_e8,uRam2cdbc2a0);
        return;
      }
    }
    return;
  }
  if (param_4[8] != 1) {
    return;
  }
  *(undefined1 *)(param_1 + 0x183) = 1;
  if (*(char *)(param_1 + 0x182) == '\0') {
LAB_0c56b134:
    iVar7 = FUN_0c56a1d8(param_1 + 0x130);
    if (-1 < iVar7) {
      FUN_0c568bc4(param_1 + 0x130);
      uStack_20 = param_1 + 0x138;
      FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c);
      if (-1 < *(int *)(param_1 + 0x134)) {
        FUN_0ca2661c();
        *(undefined4 *)(param_1 + 0x134) = 0xffffffff;
      }
    }
  }
  else {
    uVar18 = (uint)*(ushort *)(param_1 + 0x198);
    if (*(ushort *)(param_1 + 0x19a) <= uVar18) {
      uStack_20 = uVar18;
      FUN_0ca4ef40(3,0,0x2cc31170,0x2cc3113c);
      uVar18 = 0;
      *(undefined2 *)(param_1 + 0x198) = 0;
    }
    func_0x0c595e30(*(int *)(param_1 + 0x194) + uVar18,*(undefined4 *)(param_1 + 0x18c),
                    *(undefined2 *)(param_1 + 400));
    uVar12 = *(short *)(param_1 + 0x198) + *(short *)(param_1 + 400);
    *(ushort *)(param_1 + 0x198) = uVar12;
    if (*(char *)(param_1 + 0x183) != '\0') {
      *(undefined1 *)(param_1 + 0x182) = 0;
      goto LAB_0c56b134;
    }
    bVar23 = *(ushort *)(param_1 + 0x19a) <= uVar12;
    *(undefined1 *)(param_1 + 0x182) = 0;
    *(bool *)(param_1 + 0x183) = bVar23;
    if (bVar23) goto LAB_0c56b134;
  }
  *(undefined1 *)(param_1 + 0x183) = 0;
  *(undefined1 *)(param_1 + 599) = 1;
  FUN_0c56a274(param_1 + 0x204);
  *(undefined2 *)(param_1 + 0x2f6) = 0x100;
  iVar7 = FUN_0c56a1d8(param_1 + 0x2a4);
joined_r0x0c56af4c:
  if (-1 < iVar7) {
    FUN_0c568bc4(param_1 + 0x2a4);
    uStack_20 = param_1 + 0x2ac;
    FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c);
    if (-1 < *(int *)(param_1 + 0x2a8)) {
      FUN_0ca2661c();
      *(undefined4 *)(param_1 + 0x2a8) = 0xffffffff;
    }
  }
  *(undefined1 *)(param_1 + 0x2f7) = 0;
  return;
}


