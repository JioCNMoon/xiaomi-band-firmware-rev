// FUN_0c4e91b4 @ 0xc4e91b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c4e91b4(uint *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  char **ppcVar5;
  uint extraout_r1;
  uint *puVar6;
  char *pcVar7;
  char **ppcVar8;
  char *pcVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  int *piVar14;
  undefined4 uVar15;
  char **unaff_r9;
  char **unaff_r10;
  short sVar16;
  uint uVar17;
  undefined8 uVar18;
  char *pcStack_a4;
  undefined4 uStack_a0;
  char **ppcStack_9c;
  uint auStack_98 [2];
  undefined4 uStack_90;
  uint uStack_8c;
  undefined1 uStack_88;
  undefined2 uStack_87;
  undefined1 uStack_85;
  uint uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  char **ppcStack_78;
  undefined2 uStack_74;
  ushort uStack_72;
  uint *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  undefined1 *puStack_64;
  int *piStack_60;
  char **ppcStack_5c;
  undefined1 auStack_50 [4];
  uint auStack_4c [2];
  undefined4 uStack_44;
  char *pcStack_40;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  char **ppcStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  
  puVar13 = (uint *)0x2cc2224c;
  piVar14 = (int *)*param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar11 = (uint *)piVar14[1];
  pcVar9 = (char *)0x2cc2224c;
  do {
    pcStack_40 = pcVar9;
    pcVar9 = pcStack_40 + 1;
  } while (*pcVar9 != '\0');
  pcStack_40 = pcStack_40 + -0x2cc2224b;
  uStack_3b = 0;
  uStack_39 = 0;
  uStack_34 = 0;
  ppcStack_38 = (char **)0x2cc2224c;
  uStack_32 = 0x405;
  uStack_3c = 0;
  if (*(short *)((int)puVar11 + 0xe) != 3) goto LAB_0c4e92aa;
  ppcVar8 = (char **)puVar11[2];
  uVar17 = 3;
  unaff_r9 = ppcVar8;
  do {
    if (unaff_r9 == ppcVar8 + *puVar11 * 8) goto LAB_0c4e92b6;
    if (-1 < (int)((uint)uStack_32 << 0x15)) break;
    uVar4 = (uint)*(ushort *)((int)unaff_r9 + 0xe);
    if (-1 < (int)(uVar4 << 0x15)) goto LAB_0c4e929e;
    pcVar9 = (char *)(uStack_32 & 0x1000);
    if ((uStack_32 & 0x1000) == 0) goto LAB_0c4e926c;
    pcVar7 = (char *)(0xd - (uint)uStack_34._1_1_);
    if (-1 < (int)(uVar4 << 0x13)) {
      pcVar9 = *unaff_r9;
      if (pcVar9 != (char *)(0xd - (uint)uStack_34._1_1_)) goto LAB_0c4e922c;
      ppcVar8 = &pcStack_40;
      goto LAB_0c4e9246;
    }
LAB_0c4e9220:
    ppcVar5 = unaff_r9;
    if ((char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd)) == pcVar7) goto LAB_0c4e928a;
LAB_0c4e922c:
    unaff_r9 = unaff_r9 + 8;
    if (uVar17 != 3) {
LAB_0c4e927e:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      ppcVar5 = unaff_r9;
LAB_0c4e928a:
      ppcVar8 = ppcStack_38;
      unaff_r9 = ppcVar5;
      if (pcVar9 != (char *)0x0) {
        ppcVar8 = &pcStack_40;
      }
      while (ppcVar8 != ppcVar5) {
        iVar2 = FUN_0ca4ed90();
        uVar17 = (uint)*(ushort *)((int)puVar11 + 0xe);
        if (iVar2 != 0) goto LAB_0c4e922c;
        if (uVar17 == 3) break;
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        uVar4 = extraout_r1;
LAB_0c4e926c:
        pcVar7 = pcStack_40;
        if ((int)(uVar4 << 0x13) < 0) goto LAB_0c4e9220;
        pcVar9 = *unaff_r9;
        ppcVar8 = ppcStack_38;
        if (pcStack_40 != pcVar9) goto LAB_0c4e922c;
LAB_0c4e9246:
        ppcVar5 = (char **)unaff_r9[2];
      }
LAB_0c4e92b6:
      if (unaff_r9 == (char **)(puVar11[2] + *puVar11 * 0x20)) {
        return param_1;
      }
      piVar14 = (int *)piVar14[1];
      pcVar9 = (char *)0x2cc2224c;
      do {
        pcVar9 = pcVar9 + 1;
      } while (*pcVar9 != '\0');
      uStack_30 = (int)pcVar9 - (int)puVar13;
      uStack_24 = 0;
      uStack_22 = 0x405;
      uStack_2c = 0;
      puStack_28 = puVar13;
      if (*(short *)((int)piVar14 + 0xe) == 3) {
        puVar11 = (uint *)piVar14[2];
        iVar2 = *piVar14;
        puVar13 = puVar11;
LAB_0c4e9304:
        if (puVar11 != puVar13 + iVar2 * 8) {
          do {
            if (-1 < (int)((uint)uStack_22 << 0x15)) goto LAB_0c4e9292;
            uVar17 = (uint)*(ushort *)((int)puVar11 + 0xe);
            if (-1 < (int)(uVar17 << 0x15)) goto LAB_0c4e929e;
            puVar10 = puStack_28;
            if ((uStack_22 & 0x1000) == 0) {
              uVar4 = uStack_30;
              if ((int)(uVar17 << 0x13) < 0) goto LAB_0c4e93ce;
              if (*puVar11 == uStack_30) goto LAB_0c4e93a8;
            }
            else {
              uVar4 = 0xd - uStack_24._1_1_;
              if ((int)(uVar17 << 0x13) < 0) {
LAB_0c4e93ce:
                if (0xd - *(byte *)((int)puVar11 + 0xd) == uVar4) {
                  puVar6 = puVar11;
                  if ((uStack_22 & 0x1000) != 0) {
                    puVar10 = &uStack_30;
                  }
                  goto LAB_0c4e93aa;
                }
              }
              else if (*puVar11 == 0xd - uStack_24._1_1_) goto LAB_0c4e93e8;
            }
            puVar11 = puVar11 + 8;
            if (puVar11 == puVar13 + iVar2 * 8) break;
          } while( true );
        }
        goto LAB_0c4e933a;
      }
      goto LAB_0c4e92aa;
    }
    ppcVar8 = (char **)puVar11[2];
  } while( true );
LAB_0c4e9292:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e929e:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e92aa:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c4e92b6;
LAB_0c4e93e8:
  puVar10 = &uStack_30;
LAB_0c4e93a8:
  puVar6 = (uint *)puVar11[2];
LAB_0c4e93aa:
  if (puVar6 != puVar10) {
    iVar2 = FUN_0ca4ed90(puVar10);
    pcVar9 = (char *)(uint)*(ushort *)((int)piVar14 + 0xe);
    if (iVar2 != 0) {
      puVar11 = puVar11 + 8;
      if (pcVar9 != (char *)0x3) goto LAB_0c4e927e;
      puVar13 = (uint *)piVar14[2];
      iVar2 = *piVar14;
      goto LAB_0c4e9304;
    }
    if (pcVar9 != (char *)0x3) goto LAB_0c4e927e;
    puVar13 = (uint *)piVar14[2];
    iVar2 = *piVar14;
  }
LAB_0c4e933a:
  puVar13 = puVar13 + iVar2 * 8;
  if (puVar11 != puVar13) {
    uStack_3b = uRam2cc2225c;
    uStack_39 = uRam2cc2225e;
    pcStack_40 = (char *)CONCAT31((int3)uRam2cc22258,0xe);
    uStack_3c = (undefined1)((uint)uRam2cc22258 >> 0x18);
    ppcStack_38 = (char **)((uint)ppcStack_38 & 0xffffff00);
    auStack_4c[0] = 0;
    FUN_0c529c44(&uStack_30,puVar11 + 4,&pcStack_40,auStack_4c);
    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
      FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe);
    }
    *param_1 = uStack_30;
    param_1[1] = uStack_2c;
    param_1[2] = (uint)puStack_28;
    if ((int)(auStack_4c[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_44,auStack_4c[0] & 0xfffffffe);
    }
    if (-1 < (int)pcStack_40 << 0x1f) {
      return param_1;
    }
    FUN_0c9c1eac(ppcStack_38,(uint)pcStack_40 & 0xfffffffe);
    return param_1;
  }
  uVar18 = FUN_0ca3dfe4(0x2cc09220,0x41e,0);
  puVar10 = (uint *)uVar18;
  iVar2 = 0x58;
  iVar12 = *(int *)((ulonglong)uVar18 >> 0x20);
  puStack_70 = param_1;
  puStack_6c = puVar11;
  puStack_68 = puVar13;
  piStack_60 = piVar14;
  ppcStack_5c = unaff_r9;
  if ((int)((uint)*(byte *)(iVar12 + 8) << 0x1f) < 0) {
    uVar17 = *(uint *)(iVar12 + 0xc);
    if (uVar17 != 0) {
      uVar15 = *(undefined4 *)(iVar12 + 0x10);
      if (uVar17 < 0xb) {
        puVar3 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar17 << 1);
        puStack_64 = auStack_50;
      }
      else {
        puStack_64 = auStack_50;
        if (0xffffffef < uVar17) goto LAB_0c4e96be;
        uVar4 = uVar17 + 0x10 & 0xfffffff0;
        puStack_64 = auStack_50;
        puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar4);
        *puVar10 = uVar4 | 1;
        puVar10[1] = uVar17;
        puVar10[2] = (uint)puVar3;
      }
      func_0x0c595c58(puVar3,uVar15,uVar17 + 1);
      return puVar10;
    }
  }
  else if (*(byte *)(iVar12 + 8) >> 1 != 0) {
    uVar17 = *(uint *)(iVar12 + 0xc);
    uVar4 = *(uint *)(iVar12 + 0x10);
    *puVar10 = *(uint *)(iVar12 + 8);
    puVar10[1] = uVar17;
    puVar10[2] = uVar4;
    return puVar10;
  }
  pcStack_a4 = (char *)0x0;
  uStack_a0 = 0;
  ppcStack_9c = (char **)0x0;
  piVar14 = *(int **)(iVar12 + 4);
  pcVar9 = (char *)0x2cce25c4;
  do {
    pcStack_80 = pcVar9;
    pcVar9 = pcStack_80 + 1;
  } while (*pcVar9 != '\0');
  pcStack_80 = pcStack_80 + -0x2cce25c3;
  uStack_74 = 0;
  ppcStack_78 = (char **)0x2cce25c4;
  uStack_72 = 0x405;
  uStack_7c = 0;
  puStack_64 = auStack_50;
  if (*(short *)((int)piVar14 + 0xe) != 3) goto LAB_0c4e95e6;
  ppcVar8 = (char **)piVar14[2];
  sVar16 = 3;
  unaff_r10 = ppcVar8;
  puStack_64 = auStack_50;
  do {
    ppcVar5 = unaff_r10;
    if (unaff_r10 == ppcVar8 + *piVar14 * 8) {
LAB_0c4e956a:
      if (ppcVar5 != (char **)(piVar14[2] + *piVar14 * 0x20)) {
        uStack_87 = uRam2cce25c8;
        uStack_85 = uRam2cce25ca;
        uStack_84 = uStack_84 & 0xffffff00;
        uStack_8c = CONCAT31((int3)uRam2cce25c4,0xe);
        uStack_88 = (undefined1)((uint)uRam2cce25c4 >> 0x18);
        auStack_98[0] = 0;
        FUN_0c529c44(&pcStack_80,*(undefined4 *)(iVar12 + 4),&uStack_8c,auStack_98);
        if ((int)pcStack_a4 << 0x1f < 0) {
          FUN_0c9c1eac(ppcStack_9c,(uint)pcStack_a4 & 0xfffffffe);
        }
        pcStack_a4 = pcStack_80;
        uStack_a0 = uStack_7c;
        ppcStack_9c = ppcStack_78;
        if ((int)(auStack_98[0] << 0x1f) < 0) {
LAB_0c4e96a2:
          FUN_0c9c1eac(uStack_90,auStack_98[0] & 0xfffffffe);
        }
        if ((int)(uStack_8c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
        }
      }
      FUN_0c9c2ef4((uint *)(iVar12 + 8),&pcStack_a4);
      if ((int)((uint)*(byte *)(iVar12 + 8) << 0x1f) < 0) {
        iVar2 = *(int *)(iVar12 + 0x10);
      }
      else {
        iVar2 = iVar12 + 9;
      }
      uVar18 = FUN_0ca4ef40(6,0,0x2cc22260,0x2cc1b6f0,0x3e,iVar2);
      iVar2 = (uint)*(byte *)(iVar12 + 8) << 0x1f;
      if (iVar2 < 0) {
        uVar17 = *(uint *)(iVar12 + 0xc);
        uVar15 = *(undefined4 *)(iVar12 + 0x10);
        if (uVar17 < 0xb) {
          puVar3 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)(uVar17 << 1);
        }
        else {
          if (0xffffffef < uVar17) {
LAB_0c4e96be:
            FUN_0ca47fd4((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),iVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar4 = uVar17 + 0x10 & 0xfffffff0;
          puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar4);
          *puVar10 = uVar4 | 1;
          puVar10[1] = uVar17;
          puVar10[2] = (uint)puVar3;
        }
        func_0x0c595c58(puVar3,uVar15,uVar17 + 1);
      }
      else {
        uVar17 = *(uint *)(iVar12 + 0xc);
        uVar4 = *(uint *)(iVar12 + 0x10);
        *puVar10 = *(uint *)(iVar12 + 8);
        puVar10[1] = uVar17;
        puVar10[2] = uVar4;
      }
      if ((int)pcStack_a4 << 0x1f < 0) {
        FUN_0c9c1eac(ppcStack_9c,(uint)pcStack_a4 & 0xfffffffe);
      }
      return puVar10;
    }
    if ((uStack_72 & 0x400) == 0) goto LAB_0c4e95d2;
    uVar1 = *(ushort *)((int)unaff_r10 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c4e95dc;
    ppcVar8 = ppcStack_78;
    if ((uStack_72 & 0x1000) == 0) {
      pcVar9 = pcStack_80;
      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c4e953e;
      if (*unaff_r10 == pcStack_80) goto LAB_0c4e9530;
    }
    else {
      pcVar9 = (char *)(0xd - (uint)uStack_74._1_1_);
      if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c4e953e:
        if ((char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)) == pcVar9) {
          if ((uStack_72 & 0x1000) == 0) goto LAB_0c4e9552;
          ppcVar8 = &pcStack_80;
          goto LAB_0c4e9552;
        }
      }
      else if (*unaff_r10 == (char *)(0xd - (uint)uStack_74._1_1_)) goto LAB_0c4e95f0;
    }
    while (unaff_r10 = unaff_r10 + 8, sVar16 != 3) {
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c4e95d2:
      FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c4e95dc:
      FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c4e95e6:
      FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c4e95f0:
      ppcVar8 = &pcStack_80;
      ppcVar5 = unaff_r10;
LAB_0c4e9530:
      unaff_r10 = (char **)ppcVar5[2];
LAB_0c4e9552:
      if (ppcVar8 == unaff_r10) goto LAB_0c4e956a;
      iVar2 = FUN_0ca4ed90();
      sVar16 = *(short *)((int)piVar14 + 0xe);
      unaff_r10 = ppcVar5;
      if (iVar2 == 0) {
        if (sVar16 == 3) goto LAB_0c4e956a;
        FUN_0ca3dfe4(0x2cc09220,0x437);
        goto LAB_0c4e96a2;
      }
    }
    ppcVar8 = (char **)piVar14[2];
  } while( true );
}


