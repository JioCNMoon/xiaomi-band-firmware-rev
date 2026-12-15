// FUN_0c385318 @ 0xc385318  (thumb)

/* WARNING: Type propagation algorithm not settling */

code ******* FUN_0c385318(code *******param_1,code *******param_2,code *******param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  char *pcVar7;
  short sVar8;
  int *piVar9;
  code *******pppppppcVar10;
  uint uVar11;
  char *pcVar12;
  code *******pppppppcVar13;
  int iVar14;
  code *******pppppppcVar15;
  code *******pppppppcVar16;
  code *******unaff_r4;
  code *******pppppppcVar17;
  code *****pppppcVar18;
  code *******pppppppcVar19;
  code *******unaff_r6;
  code *******unaff_r8;
  code *******unaff_r9;
  code *******unaff_r10;
  code *******unaff_r11;
  code ******ppppppcVar20;
  code *******pppppppcVar21;
  code *******pppppppcVar22;
  code ******ppppppcVar23;
  bool bVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  code *******pppppppcStack_120;
  undefined4 uStack_11c;
  code *******pppppppcStack_118;
  undefined2 uStack_114;
  ushort uStack_112;
  code ******ppppppcStack_110;
  undefined4 uStack_10c;
  code *******pppppppcStack_108;
  undefined2 uStack_104;
  ushort uStack_102;
  code *******pppppppcStack_100;
  undefined4 uStack_fc;
  code *******pppppppcStack_f8;
  undefined2 uStack_f4;
  ushort uStack_f2;
  code ******ppppppcStack_f0;
  undefined4 uStack_ec;
  code *******pppppppcStack_e8;
  undefined2 uStack_e4;
  ushort uStack_e2;
  code ******ppppppcStack_e0;
  undefined4 uStack_dc;
  code *******pppppppcStack_d8;
  undefined2 uStack_d4;
  ushort uStack_d2;
  code *******pppppppcStack_d0;
  undefined4 uStack_cc;
  code *******pppppppcStack_c8;
  undefined2 uStack_c4;
  ushort uStack_c2;
  code ******ppppppcStack_c0;
  undefined4 uStack_bc;
  code *******pppppppcStack_b8;
  undefined2 uStack_b4;
  ushort uStack_b2;
  code *******pppppppcStack_b0;
  undefined4 uStack_ac;
  code *******pppppppcStack_a8;
  undefined2 uStack_a4;
  ushort uStack_a2;
  code *******pppppppcStack_a0;
  code *******pppppppcStack_9c;
  code *******pppppppcStack_98;
  undefined1 *puStack_94;
  code *******pppppppcStack_90;
  code *******pppppppcStack_8c;
  code *******pppppppcStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  code *******pppppppcStack_74;
  code *******pppppppcStack_70;
  int iStack_6c;
  undefined1 auStack_64 [4];
  code *******pppppppcStack_60;
  code *******pppppppcStack_5c;
  code ******ppppppcStack_58;
  undefined4 uStack_54;
  code *******pppppppcStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  code ******ppppppcStack_48;
  undefined4 uStack_44;
  code *******pppppppcStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  code ******ppppppcStack_38;
  undefined4 uStack_34;
  code *******pppppppcStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  
  pppppppcVar15 = (code *******)(uint)*(ushort *)((int)param_2 + 0xe);
  auStack_64 = (undefined1  [4])0x0;
  pppppppcStack_60 = (code *******)0x0;
  pppppppcStack_5c = (code *******)0x0;
  pppppppcVar17 = (code *******)0x0;
  if (pppppppcVar15 != (code *******)0x3) goto LAB_0c3854b4;
  pppppppcVar17 = (code *******)param_2[2];
  unaff_r9 = (code *******)*param_2;
  unaff_r6 = pppppppcVar17;
  unaff_r10 = param_1;
  iStack_6c = param_4;
LAB_0c385344:
  if (unaff_r6 == pppppppcVar17 + (int)unaff_r9 * 8) {
    if ((int)auStack_64 << 0x1f < 0) {
      param_1 = (code *******)FUN_0c9c1eac(pppppppcStack_5c,(uint)auStack_64 & 0xfffffffe);
    }
    return param_1;
  }
  pppppppcVar15 = (code *******)(uint)*(ushort *)((int)unaff_r6 + 0xe);
  uVar11 = (uint)pppppppcVar15 & 0x400;
  param_1 = pppppppcVar17 + (int)unaff_r9 * 8;
  unaff_r8 = unaff_r6;
  unaff_r11 = param_3;
  if ((*(ushort *)((int)unaff_r6 + 0xe) & 0x400) == 0) goto LAB_0c3854d8;
  if (-1 < (int)pppppppcVar15 << 0x13) {
    unaff_r8 = (code *******)unaff_r6[2];
  }
  unaff_r9 = (code *******)func_0x0c5975d8(unaff_r8);
  pppppppcVar16 = param_2;
  pppppppcVar22 = unaff_r9;
  if (-1 < (int)auStack_64 << 0x1f) goto LAB_0c38543e;
  pppppppcVar15 = (code *******)(((uint)auStack_64 & 0xfffffffe) - 1);
  if (unaff_r9 <= pppppppcVar15) {
    pppppppcVar15 = pppppppcStack_5c;
    if (unaff_r9 != (code *******)0x0) goto LAB_0c385452;
    goto LAB_0c385388;
  }
  if ((uint)((int)unaff_r9 - (int)pppppppcVar15) <= -(int)pppppppcVar15 - 0x12U) {
    uStack_80 = CONCAT44(uStack_80._4_4_,pppppppcStack_5c);
    if ((code *******)0x7fffffe6 < pppppppcVar15) {
      pppppppcStack_70 = (code *******)FUN_0c9c1e5c(0xffffffef);
      func_0x0c595e30(pppppppcStack_70,unaff_r8,unaff_r9);
      pppppppcStack_74 = (code *******)0x7ffffff7;
      goto LAB_0c385766;
    }
    pppppppcVar17 = (code *******)((int)pppppppcVar15 * 2);
    if ((code *******)((int)pppppppcVar15 * 2) < unaff_r9) {
      pppppppcVar17 = unaff_r9;
    }
    if ((code *******)0xa < pppppppcVar17) goto LAB_0c385798;
    pppppppcVar17 = (code *******)FUN_0c9c1e5c(0xb);
    pppppppcStack_74 = (code *******)0x5;
LAB_0c3857ae:
    pppppppcStack_70 = pppppppcVar17;
    func_0x0c595e30(pppppppcVar17,unaff_r8,unaff_r9);
    pppppppcVar16 = param_2;
    if (pppppppcVar15 != (code *******)0xa) {
LAB_0c385766:
      FUN_0c9c1eac((undefined4)uStack_80,(code *)((int)pppppppcVar15 + 1));
    }
    pppppppcStack_5c = pppppppcStack_70;
    auStack_64 = (undefined1  [4])((int)pppppppcStack_74 << 1 | 1);
    *(code *)((int)pppppppcStack_70 + (int)unaff_r9) = (code)0x0;
    pppppppcStack_60 = unaff_r9;
    do {
      pppppcVar18 = (*param_3)[0xd];
      pppppppcVar15 = pppppppcStack_5c;
      if (-1 < (int)auStack_64 << 0x1f) {
        pppppppcVar15 = (code *******)(auStack_64 + 1);
      }
      uVar2 = FUN_0c380e8c(unaff_r10[0xe],pppppppcVar15);
      unaff_r8 = (code *******)(*(code *)pppppcVar18)(param_3,uVar2);
      pppppppcVar15 = pppppppcStack_5c;
      if (-1 < (int)auStack_64 << 0x1f) {
        pppppppcVar15 = (code *******)(auStack_64 + 1);
      }
      (*(code *)(*unaff_r8)[0xe])(unaff_r8,pppppppcVar15);
      param_1 = (code *******)((int)auStack_64 << 0x1f);
      pppppppcStack_50 = pppppppcStack_5c;
      if (-1 < (int)param_1) {
        pppppppcStack_50 = (code *******)(auStack_64 + 1);
      }
      ppppppcStack_58 = (code ******)(uint)(byte)*(code *)pppppppcStack_50;
      pppppppcVar15 = pppppppcStack_50;
      if (ppppppcStack_58 != (code ******)0x0) {
        do {
          pppppppcVar15 = (code *******)((int)pppppppcVar15 + 1);
        } while (*(code *)pppppppcVar15 != (code)0x0);
        ppppppcStack_58 = (code ******)((int)pppppppcVar15 - (int)pppppppcStack_50);
      }
      uStack_4c = 0;
      uStack_54 = 0;
      uStack_4a = 0x405;
      pppppppcVar15 = (code *******)(uint)*(ushort *)((int)pppppppcVar16 + 0xe);
      param_2 = pppppppcVar16;
      if ((code *******)(uint)*(ushort *)((int)pppppppcVar16 + 0xe) != (code *******)0x3)
      goto LAB_0c3854e2;
      pppppppcVar15 = (code *******)pppppppcVar16[2];
      unaff_r9 = (code *******)*pppppppcVar16;
      pppppppcVar17 = pppppppcVar15;
LAB_0c3853fc:
      pppppppcVar16 = param_2;
      pppppppcVar22 = unaff_r9;
      if (pppppppcVar15 != pppppppcVar17 + (int)unaff_r9 * 8) {
        do {
          unaff_r4 = param_2;
          param_1 = pppppppcVar17;
          unaff_r11 = param_3;
          if (-1 < (int)((uint)uStack_4a << 0x15)) goto LAB_0c3854c0;
          uVar11 = (uint)*(ushort *)((int)pppppppcVar15 + 0xe);
          if (-1 < (int)(uVar11 << 0x15)) goto LAB_0c3854cc;
          pppppppcVar13 = pppppppcVar15;
          if ((uStack_4a & 0x1000) == 0) {
            ppppppcVar23 = ppppppcStack_58;
            if ((int)(uVar11 << 0x13) < 0) goto LAB_0c385476;
            pppppppcVar21 = pppppppcStack_50;
            if (ppppppcStack_58 == *pppppppcVar15) goto LAB_0c3854f2;
          }
          else {
            ppppppcVar23 = (code ******)(0xd - uStack_4c._1_1_);
            if ((int)(uVar11 << 0x13) < 0) {
LAB_0c385476:
              if ((code ******)(0xd - (byte)*(code *)((int)pppppppcVar15 + 0xd)) == ppppppcVar23) {
                param_1 = pppppppcStack_50;
                if ((uStack_4a & 0x1000) == 0) goto LAB_0c38548a;
                param_1 = &ppppppcStack_58;
                goto LAB_0c38548a;
              }
            }
            else if (*pppppppcVar15 == (code ******)(0xd - uStack_4c._1_1_)) goto LAB_0c3854ee;
          }
          pppppppcVar15 = pppppppcVar15 + 8;
          if (pppppppcVar15 == pppppppcVar17 + (int)unaff_r9 * 8) break;
        } while( true );
      }
LAB_0c385432:
      unaff_r9 = (code *******)FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c38543e:
      if ((code *******)0xa < unaff_r9) goto LAB_0c385786;
      pppppppcVar15 = (code *******)(auStack_64 + 1);
      if (unaff_r9 == (code *******)0x0) {
LAB_0c38544a:
        auStack_64[0] = (char)((int)pppppppcVar22 << 1);
        unaff_r9 = pppppppcStack_60;
      }
      else {
LAB_0c385452:
        pppppppcVar15 = (code *******)func_0x0c595c58(pppppppcVar15,unaff_r8,pppppppcVar22);
        unaff_r9 = pppppppcVar22;
        if (-1 < (int)auStack_64 << 0x1f) goto LAB_0c38544a;
      }
LAB_0c385388:
      pppppppcStack_60 = unaff_r9;
      *(code *)((int)pppppppcVar15 + (int)pppppppcVar22) = (code)0x0;
      unaff_r9 = pppppppcVar22;
    } while( true );
  }
  uVar2 = 0xc3858eb;
  uVar25 = FUN_0ca47fd4();
  piVar9 = (int *)((ulonglong)uVar25 >> 0x20);
  piVar5 = (int *)uVar25;
  pppppppcStack_a0 = param_2;
  pppppppcStack_9c = pppppppcVar15;
  pppppppcStack_98 = unaff_r6;
  puStack_94 = (undefined1 *)&uStack_80;
  pppppppcStack_90 = unaff_r8;
  pppppppcStack_8c = unaff_r9;
  pppppppcStack_88 = unaff_r10;
  uStack_84 = uVar2;
  if (piVar9 == (int *)0x0) {
LAB_0c385c38:
    FUN_0ca4ef40(3,0,0x2cc092b8,0x2cbe45d0,0x2cc092f0);
    return (code *******)0xffffffff;
  }
  pppppppcVar17 = (code *******)0x2ccefb70;
  pcVar12 = (char *)0x2ccefb70;
  do {
    pcVar7 = pcVar12;
    pcVar12 = pcVar7 + 1;
  } while (*pcVar12 != '\0');
  uStack_114 = 0;
  pppppppcStack_120 = (code *******)(pcVar7 + -0x2ccefb6f);
  pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
  pppppppcStack_118 = (code *******)0x2ccefb70;
  uStack_112 = 0x405;
  uStack_11c = 0;
  pppppppcVar22 = pppppppcVar16;
  puStack_94 = (undefined1 *)&uStack_80;
  if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859e0;
  pppppppcVar13 = (code *******)piVar5[2];
  iVar3 = *piVar5;
  pppppppcVar15 = pppppppcVar13;
  puStack_94 = (undefined1 *)&uStack_80;
LAB_0c385930:
  do {
    if (pppppppcVar15 == pppppppcVar13 + iVar3 * 8) goto LAB_0c3859f0;
    if ((uStack_112 & 0x400) == 0) goto LAB_0c3859c8;
    uVar1 = *(ushort *)((int)pppppppcVar15 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
    uVar26 = (ulonglong)CONCAT24(uStack_112,iVar3) & 0x1000ffffffff;
    if ((uStack_112 & 0x1000) == 0) {
      pppppppcVar21 = pppppppcStack_120;
      if ((uVar1 & 0x1000) != 0) goto LAB_0c38595e;
      pppppppcVar10 = pppppppcStack_118;
      if (pppppppcStack_120 == (code *******)*pppppppcVar15) goto LAB_0c385976;
    }
    else {
      pppppppcVar21 = (code *******)(0xd - (uint)uStack_114._1_1_);
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar10 = (code *******)&pppppppcStack_120;
        if (pppppppcVar21 == (code *******)*pppppppcVar15) {
LAB_0c385976:
          pppppppcVar19 = (code *******)pppppppcVar15[2];
          goto LAB_0c385978;
        }
      }
      else {
LAB_0c38595e:
        pppppppcVar19 = pppppppcVar15;
        if (pppppppcVar21 == (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar15 + 0xd)))
        {
          do {
            iVar3 = (int)uVar26;
            pppppppcVar15 = pppppppcVar19;
            pppppppcVar10 = (code *******)&pppppppcStack_120;
            if ((int)(uVar26 >> 0x20) == 0) {
              pppppppcVar10 = pppppppcStack_118;
            }
LAB_0c385978:
            if (pppppppcVar19 == pppppppcVar10) goto LAB_0c3859f0;
            iVar3 = FUN_0ca4ed90(pppppppcVar10,pppppppcVar19,pppppppcVar21);
            if (iVar3 == 0) {
              pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
              if (pppppppcVar16 == (code *******)0x3) {
LAB_0c3859ec:
                pppppppcVar13 = (code *******)piVar5[2];
                iVar3 = *piVar5;
LAB_0c3859f0:
                if (pppppppcVar15 != pppppppcVar13 + iVar3 * 8) {
                  pcVar12 = (char *)0x2ccefb70;
                  do {
                    pcVar12 = pcVar12 + 1;
                  } while (*pcVar12 != '\0');
                  ppppppcStack_110 = (code ******)(pcVar12 + -(int)pppppppcVar17);
                  uStack_104 = 0;
                  uStack_102 = 0x405;
                  uStack_10c = 0;
                  pppppppcVar15 = pppppppcVar13;
                  pppppppcStack_108 = pppppppcVar17;
                  if (pppppppcVar13 != pppppppcVar13 + iVar3 * 8) {
                    do {
                      if ((uStack_102 & 0x400) == 0) goto LAB_0c3859c8;
                      uVar1 = *(ushort *)((int)pppppppcVar15 + 0xe);
                      if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
                      pppppppcVar21 = pppppppcStack_108;
                      if ((uStack_102 & 0x1000) == 0) {
                        ppppppcVar23 = ppppppcStack_110;
                        if ((uVar1 & 0x1000) != 0) goto LAB_0c385c0e;
                        if (ppppppcStack_110 == *pppppppcVar15) goto LAB_0c385bd0;
                      }
                      else {
                        ppppppcVar23 = (code ******)(0xd - (uint)uStack_104._1_1_);
                        if ((uVar1 & 0x1000) == 0) {
                          if (ppppppcVar23 != *pppppppcVar15) goto LAB_0c385b4a;
                          pppppppcVar21 = &ppppppcStack_110;
LAB_0c385bd0:
                          pppppppcVar10 = (code *******)pppppppcVar15[2];
                        }
                        else {
LAB_0c385c0e:
                          if (ppppppcVar23 !=
                              (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar15 + 0xd)))
                          goto LAB_0c385b4a;
                          pppppppcVar10 = pppppppcVar15;
                          if ((uStack_102 & 0x1000) != 0) {
                            pppppppcVar21 = &ppppppcStack_110;
                          }
                        }
                        if (pppppppcVar10 == pppppppcVar21) break;
                        iVar3 = FUN_0ca4ed90(pppppppcVar21,pppppppcVar10,ppppppcVar23);
                        pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
                        if (iVar3 == 0) {
                          pppppppcVar19 = pppppppcVar15;
                          if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
                          pppppppcVar13 = (code *******)piVar5[2];
                          iVar3 = *piVar5;
                          break;
                        }
                        pppppppcVar19 = pppppppcVar15 + 8;
                        if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
                        pppppppcVar13 = (code *******)piVar5[2];
                        iVar3 = *piVar5;
                      }
LAB_0c385b4a:
                      pppppppcVar15 = pppppppcVar15 + 8;
                    } while (pppppppcVar15 != pppppppcVar13 + iVar3 * 8);
                  }
                  if (pppppppcVar15 == pppppppcVar13 + iVar3 * 8) goto LAB_0c386036;
                  if (*(short *)((int)pppppppcVar15 + 0x1e) == 3) {
                    uVar2 = (**(code **)(*piVar9 + 0x20))(piVar9);
                    FUN_0c384318(piVar5,pppppppcVar15 + 4,uVar2);
                    pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
                    pppppppcVar22 = pppppppcVar16;
                  }
                }
                pppppppcVar17 = (code *******)0x2cc0929c;
                pcVar12 = (char *)0x2cc0929c;
                do {
                  pcVar7 = pcVar12;
                  pcVar12 = pcVar7 + 1;
                } while (*pcVar12 != '\0');
                pppppppcStack_100 = (code *******)(pcVar7 + -0x2cc0929b);
                uStack_f4 = 0;
                pppppppcStack_f8 = (code *******)0x2cc0929c;
                uStack_f2 = 0x405;
                uStack_fc = 0;
                if (pppppppcVar22 == (code *******)0x3) {
                  pppppppcVar13 = (code *******)piVar5[2];
                  iVar3 = *piVar5;
                  pppppppcVar15 = pppppppcVar13;
LAB_0c385a2a:
                  if (pppppppcVar15 != pppppppcVar13 + iVar3 * 8) {
                    do {
                      if ((uStack_f2 & 0x400) == 0) goto LAB_0c3859c8;
                      uVar1 = *(ushort *)((int)pppppppcVar15 + 0xe);
                      if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
                      pppppppcVar10 = pppppppcStack_f8;
                      if ((uStack_f2 & 0x1000) == 0) {
                        pppppppcVar21 = pppppppcStack_100;
                        if ((uVar1 & 0x1000) != 0) goto LAB_0c385bf6;
                        if (pppppppcStack_100 == (code *******)*pppppppcVar15) goto LAB_0c385b96;
                      }
                      else {
                        pppppppcVar21 = (code *******)(0xd - (uint)uStack_f4._1_1_);
                        if ((uVar1 & 0x1000) == 0) {
                          if ((code *******)*pppppppcVar15 == pppppppcVar21) goto LAB_0c385c64;
                        }
                        else {
LAB_0c385bf6:
                          if ((code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar15 + 0xd))
                              == pppppppcVar21) {
                            pppppppcVar19 = pppppppcVar15;
                            if ((uStack_f2 & 0x1000) != 0) {
                              pppppppcVar10 = (code *******)&pppppppcStack_100;
                            }
                            goto LAB_0c385b98;
                          }
                        }
                      }
                      pppppppcVar15 = pppppppcVar15 + 8;
                      if (pppppppcVar15 == pppppppcVar13 + iVar3 * 8) break;
                    } while( true );
                  }
                  goto LAB_0c385a6e;
                }
                goto LAB_0c3859e0;
              }
LAB_0c385c2c:
              FUN_0ca3dfe4(0x2cc09220,0x437,0);
              goto LAB_0c385c38;
            }
            pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
            pppppppcVar15 = pppppppcVar15 + 8;
            pppppppcVar19 = pppppppcVar15;
            if (pppppppcVar16 == (code *******)0x3) goto code_r0x0c385992;
LAB_0c3859ae:
            pppppppcVar13 = (code *******)0x0;
            uVar26 = FUN_0ca3dfe4(0x2cc09220,0x43d);
          } while( true );
        }
      }
    }
    pppppppcVar15 = pppppppcVar15 + 8;
  } while( true );
LAB_0c3854ee:
  pppppppcVar21 = &ppppppcStack_58;
  pppppppcVar13 = pppppppcVar15;
  pppppppcVar17 = param_1;
LAB_0c3854f2:
  pppppppcVar15 = (code *******)pppppppcVar13[2];
  param_1 = pppppppcVar21;
LAB_0c38548a:
  bVar24 = pppppppcVar15 == param_1;
  pppppppcVar15 = pppppppcVar13;
  if (bVar24) {
LAB_0c385502:
    pppppppcVar16 = param_2;
    pppppppcVar22 = unaff_r9;
    if (pppppppcVar15 == pppppppcVar17 + (int)unaff_r9 * 8) goto LAB_0c385432;
    pppppppcStack_70 = (code *******)(uint)*(ushort *)((int)pppppppcVar15 + 0x1e);
    pppppppcStack_74 = pppppppcVar15 + 4;
    if (pppppppcStack_70 != (code *******)0x3) {
      if ((int)pppppppcStack_70 << 0x16 < 0) {
        if ((*(ushort *)((int)pppppppcVar15 + 0x1e) & 0x10) == 0) {
          FUN_0ca3dfe4(0x2cc09220,0x677);
          unaff_r4 = param_2;
          param_1 = pppppppcVar17;
          unaff_r11 = param_3;
          goto LAB_0c385858;
        }
        uStack_80 = *(undefined8 *)(pppppppcVar15 + 4);
        param_1 = (code *******)
                  FUN_0ca9d918((int)uStack_80,(int)((ulonglong)uStack_80 >> 0x20),0xd586b834,
                               0xc7efffff);
        if (param_1 == (code *******)0x0) goto LAB_0c3857bc;
        param_1 = (code *******)
                  FUN_0ca9d904((undefined4)uStack_80,uStack_80._4_4_,0xd586b834,0x47efffff);
        pppppppcVar15 = pppppppcStack_74;
        if (param_1 == (code *******)0x0) goto LAB_0c3857bc;
      }
      else {
LAB_0c3857bc:
        pppppppcVar15 = pppppppcStack_74;
        if (((uint)pppppppcStack_70 & 0x410) == 0) {
          unaff_r6 = unaff_r6 + 8;
          goto LAB_0c385344;
        }
      }
LAB_0c385558:
      param_1 = (code *******)FUN_0c383260(unaff_r10,pppppppcVar15,&ppppppcStack_38);
      if (iStack_6c == 1) {
        param_1 = (code *******)(*(code *)(*unaff_r8)[0x12])(unaff_r8,&ppppppcStack_38);
      }
      else if (iStack_6c == 2) {
        param_1 = (code *******)(*(code *)(*unaff_r8)[0x13])(unaff_r8,&ppppppcStack_38);
      }
      else if (iStack_6c == 0) {
        param_1 = (code *******)(*(code *)(*unaff_r8)[0x11])(unaff_r8,&ppppppcStack_38);
      }
LAB_0c385580:
      pppppppcVar15 = (code *******)(uint)*(ushort *)((int)param_2 + 0xe);
      unaff_r6 = unaff_r6 + 8;
      if (pppppppcVar15 != (code *******)0x3) goto LAB_0c3854a8;
      pppppppcVar17 = (code *******)param_2[2];
      unaff_r9 = (code *******)*param_2;
      goto LAB_0c385344;
    }
    pppppppcStack_70 = pppppppcVar15;
    puVar4 = (undefined4 *)FUN_0c9c1e5c(0x38);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[8] = 0x3f800000;
      puVar4[9] = 0xbf800000;
      puVar4[6] = 5000;
      puVar4[7] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      *(undefined2 *)(puVar4 + 5) = 0;
      puVar4[4] = 0x20000;
      *puVar4 = 0x2cda323c;
      puVar4[2] = 0;
      puVar4[3] = 0;
    }
    FUN_0c384318(unaff_r10,pppppppcStack_74,puVar4);
    unaff_r9 = (code *******)0x2cbeab10;
    param_1 = (code *******)(*unaff_r8)[0x14];
    (*(code *)param_1)(unaff_r8,puVar4,0);
    pcVar12 = (char *)0x2cbeab10;
    do {
      pcVar7 = pcVar12;
      pcVar12 = pcVar7 + 1;
    } while (*pcVar12 != '\0');
    ppppppcStack_48 = (code ******)(pcVar7 + -0x2cbeab0f);
    uStack_3c = 0;
    pppppppcStack_40 = (code *******)0x2cbeab10;
    uStack_3a = 0x405;
    uStack_44 = 0;
    pppppppcVar15 = pppppppcStack_70;
    if (*(short *)((int)pppppppcStack_70 + 0x1e) == 3) {
      param_1 = (code *******)pppppppcStack_70[6];
      pppppppcVar22 = pppppppcStack_70 + 4;
      sVar8 = 3;
      unaff_r4 = pppppppcStack_70;
      pppppppcVar17 = param_1;
      unaff_r11 = param_2;
      pppppppcStack_70 = param_3;
      if (param_1 != param_1 + (int)*pppppppcVar22 * 8) {
        do {
          if (-1 < (int)((uint)uStack_3a << 0x15)) goto LAB_0c3854c0;
          uVar1 = *(ushort *)((int)param_1 + 0xe);
          if ((uVar1 & 0x400) == 0) goto LAB_0c3854cc;
          param_3 = unaff_r11;
          pppppppcVar22 = pppppppcStack_40;
          param_2 = unaff_r4;
          pppppppcVar17 = param_1;
          if ((uStack_3a & 0x1000) == 0) {
            ppppppcVar23 = ppppppcStack_48;
            if ((uVar1 & 0x1000) != 0) goto LAB_0c385818;
            if (ppppppcStack_48 == *param_1) goto LAB_0c385804;
          }
          else {
            ppppppcVar23 = (code ******)(0xd - (uint)uStack_3c._1_1_);
            if ((uVar1 & 0x1000) == 0) {
              if (*param_1 != (code ******)(0xd - (uint)uStack_3c._1_1_)) goto LAB_0c38567e;
LAB_0c385858:
              pppppppcVar22 = &ppppppcStack_48;
              pppppppcVar17 = param_1;
LAB_0c385804:
              param_1 = (code *******)pppppppcVar17[2];
            }
            else {
LAB_0c385818:
              if ((code ******)(0xd - (uint)(byte)*(code *)((int)param_1 + 0xd)) != ppppppcVar23)
              goto LAB_0c38567e;
              if ((uStack_3a & 0x1000) != 0) {
                pppppppcVar22 = &ppppppcStack_48;
              }
            }
            pppppppcVar16 = unaff_r11;
            if (param_1 == pppppppcVar22) break;
            iVar3 = FUN_0ca4ed90();
            param_3 = pppppppcStack_70;
            if (iVar3 == 0) {
              if (*(short *)((int)unaff_r4 + 0x1e) != 3) {
                pppppppcVar22 = (code *******)0xc385881;
                uVar11 = FUN_0ca3dfe4(0x2cc09220,0x437,0);
                pppppppcVar15 = unaff_r11;
                param_2 = unaff_r9;
                goto LAB_0c385880;
              }
              break;
            }
            sVar8 = *(short *)((int)unaff_r4 + 0x1e);
            param_2 = unaff_r4;
            param_1 = pppppppcVar17;
            param_3 = unaff_r11;
          }
LAB_0c38567e:
          param_1 = param_1 + 8;
          pppppppcVar17 = param_1;
          if (sVar8 != 3) goto LAB_0c3854a8;
          unaff_r4 = param_2;
          pppppppcVar16 = param_3;
          unaff_r11 = param_3;
        } while (param_1 != (code *******)(param_2[6] + (int)param_2[4] * 8));
      }
      param_1 = (code *******)unaff_r4[6];
      param_2 = pppppppcVar16;
      param_3 = pppppppcStack_70;
      if (pppppppcVar17 != param_1 + (int)unaff_r4[4] * 8) {
        pcVar12 = (char *)0x2cbeab10;
        do {
          pcVar12 = pcVar12 + 1;
        } while (*pcVar12 != '\0');
        ppppppcStack_38 = (code ******)(pcVar12 + -(int)unaff_r9);
        uStack_2c = 0;
        uStack_2a = 0x405;
        sVar8 = *(short *)((int)unaff_r4 + 0x1e);
        uStack_34 = 0;
        pppppppcVar15 = unaff_r4;
        param_2 = unaff_r4;
        pppppppcStack_30 = unaff_r9;
LAB_0c3856d4:
        pppppppcVar17 = param_1;
        unaff_r9 = pppppppcVar16;
        if (sVar8 != 3) goto LAB_0c3854a8;
        pppppppcStack_70 = (code *******)param_2[6];
        pppppppcVar22 = (code *******)param_2[4];
        if (param_1 != pppppppcStack_70 + (int)pppppppcVar22 * 8) {
          pppppppcVar15 = (code *******)((uint)uStack_2a << 0x15);
          unaff_r4 = param_2;
          unaff_r11 = param_3;
          if (-1 < (int)pppppppcVar15) goto LAB_0c3854c0;
          pppppppcVar15 = (code *******)(uint)*(ushort *)((int)param_1 + 0xe);
          if (-1 < (int)pppppppcVar15 << 0x15) goto LAB_0c3854cc;
          uVar11 = uStack_2a & 0x1000;
          ppppppcVar23 = ppppppcStack_38;
          if ((uStack_2a & 0x1000) != 0) {
            ppppppcVar23 = (code ******)(0xd - (uint)uStack_2c._1_1_);
          }
          unaff_r4 = (code *******)((uint)pppppppcVar15 & 0x1000);
          if ((*(ushort *)((int)param_1 + 0xe) & 0x1000) == 0) {
            ppppppcVar20 = *param_1;
          }
          else {
            ppppppcVar20 = (code ******)(0xd - (uint)(byte)*(code *)((int)param_1 + 0xd));
          }
          pppppppcVar15 = param_2;
          param_2 = pppppppcVar16;
          if (ppppppcVar23 != ppppppcVar20) {
LAB_0c385726:
            param_2 = pppppppcVar15;
            param_1 = pppppppcVar17 + 8;
            pppppppcVar15 = unaff_r4;
            goto LAB_0c3856d4;
          }
LAB_0c385880:
          pppppppcVar13 = pppppppcStack_30;
          if (uVar11 != 0) {
            pppppppcVar13 = &ppppppcStack_38;
          }
          pppppppcVar21 = pppppppcVar17;
          if (unaff_r4 == (code *******)0x0) {
            pppppppcVar21 = (code *******)pppppppcVar17[2];
          }
          pppppppcVar16 = param_2;
          if (pppppppcVar13 == pppppppcVar21) goto LAB_0c3858b4;
          iVar3 = FUN_0ca4ed90();
          if (iVar3 != 0) {
            sVar8 = *(short *)((int)pppppppcVar15 + 0x1e);
            goto LAB_0c385726;
          }
          unaff_r9 = param_2;
          if (*(short *)((int)pppppppcVar15 + 0x1e) != 3) goto LAB_0c3854a8;
          pppppppcStack_70 = (code *******)pppppppcVar15[6];
          pppppppcVar22 = (code *******)pppppppcVar15[4];
        }
LAB_0c3858b4:
        if (pppppppcVar17 == pppppppcStack_70 + (int)pppppppcVar22 * 8) goto LAB_0c385432;
        pppppppcVar15 = pppppppcVar17 + 4;
        param_2 = pppppppcVar16;
        unaff_r9 = pppppppcVar22;
        goto LAB_0c385558;
      }
      goto LAB_0c385580;
    }
  }
  else {
    pppppppcStack_70 = pppppppcVar13;
    iVar3 = FUN_0ca4ed90();
    if (iVar3 == 0) {
      pppppppcVar15 = pppppppcStack_70;
      if (*(short *)((int)param_2 + 0xe) == 3) {
        pppppppcVar17 = (code *******)param_2[2];
        unaff_r9 = (code *******)*param_2;
        param_1 = (code *******)0x0;
        goto LAB_0c385502;
      }
    }
    else {
      pppppppcVar15 = pppppppcStack_70 + 8;
      if (*(short *)((int)param_2 + 0xe) == 3) goto code_r0x0c3854a0;
    }
LAB_0c3854a8:
    FUN_0ca3dfe4(0x2cc09220,0x43d,0);
    unaff_r4 = param_2;
    unaff_r11 = param_3;
LAB_0c3854b4:
    param_1 = pppppppcVar17;
    FUN_0ca3dfe4(0x2cc09220,0x43a,param_1);
LAB_0c3854c0:
    FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c3854cc:
    FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
    param_2 = unaff_r4;
LAB_0c3854d8:
    FUN_0ca3dfe4(0x2cc09220,0x692);
    param_3 = unaff_r11;
  }
LAB_0c3854e2:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c3854ee;
code_r0x0c3854a0:
  pppppppcVar17 = (code *******)param_2[2];
  unaff_r9 = (code *******)*param_2;
  goto LAB_0c3853fc;
LAB_0c385786:
  pppppppcVar15 = (code *******)0xa;
  pppppppcVar17 = unaff_r9;
  if (unaff_r9 < (code *******)0x14) {
    pppppppcVar17 = (code *******)0x14;
  }
  uStack_80 = CONCAT44(uStack_80._4_4_,auStack_64 + 1);
  param_2 = pppppppcVar16;
  unaff_r9 = pppppppcVar22;
LAB_0c385798:
  pppppppcStack_70 = (code *******)((uint)(pppppppcVar17 + 4) & 0xfffffff0);
  pppppppcVar17 = (code *******)FUN_0c9c1e5c(pppppppcStack_70);
  pppppppcStack_74 = (code *******)((uint)pppppppcStack_70 >> 1);
  goto LAB_0c3857ae;
LAB_0c385c64:
  pppppppcVar10 = (code *******)&pppppppcStack_100;
LAB_0c385b96:
  pppppppcVar19 = (code *******)pppppppcVar15[2];
LAB_0c385b98:
  if (pppppppcVar19 == pppppppcVar10) goto LAB_0c385a6e;
  iVar3 = FUN_0ca4ed90(pppppppcVar10,pppppppcVar19,pppppppcVar21);
  if (iVar3 == 0) goto LAB_0c386042;
  pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
  pppppppcVar15 = pppppppcVar15 + 8;
  pppppppcVar19 = pppppppcVar15;
  if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
  pppppppcVar13 = (code *******)piVar5[2];
  iVar3 = *piVar5;
  goto LAB_0c385a2a;
LAB_0c385a6e:
  pppppppcVar21 = (code *******)(iVar3 << 5);
  if (pppppppcVar15 != pppppppcVar13 + iVar3 * 8) {
    pcVar12 = (char *)0x2cc0929c;
    do {
      pcVar12 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    ppppppcStack_f0 = (code ******)(pcVar12 + -(int)pppppppcVar17);
    uStack_e4 = 0;
    uStack_e2 = 0x405;
    uStack_ec = 0;
    pppppppcVar15 = pppppppcVar13;
    pppppppcStack_e8 = pppppppcVar17;
    while (pppppppcVar15 != (code *******)((int)pppppppcVar13 + (int)pppppppcVar21)) {
      if (-1 < (int)((uint)uStack_e2 << 0x15)) goto LAB_0c3859c8;
      uVar6 = (uint)*(ushort *)((int)pppppppcVar15 + 0xe);
      if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c3859d4;
      pppppppcVar13 = pppppppcStack_e8;
      if ((uStack_e2 & 0x1000) == 0) {
        ppppppcVar23 = ppppppcStack_f0;
        if ((int)(uVar6 << 0x13) < 0) goto LAB_0c385d54;
        if (ppppppcStack_f0 == *pppppppcVar15) goto LAB_0c385c94;
      }
      else {
        ppppppcVar23 = (code ******)(0xd - (uint)uStack_e4._1_1_);
        if ((int)(uVar6 << 0x13) < 0) {
LAB_0c385d54:
          if ((code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar15 + 0xd)) != ppppppcVar23)
          goto LAB_0c385ad6;
          pppppppcVar10 = pppppppcVar15;
          if ((uStack_e2 & 0x1000) != 0) {
            pppppppcVar13 = &ppppppcStack_f0;
          }
        }
        else {
          if (*pppppppcVar15 != (code ******)(0xd - (uint)uStack_e4._1_1_)) goto LAB_0c385ad6;
          pppppppcVar13 = &ppppppcStack_f0;
LAB_0c385c94:
          pppppppcVar10 = (code *******)pppppppcVar15[2];
        }
        if (pppppppcVar10 == pppppppcVar13) break;
        iVar3 = FUN_0ca4ed90();
        pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
        if (iVar3 == 0) break;
      }
LAB_0c385ad6:
      pppppppcVar15 = pppppppcVar15 + 8;
      pppppppcVar19 = pppppppcVar15;
      if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
      pppppppcVar21 = (code *******)(*piVar5 << 5);
      pppppppcVar13 = (code *******)piVar5[2];
    }
    pppppppcVar19 = pppppppcVar15;
    if (pppppppcVar16 == (code *******)0x3) {
      if (pppppppcVar15 != (code *******)(piVar5[2] + *piVar5 * 0x20)) {
        if (*(short *)((int)pppppppcVar15 + 0x1e) == 3) {
          FUN_0c385318(piVar5,pppppppcVar15 + 4,piVar9,0);
          pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
          pppppppcVar22 = pppppppcVar16;
        }
        goto LAB_0c385cd2;
      }
      goto LAB_0c386036;
    }
    goto LAB_0c3859ae;
  }
LAB_0c385cd2:
  pppppppcVar19 = (code *******)0x2cc092a8;
  pcVar12 = (char *)0x2cc092a8;
  do {
    pcVar7 = pcVar12;
    pcVar12 = pcVar7 + 1;
  } while (*pcVar12 != '\0');
  ppppppcStack_e0 = (code ******)(pcVar7 + -0x2cc092a7);
  uStack_d4 = 0;
  pppppppcStack_d8 = (code *******)0x2cc092a8;
  uStack_d2 = 0x405;
  uStack_dc = 0;
  pppppppcVar15 = pppppppcVar19;
  if (pppppppcVar22 == (code *******)0x3) {
    pppppppcVar17 = (code *******)piVar5[2];
    if (pppppppcVar17 != pppppppcVar17 + *piVar5 * 8) {
      do {
        if (-1 < (int)((uint)uStack_d2 << 0x15)) goto LAB_0c3859c8;
        uVar6 = (uint)*(ushort *)((int)pppppppcVar17 + 0xe);
        if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c3859d4;
        pppppppcVar13 = pppppppcStack_d8;
        if ((uStack_d2 & 0x1000) == 0) {
          ppppppcVar23 = ppppppcStack_e0;
          if ((int)(uVar6 << 0x13) < 0) goto LAB_0c385d6e;
          if (*pppppppcVar17 == ppppppcStack_e0) goto LAB_0c385d98;
        }
        else {
          ppppppcVar23 = (code ******)(0xd - (uint)uStack_d4._1_1_);
          if ((int)(uVar6 << 0x13) < 0) {
LAB_0c385d6e:
            if ((code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar17 + 0xd)) != ppppppcVar23
               ) goto LAB_0c385d36;
            pppppppcVar10 = pppppppcVar17;
            if ((uStack_d2 & 0x1000) != 0) {
              pppppppcVar13 = &ppppppcStack_e0;
            }
          }
          else {
            if ((code ******)(0xd - (uint)uStack_d4._1_1_) != *pppppppcVar17) goto LAB_0c385d36;
            pppppppcVar13 = &ppppppcStack_e0;
LAB_0c385d98:
            pppppppcVar10 = (code *******)pppppppcVar17[2];
          }
          if (pppppppcVar13 == pppppppcVar10) break;
          iVar3 = FUN_0ca4ed90();
          pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
          if (iVar3 == 0) break;
        }
LAB_0c385d36:
        pppppppcVar17 = pppppppcVar17 + 8;
        if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
      } while (pppppppcVar17 != (code *******)(piVar5[2] + *piVar5 * 0x20));
    }
    if (pppppppcVar16 == (code *******)0x3) {
      pppppppcVar15 = (code *******)piVar5[2];
      pppppppcVar21 = pppppppcVar15;
      if (pppppppcVar17 != pppppppcVar15 + *piVar5 * 8) {
        pcVar12 = (char *)0x2cc092a8;
        do {
          pcVar7 = pcVar12;
          pcVar12 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        pppppppcStack_d0 = (code *******)(pcVar7 + -0x2cc092a8);
        pppppppcStack_c8 = (code *******)0x2cc092a8;
        uStack_c4 = 0;
        uStack_c2 = 0x405;
        uStack_cc = 0;
        do {
          pppppppcVar19 = pppppppcVar15;
          if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
          iVar3 = *piVar5;
          iVar14 = piVar5[2];
          if (pppppppcVar15 == (code *******)(iVar14 + iVar3 * 0x20)) goto LAB_0c385e60;
          if ((uStack_c2 & 0x400) == 0) goto LAB_0c3859c8;
          uVar1 = *(ushort *)((int)pppppppcVar15 + 0xe);
          if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
          pppppppcVar17 = (code *******)(uStack_c2 & 0x1000);
          pppppppcVar13 = pppppppcStack_d0;
          if ((uStack_c2 & 0x1000) != 0) {
            pppppppcVar13 = (code *******)(0xd - (uint)uStack_c4._1_1_);
          }
          if ((uVar1 & 0x1000) == 0) {
            pppppppcVar21 = (code *******)*pppppppcVar15;
          }
          else {
            pppppppcVar21 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar15 + 0xd));
          }
          if (pppppppcVar13 == pppppppcVar21) {
            pppppppcVar21 = pppppppcStack_c8;
            if ((uStack_c2 & 0x1000) != 0) {
              pppppppcVar21 = (code *******)&pppppppcStack_d0;
            }
            pppppppcVar10 = pppppppcVar15;
            if ((uVar1 & 0x1000) == 0) {
              pppppppcVar10 = (code *******)pppppppcVar15[2];
            }
            if (pppppppcVar21 == pppppppcVar10) goto LAB_0c385e60;
            iVar3 = FUN_0ca4ed90(pppppppcVar21,pppppppcVar10,pppppppcVar13);
            pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
            if (iVar3 == 0) goto code_r0x0c385e56;
          }
          pppppppcVar15 = pppppppcVar15 + 8;
        } while( true );
      }
      goto LAB_0c385e80;
    }
    goto LAB_0c385c2c;
  }
  goto LAB_0c3859e0;
code_r0x0c385e56:
  if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
  iVar14 = piVar5[2];
  iVar3 = *piVar5;
LAB_0c385e60:
  if (pppppppcVar15 != (code *******)(iVar14 + iVar3 * 0x20)) {
    if (*(short *)((int)pppppppcVar15 + 0x1e) == 3) {
      FUN_0c385318(piVar5,pppppppcVar15 + 4,piVar9,1);
      pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
    }
LAB_0c385e80:
    pppppppcVar17 = (code *******)0x2cc092b0;
    pppppppcVar13 = (code *******)0x2cc092b0;
    pcVar12 = (char *)0x2cc092b0;
    do {
      pcVar7 = pcVar12;
      pcVar12 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    ppppppcStack_c0 = (code ******)(pcVar7 + -0x2cc092b0);
    uStack_b4 = 0;
    pppppppcStack_b8 = (code *******)0x2cc092b0;
    uStack_b2 = 0x405;
    uStack_bc = 0;
    pppppppcVar15 = pppppppcVar19;
    pppppppcVar22 = pppppppcVar13;
    if (pppppppcVar16 == (code *******)0x3) {
      pppppppcVar19 = (code *******)piVar5[2];
      do {
        pppppppcVar22 = pppppppcVar17;
        if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
        if (pppppppcVar19 == (code *******)(piVar5[2] + *piVar5 * 0x20)) goto LAB_0c385f2c;
        pppppppcVar15 = pppppppcVar19;
        if (-1 < (int)((uint)uStack_b2 << 0x15)) goto LAB_0c3859c8;
        uVar1 = *(ushort *)((int)pppppppcVar19 + 0xe);
        if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3859d4;
        pppppppcVar21 = (code *******)(uStack_b2 & 0x1000);
        ppppppcVar23 = ppppppcStack_c0;
        if ((uStack_b2 & 0x1000) != 0) {
          ppppppcVar23 = (code ******)(0xd - (uint)uStack_b4._1_1_);
        }
        if ((uVar1 & 0x1000) == 0) {
          ppppppcVar20 = *pppppppcVar19;
        }
        else {
          ppppppcVar20 = (code ******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar19 + 0xd));
        }
        if (ppppppcVar23 == ppppppcVar20) {
          pppppppcVar15 = pppppppcStack_b8;
          if ((uStack_b2 & 0x1000) != 0) {
            pppppppcVar15 = &ppppppcStack_c0;
          }
          pppppppcVar22 = pppppppcVar19;
          if ((uVar1 & 0x1000) == 0) {
            pppppppcVar22 = (code *******)pppppppcVar19[2];
          }
          if (pppppppcVar15 == pppppppcVar22) goto LAB_0c385f2c;
          iVar3 = FUN_0ca4ed90();
          pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
          if (iVar3 == 0) goto code_r0x0c385f26;
        }
        pppppppcVar19 = pppppppcVar19 + 8;
      } while( true );
    }
    goto LAB_0c3859e0;
  }
LAB_0c386036:
  FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c386042:
  if (*(short *)((int)piVar5 + 0xe) != 3) goto LAB_0c385c2c;
  pppppppcVar13 = (code *******)piVar5[2];
  iVar3 = *piVar5;
  pppppppcVar16 = (code *******)0x3;
  goto LAB_0c385a6e;
LAB_0c3859c8:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c3859d4:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c3859e0:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c3859ec;
code_r0x0c385ff8:
  pppppppcVar22 = pppppppcVar13;
  if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
  iVar14 = piVar5[2];
  iVar3 = *piVar5;
LAB_0c386002:
  pppppppcVar22 = pppppppcVar13;
  if (pppppppcVar15 == (code *******)(iVar14 + iVar3 * 0x20)) goto LAB_0c386036;
  if (*(short *)((int)pppppppcVar15 + 0x1e) == 3) {
    FUN_0c385318(piVar5,pppppppcVar15 + 4,piVar9,2);
  }
  goto LAB_0c385f38;
code_r0x0c385992:
  pppppppcVar13 = (code *******)piVar5[2];
  iVar3 = *piVar5;
  goto LAB_0c385930;
code_r0x0c385f26:
  if (pppppppcVar16 != (code *******)0x3) goto LAB_0c385c2c;
LAB_0c385f2c:
  pppppppcVar15 = (code *******)piVar5[2];
  if (pppppppcVar19 != pppppppcVar15 + *piVar5 * 8) {
    do {
      pppppppcStack_b0 = pppppppcVar17;
      pppppppcVar17 = (code *******)((int)pppppppcStack_b0 + 1);
    } while (*(code *)pppppppcStack_b0 != (code)0x0);
    pppppppcStack_b0 = pppppppcStack_b0 + -0xb3024ac;
    pppppppcStack_a8 = (code *******)0x2cc092b0;
    uStack_a4 = 0;
    uStack_a2 = 0x405;
    uStack_ac = 0;
    do {
      pppppppcVar19 = pppppppcVar15;
      pppppppcVar22 = pppppppcVar13;
      if (pppppppcVar16 != (code *******)0x3) goto LAB_0c3859ae;
      iVar3 = *piVar5;
      iVar14 = piVar5[2];
      if (pppppppcVar15 == (code *******)(iVar14 + iVar3 * 0x20)) goto LAB_0c386002;
      if ((uStack_a2 & 0x400) == 0) goto LAB_0c3859c8;
      uVar1 = *(ushort *)((int)pppppppcVar15 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
      pppppppcVar17 = (code *******)(uStack_a2 & 0x1000);
      pppppppcVar21 = pppppppcStack_b0;
      if ((uStack_a2 & 0x1000) != 0) {
        pppppppcVar21 = (code *******)(0xd - (uint)uStack_a4._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppcVar22 = (code *******)*pppppppcVar15;
      }
      else {
        pppppppcVar22 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar15 + 0xd));
      }
      if (pppppppcVar21 == pppppppcVar22) {
        pppppppcVar16 = pppppppcStack_a8;
        if ((uStack_a2 & 0x1000) != 0) {
          pppppppcVar16 = (code *******)&pppppppcStack_b0;
        }
        pppppppcVar22 = pppppppcVar15;
        if ((uVar1 & 0x1000) == 0) {
          pppppppcVar22 = (code *******)pppppppcVar15[2];
        }
        if (pppppppcVar16 == pppppppcVar22) goto LAB_0c386002;
        iVar3 = FUN_0ca4ed90(pppppppcVar16,pppppppcVar22,pppppppcVar21);
        pppppppcVar16 = (code *******)(uint)*(ushort *)((int)piVar5 + 0xe);
        if (iVar3 == 0) goto code_r0x0c385ff8;
      }
      pppppppcVar15 = pppppppcVar15 + 8;
    } while( true );
  }
LAB_0c385f38:
  if (uVar11 == 0) {
    FUN_0c383fac(piVar5,piVar5,piVar9);
  }
  return (code *******)0x0;
}


