// FUN_0c4818a8 @ 0xc4818a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4818a8(int param_1,undefined4 *param_2,int param_3,int *param_4,int *param_5,int *param_6
                 )

{
  char *pcVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *extraout_r1;
  undefined1 auVar10 [4];
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  int *piVar21;
  int iVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  undefined4 *puVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  bool bVar30;
  uint *puStack_70;
  uint *puStack_6c;
  int iStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar26 = (undefined4 *)0x0;
  piVar27 = (int *)0x0;
  uVar18 = 0x2cccf334;
  iStack_68 = 0;
  puStack_70 = (uint *)0x0;
  puStack_6c = (uint *)0x0;
  puVar25 = (uint *)*param_2;
  pcVar1 = (char *)0x2cccf334;
  do {
    pcVar13 = pcVar1;
    pcVar1 = pcVar13 + 1;
  } while (*pcVar1 != '\0');
  auStack_48 = (undefined1  [4])(pcVar13 + -0x2cccf333);
  puStack_40 = (undefined4 *)0x2cccf334;
  uStack_3c = 0x4050000;
  uVar14 = (uint)*(ushort *)((int)puVar25 + 0xe);
  uStack_44 = 0;
  if (uVar14 != 3) goto LAB_0c4819b0;
  puVar3 = (undefined4 *)puVar25[2];
  uVar18 = *puVar25;
  puVar26 = puVar3;
LAB_0c481900:
  do {
    if (puVar26 == puVar3 + uVar18 * 8) break;
    uVar14 = uStack_3c >> 0x10;
    if ((uStack_3c & 0x4000000) == 0) {
      FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c4819a6:
      FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c4819b0:
      FUN_0ca3dfe4(0x2cc09220,0x483);
      while (uVar14 != 3) {
        while( true ) {
          puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2cc09220,0x43d,0);
          puVar9 = puVar26;
LAB_0c481990:
          puVar15 = puStack_40;
          puVar26 = puVar9;
          if (uVar14 != 0) {
            puVar15 = (undefined4 *)auStack_48;
          }
LAB_0c481950:
          if (puVar15 == puVar9) goto LAB_0c4819c6;
          iVar4 = FUN_0ca4ed90(puVar15);
          uVar14 = (uint)*(ushort *)((int)puVar25 + 0xe);
          if (iVar4 == 0) break;
          puVar26 = puVar26 + 8;
          if (uVar14 == 3) {
            puVar3 = (undefined4 *)puVar25[2];
            uVar18 = *puVar25;
            goto LAB_0c481900;
          }
        }
      }
      puVar3 = (undefined4 *)puVar25[2];
      uVar18 = *puVar25;
      break;
    }
    uVar2 = *(ushort *)((int)puVar26 + 0xe);
    if ((uVar2 & 0x400) == 0) goto LAB_0c4819a6;
    uVar14 = uVar14 & 0x1000;
    if ((uStack_3c & 0x10000000) == 0) {
      auVar10 = auStack_48;
      if ((int)((uint)uVar2 << 0x13) < 0) goto LAB_0c48192e;
      puVar15 = puStack_40;
      if ((undefined1  [4])*puVar26 == auStack_48) goto LAB_0c48194c;
    }
    else {
      auVar10 = (undefined1  [4])(0xd - (uStack_3c >> 8 & 0xff));
      if ((int)((uint)uVar2 << 0x13) < 0) {
LAB_0c48192e:
        puVar9 = puVar26;
        if (auVar10 == (undefined1  [4])(0xd - (uint)*(byte *)((int)puVar26 + 0xd)))
        goto LAB_0c481990;
      }
      else if (auVar10 == (undefined1  [4])*puVar26) {
        puVar15 = (undefined4 *)auStack_48;
LAB_0c48194c:
        puVar9 = (undefined4 *)puVar26[2];
        goto LAB_0c481950;
      }
    }
    puVar26 = puVar26 + 8;
  } while( true );
LAB_0c4819c6:
  if (puVar26 == puVar3 + uVar18 * 8) {
    FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c481e82:
    piVar28 = (int *)(uVar18 << 3);
    goto LAB_0c481dfe;
  }
  piVar16 = (int *)(uint)*(ushort *)((int)puVar26 + 0x1e);
  if ((*(ushort *)((int)puVar26 + 0x1e) & 0x400) == 0) {
    FUN_0ca3dfe4(0x2cc09220,0x692);
    piVar11 = extraout_r1;
LAB_0c481dd6:
    piVar8 = (int *)piVar27[0xf];
    param_4 = (int *)((int)piVar16 - (int)piVar8);
    uVar18 = (int)param_4 >> 2;
    if (0x3fffffff < uVar18 + 1) {
LAB_0c481e86:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (param_4 < (int *)0x7ffffff9) {
      if (uVar18 * 2 < uVar18 + 1) {
        piVar28 = param_4 + 1;
        goto LAB_0c481dfe;
      }
      if ((uVar18 & 0x7fffffff) != 0) goto LAB_0c481e82;
      iVar4 = 0;
      iVar22 = 0;
    }
    else {
      piVar28 = (int *)0xfffffffc;
LAB_0c481dfe:
      iVar4 = FUN_0c9c1e5c(piVar28);
      piVar16 = (int *)piVar27[0x10];
      piVar8 = (int *)piVar27[0xf];
      piVar11 = (int *)piVar27[0x11];
      iVar22 = iVar4 + (int)piVar28;
    }
    piVar28 = (int *)(iVar4 + (int)param_4);
    if (piVar28 != (int *)0x0) {
      *(int *)(iVar4 + (int)param_4) = param_1;
    }
    piVar29 = piVar28 + 1;
    piVar12 = piVar16;
    piVar21 = piVar28;
    if (piVar16 != piVar8) {
      do {
        piVar12 = piVar12 + -1;
        piVar21[-1] = *piVar12;
        piVar21 = piVar21 + -1;
      } while (piVar12 != piVar8);
      piVar28 = (int *)((int)piVar28 + ~((int)piVar16 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3));
    }
    piVar27[0xf] = (int)piVar28;
    piVar27[0x10] = (int)piVar29;
    piVar27[0x11] = iVar22;
    if (piVar8 != (int *)0x0) {
      FUN_0c9c1eac(piVar8,(int)piVar11 - (int)piVar8);
    }
LAB_0c481b5a:
    *param_6 = (int)piVar27;
  }
  else {
    if ((int)piVar16 << 0x13 < 0) {
      puVar26 = puVar26 + 4;
    }
    else {
      puVar26 = (undefined4 *)puVar26[6];
    }
    uVar18 = func_0x0c5975d8(puVar26);
    if (uVar18 < 0xb) {
      auStack_48[0] = (char)(uVar18 << 1);
      puVar3 = (undefined4 *)(auStack_48 + 1);
      if (uVar18 != 0) goto LAB_0c481bce;
    }
    else {
      uVar14 = uVar18 + 0x10 & 0xfffffff0;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar14);
      auStack_48 = (undefined1  [4])(uVar14 | 1);
      uStack_44 = uVar18;
      puStack_40 = puVar3;
LAB_0c481bce:
      func_0x0c595c58(puVar3,puVar26,uVar18);
    }
    *(undefined1 *)((int)puVar3 + uVar18) = 0;
    FUN_0c4a5e00(auStack_48,&puStack_70,0x3b,1);
    if ((int)auStack_48 << 0x1f < 0) {
      FUN_0c9c1eac(puStack_40,(uint)auStack_48 & 0xfffffffe);
    }
    piVar27 = (int *)FUN_0c9c1e5c(0x48);
    if (piVar27 != (int *)0x0) {
      FUN_0c3e7e44(piVar27,param_1);
    }
    piVar11 = *(int **)(param_1 + 0xb0);
    piVar16 = *(int **)(param_1 + 0xb4);
    if (piVar11 == piVar16) {
      piVar8 = *(int **)(param_1 + 0xac);
      uVar14 = (int)piVar11 - (int)piVar8;
      uVar18 = (int)uVar14 >> 2;
      if (0x3fffffff < uVar18 + 1) goto LAB_0c481e86;
      if (uVar14 < 0x7ffffff9) {
        if (uVar18 * 2 < uVar18 + 1) {
          iVar4 = uVar14 + 4;
          goto LAB_0c481d5e;
        }
        if ((uVar18 & 0x7fffffff) != 0) {
          iVar4 = uVar18 << 3;
          goto LAB_0c481d5e;
        }
        iVar22 = 0;
        iVar4 = 0;
      }
      else {
        iVar4 = -4;
LAB_0c481d5e:
        iVar22 = FUN_0c9c1e5c(iVar4);
        piVar8 = *(int **)(param_1 + 0xac);
        piVar11 = *(int **)(param_1 + 0xb0);
        piVar16 = *(int **)(param_1 + 0xb4);
        iVar4 = iVar22 + iVar4;
      }
      piVar28 = (int *)(iVar22 + uVar14);
      if (piVar28 != (int *)0x0) {
        *(int **)(iVar22 + uVar14) = piVar27;
      }
      piVar29 = piVar28 + 1;
      piVar12 = piVar11;
      piVar21 = piVar28;
      if (piVar11 != piVar8) {
        do {
          piVar12 = piVar12 + -1;
          piVar21[-1] = *piVar12;
          piVar21 = piVar21 + -1;
        } while (piVar12 != piVar8);
        piVar28 = (int *)((int)piVar28 + ~((int)piVar11 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3));
      }
      *(int **)(param_1 + 0xac) = piVar28;
      *(int **)(param_1 + 0xb0) = piVar29;
      *(int *)(param_1 + 0xb4) = iVar4;
      if (piVar8 != (int *)0x0) {
        FUN_0c9c1eac(piVar8,(int)piVar16 - (int)piVar8);
      }
    }
    else {
      if (piVar11 != (int *)0x0) {
        *piVar11 = (int)piVar27;
      }
      *(int **)(param_1 + 0xb0) = piVar11 + 1;
    }
    if (param_3 == 0) {
      auStack_48 = (undefined1  [4])pcRam2cdaff80;
      uStack_44 = uRam2cdaff84;
      puStack_40 = puRam2cdaff88;
      uStack_3c = uRam2cdaff8c;
      uStack_38 = uRam2cdaff90;
      uStack_34 = uRam2cdaff94;
      if (puStack_6c != puStack_70) goto LAB_0c481a96;
LAB_0c481b20:
      if (*param_4 != 0) {
        FUN_0c481718(param_1,param_4,auStack_48);
        param_1 = *param_4;
        func_0x0c596930(param_1,piVar27 + 9,0);
        piVar16 = (int *)piVar27[0x10];
        piVar11 = (int *)piVar27[0x11];
        if (piVar16 == piVar11) goto LAB_0c481dd6;
        if (piVar16 != (int *)0x0) {
          *piVar16 = param_1;
        }
        piVar27[0x10] = (int)(piVar16 + 1);
        goto LAB_0c481b5a;
      }
    }
    else {
      iVar4 = *param_6;
      if (iVar4 != 0) {
        uVar5 = FUN_0c3e23c8(iVar4 + 4);
        FUN_0c3e8020(piVar27,uVar5);
        FUN_0c3e7f40(piVar27 + 9,iVar4 + 0x24,1);
      }
      auStack_48 = (undefined1  [4])pcRam2cdaff80;
      uStack_44 = uRam2cdaff84;
      puStack_40 = puRam2cdaff88;
      uStack_3c = uRam2cdaff8c;
      uStack_38 = uRam2cdaff90;
      uStack_34 = uRam2cdaff94;
      if (puStack_70 != puStack_6c) {
LAB_0c481a96:
        puVar20 = puStack_6c;
        puVar25 = puStack_70;
        auStack_48 = (undefined1  [4])pcRam2cdaff80;
        uStack_44 = uRam2cdaff84;
        puStack_40 = puRam2cdaff88;
        uStack_3c = uRam2cdaff8c;
        uStack_38 = uRam2cdaff90;
        uStack_34 = uRam2cdaff94;
        do {
          puVar19 = puVar25 + 3;
          if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
            uVar18 = puVar25[1];
            uVar14 = puVar25[2];
            if (uVar18 < 0xb) {
              uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uVar18 << 1));
              uVar7 = (int)&uStack_54 + 1;
            }
            else {
              if (0xffffffef < uVar18) goto LAB_0c481e86;
              uVar17 = uVar18 + 0x10 & 0xfffffff0;
              uVar7 = FUN_0c9c1e5c(uVar17);
              uStack_54 = uVar17 | 1;
              uStack_50 = uVar18;
              uStack_4c = uVar7;
            }
            func_0x0c595c58(uVar7,uVar14,uVar18 + 1);
          }
          else {
            uStack_4c = puVar25[2];
            uStack_50 = puVar25[1];
            uStack_54 = *puVar25;
          }
          iStack_58 = 0;
          uStack_60 = 0;
          FUN_0c4a5e00(&uStack_54,&uStack_60,0x3a,1);
          puVar25 = (uint *)uStack_60;
          puVar24 = uStack_60._4_4_;
          if ((int)uStack_60._4_4_ - (int)(uint *)uStack_60 == 0x18) {
            if ((int)((uint)(byte)*(uint *)uStack_60 << 0x1f) < 0) {
              uVar18 = ((uint *)uStack_60)[1];
              pbVar6 = (byte *)((uint *)uStack_60)[2];
            }
            else {
              uVar18 = (uint)(byte)((byte)*(uint *)uStack_60 >> 1);
              pbVar6 = (byte *)((int)(uint *)uStack_60 + 1);
            }
            uVar5 = FUN_0c4ef8a0(pbVar6,uVar18);
            bVar30 = (int)((uint)*(byte *)((int)(uint *)uStack_60 + 0xc) << 0x1f) < 0;
            if (bVar30) {
              puVar24 = *(uint **)((int)(uint *)uStack_60 + 0x14);
            }
            if (!bVar30) {
              puVar24 = (uint *)((int)(uint *)uStack_60 + 0xd);
            }
            iVar4 = (**(code **)(*piVar27 + 8))(piVar27,uVar5,puVar24);
            if (iVar4 != 0) {
              FUN_0c481684(param_1,uVar5,puVar24,auStack_48);
            }
            puVar25 = (uint *)uStack_60;
            if ((uint *)uStack_60 != (uint *)0x0) {
              puVar24 = uStack_60._4_4_;
              if ((uint *)uStack_60 != uStack_60._4_4_) {
                do {
                  while (puVar23 = puVar24 + -3, -1 < (int)((uint)(byte)*puVar23 << 0x1f)) {
                    puVar24 = puVar23;
                    if (puVar25 == puVar23) goto LAB_0c481c48;
                  }
                  FUN_0c9c1eac(puVar24[-1],*puVar23 & 0xfffffffe);
                  puVar24 = puVar23;
                } while (puVar25 != puVar23);
LAB_0c481c48:
                puVar24 = (uint *)uStack_60;
              }
              uStack_60 = CONCAT44(puVar25,(uint *)uStack_60);
              FUN_0c9c1eac(puVar24,iStack_58 - (int)puVar24);
            }
          }
          else if ((uint *)uStack_60 != (uint *)0x0) {
            puVar24 = (uint *)uStack_60;
            puVar23 = uStack_60._4_4_;
            if (uStack_60._4_4_ != (uint *)uStack_60) {
              do {
                while (puVar24 = puVar23 + -3, -1 < (int)((uint)(byte)*puVar24 << 0x1f)) {
                  puVar23 = puVar24;
                  if (puVar25 == puVar24) goto LAB_0c481af6;
                }
                FUN_0c9c1eac(puVar23[-1],*puVar24 & 0xfffffffe);
                puVar23 = puVar24;
              } while (puVar25 != puVar24);
LAB_0c481af6:
              puVar24 = (uint *)uStack_60;
            }
            uStack_60 = CONCAT44(puVar25,(uint *)uStack_60);
            FUN_0c9c1eac(puVar24,iStack_58 - (int)puVar24);
          }
          if ((int)(uStack_54 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_4c,uStack_54 & 0xfffffffe);
          }
          puVar25 = puVar19;
        } while (puVar20 != puVar19);
        if (param_3 == 0) goto LAB_0c481b20;
      }
    }
    if (*param_5 != 0) {
      FUN_0c3e7f40(*param_5 + 8,piVar27 + 9,0);
    }
  }
  puVar19 = puStack_70;
  puVar25 = puStack_6c;
  puVar20 = puStack_6c;
  if (puStack_70 != (uint *)0x0) {
    while (puVar19 != puVar25) {
      while (puVar24 = puVar25 + -3, -1 < (int)((uint)(byte)*puVar24 << 0x1f)) {
        puVar20 = puStack_70;
        puVar25 = puVar24;
        if (puVar19 == puVar24) goto LAB_0c481b7c;
      }
      FUN_0c9c1eac(puVar25[-1],*puVar24 & 0xfffffffe);
      puVar25 = puVar24;
      puVar20 = puStack_70;
    }
LAB_0c481b7c:
    puStack_6c = puVar19;
    FUN_0c9c1eac(puVar20,iStack_68 - (int)puVar20);
  }
  return;
}


