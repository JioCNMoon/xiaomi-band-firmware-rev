//  @ 0xc2d0178  (thumb)

void FUN_0c2d0178(undefined1 *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  short sVar11;
  ushort uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  byte *pbStack_434;
  byte bStack_430;
  int iStack_428;
  int *piStack_424;
  undefined2 auStack_41c [2];
  undefined2 auStack_418 [2];
  undefined2 auStack_414 [2];
  undefined1 auStack_410 [50];
  char cStack_3de;
  undefined4 uStack_3dc;
  int iStack_3d8;
  int iStack_3d4;
  ushort uStack_3d0;
  undefined1 auStack_3cc [52];
  uint auStack_398 [3];
  ushort uStack_38a;
  undefined1 auStack_388 [5];
  undefined1 auStack_383 [23];
  int iStack_36c;
  ushort uStack_368;
  undefined1 auStack_366 [5];
  undefined1 auStack_361 [21];
  int aiStack_34c [138];
  ushort uStack_124;
  undefined1 auStack_122 [254];
  
  func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e12d6);
  func_0x0c4349c0(auStack_410,0,1000);
  if (param_1 == (undefined1 *)0x0) {
    uVar13 = 0x2c6de762;
LAB_0c2d01a8:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e12d6,uVar13);
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar13 = 0x2c6de76b;
    goto LAB_0c2d01a8;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar13 = 0x2c6de779;
    goto LAB_0c2d01a8;
  }
  func_0x0c06b0e8(6,0x2c6de78e,0x2c6526b4,0x2c6e12d6,*param_1);
  FUN_0c2cd938(2,*(undefined4 *)(param_1 + 4),*param_1);
  uVar2 = func_0x0c454438(*(undefined4 *)(param_1 + 4),*param_1,1);
  if (uVar2 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e12d6,0x2c652e52);
    goto LAB_0c2d0216;
  }
  iVar3 = func_0x0c434c78(0x2c651b42,uVar2);
  if (iVar3 == 0) {
    auStack_418[0] = 0x200;
    auStack_414[0] = 0x100;
    iVar14 = 3;
    iVar3 = *(int *)(param_1 + 0xc);
    auStack_41c[0] = 0;
    do {
      while( true ) {
        uVar13 = 0;
        if ((int)(uint)*(byte *)(iVar3 + 2) <= iVar14) goto LAB_0c2d02cc;
        cVar1 = *(char *)(iVar3 + iVar14);
        if ((cVar1 != -0x77) && (cVar1 != -0x7d)) break;
        iVar14 = iVar14 + *(byte *)(iVar3 + iVar14 + 1) + 2;
      }
    } while (cVar1 != '\x0e');
    uVar8 = (uint)*(byte *)(iVar3 + iVar14 + 1);
    for (iVar17 = 0; iVar17 < (int)uVar8; iVar17 = iVar17 + 1) {
      if (uVar8 == 2) {
        func_0x0c4349f0(auStack_41c,iVar3 + iVar14 + 2);
        iVar3 = func_0x0c06674e(auStack_41c,auStack_418,2);
        if (iVar3 == 0) {
          uVar13 = 1;
        }
        else {
          iVar3 = func_0x0c06674e(auStack_41c,auStack_414,2);
          if (iVar3 == 0) {
            uVar13 = 1;
          }
          else {
            uVar13 = 2;
          }
        }
        break;
      }
    }
LAB_0c2d02cc:
    func_0x0c2c5514(uVar13);
    piStack_424 = (int *)0x0;
    goto LAB_0c2d02d4;
  }
  uVar8 = uVar2;
  func_0x0c06b0e8(6,0x2c6de7ac,0x2c6526b4,0x2c6e12d6,uVar2);
  piStack_424 = (int *)FUN_0c2c9068(uVar2);
  if (piStack_424 == (int *)0x0) {
    func_0x0c06b0e8(6,0x2c6de7c5,0x2c6526b4,0x2c6e12d6,uVar8);
    iVar3 = func_0x0c434c78(0x2c6de80e,uVar2);
    if (iVar3 == 0) {
      uVar13 = 0x2c6dd605;
LAB_0c2d0354:
      func_0x0c0669c8(uVar2,uVar13,0x21);
    }
    else {
      iVar3 = func_0x0c434c78(0x2c6de82f,uVar2);
      if (iVar3 == 0) {
        uVar13 = 0x2c6dd5c3;
        goto LAB_0c2d0354;
      }
      iVar3 = func_0x0c434c78(0x2c6de850,uVar2);
      if (iVar3 == 0) {
        uVar13 = 0x2c6dd46a;
        goto LAB_0c2d0354;
      }
      iVar3 = func_0x0c434c78(0x2c6de871,uVar2);
      if (iVar3 == 0) {
        uVar13 = 0x2c6dd5a2;
        goto LAB_0c2d0354;
      }
    }
    piStack_424 = (int *)FUN_0c2c9068(uVar2);
  }
  iVar3 = FUN_0c2c889c(piStack_424);
  if (iVar3 < 0) {
    uVar13 = 0x2c6de892;
    goto LAB_0c2d036e;
  }
  iVar3 = func_0x0c434c78(uVar2,0x2c6dd46a);
  if (((iVar3 == 0) || (iVar3 = func_0x0c434c78(uVar2,0x2c6de850), iVar3 == 0)) ||
     (cRam200d0194 == '\0')) {
    iVar3 = func_0x0c434c78(0x2c653585,uVar2);
    if (iVar3 == 0) {
      func_0x0c2c5470(piStack_424);
      goto LAB_0c2d02d4;
    }
    iVar3 = func_0x0c066608(uVar2,0x2c6de720,0x1e);
    if ((iVar3 == 0) || (iVar3 = func_0x0c066608(uVar2,0x2c6de741,0x1e), iVar3 == 0)) {
      uVar13 = 6;
      uVar7 = 0x2c6de8ca;
LAB_0c2d0410:
      func_0x0c06b0e8(uVar13,uVar7,0x2c6526b4,0x2c6e12d6,uVar8);
      goto LAB_0c2d02d4;
    }
    iVar3 = func_0x0c434c78(0x2c651b27,uVar2);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0xc);
      if (*(char *)(iVar3 + 7) == '\0') {
        iVar3 = 8;
      }
      else {
        if (*(char *)(iVar3 + 8) == 'P') {
          uVar8 = (uint)*(byte *)(iVar3 + 9);
          if (uVar8 == 0) {
            iVar3 = 9;
          }
          else {
            FUN_0c2cd938(2,iVar3 + 10,uVar8);
            iVar3 = 10;
          }
          iVar3 = iVar3 + uVar8;
        }
        else {
          iVar3 = 8;
        }
        if (*(char *)(*(int *)(param_1 + 0xc) + iVar3) == 'M') {
          iVar3 = iVar3 + 1 + *(byte *)(*(int *)(param_1 + 0xc) + iVar3 + 1) + 1;
        }
      }
      iVar17 = *(int *)(param_1 + 0xc);
      iVar14 = 0;
      if (*(char *)(iVar17 + iVar3) == -0x72) {
        cVar1 = *(char *)(iVar17 + iVar3 + 1);
        FUN_0c2cd938(2,iVar17 + iVar3 + 2,cVar1);
        if (cVar1 == '\x04') {
          cVar1 = *(char *)(*(int *)(param_1 + 0xc) + iVar3 + 2);
          if (cVar1 == '\0') {
            iVar14 = 2;
          }
          else if (cVar1 == '\x01') {
            iVar14 = 1;
          }
          else {
            iVar14 = 3;
          }
        }
      }
LAB_0c2d04fc:
      func_0x0c2c5514(iVar14);
      goto LAB_0c2d02d4;
    }
    iVar3 = FUN_0c2ccefc(uVar2,0);
    uVar15 = (uint)(byte)param_1[8];
    if (iVar3 != 0) {
      if ((int)(uVar15 - 2) < 0) {
        uVar7 = 0x2c6de8e4;
      }
      else {
        uVar15 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + uVar15 + -1) +
                 (uint)*(byte *)(*(int *)(param_1 + 0xc) + (uVar15 - 2)) * 0x100 & 0xffff;
        uVar8 = uVar15;
        func_0x0c06b0e8(6,0x2c6de8fb,0x2c6526b4,0x2c6e12d6,uVar15);
        if (uVar15 == 0x100) {
          iVar14 = 1;
        }
        else {
          iVar14 = 2;
        }
        iVar3 = func_0x0c3db60c(0x2b0007);
        if ((iVar3 == 0) || (iVar14 != 2)) goto LAB_0c2d04fc;
        uVar7 = 0x2c6de918;
      }
      uVar13 = 3;
      goto LAB_0c2d0410;
    }
    puVar9 = (undefined1 *)(uint)**(byte **)(param_1 + 0xc);
    func_0x0c06b0e8(6,0x2c6de93f,0x2c6526b4,0x2c6e12d6,uVar15,puVar9);
    iVar3 = func_0x0c434c78(uVar2,0x2c6dd46a);
    if (((iVar3 != 0) && (iVar3 = func_0x0c434c78(uVar2,0x2c6de850), iVar3 != 0)) &&
       (0xdf < (byte)param_1[8])) {
      func_0x0c06b0e8(6,0x2c6de970,0x2c6526b4,0x2c6e12d6,uVar15,puVar9);
      cRam200d0194 = '\x01';
    }
    FUN_0c2cd938(2,*(undefined4 *)(param_1 + 0xc),param_1[8]);
    iVar3 = func_0x0c434c78(uVar2,0x2c6dd51e);
    if ((iVar3 == 0) && (**(char **)(param_1 + 0xc) == -0x1f)) goto LAB_0c2d02d4;
    cRam200cffd8 = '\x01';
    iVar3 = func_0x0c3b73dc(0x2c652694,uVar2);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6de98c,0x2c6526b4,0x2c6e11bf);
      cRam200cffd8 = '\x02';
LAB_0c2d05fa:
      uVar13 = 0x2c6de9c8;
      goto LAB_0c2d036e;
    }
    iVar14 = func_0x0c3b7514(0x2c652694,uVar2,auStack_410,iVar3);
    if ((iVar3 != iVar14) &&
       (func_0x0c06b0e8(3,0x2c6de9a6,0x2c6526b4,0x2c6e11bf), cRam200cffd8 != '\0'))
    goto LAB_0c2d05fa;
    func_0x0c06b0e8(6,0x2c6de9f0,0x2c6526b4,0x2c6e12c8,auStack_410);
    func_0x0c06b0e8(6,0x2c6dea0b,0x2c6526b4,0x2c6e12c8,cStack_3de);
    func_0x0c06b0e8(6,0x2c6dea2e,0x2c6526b4,0x2c6e12c8,uStack_3dc);
    func_0x0c06b0e8(6,0x2c6dea57,0x2c6526b4,0x2c6e12c8,iStack_3d8);
    func_0x0c06b0e8(6,0x2c6dea80,0x2c6526b4,0x2c6e12c8,iStack_3d4);
    puVar20 = auStack_410;
    for (iStack_428 = 0; iStack_428 < (int)(uint)uStack_3d0; iStack_428 = iStack_428 + 1) {
      func_0x0c06b0e8(6,0x2c6deaab,0x2c6526b4,0x2c6e12c8,iStack_428);
      func_0x0c06b0e8(6,0x2c6deaf5,0x2c6526b4,0x2c6e12c8,puVar20 + 0x44);
      func_0x0c06b0e8(6,0x2c6deb15,0x2c6526b4,0x2c6e12c8,*(undefined4 *)(puVar20 + 0x78));
      func_0x0c06b0e8(6,0x2c6deb42,0x2c6526b4,0x2c6e12c8,*(undefined2 *)(puVar20 + 0x86));
      puVar4 = puVar20 + 0x88;
      for (iVar3 = 0; iVar3 < (int)(uint)*(ushort *)(puVar20 + 0x86); iVar3 = iVar3 + 1) {
        func_0x0c06b0e8(6,0x2c6deb74,0x2c6526b4,0x2c6e12c8,puVar4);
        puVar4 = puVar4 + 5;
      }
      func_0x0c06b0e8(6,0x2c6deba9,0x2c6526b4,0x2c6e12c8,puVar20[0xa1]);
      if (puVar20[0xa1] != '\0') {
        func_0x0c06b0e8(6,0x2c6debdb,0x2c6526b4,0x2c6e12c8,*(undefined4 *)(puVar20 + 0xa4));
      }
      func_0x0c06b0e8(6,0x2c6dec0e,0x2c6526b4,0x2c6e12c8,*(undefined2 *)(puVar20 + 0xa8));
      puVar4 = puVar20 + 0xaa;
      for (iVar3 = 0; iVar3 < (int)(uint)*(ushort *)(puVar20 + 0xa8); iVar3 = iVar3 + 1) {
        func_0x0c06b0e8(6,0x2c6dec3b,0x2c6526b4,0x2c6e12c8,puVar4);
        puVar4 = puVar4 + 5;
      }
      func_0x0c06b0e8(6,0x2c6dec6b,0x2c6526b4,0x2c6e12c8,puVar20[200]);
      if (puVar20[200] != '\0') {
        func_0x0c06b0e8(6,0x2c6dec98,0x2c6526b4,0x2c6e12c8,*(undefined4 *)(puVar20 + 0xc4));
      }
      puVar20 = puVar20 + 0x88;
    }
    uVar8 = (uint)uStack_124;
    func_0x0c06b0e8(6,0x2c6decc6,0x2c6526b4,0x2c6e12c8,uVar8);
    puVar20 = auStack_122;
    for (uVar15 = 0; (int)uVar15 < (int)(uint)uStack_124; uVar15 = uVar15 + 1) {
      uVar8 = uVar15;
      puVar9 = puVar20;
      func_0x0c06b0e8(6,0x2c6dece9,0x2c6526b4,0x2c6e12c8,uVar15,puVar20);
      puVar20 = puVar20 + 0x32;
    }
    if (cStack_3de == '\0') {
      puVar20 = auStack_3cc;
      for (iStack_428 = 0; iStack_428 < (int)(uint)uStack_3d0; iStack_428 = iStack_428 + 1) {
        iVar14 = iStack_428 * 0x88;
        iVar3 = func_0x0c434c78(puVar20,uVar2);
        if (iVar3 == 0) {
          pbVar18 = *(byte **)(param_1 + 0xc);
          uVar8 = (uint)(byte)param_1[8];
          puVar4 = auStack_410 + iVar14 + 0x88;
          if ((&uStack_38a)[iStack_428 * 0x44] < 2) {
            uVar15 = FUN_0c2cdab2(puVar4);
            if (uVar15 - 0x100 < 0xfeff) {
              pbVar19 = (byte *)0x0;
              pbStack_434 = pbVar18;
              for (uVar5 = 0; (uVar5 & 0xffff) < uVar8; uVar5 = uVar5 + 1) {
                if (((uint)*pbStack_434 == uVar15 >> 8) &&
                   (bStack_430 = (byte)uVar15, pbStack_434[1] == bStack_430)) {
                  pbVar19 = (byte *)FUN_0c2ce1a4(pbVar18,(&iStack_36c)[iStack_428 * 0x22],
                                                 uVar5 & 0xffff,3);
                }
                pbStack_434 = pbStack_434 + 1;
              }
            }
            else {
              pbVar19 = (byte *)0x0;
              for (uVar5 = 0; (uVar5 & 0xffff) < uVar8; uVar5 = uVar5 + 1) {
                if (uVar15 == pbVar18[uVar5]) {
                  if ((&iStack_36c)[iStack_428 * 0x22] == 0) {
                    uVar13 = 2;
                  }
                  else {
                    uVar13 = 1;
                  }
                  pbVar19 = (byte *)FUN_0c2ce1a4(pbVar18,(&iStack_36c)[iStack_428 * 0x22],
                                                 uVar5 & 0xffff,uVar13);
                }
              }
            }
            goto LAB_0c2d099a;
          }
          uVar15 = FUN_0c2cdab2(puVar4);
          uVar5 = FUN_0c2cdab2(auStack_410 + iVar14 + 0x8d);
          iVar3 = func_0x0c434c78(puVar20,0x2c6de850);
          if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(puVar20,0x2c6dd46a), iVar3 == 0)) {
            uVar10 = 0;
            goto LAB_0c2d077a;
          }
          uVar10 = 0;
          goto LAB_0c2d08d8;
        }
        puVar20 = puVar20 + 0x88;
        if (uStack_3d0 - 1 == iStack_428) {
          func_0x0c06b0e8(6,0x2c6ded1b,0x2c6526b4,0x2c6e12d6,uVar8,puVar9);
          iVar3 = func_0x0c434c78(uVar2,0x2c6dd5a2);
          if (iVar3 == 0) goto LAB_0c2d0d16;
          break;
        }
      }
      pbVar18 = (byte *)0x0;
      pbVar19 = pbVar18;
    }
    else {
LAB_0c2d0d16:
      iVar14 = *(int *)(param_1 + 0xc);
      iVar3 = iVar14 + iStack_3d8;
      pbVar19 = (byte *)((uint)*(byte *)(iVar14 + iStack_3d8) << 0x18 |
                         (uint)*(byte *)(iVar3 + 1) << 0x10 | (uint)*(byte *)(iVar3 + 3) |
                        (uint)*(byte *)(iVar3 + 2) << 8);
      iVar3 = iVar14 + iStack_3d4;
      pbVar18 = (byte *)((uint)*(byte *)(iVar14 + iStack_3d4) << 0x18 |
                         (uint)*(byte *)(iVar3 + 1) << 0x10 | (uint)*(byte *)(iVar3 + 3) |
                        (uint)*(byte *)(iVar3 + 2) << 8);
    }
    goto LAB_0c2d0a3e;
  }
  func_0x0c06b0e8(6,0x2c6de8ab,0x2c6526b4,0x2c6e12d6);
  cRam200d0194 = '\0';
  goto LAB_0c2d02d4;
LAB_0c2d077a:
  sVar11 = (short)uVar10;
  if (uVar8 <= (uVar10 & 0xffff)) goto LAB_0c2d0782;
  if ((auStack_398[iStack_428 * 0x22] < uVar10) && (uVar15 == pbVar18[uVar10])) goto LAB_0c2d0784;
  uVar10 = uVar10 + 1;
  goto LAB_0c2d077a;
LAB_0c2d0782:
  sVar11 = 0;
  goto LAB_0c2d0784;
  while (pbVar19 = pbVar18 + uVar10, uVar10 = uVar10 + 1, uVar15 != *pbVar19) {
LAB_0c2d08d8:
    sVar11 = (short)uVar10;
    if (uVar8 <= (uVar10 & 0xffff)) goto LAB_0c2d0782;
  }
LAB_0c2d0784:
  uVar12 = sVar11 + 1;
  pbVar19 = pbVar18 + uVar12;
  for (; uVar12 < uVar8; uVar12 = uVar12 + 1) {
    iVar3 = func_0x0c434c78(puVar20,0x2c6de850);
    if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(puVar20,0x2c6dd46a), iVar3 == 0)) {
      if (uVar5 == *pbVar19) {
        bVar21 = pbVar19[1] == 4;
        goto LAB_0c2d0988;
      }
    }
    else {
      bVar21 = uVar5 == *pbVar19;
LAB_0c2d0988:
      if (bVar21) {
        pbVar19 = (byte *)FUN_0c2ce1a4(pbVar18,0,(uint)uVar12,2);
        goto LAB_0c2d099a;
      }
    }
    pbVar19 = pbVar19 + 1;
  }
  pbVar19 = (byte *)0x0;
LAB_0c2d099a:
  func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e12b1,pbVar19);
  pbVar18 = *(byte **)(param_1 + 0xc);
  if (pbVar18 != (byte *)0x0) {
    uVar8 = (uint)(byte)param_1[8];
    if ((&uStack_368)[iStack_428 * 0x44] < 2) {
      uVar15 = FUN_0c2cdab2(auStack_366 + iVar14);
      if (uVar15 - 0x100 < 0xfeff) {
        pbVar16 = pbVar18;
        for (uVar12 = 0; uVar5 = (uint)uVar12, uVar5 < uVar8; uVar12 = uVar12 + 1) {
          if (((uint)*pbVar16 == uVar15 >> 8) && ((uint)pbVar16[1] == (uVar15 & 0xff))) {
            iVar3 = aiStack_34c[iStack_428 * 0x22];
            uVar13 = 3;
            goto LAB_0c2d0c08;
          }
          pbVar16 = pbVar16 + 1;
        }
        goto LAB_0c2d0a2e;
      }
      uVar10 = 0;
      do {
        uVar5 = uVar10 & 0xffff;
        if (uVar8 <= uVar5) goto LAB_0c2d0a2e;
        pbVar16 = pbVar18 + uVar10;
        uVar10 = uVar10 + 1;
      } while (uVar15 != *pbVar16);
      iVar3 = aiStack_34c[iStack_428 * 0x22];
      if (iVar3 == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 2;
      }
LAB_0c2d0c08:
      pbVar18 = (byte *)FUN_0c2ce1a4(pbVar18,iVar3,uVar5,uVar13);
    }
    else {
      uVar15 = FUN_0c2cdab2(auStack_366 + iVar14);
      uVar10 = FUN_0c2cdab2(auStack_361 + iVar14);
      iVar3 = func_0x0c434c78(puVar20,0x2c6de850);
      if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(puVar20,0x2c6dd46a), iVar3 == 0)) {
        for (uVar5 = 0; sVar11 = (short)uVar5, (uVar5 & 0xffff) < uVar8; uVar5 = uVar5 + 1) {
          if ((auStack_398[iStack_428 * 0x22] < uVar5) && (uVar15 == pbVar18[uVar5]))
          goto LAB_0c2d0a18;
        }
LAB_0c2d0a16:
        sVar11 = 0;
      }
      else {
        uVar5 = 0;
        do {
          sVar11 = (short)uVar5;
          if (uVar8 <= (uVar5 & 0xffff)) goto LAB_0c2d0a16;
          pbVar16 = pbVar18 + uVar5;
          uVar5 = uVar5 + 1;
        } while (uVar15 != *pbVar16);
      }
LAB_0c2d0a18:
      uVar12 = sVar11 + 1;
      pbVar16 = pbVar18 + uVar12;
      for (; uVar5 = (uint)uVar12, uVar5 < uVar8; uVar12 = uVar12 + 1) {
        iVar3 = func_0x0c434c78(puVar20,0x2c6de850);
        if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(puVar20,0x2c6dd46a), iVar3 == 0)) {
          if (uVar10 == *pbVar16) {
            bVar21 = pbVar16[1] == 4;
            goto LAB_0c2d0c00;
          }
        }
        else {
          bVar21 = uVar10 == *pbVar16;
LAB_0c2d0c00:
          if (bVar21) {
            uVar13 = 2;
            iVar3 = 0;
            goto LAB_0c2d0c08;
          }
        }
        pbVar16 = pbVar16 + 1;
      }
LAB_0c2d0a2e:
      pbVar18 = (byte *)0x0;
    }
    func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e128a,pbVar18);
  }
LAB_0c2d0a3e:
  func_0x0c06b0e8(6,0x2c6ded38,0x2c6526b4,0x2c6e12d6,pbVar19,puVar9);
  func_0x0c06b0e8(6,0x2c6ded58,0x2c6526b4,0x2c6e12d6,pbVar18);
  uVar22 = func_0x0c485fe4((uint)pbVar19 % 100);
  uVar22 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar23 = func_0x0c485fe4((uint)pbVar19 / 100);
  uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                           (int)((ulonglong)uVar23 >> 0x20));
  uVar23 = func_0x0c486004((int)pbVar18 % 100);
  uVar23 = func_0x0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar24 = func_0x0c486004((int)pbVar18 / 100);
  uVar23 = func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                           (int)((ulonglong)uVar24 >> 0x20));
  func_0x0c06b0e8(6,0x2c6ded7a,0x2c6526b4,0x2c6e12d6,uVar22);
  func_0x0c06b0e8(6,0x2c6ded9b,0x2c6526b4,0x2c6e12d6,uVar23);
  iVar3 = FUN_0c2caf00(uVar2,extraout_r1,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  if (iVar3 < 0) {
    uVar13 = 0x2c6dedbe;
LAB_0c2d036e:
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e12d6,uVar13);
  }
  else {
    *(undefined8 *)(piStack_424 + 4) = uVar23;
    *(undefined8 *)(piStack_424 + 6) = uVar22;
    func_0x0c2c5470(piStack_424);
    puVar6 = (undefined4 *)func_0x0c07110c(1,0x28);
    uVar13 = func_0x0c06756c(*piStack_424);
    *puVar6 = uVar13;
    iVar3 = piStack_424[5];
    puVar6[4] = piStack_424[4];
    puVar6[5] = iVar3;
    puVar6[9] = piStack_424[9];
    uVar13 = func_0x0c06756c(piStack_424[1]);
    puVar6[1] = uVar13;
    uVar13 = func_0x0c06756c(piStack_424[2]);
    puVar6[2] = uVar13;
    *(char *)(puVar6 + 8) = (char)piStack_424[8];
    func_0x0c3b466c(0x2bfffe,puVar6,0);
  }
LAB_0c2d02d4:
  func_0x0c070790(uVar2);
  if (piStack_424 != (int *)0x0) {
    if (*piStack_424 != 0) {
      func_0x0c070790();
      *piStack_424 = 0;
    }
    if (piStack_424[1] != 0) {
      func_0x0c070790();
      piStack_424[1] = 0;
    }
    if (piStack_424[2] != 0) {
      func_0x0c070790();
      piStack_424[2] = 0;
    }
    func_0x0c070790(piStack_424);
  }
LAB_0c2d0216:
  if (*(int *)(param_1 + 4) != 0) {
    func_0x0c070790();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c070790();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  func_0x0c070790(param_1);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e12d6);
  return;
}


