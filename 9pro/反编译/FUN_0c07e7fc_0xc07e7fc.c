//  @ 0xc07e7fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c07ea06) */
/* WARNING: Removing unreachable block (ram,0x0c07ea74) */
/* WARNING: Removing unreachable block (ram,0x0c07ea7e) */
/* WARNING: Removing unreachable block (ram,0x0c07ea16) */

uint FUN_0c07e7fc(int param_1,undefined4 *param_2)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte bVar12;
  uint uVar13;
  byte *pbVar14;
  bool bVar15;
  ulonglong uVar16;
  undefined1 auStack_230 [32];
  undefined1 auStack_210 [21];
  undefined1 uStack_1fb;
  undefined1 uStack_1fa;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int aiStack_1b0 [2];
  int iStack_1a8;
  undefined1 auStack_19c [20];
  undefined1 auStack_188 [24];
  undefined1 auStack_170 [16];
  uint uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  int aiStack_150 [2];
  code *pcStack_148;
  uint uStack_144;
  int *piStack_140;
  byte *pbStack_13c;
  uint uStack_138;
  uint uStack_134;
  undefined1 auStack_130 [256];
  undefined4 uStack_30;
  byte *pbStack_2c;
  
  uStack_1f0 = uRam2c5e9830;
  uStack_1ec = uRam2c5e9834;
  uStack_1e8 = uRam2c5e9838;
  uStack_1e4 = uRam2c5e983c;
  uStack_1e0 = uRam2c5e9840;
  uStack_1dc = uRam2c5e9844;
  uStack_1d8 = uRam2c5e9848;
  uStack_1d4 = uRam2c5e984c;
  uStack_1d0 = uRam2c5e9850;
  uStack_1cc = uRam2c5e9854;
  uStack_1c8 = uRam2c5e9858;
  uStack_1c4 = uRam2c5e985c;
  uStack_1c0 = uRam2c5e9860;
  uStack_1bc = uRam2c5e9864;
  uStack_1b8 = uRam2c5e9868;
  uStack_1b4 = uRam2c5e986c;
  piVar9 = aiStack_1b0;
  uVar2 = ZEXT48(piVar9);
  func_0x0c4349c0(piVar9,0,0x60);
  func_0x0c4349c0(aiStack_150,0,0x128);
  uVar16 = func_0x0c45eba4(param_1,param_2,0x2c5e84a6,&uStack_1f0);
  iVar6 = (int)uVar16;
  if (iVar6 != -1) goto LAB_0c07e880;
  if (uStack_160 == 0) {
LAB_0c07e9f8:
    pcStack_148 = (code *)&UNK_0c0fed49;
    aiStack_150[0] = 0;
    aiStack_150[1] = 1;
    if (uStack_144 == 0) {
      iVar6 = 0x405;
    }
    else {
      iVar6 = uStack_144 + 5;
    }
    piStack_140 = piVar9;
    pbStack_2c = (byte *)FUN_0c07110c(1,iVar6);
    if (pbStack_2c == (byte *)0x0) {
      uVar5 = 0xfffffff4;
    }
    else {
      pbStack_13c = pbStack_2c + 3;
      FUN_0c06873c(aiStack_150[0],auStack_210);
      func_0x0c4349f0(auStack_230,auStack_210,0x20);
      FUN_0c06870a(auStack_210);
      uStack_1fb = 0xf;
      iVar6 = 0;
      uStack_1fa = 0xff;
      FUN_0c06874c(aiStack_150[0],0,auStack_210);
      uVar13 = 0;
      pbVar14 = (byte *)0x0;
      *pbStack_2c = 0x43;
LAB_0c07eafc:
      while( true ) {
        FUN_0c07c352(aiStack_150,pbStack_2c,1);
        uVar5 = setFloat32(aiStack_150,pbStack_2c,1);
        if ((int)uVar5 < 0) break;
        bVar12 = *pbStack_2c;
        if (4 < bVar12) {
          if (bVar12 == 0x18) {
            uVar5 = setFloat32(aiStack_150,pbStack_2c,1);
            if ((int)uVar5 < 0) break;
            if (*pbStack_2c != 0x18) goto LAB_0c07eb66;
            goto LAB_0c07ec0a;
          }
LAB_0c07eb66:
          uVar5 = 0xffffffb6;
          goto LAB_0c07eb6a;
        }
        if (bVar12 == 0) goto LAB_0c07eb66;
        switch(bVar12) {
        case 2:
          uStack_138 = 0x400;
          break;
        case 3:
          uStack_138 = uStack_144;
          break;
        case 4:
          goto code_r0x0c07ec4a;
        default:
          uStack_138 = 0x80;
        }
        uVar5 = setFloat32(aiStack_150,pbStack_2c + 1,uStack_138 + 4);
        pbVar4 = pbStack_2c;
        pbVar3 = pbStack_13c;
        if ((int)uVar5 < 0) break;
        uVar5 = (uint)pbStack_2c[1];
        if (pbStack_2c[2] + uVar5 != 0xff) {
          uVar5 = 0xffffffac;
          goto LAB_0c07eb6a;
        }
        bVar1 = pbStack_13c[uStack_138];
        bVar12 = pbStack_13c[uStack_138 + 1];
        uVar7 = nfc_stack_init(pbStack_13c);
        if (((uint)bVar12 + (uint)bVar1 * 0x100 & 0xffff) != uVar7) goto LAB_0c07eb66;
        if ((uVar13 & 0xff) - 1 == uVar5) {
          bVar12 = 6;
LAB_0c07ebea:
          *pbVar4 = bVar12;
        }
        else {
          if ((uVar13 & 0xff) != uVar5) {
            bVar12 = 0x43;
            goto LAB_0c07ebea;
          }
          if (uVar13 == 0) {
            if (*pbVar3 == 0) {
              *pbVar4 = 6;
              FUN_0c07c352(aiStack_150,pbStack_2c,1);
              uVar5 = 0;
              goto LAB_0c07ec9a;
            }
            uStack_134 = uVar13;
            FUN_0c0669c8(auStack_130,pbVar3,0x100);
            iVar8 = func_0x0c434888(pbVar3);
            pbVar14 = pbVar3 + iVar8 + 1;
            uStack_30 = FUN_0c065b16(pbVar14);
            uVar5 = (*pcStack_148)(aiStack_150);
            if ((int)uVar5 < 0) goto LAB_0c07ec0e;
            *pbStack_2c = 6;
            FUN_0c07c352(aiStack_150,pbStack_2c,1);
            uVar13 = 1;
            *pbStack_2c = 0x43;
          }
          else {
            uStack_134 = 1;
            uVar5 = (*pcStack_148)(aiStack_150);
            if ((int)uVar5 < 0) goto LAB_0c07ec0e;
            iVar6 = 0;
            *pbStack_2c = 6;
            uVar13 = uVar13 + 1;
          }
        }
      }
      if (uVar5 != 0xffffff83) {
        if (uVar5 == 0xfffffff5) {
code_r0x0c07ec4a:
          *pbStack_2c = 6;
          FUN_0c07c352(aiStack_150,pbStack_2c,1);
          uVar13 = 0;
          *pbStack_2c = 0x43;
        }
        else {
LAB_0c07eb6a:
          iVar6 = iVar6 + 1;
          func_0x0c2fe1b4(aiStack_150[0],0x114);
          if (100 < iVar6) goto LAB_0c07ec0e;
          if (pbVar14 == (byte *)0x0) {
            bVar12 = 0x43;
          }
          else {
            bVar12 = 0x15;
          }
          *pbStack_2c = bVar12;
        }
        goto LAB_0c07eafc;
      }
LAB_0c07ec0a:
      uVar5 = 0xffffff83;
LAB_0c07ec0e:
      *pbStack_2c = 0x18;
      FUN_0c07c352(aiStack_150,pbStack_2c,1);
      FUN_0c07c352(aiStack_150,pbStack_2c,1);
LAB_0c07ec9a:
      FUN_0c06874c(aiStack_150[0],0,auStack_230);
      FUN_0c070790(pbStack_2c);
    }
    if (0 < aiStack_150[0]) {
      func_0x0c2fdba4();
    }
    if (uStack_160 != 0) {
      FUN_0c06b56e(auStack_188);
      uStack_154 = 1;
      func_0x0c03cb94(auStack_170);
      func_0x0c03cc28(auStack_188);
      func_0x0c0400e0(uStack_158,0);
      FUN_0c069db8(auStack_170);
      func_0x0c03cd1c(auStack_188);
      FUN_0c0707d8(auStack_19c);
    }
    if (0 < aiStack_1b0[0]) {
      func_0x0c2fdba4();
    }
  }
  else {
    if ((uStack_160 < uStack_15c) || (uStack_160 < uStack_144)) {
      do {
        uVar16 = FUN_0c07e270(*param_2);
LAB_0c07e880:
        puVar11 = (undefined4 *)(uVar16 >> 0x20);
        uVar5 = (uint)uVar16;
        uVar13 = iVar6 - 0x62;
        bVar15 = uVar13 == 0x12;
        puVar10 = puVar11;
        switch(uVar13) {
        case 0:
          if ((int)uVar13 < 0x13) {
            puVar10 = (undefined4 *)&UNK_0c07e890;
            param_2 = puVar11;
code_r0x0c0fe8f4:
            func_0x0c0fe8b8(uVar5,puVar10);
          }
          else {
            func_0x0c0fe8b8();
            param_2 = (undefined4 *)&UNK_0c07e890;
          }
          uVar16 = ZEXT48(param_2) << 0x20;
code_r0x0c0fe8ec:
          uVar5 = func_0x0c0fe8b8((int)uVar16,(int)(uVar16 >> 0x20));
          return uVar5;
        case 1:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
          uVar5 = func_0x0c0fabb0(*(undefined4 *)(iStack_1a8 + 0x34),uRam00000040,param_1,0x18);
          uRam00000040 = uVar5;
          *(undefined1 *)(uVar5 + param_1) = 0;
          return uVar5;
        case 2:
          goto code_r0x0c0fe8ec;
        case 4:
          goto code_r0x0c0fe8f4;
        case 9:
          while( true ) {
            if (!bVar15) {
              return 1;
            }
            piVar9 = (int *)func_0x0c476880(param_2,piVar9);
            param_2 = puRam00000000;
            if (piVar9 == (int *)0xffffffff) break;
            pbVar14 = (byte *)func_0x0c4767f0(puRam00000000,piVar9);
            bVar15 = (*pbVar14 & 0x7f) == 0x43;
          }
          return 0;
        case 0xe:
          puVar11 = (undefined4 *)&UNK_0c07e890;
          uVar2 = uVar16;
        case 0x11:
          uVar5 = func_0x0c0f7c34(uVar5,puVar11);
          uVar13 = *(byte *)(uVar5 + 8) & 0xf;
          bVar15 = (*(byte *)(uVar5 + 8) & 0xf) == 0;
        case 0x12:
          if (bVar15) {
            *(byte *)((int)uVar2 + 6) =
                 (byte)(1 << ((uint)(uVar2 >> 0x20) & 0xff)) | *(byte *)((int)uVar2 + 6);
            uVar5 = uVar13;
          }
          return uVar5;
        }
      } while( true );
    }
    uVar5 = func_0x0c45ea68(auStack_19c);
    if ((int)uVar5 < 0) {
      iVar6 = FUN_0c06f4ac();
      FUN_0c06a0ec(iVar6 + 0x1ac,0x2c5e8442);
      return uVar5;
    }
    uVar5 = func_0x0c03ab40(auStack_188,0);
    if ((int)uVar5 < 1) {
      uVar5 = FUN_0c0649d2(auStack_170,0);
      if ((int)uVar5 < 1) {
        uVar5 = FUN_0c066a00(&uStack_158,0,&UNK_0c0fd1c7,piVar9);
        if ((int)uVar5 < 1) {
          if (uVar5 != 0) {
            return uVar5;
          }
          goto LAB_0c07e9f8;
        }
        FUN_0c069db8(auStack_170);
      }
      else {
        iVar6 = FUN_0c06f4ac();
        FUN_0c06a0ec(iVar6 + 0x1ac,0x2c5e847e);
      }
      func_0x0c03cd1c(auStack_188);
    }
    else {
      iVar6 = FUN_0c06f4ac();
      FUN_0c06a0ec(iVar6 + 0x1ac,0x2c5e845d);
    }
    uVar5 = -uVar5;
    FUN_0c0707d8(auStack_19c);
  }
  return uVar5;
}


