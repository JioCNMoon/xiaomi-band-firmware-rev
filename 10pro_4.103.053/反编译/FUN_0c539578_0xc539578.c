// FUN_0c539578 @ 0xc539578  (thumb)

uint * FUN_0c539578(uint *param_1,char ******param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *****pppppcVar4;
  char ******ppppppcVar5;
  byte bVar6;
  uint uVar7;
  char ******ppppppcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  char ******ppppppcVar12;
  undefined1 auVar13 [4];
  byte bVar14;
  uint uVar15;
  char ******ppppppcVar16;
  uint uVar17;
  char ******unaff_r8;
  char ******unaff_r9;
  char *****pppppcVar18;
  short sVar19;
  int iVar20;
  bool bVar21;
  undefined1 auStack_74 [4];
  uint uStack_70;
  char ****ppppcStack_6c;
  char ****ppppcStack_68;
  undefined4 uStack_64;
  char *****pppppcStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  char ****ppppcStack_58;
  undefined4 uStack_54;
  char *****pppppcStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  char *****pppppcStack_48;
  undefined4 uStack_44;
  char *****pppppcStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  char *****pppppcStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  
  uVar2 = FUN_0c9c1e5c(0x188);
  *param_1 = uVar2;
  func_0x0c596e18(uVar2,0,0x188);
  FUN_0c538854(auStack_38,param_2,0x2cce25c4);
  ppppppcVar12 = (char ******)pppppcStack_30;
  if (-1 < (int)auStack_38 << 0x1f) {
    ppppppcVar12 = (char ******)(auStack_38 + 1);
  }
  FUN_0ca4ee20(uVar2,ppppppcVar12,0x7f);
  if ((int)auStack_38 << 0x1f < 0) {
    FUN_0c9c1eac(pppppcStack_30,(uint)auStack_38 & 0xfffffffe);
  }
  uVar2 = *param_1;
  FUN_0c538854(auStack_38,param_2,0x2cc93418);
  ppppppcVar12 = (char ******)pppppcStack_30;
  if (-1 < (int)auStack_38 << 0x1f) {
    ppppppcVar12 = (char ******)(auStack_38 + 1);
  }
  FUN_0ca4ee20(uVar2 + 0x80,ppppppcVar12,0x3f);
  if ((int)auStack_38 << 0x1f < 0) {
    FUN_0c9c1eac(pppppcStack_30,(uint)auStack_38 & 0xfffffffe);
  }
  uVar2 = *param_1;
  FUN_0c538854(auStack_38,param_2,0x2cc1dd8c);
  ppppppcVar12 = (char ******)pppppcStack_30;
  if (-1 < (int)auStack_38 << 0x1f) {
    ppppppcVar12 = (char ******)(auStack_38 + 1);
  }
  FUN_0ca4ee20(uVar2 + 0xc0,ppppppcVar12,0x3f);
  if ((int)auStack_38 << 0x1f < 0) {
    FUN_0c9c1eac(pppppcStack_30,(uint)auStack_38 & 0xfffffffe);
  }
  FUN_0c538854(auStack_74,param_2,0x2cc18bec);
  uVar2 = (uint)auStack_74 & 0xff;
  uVar15 = *param_1;
  uVar17 = (uint)auStack_74 & 1;
  pppppcVar18 = (char *****)ppppcStack_6c;
  if (((uint)auStack_74 & 1) == 0) goto LAB_0c539774;
LAB_0c53964a:
  uVar2 = uStack_70;
  iVar20 = uVar15 + 0x10c;
  if (uVar2 == 0) goto LAB_0c5396a6;
  uVar11 = 0;
  unaff_r8 = (char ******)((int)pppppcVar18 + 1);
LAB_0c539664:
  do {
    uVar15 = (uint)*(byte *)((int)pppppcVar18 + uVar11);
    if ((uVar15 - 0x30 & 0xff) < 10) {
      uVar15 = (uVar15 - 0x30 & 0xf) << 4;
    }
    else if (uVar15 - 0x61 < 6) {
      uVar15 = (uVar15 - 0x57) * 0x10 & 0xff;
    }
    else if (uVar15 - 0x41 < 6) {
      uVar15 = (uVar15 - 0x37 & 0xf) << 4;
    }
    else {
      uVar15 = 0;
    }
    bVar6 = *(byte *)((int)unaff_r8 + uVar11);
    uVar7 = (uint)bVar6;
    unaff_r9 = (char ******)(uVar7 - 0x30 & 0xff);
    if (unaff_r9 < (char ******)0xa) {
      bVar14 = (byte)(uVar7 - 0x30) | (byte)uVar15;
      goto LAB_0c539658;
    }
    unaff_r9 = (char ******)(uVar7 - 0x61);
    if ((char ******)0x5 < unaff_r9) {
      unaff_r9 = (char ******)(uVar7 - 0x41);
      goto code_r0x0c539752;
    }
    uVar7 = uVar11 >> 1;
    uVar11 = uVar11 + 2;
    *(byte *)(iVar20 + uVar7) = bVar6 + 0xa9 | (byte)uVar15;
  } while (uVar11 < uVar2);
LAB_0c5396a4:
  uVar15 = *param_1;
LAB_0c5396a6:
  *(uint *)(uVar15 + 0x120) = uVar2 >> 1;
  uVar3 = FUN_0c538a94(param_2,0x2cc28cbc);
  *(undefined4 *)(*param_1 + 0x104) = uVar3;
  uVar3 = FUN_0c538a94(param_2,0x2cc1dd98);
  *(undefined4 *)(*param_1 + 0x100) = uVar3;
  uVar3 = FUN_0c538a94(param_2,0x2cc28cc8);
  *(undefined4 *)(*param_1 + 0x108) = uVar3;
  pcVar9 = (char *)0x2cc2a628;
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  pppppcStack_60 = (char *****)0x2cc2a628;
  uStack_5c = 0;
  ppppcStack_68 = (char ****)(pcVar10 + -0x2cc2a627);
  uVar15 = (uint)*(ushort *)((int)param_2 + 0xe);
  uStack_5a = 0x405;
  uStack_64 = 0;
  if (uVar15 != 3) goto LAB_0c539820;
  ppppppcVar12 = (char ******)param_2[2];
  pppppcVar18 = *param_2;
  unaff_r8 = ppppppcVar12;
  do {
    while( true ) {
      if (unaff_r8 == ppppppcVar12 + (int)pppppcVar18 * 8) goto LAB_0c539856;
      uVar15 = (uint)uStack_5a;
      if (-1 < (int)(uVar15 << 0x15)) goto LAB_0c539808;
      uVar2 = (uint)*(ushort *)((int)unaff_r8 + 0xe);
      if (-1 < (int)(uVar2 << 0x15)) goto LAB_0c539814;
      ppppppcVar16 = (char ******)(uVar15 & 0x1000);
      if ((uStack_5a & 0x1000) == 0) break;
      pppppcVar4 = (char *****)(0xd - (uint)uStack_5c._1_1_);
      if ((int)(uVar2 << 0x13) < 0) goto LAB_0c53972c;
      if (*unaff_r8 == pppppcVar4) {
        ppppppcVar5 = (char ******)&ppppcStack_68;
        goto LAB_0c53978c;
      }
LAB_0c539738:
      unaff_r8 = unaff_r8 + 8;
    }
    pppppcVar4 = (char *****)ppppcStack_68;
    if ((int)(uVar2 << 0x13) < 0) {
LAB_0c53972c:
      ppppppcVar8 = unaff_r8;
      if ((char *****)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd)) == pppppcVar4) goto LAB_0c5397fc;
      goto LAB_0c539738;
    }
    ppppppcVar5 = (char ******)pppppcStack_60;
    if ((char *****)ppppcStack_68 != *unaff_r8) goto LAB_0c539738;
LAB_0c53978c:
    ppppppcVar8 = (char ******)unaff_r8[2];
LAB_0c539790:
    if (ppppppcVar8 == ppppppcVar5) goto LAB_0c539856;
    iVar20 = FUN_0ca4ed90(ppppppcVar5,ppppppcVar8,pppppcVar4);
    ppppppcVar16 = (char ******)(uint)*(ushort *)((int)param_2 + 0xe);
    if (iVar20 == 0) {
      if (ppppppcVar16 == (char ******)0x3) goto LAB_0c539850;
LAB_0c53999a:
      do {
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c5399a6:
      } while (*(short *)((int)param_2 + 0xe) != 3);
      ppppppcVar12 = (char ******)param_2[2];
      pppppcVar18 = *param_2;
LAB_0c5399b6:
      sVar19 = 3;
      pppppcVar4 = (char *****)((int)pppppcVar18 * 0x20);
      if (unaff_r9 == ppppppcVar12 + (int)pppppcVar18 * 8) {
        pcVar9 = (char *)0x2ccceadc;
        do {
          pcVar10 = pcVar9;
          pcVar9 = pcVar10 + 1;
        } while (*pcVar9 != '\0');
        auStack_38 = (undefined1  [4])(pcVar10 + -0x2ccceadb);
        pppppcStack_30 = (char *****)0x2ccceadc;
        iVar20 = (int)pppppcVar18 * 8;
        uStack_2c = 0;
        uStack_2a = 0x405;
        uStack_34 = 0;
        unaff_r8 = ppppppcVar12;
        pppppcVar18 = pppppcVar4;
        if (ppppppcVar12 != ppppppcVar12 + iVar20) goto LAB_0c539a7a;
      }
      else {
        pcVar9 = (char *)0x2cc2a634;
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        iVar20 = (int)pppppcVar18 * 8;
        pppppcStack_48 = (char *****)(pcVar9 + -(int)unaff_r8);
        uStack_3c = 0;
        uStack_3a = 0x405;
        uStack_44 = 0;
        pppppcVar18 = pppppcVar4;
        pppppcStack_40 = (char *****)unaff_r8;
        if (ppppppcVar12 != ppppppcVar12 + iVar20) {
          do {
            uVar15 = (uint)uStack_3a;
            if (-1 < (int)(uVar15 << 0x15)) goto LAB_0c539808;
            uVar2 = (uint)*(ushort *)((int)ppppppcVar12 + 0xe);
            if (-1 < (int)(uVar2 << 0x15)) goto LAB_0c539814;
            ppppppcVar16 = (char ******)(uVar15 & 0x1000);
            ppppppcVar5 = (char ******)pppppcStack_40;
            if ((uStack_3a & 0x1000) == 0) {
              ppppppcVar8 = (char ******)pppppcStack_48;
              if ((int)(uVar2 << 0x13) < 0) goto LAB_0c539b48;
              ppppppcVar16 = (char ******)*ppppppcVar12;
              if (ppppppcVar16 == (char ******)pppppcStack_48) goto LAB_0c539b74;
            }
            else {
              ppppppcVar8 = (char ******)(0xd - (uint)uStack_3c._1_1_);
              if ((int)(uVar2 << 0x13) < 0) {
LAB_0c539b48:
                if ((char ******)(0xd - (uint)*(byte *)((int)ppppppcVar12 + 0xd)) != ppppppcVar8)
                goto LAB_0c539a24;
                ppppppcVar8 = ppppppcVar12;
                if ((uStack_3a & 0x1000) != 0) {
                  ppppppcVar5 = &pppppcStack_48;
                }
              }
              else {
                ppppppcVar16 = (char ******)*ppppppcVar12;
                if (ppppppcVar16 != (char ******)(0xd - (uint)uStack_3c._1_1_)) goto LAB_0c539a24;
                ppppppcVar5 = &pppppcStack_48;
LAB_0c539b74:
                ppppppcVar8 = (char ******)ppppppcVar12[2];
              }
              if (ppppppcVar8 == ppppppcVar5) break;
              iVar20 = FUN_0ca4ed90();
              sVar19 = *(short *)((int)param_2 + 0xe);
              if (iVar20 == 0) {
                if (sVar19 != 3) goto LAB_0c5397f0;
                break;
              }
            }
LAB_0c539a24:
            ppppppcVar12 = ppppppcVar12 + 8;
            if (sVar19 != 3) goto LAB_0c5397f0;
            pppppcVar18 = (char *****)((int)*param_2 * 0x20);
          } while (ppppppcVar12 != (char ******)(param_2[2] + (int)*param_2 * 8));
        }
        ppppppcVar16 = (char ******)(param_2[2] + (int)*param_2 * 8);
        if (ppppppcVar12 != ppppppcVar16) {
          ppppppcVar16 = (char ******)(uint)*(ushort *)((int)ppppppcVar12 + 0x1e);
          if (ppppppcVar16 == (char ******)0x4) {
            unaff_r8 = (char ******)0x0;
            *(char ******)(*param_1 + 0x130) = ppppppcVar12[4];
            unaff_r9 = (char ******)FUN_0ca57fd4(*(int *)(*param_1 + 0x130) * 0x50);
            param_2 = unaff_r9 + 4;
            while (ppppppcVar16 = (char ******)(uint)*(ushort *)((int)ppppppcVar12 + 0x1e),
                  ppppppcVar16 == (char ******)0x4) {
              if (ppppppcVar12[4] <= unaff_r8) {
                *(char *******)(*param_1 + 0x134) = unaff_r9;
                goto LAB_0c539b18;
              }
              pppppcVar4 = ppppppcVar12[6];
              FUN_0c538854(auStack_38,pppppcVar4 + (int)unaff_r8 * 4,0x2cc2a65c);
              ppppppcVar16 = (char ******)pppppcStack_30;
              if (-1 < (int)auStack_38 << 0x1f) {
                ppppppcVar16 = (char ******)(auStack_38 + 1);
              }
              FUN_0ca4ee20(param_2 + -4,ppppppcVar16,0xf);
              if ((int)auStack_38 << 0x1f < 0) {
                FUN_0c9c1eac(pppppcStack_30,(uint)auStack_38 & 0xfffffffe);
              }
              FUN_0c538854(auStack_38,pppppcVar4 + (int)unaff_r8 * 4,0x2cbeab10);
              ppppppcVar16 = (char ******)pppppcStack_30;
              if (-1 < (int)auStack_38 << 0x1f) {
                ppppppcVar16 = (char ******)(auStack_38 + 1);
              }
              FUN_0ca4ee20(param_2,ppppppcVar16,0x3f);
              if ((int)auStack_38 << 0x1f < 0) {
                FUN_0c9c1eac(pppppcStack_30,(uint)auStack_38 & 0xfffffffe);
              }
              unaff_r8 = (char ******)((int)unaff_r8 + 1);
              param_2 = param_2 + 0x14;
            }
          }
          FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
        }
        FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c539c86:
        ppppppcVar12 = (char ******)auStack_38;
        ppppppcVar5 = unaff_r8;
LAB_0c539aee:
        unaff_r8 = (char ******)ppppppcVar5[2];
        while (bVar21 = ppppppcVar12 != unaff_r8, unaff_r8 = ppppppcVar5, bVar21) {
          iVar20 = FUN_0ca4ed90();
          sVar19 = *(short *)((int)param_2 + 0xe);
          if (iVar20 == 0) {
            if (sVar19 != 3) goto LAB_0c53999a;
            break;
          }
LAB_0c539aaa:
          do {
            unaff_r8 = unaff_r8 + 8;
            if (sVar19 != 3) goto LAB_0c5397f0;
            pppppcVar18 = (char *****)((int)*param_2 * 0x20);
            if (unaff_r8 == (char ******)(param_2[2] + (int)*param_2 * 8)) goto LAB_0c539b0a;
LAB_0c539a7a:
            uVar15 = (uint)uStack_2a;
            if (-1 < (int)(uVar15 << 0x15)) goto LAB_0c539808;
            uVar2 = (uint)*(ushort *)((int)unaff_r8 + 0xe);
            if (-1 < (int)(uVar2 << 0x15)) goto LAB_0c539814;
            ppppppcVar16 = (char ******)(uVar15 & 0x1000);
            ppppppcVar12 = (char ******)pppppcStack_30;
            ppppppcVar5 = unaff_r8;
            if ((uStack_2a & 0x1000) == 0) {
              auVar13 = auStack_38;
              if (-1 < (int)(uVar2 << 0x13)) {
                ppppppcVar16 = (char ******)*unaff_r8;
                if (auStack_38 == (undefined1  [4])ppppppcVar16) goto LAB_0c539aee;
                goto LAB_0c539aaa;
              }
            }
            else {
              auVar13 = (undefined1  [4])(0xd - (uint)uStack_2c._1_1_);
              if (-1 < (int)(uVar2 << 0x13)) {
                ppppppcVar16 = (char ******)*unaff_r8;
                if (ppppppcVar16 == (char ******)(0xd - (uint)uStack_2c._1_1_)) goto LAB_0c539c86;
                goto LAB_0c539aaa;
              }
            }
          } while ((undefined1  [4])(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd)) != auVar13);
          if ((uStack_2a & 0x1000) != 0) {
            ppppppcVar12 = (char ******)auStack_38;
          }
        }
      }
LAB_0c539b0a:
      if (unaff_r8 != (char ******)(param_2[2] + (int)*param_2 * 8)) {
        *(undefined4 *)(*param_1 + 0x130) = 1;
        iVar20 = FUN_0ca57fd4(*(int *)(*param_1 + 0x130) * 0x50);
        FUN_0ca4ee20(iVar20,0x2cbee260,0xf);
        FUN_0c538854(auStack_38,param_2,0x2ccceadc);
        ppppppcVar12 = (char ******)pppppcStack_30;
        if (-1 < (int)auStack_38 << 0x1f) {
          ppppppcVar12 = (char ******)(auStack_38 + 1);
        }
        FUN_0ca4ee20(iVar20 + 0x10,ppppppcVar12,0x3f);
        if ((int)auStack_38 << 0x1f < 0) {
          FUN_0c9c1eac(pppppcStack_30,(uint)auStack_38 & 0xfffffffe);
        }
        *(int *)(*param_1 + 0x134) = iVar20;
      }
LAB_0c539b18:
      if (uVar17 != 0) {
        FUN_0c9c1eac(ppppcStack_6c,(uint)auStack_74 & 0xfffffffe);
      }
      return param_1;
    }
    unaff_r8 = unaff_r8 + 8;
    if (ppppppcVar16 != (char ******)0x3) goto LAB_0c5397f0;
    ppppppcVar12 = (char ******)param_2[2];
    pppppcVar18 = *param_2;
  } while( true );
LAB_0c539814:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c539820:
  while( true ) {
    uVar11 = 0;
    iVar20 = 0xc53982d;
    uVar2 = FUN_0ca3dfe4(0x2cc09220,0x483);
    uVar17 = 0xc4;
    param_1 = param_1 + 6;
    if ((int)param_1 < 0xca) break;
    param_1 = (uint *)(uint)uStack_5c;
    if (param_1 < (uint *)0xc3) goto LAB_0c539774;
    param_2 = (char ******)0xc5398ec;
LAB_0c539850:
    ppppppcVar12 = (char ******)param_2[2];
    pppppcVar18 = *param_2;
LAB_0c539856:
    if (unaff_r8 == ppppppcVar12 + (int)pppppcVar18 * 8) {
      uVar3 = 0x2cc2a63c;
    }
    else {
      uVar3 = 0x2cc2a628;
    }
    uVar1 = FUN_0c538ce4(param_2,uVar3);
    *(undefined1 *)(*param_1 + 0x124) = uVar1;
    uVar1 = FUN_0c538ce4(param_2,0x2cc2a648);
    *(undefined1 *)(*param_1 + 0x125) = uVar1;
    uVar1 = FUN_0c538ce4(param_2,0x2cbf715c);
    *(undefined1 *)(*param_1 + 0x126) = uVar1;
    uVar2 = *param_1;
    FUN_0c538854(auStack_38,param_2,0x2cc2a654);
    ppppppcVar12 = (char ******)pppppcStack_30;
    if (-1 < (int)auStack_38 << 0x1f) {
      ppppppcVar12 = (char ******)(auStack_38 + 1);
    }
    FUN_0ca4ee20(uVar2 + 0x148,ppppppcVar12,0x3f);
    if ((int)auStack_38 << 0x1f < 0) {
      FUN_0c9c1eac(pppppcStack_30,(uint)auStack_38 & 0xfffffffe);
    }
    unaff_r8 = (char ******)0x2cc2a634;
    *(undefined1 *)(*param_1 + 0x187) = 0;
    pcVar9 = (char *)0x2cc2a634;
    do {
      pcVar10 = pcVar9;
      pcVar9 = pcVar10 + 1;
    } while (*pcVar9 != '\0');
    ppppcStack_58 = (char ****)(pcVar10 + -0x2cc2a633);
    uVar15 = 0x405;
    uStack_4c = 0;
    pppppcStack_50 = (char *****)0x2cc2a634;
    uStack_4a = 0x405;
    uStack_54 = 0;
    if (*(short *)((int)param_2 + 0xe) == 3) goto code_r0x0c5398ee;
  }
  bVar6 = (byte)(uVar2 >> 5);
code_r0x0c539752:
  bVar14 = (byte)uVar15;
  if (unaff_r9 < (char ******)0x6) {
    bVar14 = bVar6 - 0x37 | bVar14;
  }
LAB_0c539658:
  uVar15 = uVar11 >> 1;
  uVar11 = uVar11 + 2;
  *(byte *)(iVar20 + uVar15) = bVar14;
  if (uVar11 < uVar2) goto LAB_0c539664;
  goto LAB_0c5396a4;
LAB_0c539774:
  uStack_70 = uVar2 >> 1;
  pppppcVar18 = (char *****)(auStack_74 + 1);
  goto LAB_0c53964a;
code_r0x0c5398ee:
  ppppppcVar12 = (char ******)param_2[2];
  pppppcVar18 = *param_2;
  unaff_r9 = ppppppcVar12;
  while( true ) {
    if (unaff_r9 == ppppppcVar12 + (int)pppppcVar18 * 8) goto LAB_0c5399b6;
    uVar15 = (uint)uStack_4a;
    if (-1 < (int)(uVar15 << 0x15)) goto LAB_0c539808;
    uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0xe);
    if (-1 < (int)(uVar2 << 0x15)) break;
    ppppppcVar16 = (char ******)pppppcStack_50;
    if ((uStack_4a & 0x1000) == 0) {
      pppppcVar4 = (char *****)ppppcStack_58;
      if ((int)(uVar2 << 0x13) < 0) goto LAB_0c53997e;
      if ((char *****)ppppcStack_58 == *unaff_r9) goto LAB_0c53992a;
LAB_0c53996a:
      unaff_r9 = unaff_r9 + 8;
    }
    else {
      pppppcVar4 = (char *****)(0xd - (uint)uStack_4c._1_1_);
      if ((int)(uVar2 << 0x13) < 0) {
LAB_0c53997e:
        if ((char *****)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd)) != pppppcVar4)
        goto LAB_0c53996a;
        ppppppcVar5 = unaff_r9;
        if ((uStack_4a & 0x1000) != 0) {
          ppppppcVar16 = (char ******)&ppppcStack_58;
        }
      }
      else {
        if (pppppcVar4 != *unaff_r9) goto LAB_0c53996a;
        ppppppcVar16 = (char ******)&ppppcStack_58;
LAB_0c53992a:
        ppppppcVar5 = (char ******)unaff_r9[2];
      }
      if (ppppppcVar16 == ppppppcVar5) goto LAB_0c5399b6;
      iVar20 = FUN_0ca4ed90(ppppppcVar16,ppppppcVar5,pppppcVar4);
      if (iVar20 == 0) goto LAB_0c5399a6;
      unaff_r9 = unaff_r9 + 8;
      if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c5397f0;
      ppppppcVar12 = (char ******)param_2[2];
      pppppcVar18 = *param_2;
    }
  }
  goto LAB_0c539814;
LAB_0c539808:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
  goto LAB_0c539814;
LAB_0c5397f0:
  ppppppcVar12 = (char ******)0x0;
  pppppcVar4 = (char *****)FUN_0ca3dfe4(0x2cc09220,0x43d);
  ppppppcVar8 = unaff_r8;
LAB_0c5397fc:
  ppppppcVar5 = (char ******)pppppcStack_60;
  unaff_r8 = ppppppcVar8;
  if (ppppppcVar16 != (char ******)0x0) {
    ppppppcVar5 = (char ******)&ppppcStack_68;
  }
  goto LAB_0c539790;
}


