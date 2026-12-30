// FUN_0c72f218 @ 0xc72f218  (thumb)

void FUN_0c72f218(int param_1,int param_2,int param_3,undefined4 *param_4,ushort *param_5,
                 ushort param_6)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  sbyte sVar12;
  byte bVar13;
  byte *pbVar14;
  ushort *puVar15;
  ushort uVar16;
  uint uVar17;
  ushort *puVar18;
  char *pcVar19;
  char *pcVar20;
  ushort *puVar21;
  byte bVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  ushort *puStack_94;
  ushort *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  iVar23 = param_3 - param_2;
  iVar4 = FUN_0c130b48(param_2,0x2cc2bd70,iVar23);
  if (iVar4 == 0) goto LAB_0c72f3b6;
  puStack_94 = (ushort *)*param_4;
  iVar4 = FUN_0c130b48(param_2,0x2cc2bd84,iVar23);
  if (iVar4 == 0) {
    iVar4 = func_0x0c4c85b0(param_1);
    uVar3 = uRam2cc2bda0;
    uVar24 = uRam2cc2bd9c;
    uVar6 = uRam2cc2bd98;
    iVar23 = param_1 + iVar4;
    *(undefined4 *)(param_1 + iVar4) = uRam2cc2bd94;
    *(undefined4 *)(iVar23 + 0xc) = uVar3;
    *(undefined1 *)(iVar23 + 0x10) = uRam2cc2bda4;
    *(undefined4 *)(iVar23 + 4) = uVar6;
    *(undefined4 *)(iVar23 + 8) = uVar24;
    if ((ushort *)((int)puStack_94 + 1) < param_5) {
      FUN_0c72e3f8(param_1,*puStack_94);
    }
    iVar4 = func_0x0c4c85b0(param_1);
    *(undefined2 *)(param_1 + iVar4) = uRam2cb484ac;
    goto LAB_0c72f3b6;
  }
  func_0x0c4c8980(&puStack_8c,0,100);
  func_0x0c4c8db0(&puStack_8c,param_2,iVar23);
  if (0x200e1c1f < (iRam200e1c10 + -1) * 0x10 + 0x200e1c20U) {
    puVar25 = (undefined4 *)0x200e1c20;
    do {
      iVar4 = FUN_0c73e36c(&puStack_8c,*puVar25);
      if (iVar4 == 0) {
        iVar4 = func_0x0c4c85b0(param_1);
        uVar2 = uRam2cb66f86;
        if ((*(byte *)(puVar25 + 1) < 2) && (*(char *)(param_1 + iVar4 + -1) != '\n')) {
          *(undefined2 *)(param_1 + iVar4) = uRam2cb66f84;
          *(undefined1 *)(param_1 + iVar4 + 2) = uVar2;
          iVar4 = iVar4 + 2;
        }
        goto LAB_0c72f2c2;
      }
      puVar25 = puVar25 + 4;
    } while (puVar25 <= (undefined4 *)((iRam200e1c10 + -1) * 0x10 + 0x200e1c20));
  }
  iVar4 = func_0x0c4c85b0(param_1);
  puVar25 = (undefined4 *)0x0;
LAB_0c72f2c2:
  *(undefined2 *)(param_1 + iVar4) = uRam2cb2d600;
  iVar4 = func_0x0c4c85b0(param_1);
  func_0x0c4c8db0(iVar4 + param_1,param_2,iVar23);
  iVar4 = func_0x0c4c85b0(param_1);
  *(undefined2 *)(param_1 + iVar4) = uRam2cb343d8;
  uVar5 = FUN_0c73de04(param_3);
  iVar4 = FUN_0c130b48(param_2,0x2cc2bda8,iVar23);
  if (iVar4 == 0) {
    iVar4 = func_0x0c4c85b0(param_1);
    uVar6 = uRam2cc2bdc4;
    iVar23 = param_1 + iVar4;
    if ((short)*puStack_94 < 0) {
      *(undefined4 *)(param_1 + iVar4) = uRam2cc2bdb8;
      *(undefined2 *)(iVar23 + 4) = uRam2cc2bdbc;
      *(undefined1 *)(iVar23 + 6) = uRam2cc2bdbe;
    }
    else {
      *(undefined4 *)(param_1 + iVar4) = uRam2cc2bdc0;
      uVar2 = uRam2cc2bdc8;
      *(undefined4 *)(iVar23 + 4) = uVar6;
      *(undefined1 *)(iVar23 + 8) = uVar2;
    }
    goto LAB_0c72f35a;
  }
  iVar4 = FUN_0c130b48(param_2,0x2cc2bdcc,iVar23);
  if (iVar4 == 0) {
    bRam2013bdb8 = (byte)*puStack_94;
  }
  if (uVar5 == 0xfe) {
    iVar4 = func_0x0c4c85b0(param_1);
    FUN_0c12a83c(iVar4 + param_1,0x2cc2bdd8,(int)param_5 - (int)puStack_94);
    puVar21 = puStack_94;
    if (puStack_94 < param_5) {
      do {
        iVar4 = func_0x0c4c85b0(param_1);
        puVar18 = (ushort *)((int)puVar21 + 1);
        FUN_0c12a83c(iVar4 + param_1,0x2cc2bdf8,(byte)*puVar21);
        puVar21 = puVar18;
      } while (param_5 != puVar18);
    }
    iVar4 = FUN_0c130b48(param_2,0x2cc2bde4,iVar23);
    if ((((iVar4 == 0) || (iVar4 = FUN_0c130b48(param_2,0x2cc5249c,iVar23), iVar4 == 0)) ||
        (iVar4 = FUN_0c130b48(param_2,0x2cc2be00,iVar23), iVar4 == 0)) ||
       (iVar4 = FUN_0c130b48(param_2,0x2cc2be14,iVar23), iVar4 == 0)) {
      if (iRam200e1c0c << 0x1e < 0) {
        puStack_8c = (ushort *)0x0;
        uStack_88 = 0;
        FUN_0c73f130(&puStack_8c,puStack_94,param_5);
        for (puVar21 = puStack_8c; puVar21 != (ushort *)0x0; puVar21 = *(ushort **)(puVar21 + -4)) {
          uVar6 = ctrl_data_init(1000);
          func_0x0c4c8980(uVar6,0,1000);
          FUN_0c730454(uVar6,puVar21);
          status_init(uVar6);
        }
        reset_setting(&puStack_8c);
      }
    }
    else {
      iVar4 = FUN_0c130b48(param_2,0x2cc2be30,iVar23);
      if (iVar4 == 0) {
        iVar4 = func_0x0c4c85b0(param_1);
        uVar2 = uRam2cb66f86;
        *(undefined2 *)(param_1 + iVar4) = uRam2cb66f84;
        *(undefined1 *)(param_1 + iVar4 + 2) = uVar2;
        uVar24 = uRam2cc2be44;
        uVar6 = uRam2cc2be40;
        if (param_6 == 0x2041) {
          uVar16 = *puStack_94;
          puVar21 = puStack_94;
          if ((uVar16 & 0x100000000000000) != 0) {
            iVar23 = param_1 + iVar4 + 2;
            *(undefined4 *)(param_1 + iVar4 + 2) = uRam2cc2be3c;
            *(undefined4 *)(iVar23 + 8) = uVar24;
            *(undefined4 *)(iVar23 + 4) = uVar6;
            puStack_8c = puStack_94;
            FUN_0c72f218(param_1,0x2cc2be48,0x2cc2be54,&puStack_8c,(ushort *)((int)puStack_94 + 1),0
                        );
            puStack_8c = (ushort *)((int)puStack_94 + 1);
            FUN_0c72f218(param_1,0x2cc2be58,0x2cc2be68,&puStack_8c,(ushort *)((int)puStack_94 + 3),0
                        );
            puStack_8c = (ushort *)((int)puStack_94 + 3);
            FUN_0c72f218(param_1,0x2cc2be6c,0x2cc2be7a,&puStack_8c,(ushort *)((int)puStack_94 + 5),0
                        );
            puVar21 = (ushort *)((int)puStack_94 + 5);
          }
          iVar4 = func_0x0c4c85b0(param_1);
          uVar24 = uRam2cc2be88;
          uVar6 = uRam2cc2be84;
          if ((uVar16 & 0x400000000000000) != 0) {
            iVar23 = param_1 + iVar4;
            *(undefined4 *)(param_1 + iVar4) = uRam2cc2be80;
            *(undefined4 *)(iVar23 + 8) = uVar24;
            *(undefined2 *)(iVar23 + 0xc) = uRam2cc2be8c;
            uVar2 = uRam2cc2be8e;
            *(undefined4 *)(iVar23 + 4) = uVar6;
            *(undefined1 *)(iVar23 + 0xe) = uVar2;
            puStack_8c = puVar21;
            FUN_0c72f218(param_1,0x2cc2be48,0x2cc2be54,&puStack_8c,(ushort *)((int)puVar21 + 1),0);
            puStack_8c = (ushort *)((int)puVar21 + 1);
            FUN_0c72f218(param_1,0x2cc2be58,0x2cc2be68,&puStack_8c,(ushort *)((int)puVar21 + 3),0);
            puStack_8c = (ushort *)((int)puVar21 + 3);
            FUN_0c72f218(param_1,0x2cc2be6c,0x2cc2be7a,&puStack_8c,(byte *)((int)puVar21 + 5),0);
          }
        }
        else if (param_6 < 0x2042) {
          if (param_6 == 0x100b) {
            puVar21 = puStack_94;
            if (*(byte *)((int)puStack_94 + -1) != 0) {
              puVar21 = (ushort *)((int)puStack_94 + (uint)*(byte *)((int)puStack_94 + -1));
              puStack_8c = puStack_94;
              do {
                puVar18 = (ushort *)((int)puStack_8c + 1);
                FUN_0c72f218(param_1,0x2cc2bf10,0x2cc2bf21,&puStack_8c,puVar18,0);
                puStack_8c = puVar18;
              } while (puVar21 != puVar18);
            }
            uVar16 = *puVar21;
            puStack_8c = puVar21;
            FUN_0c72f218(param_1,0x2cc2bf28,0x2cc2bf4c,&puStack_8c,(ushort *)((int)puVar21 + 1),0);
            if ((byte)uVar16 != 0) {
              puVar18 = (ushort *)((int)puVar21 + 1);
              do {
                puVar15 = puVar18 + 2;
                puStack_8c = puVar18;
                FUN_0c72f218(param_1,0x2cc2bf50,0x2cc2bf68,&puStack_8c,puVar15,0);
                puVar18 = puVar15;
              } while (puVar15 != (ushort *)((int)puVar21 + (uint)(byte)uVar16 * 4 + 1));
            }
          }
          else {
            if (param_6 != 0x100d) goto LAB_0c72fe86;
            bVar13 = *(byte *)((int)puStack_94 + -1);
            puVar21 = puStack_94;
            if (bVar13 != 0) {
              do {
                puVar18 = (ushort *)((int)puVar21 + 1);
                puStack_8c = puVar21;
                FUN_0c72f218(param_1,0x2cc2bf10,0x2cc2bf21,&puStack_8c,puVar18,0);
                puVar21 = puVar21 + 1;
                puStack_8c = puVar18;
                FUN_0c72f218(param_1,0x2cc2bf6c,0x2cc2bf84,&puStack_8c,puVar21,0);
              } while (puStack_94 + bVar13 != puVar21);
              puVar21 = puStack_94 + (short)(ushort)bVar13;
            }
            uVar16 = *puVar21;
            puVar18 = (ushort *)((int)puVar21 + 1);
            puStack_8c = puVar21;
            FUN_0c72f218(param_1,0x2cc2bf28,0x2cc2bf4c,&puStack_8c,puVar18,0);
            if ((byte)uVar16 != 0) {
              do {
                puVar15 = puVar18 + 2;
                puStack_8c = puVar18;
                FUN_0c72f218(param_1,0x2cc2bf50,0x2cc2bf68,&puStack_8c,puVar15,0);
                puVar18 = (ushort *)((int)puVar18 + 5);
                puStack_8c = puVar15;
                FUN_0c72f218(param_1,0x2cc2bf88,0x2cc2bfa7,&puStack_8c,puVar18,0);
              } while ((ushort *)((int)puVar21 + (uint)(byte)uVar16 * 5 + 1) != puVar18);
            }
          }
        }
        else if (param_6 == 0x2043) {
          uVar16 = *puStack_94;
          puVar21 = puStack_94;
          if ((uVar16 & 0x100000000000000) != 0) {
            iVar23 = param_1 + iVar4 + 2;
            *(undefined4 *)(param_1 + iVar4 + 2) = uRam2cc2be3c;
            *(undefined4 *)(iVar23 + 8) = uVar24;
            *(undefined4 *)(iVar23 + 4) = uVar6;
            puStack_8c = puStack_94;
            FUN_0c72f218(param_1,0x2cc2be58,0x2cc2be68,&puStack_8c,puStack_94 + 1,0);
            puStack_8c = puStack_94 + 1;
            FUN_0c72f218(param_1,0x2cc2be6c,0x2cc2be7a,&puStack_8c,puStack_94 + 2,0);
            puStack_8c = puStack_94 + 2;
            FUN_0c72f218(param_1,0x2cc2be90,0x2cc2bea7,&puStack_8c,puStack_94 + 3,0);
            puStack_8c = puStack_94 + 3;
            FUN_0c72f218(param_1,0x2cc2beac,0x2cc2bec3,&puStack_8c,puStack_94 + 4,0);
            puStack_8c = puStack_94 + 4;
            FUN_0c72f218(param_1,0x2cc2bec8,0x2cc2beda,&puStack_8c,puStack_94 + 5,0);
            puStack_8c = puStack_94 + 5;
            FUN_0c72f218(param_1,0x2cc80948,0x2cc8095b,&puStack_8c,puStack_94 + 6,0);
            puStack_8c = puStack_94 + 6;
            FUN_0c72f218(param_1,0x2cc2bee0,0x2cc2beed,&puStack_8c,puStack_94 + 7,0);
            puStack_8c = puStack_94 + 7;
            FUN_0c72f218(param_1,0x2cc79070,0x2cc7907d,&puStack_8c,puStack_94 + 8,0);
            puVar21 = puStack_94 + 8;
          }
          if ((uVar16 & 0x200000000000000) != 0) {
            iVar4 = func_0x0c4c85b0(param_1);
            uVar24 = uRam2cc2befc;
            uVar6 = uRam2cc2bef8;
            *(undefined4 *)(param_1 + iVar4) = uRam2cc2bef4;
            *(undefined4 *)(iVar4 + param_1 + 8) = uVar24;
            *(undefined4 *)(iVar4 + param_1 + 4) = uVar6;
            puStack_8c = puVar21;
            FUN_0c72f218(param_1,0x2cc2be58,0x2cc2be68,&puStack_8c,puVar21 + 1,0);
            puStack_8c = puVar21 + 1;
            FUN_0c72f218(param_1,0x2cc2be6c,0x2cc2be7a,&puStack_8c,puVar21 + 2,0);
            puStack_8c = puVar21 + 2;
            FUN_0c72f218(param_1,0x2cc2be90,0x2cc2bea7,&puStack_8c,puVar21 + 3,0);
            puStack_8c = puVar21 + 3;
            FUN_0c72f218(param_1,0x2cc2beac,0x2cc2bec3,&puStack_8c,puVar21 + 4,0);
            puStack_8c = puVar21 + 4;
            FUN_0c72f218(param_1,0x2cc2bec8,0x2cc2beda,&puStack_8c,puVar21 + 5,0);
            puStack_8c = puVar21 + 5;
            FUN_0c72f218(param_1,0x2cc80948,0x2cc8095b,&puStack_8c,puVar21 + 6,0);
            puVar18 = puVar21 + 7;
            puStack_8c = puVar21 + 6;
            FUN_0c72f218(param_1,0x2cc2bee0,0x2cc2beed,&puStack_8c,puVar18,0);
            puVar21 = puVar21 + 8;
            puStack_8c = puVar18;
            FUN_0c72f218(param_1,0x2cc79070,0x2cc7907d,&puStack_8c,puVar21,0);
          }
          iVar4 = func_0x0c4c85b0(param_1);
          uVar24 = uRam2cc2bf08;
          uVar6 = uRam2cc2bf04;
          if ((uVar16 & 0x400000000000000) != 0) {
            iVar23 = param_1 + iVar4;
            *(undefined4 *)(param_1 + iVar4) = uRam2cc2bf00;
            *(undefined4 *)(iVar23 + 8) = uVar24;
            *(undefined1 *)(iVar23 + 0xc) = uRam2cc2bf0c;
            *(undefined4 *)(iVar23 + 4) = uVar6;
            puStack_8c = puVar21;
            FUN_0c72f218(param_1,0x2cc2be58,0x2cc2be68,&puStack_8c,puVar21 + 1,0);
            puStack_8c = puVar21 + 1;
            FUN_0c72f218(param_1,0x2cc2be6c,0x2cc2be7a,&puStack_8c,puVar21 + 2,0);
            puStack_8c = puVar21 + 2;
            FUN_0c72f218(param_1,0x2cc2be90,0x2cc2bea7,&puStack_8c,puVar21 + 3,0);
            puStack_8c = puVar21 + 3;
            FUN_0c72f218(param_1,0x2cc2beac,0x2cc2bec3,&puStack_8c,puVar21 + 4,0);
            puStack_8c = puVar21 + 4;
            FUN_0c72f218(param_1,0x2cc2bec8,0x2cc2beda,&puStack_8c,puVar21 + 5,0);
            puStack_8c = puVar21 + 5;
            FUN_0c72f218(param_1,0x2cc80948,0x2cc8095b,&puStack_8c,puVar21 + 6,0);
            puStack_8c = puVar21 + 6;
            FUN_0c72f218(param_1,0x2cc2bee0,0x2cc2beed,&puStack_8c,puVar21 + 7,0);
            puStack_8c = puVar21 + 7;
            FUN_0c72f218(param_1,0x2cc79070,0x2cc7907d,&puStack_8c,puVar21 + 8,0);
          }
        }
        else {
LAB_0c72fe86:
          FUN_0c12a83c(param_1 + iVar4 + 2,0x2cc2bfac,param_6);
        }
        iVar4 = func_0x0c4c85b0(param_1);
        uVar2 = uRam2cb66f86;
        *(undefined2 *)(param_1 + iVar4) = uRam2cb66f84;
        *(undefined1 *)(iVar4 + param_1 + 2) = uVar2;
      }
    }
    goto LAB_0c72f39e;
  }
  if (uVar5 == 0xff) goto LAB_0c72f39e;
  if (puVar25 == (undefined4 *)0x0) goto LAB_0c72f35a;
  uVar17 = (uint)*(byte *)(puVar25 + 1);
  switch(uVar17) {
  case 0:
  case 2:
    if ((puVar25[2] != 0) && (pbVar14 = (byte *)*param_4, (int)uVar5 <= (int)param_5 - (int)pbVar14)
       ) {
      if (uVar5 != 0) {
        if (uVar5 < 5) {
          uVar17 = uVar5 - 1 & 0xff;
          uVar26 = (uint)*pbVar14;
          if (((uVar17 != 0) && (uVar26 = uVar26 + (uint)pbVar14[1] * 0x100, uVar17 != 1)) &&
             (uVar26 = uVar26 + (uint)pbVar14[2] * 0x10000, uVar5 != 3)) {
            uVar26 = uVar26 + (uint)pbVar14[3] * 0x1000000;
          }
          iVar4 = 0;
          uVar17 = uVar17 + 1;
          pbVar14 = pbVar14 + uVar17;
          uVar5 = 0;
code_r0x0c72f6de:
          do {
            uVar11 = uVar26;
            if (uVar5 != 0) {
              do {
                uVar7 = FUN_0c72f1cc(puVar25);
                if (uVar5 == uVar7) {
                  uVar7 = FUN_0c73e020(puVar25);
                  if ((uVar7 == 5) || ((uVar7 & 3) == 0)) {
                    uVar7 = FUN_0c72f180(puVar25);
                    if (uVar7 == 0) {
                      iVar4 = FUN_0c72ed7c(param_1,puVar25,uVar26);
                      goto code_r0x0c72fbb8;
                    }
                    bVar27 = false;
                  }
                  else {
                    uVar7 = FUN_0c72f1cc(puVar25 + 4);
                    bVar27 = uVar5 == uVar7;
                    uVar7 = FUN_0c72f180(puVar25);
                    if (uVar7 == 0) goto code_r0x0c72fba0;
                  }
                  if (-1 < (int)(uVar7 << 0x1f)) goto code_r0x0c72fb86;
                  uVar11 = uVar26 & uVar7;
                  goto code_r0x0c72fba0;
                }
                uVar7 = FUN_0c73e020(puVar25);
                puVar25 = puVar25 + 4;
              } while ((uVar7 != 5) && ((uVar7 & 3) != 0));
              uVar7 = FUN_0c72f180(0);
              if ((uVar7 != 0) && ((uVar7 & 1) == 0)) {
                bVar27 = true;
                puVar25 = (undefined4 *)0x0;
code_r0x0c72fb86:
                bVar13 = 0;
                uVar11 = uVar7;
                do {
                  uVar11 = uVar11 >> 1;
                  bVar13 = bVar13 + 1;
                } while (-1 < (int)(uVar11 << 0x1f));
                uVar11 = (uVar26 & uVar7) >> (uint)bVar13;
                if (puVar25 != (undefined4 *)0x0) {
code_r0x0c72fba0:
                  iVar4 = FUN_0c72ed7c(param_1,puVar25,uVar11);
                  if (bVar27) goto code_r0x0c72f73a;
                }
              }
code_r0x0c72fbb8:
              *param_4 = pbVar14;
              if (iVar4 != 0) {
code_r0x0c72fbc2:
                iVar4 = func_0x0c4c85b0(param_1);
                *(undefined4 *)(param_1 + iVar4) = uRam2cc2c064;
              }
              goto code_r0x0c72fbd0;
            }
            uVar7 = FUN_0c72f180(puVar25);
            if (uVar7 != 0) {
              if ((int)(uVar7 << 0x1f) < 0) {
                sVar12 = 0;
              }
              else {
                sVar12 = 0;
                uVar11 = uVar7;
                do {
                  uVar11 = uVar11 >> 1;
                  sVar12 = sVar12 + 1;
                } while (-1 < (int)(uVar11 << 0x1f));
              }
              uVar11 = (uVar26 & uVar7) >> sVar12;
            }
            uVar24 = *puVar25;
            uVar6 = func_0x0c4c85b0(uVar24);
            iVar4 = func_0x0c4c8538(uVar24,0x5d,uVar6);
            if ((iVar4 != 0) && (*(char *)(iVar4 + -1) == 'J')) {
              uVar5 = uVar11;
            }
            iVar4 = FUN_0c72ed7c(param_1,puVar25,uVar11);
code_r0x0c72f73a:
            if (iVar4 != 0) {
              if (((uVar11 == uVar26) || (uVar11 = FUN_0c73e020(puVar25), uVar11 == 5)) ||
                 ((uVar11 & 3) == 0)) {
                *param_4 = pbVar14;
                goto code_r0x0c72fbc2;
              }
              iVar23 = func_0x0c4c85b0(param_1);
              puVar25 = puVar25 + 4;
              *(undefined4 *)(param_1 + iVar23) = uRam2cc2bfbc;
              goto code_r0x0c72f6de;
            }
            uVar11 = FUN_0c73e020(puVar25);
            if ((uVar11 == 5) || ((uVar11 & 3) == 0)) goto code_r0x0c7301b0;
            puVar25 = puVar25 + 4;
          } while( true );
        }
        if (puStack_94 < param_5) {
          uVar17 = (uVar5 - 1 & 0xff) + 1;
          goto code_r0x0c72f374;
        }
      }
      goto LAB_0c72f39e;
    }
    break;
  case 1:
    iVar4 = FUN_0c130b48(param_2,0x2cc2bfe0,iVar23);
    if (iVar4 == 0) {
      if (bRam2013bdb8 == 0) {
        func_0x0c4c8980(&puStack_8c,0,100);
        puStack_8c = puRam2cc2bff8;
        uStack_88 = uRam2cc2bffc;
        uStack_84 = uRam2cc2c000;
        if (0x200e1c1f < (iRam200e1c10 + -1) * 0x10 + 0x200e1c20U) {
          puVar25 = (undefined4 *)0x200e1c20;
          do {
            iVar4 = FUN_0c73e36c(&puStack_8c,*puVar25);
            if (iVar4 == 0) goto code_r0x0c72f8f2;
            puVar25 = puVar25 + 4;
          } while (puVar25 <= (undefined4 *)((iRam200e1c10 + -1) * 0x10 + 0x200e1c20));
        }
        puVar25 = (undefined4 *)0x0;
      }
      else {
        do {
          uVar24 = *puVar25;
          uVar17 = 0;
          uVar6 = func_0x0c4c85b0(uVar24);
          iVar4 = func_0x0c4c8538(uVar24,0x2c,uVar6);
          pcVar19 = (char *)(iVar4 + 1);
          cVar1 = *(char *)(iVar4 + 1);
          while (cVar1 != ',') {
            iVar4 = FUN_0c73de70();
            uVar17 = uVar17 * 10 + iVar4;
            pcVar19 = pcVar19 + 1;
            cVar1 = *pcVar19;
          }
          pcVar19 = pcVar19 + 1;
          uVar6 = func_0x0c4c85b0(pcVar19);
          pcVar8 = (char *)func_0x0c4c8538(pcVar19,0x5d,uVar6);
          if (pcVar19 < pcVar8) {
            uVar26 = 0;
            do {
              pcVar20 = pcVar19 + 1;
              iVar4 = FUN_0c73de70(*pcVar19);
              uVar26 = iVar4 + uVar26 * 10;
              pcVar19 = pcVar20;
            } while (pcVar8 != pcVar20);
            uVar17 = uVar26 / uVar17 & 0xff;
          }
          else {
            uVar17 = 0;
          }
          if (bRam2013bdb8 == uVar17) goto code_r0x0c72f8f2;
          puVar25 = puVar25 + 4;
          iVar4 = FUN_0c73e36c(0x2cc2bfe0,*puVar25);
        } while (iVar4 == 0);
        if (bRam2013bdb8 != uVar17) break;
      }
    }
code_r0x0c72f8f2:
    bVar13 = bRam2013bdb8;
    puVar9 = (undefined2 *)ctrl_data_init(600);
    func_0x0c4c8980(puVar9,0,600);
    *puVar9 = uRam2cb2d600;
    FUN_0c73e13c(puVar9,puVar25);
    iVar4 = func_0x0c4c85b0(puVar9);
    bVar22 = 0;
    *(undefined2 *)((int)puVar9 + iVar4) = uRam2cb484ac;
    uVar17 = FUN_0c73e06c(puVar25);
    iVar4 = func_0x0c4c85b0(puVar9);
    FUN_0c12a83c(iVar4 + (int)puVar9,0x2cc2c008,uVar17);
    FUN_0c72a930(0x2cb5acfc,0x2cc2c01c,puVar9);
    do {
      uVar26 = (uint)bVar22;
      if (uVar17 <= uVar26) break;
      func_0x0c4c8980(puVar9,0,600);
      iVar4 = func_0x0c4c85b0(puVar9);
      FUN_0c12a83c(iVar4 + (int)puVar9,0x2cc2c024,uVar26,bVar13);
      FUN_0c72ed7c(puVar9,puVar25,*(byte *)((int)puStack_94 + uVar26));
      FUN_0c72a930(0,0,puVar9);
      puVar25 = puVar25 + 4;
      if ((undefined4 *)((iRam200e1c10 + -1) * 0x10 + 0x200e1c20) < puVar25) break;
      iVar4 = FUN_0c73e020(puVar25);
      bVar22 = bVar22 + 1;
    } while (-1 < iVar4 << 0x1f);
    status_init(puVar9);
    break;
  case 3:
    switch(uVar5) {
    case 1:
      iVar4 = FUN_0c130b48(param_2,0x2cc2c040,iVar23);
      uVar16 = *puStack_94;
      iVar10 = func_0x0c4c85b0(param_1);
      if ((iVar4 == 0) || (iVar4 = FUN_0c130b48(param_2,0x2cc2c048,iVar23), iVar4 == 0)) {
        FUN_0c12a83c(param_1 + iVar10,0x2cbbd668,(int)(char)(byte)uVar16);
        puStack_94 = (ushort *)((int)puStack_94 + 1);
      }
      else {
        FUN_0c12a83c(param_1 + iVar10,0x2cc2c060,(byte)uVar16);
        if (puStack_94 < param_5) {
          uVar17 = 1;
          goto code_r0x0c72f374;
        }
      }
      break;
    case 2:
      iVar4 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c(iVar4 + param_1,0x2cc2c068,*puStack_94);
      if (param_5 <= puStack_94) break;
      uVar17 = 2;
      goto code_r0x0c72f374;
    default:
      iVar4 = FUN_0c130b48(param_2,0x2cc2bde4,iVar23);
      if ((((iVar4 == 0) || (iVar4 = FUN_0c130b48(param_2,0x2cc2be00,iVar23), iVar4 == 0)) ||
          (iVar4 = FUN_0c130b48(param_2,0x2cc2be14,iVar23), iVar4 == 0)) &&
         (iRam200e1c0c << 0x1e < 0)) {
        puStack_8c = (ushort *)0x0;
        uStack_88 = 0;
        FUN_0c73f130(&puStack_8c,puStack_94,(byte *)((int)puStack_94 + uVar5));
        for (puVar21 = puStack_8c; puVar21 != (ushort *)0x0; puVar21 = *(ushort **)(puVar21 + -4)) {
          uVar6 = ctrl_data_init(1000);
          func_0x0c4c8980(uVar6,0,1000);
          FUN_0c730454(uVar6,puVar21);
          status_init(uVar6);
        }
        reset_setting(&puStack_8c);
      }
      goto LAB_0c72f35a;
    case 4:
      iVar4 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c(iVar4 + param_1,0x2cc2c070,*(undefined4 *)puStack_94);
      if (param_5 <= puStack_94) break;
      goto code_r0x0c72f370;
    case 6:
      iVar4 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c(iVar4 + param_1,0x2cc2baa8,*(byte *)((int)puStack_94 + 5),(byte)puStack_94[2],
         *(byte *)((int)puStack_94 + 3),(byte)puStack_94[1],*(byte *)((int)puStack_94 + 1),
         (byte)*puStack_94);
      puStack_94 = puStack_94 + 3;
    }
    goto LAB_0c72f39e;
  case 4:
    iVar4 = func_0x0c4c85b0(param_1);
    func_0x0c4c7f10(iVar4 + param_1,puStack_94);
    puStack_94 = (ushort *)((int)puStack_94 + uVar5);
    break;
  case 5:
    uVar28 = FUN_0c73e178(puVar25);
    iVar4 = FUN_0c73e06c(puVar25);
    if (iVar4 == 1) {
      uVar16 = (ushort)(byte)*puStack_94;
    }
    else {
      uVar16 = *puStack_94;
    }
    iVar4 = FUN_0c67e37c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0x47ae147b,0x3ff47ae1);
    if (iVar4 != 0) {
      uVar28 = 0x4094000000000000;
    }
    iVar4 = func_0x0c4c85b0(param_1);
    uVar29 = FUN_0c67ddb8(uVar16);
    _fusion_async_cb((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                     (int)((ulonglong)uVar28 >> 0x20));
    FUN_0c12a83c(param_1 + iVar4,0x2cc2bfc0,uVar16);
  }
LAB_0c72f35a:
  if ((puStack_94 < param_5) && (uVar17 = uVar5 - 1 & 0xff, uVar5 != 0)) {
code_r0x0c72f370:
    uVar17 = uVar17 + 1;
code_r0x0c72f374:
    puVar18 = (ushort *)((int)puStack_94 + (uVar17 & 0xff));
    puVar21 = puStack_94;
    do {
      iVar4 = func_0x0c4c85b0(param_1);
      puStack_94 = (ushort *)((int)puVar21 + 1);
      FUN_0c12a83c(iVar4 + param_1,0x2cc2bdf8,(byte)*puVar21);
      if (param_5 <= puStack_94) break;
      puVar21 = puStack_94;
    } while (puStack_94 != puVar18);
  }
LAB_0c72f39e:
  iVar4 = func_0x0c4c85b0(param_1);
  if (*(char *)(param_1 + iVar4 + -1) == ',') {
    *(undefined1 *)(param_1 + iVar4 + -1) = 0x5d;
  }
  else {
    *(undefined2 *)(param_1 + iVar4) = uRam2cb484ac;
  }
  *param_4 = puStack_94;
LAB_0c72f3b6:
  iVar4 = func_0x0c4c85b0(param_1);
  uVar2 = uRam2cb66f86;
  if (*(char *)(param_1 + iVar4 + -1) != '\n') {
    *(undefined2 *)(param_1 + iVar4) = uRam2cb66f84;
    *(undefined1 *)(param_1 + iVar4 + 2) = uVar2;
  }
  return;
code_r0x0c7301b0:
  *param_4 = pbVar14;
code_r0x0c72fbd0:
  if (puStack_94 < param_5) goto code_r0x0c72f374;
  goto LAB_0c72f39e;
}


