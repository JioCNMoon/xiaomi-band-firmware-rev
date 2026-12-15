// FUN_0c3858ec @ 0xc3858ec  (thumb)

undefined4 FUN_0c3858ec(int *param_1,int *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *****pppppiVar6;
  char *pcVar7;
  int ******ppppppiVar8;
  int ******ppppppiVar9;
  int iVar10;
  int ******ppppppiVar11;
  int ******unaff_r5;
  int ******ppppppiVar12;
  int ******ppppppiVar13;
  int ******ppppppiVar14;
  int *****pppppiVar15;
  int ******ppppppiVar16;
  ulonglong uVar17;
  int *****pppppiStack_a0;
  undefined4 uStack_9c;
  int *****pppppiStack_98;
  undefined2 uStack_94;
  ushort uStack_92;
  int ****ppppiStack_90;
  undefined4 uStack_8c;
  int *****pppppiStack_88;
  undefined2 uStack_84;
  ushort uStack_82;
  int *****pppppiStack_80;
  undefined4 uStack_7c;
  int *****pppppiStack_78;
  undefined2 uStack_74;
  ushort uStack_72;
  int ****ppppiStack_70;
  undefined4 uStack_6c;
  int *****pppppiStack_68;
  undefined2 uStack_64;
  ushort uStack_62;
  int ****ppppiStack_60;
  undefined4 uStack_5c;
  int *****pppppiStack_58;
  undefined2 uStack_54;
  ushort uStack_52;
  int *****pppppiStack_50;
  undefined4 uStack_4c;
  int *****pppppiStack_48;
  undefined2 uStack_44;
  ushort uStack_42;
  int ****ppppiStack_40;
  undefined4 uStack_3c;
  int *****pppppiStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  int *****pppppiStack_30;
  undefined4 uStack_2c;
  int *****pppppiStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  
  if (param_2 == (int *)0x0) {
LAB_0c385c38:
    FUN_0ca4ef40(3,0,0x2cc092b8,0x2cbe45d0,0x2cc092f0);
    return 0xffffffff;
  }
  ppppppiVar13 = (int ******)0x2ccefb70;
  pcVar7 = (char *)0x2ccefb70;
  do {
    pcVar5 = pcVar7;
    pcVar7 = pcVar5 + 1;
  } while (*pcVar7 != '\0');
  uStack_94 = 0;
  pppppiStack_a0 = (int *****)(pcVar5 + -0x2ccefb6f);
  ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
  pppppiStack_98 = (int *****)0x2ccefb70;
  uStack_92 = 0x405;
  uStack_9c = 0;
  ppppppiVar16 = ppppppiVar11;
  if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859e0;
  ppppppiVar9 = (int ******)param_1[2];
  iVar2 = *param_1;
  unaff_r5 = ppppppiVar9;
LAB_0c385930:
  do {
    if (unaff_r5 == ppppppiVar9 + iVar2 * 8) goto LAB_0c3859f0;
    if ((uStack_92 & 0x400) == 0) goto LAB_0c3859c8;
    uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
    uVar17 = (ulonglong)CONCAT24(uStack_92,iVar2) & 0x1000ffffffff;
    if ((uStack_92 & 0x1000) == 0) {
      ppppppiVar14 = (int ******)pppppiStack_a0;
      if ((uVar1 & 0x1000) != 0) goto LAB_0c38595e;
      ppppppiVar8 = (int ******)pppppiStack_98;
      if (pppppiStack_a0 == *unaff_r5) {
LAB_0c385976:
        ppppppiVar12 = (int ******)unaff_r5[2];
        goto LAB_0c385978;
      }
    }
    else {
      ppppppiVar14 = (int ******)(0xd - (uint)uStack_94._1_1_);
      if ((uVar1 & 0x1000) == 0) {
        ppppppiVar8 = &pppppiStack_a0;
        if (ppppppiVar14 == (int ******)*unaff_r5) goto LAB_0c385976;
      }
      else {
LAB_0c38595e:
        ppppppiVar12 = unaff_r5;
        if (ppppppiVar14 == (int ******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) {
          do {
            iVar2 = (int)uVar17;
            unaff_r5 = ppppppiVar12;
            ppppppiVar8 = &pppppiStack_a0;
            if ((int)(uVar17 >> 0x20) == 0) {
              ppppppiVar8 = (int ******)pppppiStack_98;
            }
LAB_0c385978:
            if (ppppppiVar12 == ppppppiVar8) goto LAB_0c3859f0;
            iVar2 = FUN_0ca4ed90(ppppppiVar8,ppppppiVar12,ppppppiVar14);
            if (iVar2 == 0) {
              ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
              if (ppppppiVar11 == (int ******)0x3) {
LAB_0c3859ec:
                ppppppiVar9 = (int ******)param_1[2];
                iVar2 = *param_1;
LAB_0c3859f0:
                if (unaff_r5 != ppppppiVar9 + iVar2 * 8) {
                  pcVar7 = (char *)0x2ccefb70;
                  do {
                    pcVar7 = pcVar7 + 1;
                  } while (*pcVar7 != '\0');
                  ppppiStack_90 = (int ****)(pcVar7 + -(int)ppppppiVar13);
                  uStack_84 = 0;
                  uStack_82 = 0x405;
                  uStack_8c = 0;
                  unaff_r5 = ppppppiVar9;
                  pppppiStack_88 = (int *****)ppppppiVar13;
                  if (ppppppiVar9 != ppppppiVar9 + iVar2 * 8) {
                    do {
                      if ((uStack_82 & 0x400) == 0) goto LAB_0c3859c8;
                      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
                      if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
                      ppppppiVar14 = (int ******)pppppiStack_88;
                      if ((uStack_82 & 0x1000) == 0) {
                        pppppiVar15 = (int *****)ppppiStack_90;
                        if ((uVar1 & 0x1000) != 0) goto LAB_0c385c0e;
                        if ((int *****)ppppiStack_90 == *unaff_r5) goto LAB_0c385bd0;
                      }
                      else {
                        pppppiVar15 = (int *****)(0xd - (uint)uStack_84._1_1_);
                        if ((uVar1 & 0x1000) == 0) {
                          if (pppppiVar15 != *unaff_r5) goto LAB_0c385b4a;
                          ppppppiVar14 = (int ******)&ppppiStack_90;
LAB_0c385bd0:
                          ppppppiVar8 = (int ******)unaff_r5[2];
                        }
                        else {
LAB_0c385c0e:
                          if (pppppiVar15 != (int *****)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))
                             ) goto LAB_0c385b4a;
                          ppppppiVar8 = unaff_r5;
                          if ((uStack_82 & 0x1000) != 0) {
                            ppppppiVar14 = (int ******)&ppppiStack_90;
                          }
                        }
                        if (ppppppiVar8 == ppppppiVar14) break;
                        iVar2 = FUN_0ca4ed90(ppppppiVar14,ppppppiVar8,pppppiVar15);
                        ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
                        if (iVar2 == 0) {
                          ppppppiVar12 = unaff_r5;
                          if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
                          ppppppiVar9 = (int ******)param_1[2];
                          iVar2 = *param_1;
                          break;
                        }
                        ppppppiVar12 = unaff_r5 + 8;
                        if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
                        ppppppiVar9 = (int ******)param_1[2];
                        iVar2 = *param_1;
                      }
LAB_0c385b4a:
                      unaff_r5 = unaff_r5 + 8;
                    } while (unaff_r5 != ppppppiVar9 + iVar2 * 8);
                  }
                  if (unaff_r5 == ppppppiVar9 + iVar2 * 8) goto LAB_0c386036;
                  if (*(short *)((int)unaff_r5 + 0x1e) == 3) {
                    uVar4 = (**(code **)(*param_2 + 0x20))(param_2);
                    FUN_0c384318(param_1,unaff_r5 + 4,uVar4);
                    ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
                    ppppppiVar16 = ppppppiVar11;
                  }
                }
                ppppppiVar13 = (int ******)0x2cc0929c;
                pcVar7 = (char *)0x2cc0929c;
                do {
                  pcVar5 = pcVar7;
                  pcVar7 = pcVar5 + 1;
                } while (*pcVar7 != '\0');
                pppppiStack_80 = (int *****)(pcVar5 + -0x2cc0929b);
                uStack_74 = 0;
                pppppiStack_78 = (int *****)0x2cc0929c;
                uStack_72 = 0x405;
                uStack_7c = 0;
                if (ppppppiVar16 == (int ******)0x3) {
                  ppppppiVar9 = (int ******)param_1[2];
                  iVar2 = *param_1;
                  unaff_r5 = ppppppiVar9;
LAB_0c385a2a:
                  if (unaff_r5 != ppppppiVar9 + iVar2 * 8) {
                    do {
                      if ((uStack_72 & 0x400) == 0) goto LAB_0c3859c8;
                      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
                      if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
                      ppppppiVar8 = (int ******)pppppiStack_78;
                      if ((uStack_72 & 0x1000) == 0) {
                        ppppppiVar14 = (int ******)pppppiStack_80;
                        if ((uVar1 & 0x1000) != 0) goto LAB_0c385bf6;
                        if (pppppiStack_80 == *unaff_r5) goto LAB_0c385b96;
                      }
                      else {
                        ppppppiVar14 = (int ******)(0xd - (uint)uStack_74._1_1_);
                        if ((uVar1 & 0x1000) == 0) {
                          if ((int ******)*unaff_r5 == ppppppiVar14) goto LAB_0c385c64;
                        }
                        else {
LAB_0c385bf6:
                          if ((int ******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd)) ==
                              ppppppiVar14) {
                            ppppppiVar12 = unaff_r5;
                            if ((uStack_72 & 0x1000) != 0) {
                              ppppppiVar8 = &pppppiStack_80;
                            }
                            goto LAB_0c385b98;
                          }
                        }
                      }
                      unaff_r5 = unaff_r5 + 8;
                      if (unaff_r5 == ppppppiVar9 + iVar2 * 8) break;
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
            ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
            unaff_r5 = unaff_r5 + 8;
            ppppppiVar12 = unaff_r5;
            if (ppppppiVar11 == (int ******)0x3) goto code_r0x0c385992;
LAB_0c3859ae:
            ppppppiVar9 = (int ******)0x0;
            uVar17 = FUN_0ca3dfe4(0x2cc09220,0x43d);
          } while( true );
        }
      }
    }
    unaff_r5 = unaff_r5 + 8;
  } while( true );
LAB_0c385c64:
  ppppppiVar8 = &pppppiStack_80;
LAB_0c385b96:
  ppppppiVar12 = (int ******)unaff_r5[2];
LAB_0c385b98:
  if (ppppppiVar12 == ppppppiVar8) goto LAB_0c385a6e;
  iVar2 = FUN_0ca4ed90(ppppppiVar8,ppppppiVar12,ppppppiVar14);
  if (iVar2 == 0) goto LAB_0c386042;
  ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
  unaff_r5 = unaff_r5 + 8;
  ppppppiVar12 = unaff_r5;
  if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
  ppppppiVar9 = (int ******)param_1[2];
  iVar2 = *param_1;
  goto LAB_0c385a2a;
LAB_0c385a6e:
  ppppppiVar14 = (int ******)(iVar2 << 5);
  if (unaff_r5 != ppppppiVar9 + iVar2 * 8) {
    pcVar7 = (char *)0x2cc0929c;
    do {
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    ppppiStack_70 = (int ****)(pcVar7 + -(int)ppppppiVar13);
    uStack_64 = 0;
    uStack_62 = 0x405;
    uStack_6c = 0;
    unaff_r5 = ppppppiVar9;
    pppppiStack_68 = (int *****)ppppppiVar13;
    while (unaff_r5 != (int ******)((int)ppppppiVar9 + (int)ppppppiVar14)) {
      if (-1 < (int)((uint)uStack_62 << 0x15)) goto LAB_0c3859c8;
      uVar3 = (uint)*(ushort *)((int)unaff_r5 + 0xe);
      if (-1 < (int)(uVar3 << 0x15)) goto LAB_0c3859d4;
      ppppppiVar9 = (int ******)pppppiStack_68;
      if ((uStack_62 & 0x1000) == 0) {
        pppppiVar15 = (int *****)ppppiStack_70;
        if ((int)(uVar3 << 0x13) < 0) goto LAB_0c385d54;
        if ((int *****)ppppiStack_70 == *unaff_r5) goto LAB_0c385c94;
      }
      else {
        pppppiVar15 = (int *****)(0xd - (uint)uStack_64._1_1_);
        if ((int)(uVar3 << 0x13) < 0) {
LAB_0c385d54:
          if ((int *****)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd)) != pppppiVar15)
          goto LAB_0c385ad6;
          ppppppiVar8 = unaff_r5;
          if ((uStack_62 & 0x1000) != 0) {
            ppppppiVar9 = (int ******)&ppppiStack_70;
          }
        }
        else {
          if (*unaff_r5 != (int *****)(0xd - (uint)uStack_64._1_1_)) goto LAB_0c385ad6;
          ppppppiVar9 = (int ******)&ppppiStack_70;
LAB_0c385c94:
          ppppppiVar8 = (int ******)unaff_r5[2];
        }
        if (ppppppiVar8 == ppppppiVar9) break;
        iVar2 = FUN_0ca4ed90();
        ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
        if (iVar2 == 0) break;
      }
LAB_0c385ad6:
      unaff_r5 = unaff_r5 + 8;
      ppppppiVar12 = unaff_r5;
      if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
      ppppppiVar14 = (int ******)(*param_1 << 5);
      ppppppiVar9 = (int ******)param_1[2];
    }
    ppppppiVar12 = unaff_r5;
    if (ppppppiVar11 == (int ******)0x3) {
      if (unaff_r5 != (int ******)(param_1[2] + *param_1 * 0x20)) {
        if (*(short *)((int)unaff_r5 + 0x1e) == 3) {
          FUN_0c385318(param_1,unaff_r5 + 4,param_2,0);
          ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
          ppppppiVar16 = ppppppiVar11;
        }
        goto LAB_0c385cd2;
      }
      goto LAB_0c386036;
    }
    goto LAB_0c3859ae;
  }
LAB_0c385cd2:
  ppppppiVar12 = (int ******)0x2cc092a8;
  pcVar7 = (char *)0x2cc092a8;
  do {
    pcVar5 = pcVar7;
    pcVar7 = pcVar5 + 1;
  } while (*pcVar7 != '\0');
  ppppiStack_60 = (int ****)(pcVar5 + -0x2cc092a7);
  uStack_54 = 0;
  pppppiStack_58 = (int *****)0x2cc092a8;
  uStack_52 = 0x405;
  uStack_5c = 0;
  unaff_r5 = ppppppiVar12;
  if (ppppppiVar16 == (int ******)0x3) {
    ppppppiVar13 = (int ******)param_1[2];
    if (ppppppiVar13 != ppppppiVar13 + *param_1 * 8) {
      do {
        if (-1 < (int)((uint)uStack_52 << 0x15)) goto LAB_0c3859c8;
        uVar3 = (uint)*(ushort *)((int)ppppppiVar13 + 0xe);
        if (-1 < (int)(uVar3 << 0x15)) goto LAB_0c3859d4;
        ppppppiVar9 = (int ******)pppppiStack_58;
        if ((uStack_52 & 0x1000) == 0) {
          pppppiVar15 = (int *****)ppppiStack_60;
          if ((int)(uVar3 << 0x13) < 0) goto LAB_0c385d6e;
          if (*ppppppiVar13 == (int *****)ppppiStack_60) goto LAB_0c385d98;
        }
        else {
          pppppiVar15 = (int *****)(0xd - (uint)uStack_54._1_1_);
          if ((int)(uVar3 << 0x13) < 0) {
LAB_0c385d6e:
            if ((int *****)(0xd - (uint)*(byte *)((int)ppppppiVar13 + 0xd)) != pppppiVar15)
            goto LAB_0c385d36;
            ppppppiVar8 = ppppppiVar13;
            if ((uStack_52 & 0x1000) != 0) {
              ppppppiVar9 = (int ******)&ppppiStack_60;
            }
          }
          else {
            if ((int *****)(0xd - (uint)uStack_54._1_1_) != *ppppppiVar13) goto LAB_0c385d36;
            ppppppiVar9 = (int ******)&ppppiStack_60;
LAB_0c385d98:
            ppppppiVar8 = (int ******)ppppppiVar13[2];
          }
          if (ppppppiVar9 == ppppppiVar8) break;
          iVar2 = FUN_0ca4ed90();
          ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
          if (iVar2 == 0) break;
        }
LAB_0c385d36:
        ppppppiVar13 = ppppppiVar13 + 8;
        if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
      } while (ppppppiVar13 != (int ******)(param_1[2] + *param_1 * 0x20));
    }
    if (ppppppiVar11 == (int ******)0x3) {
      unaff_r5 = (int ******)param_1[2];
      ppppppiVar14 = unaff_r5;
      if (ppppppiVar13 != unaff_r5 + *param_1 * 8) {
        pcVar7 = (char *)0x2cc092a8;
        do {
          pcVar5 = pcVar7;
          pcVar7 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        pppppiStack_50 = (int *****)(pcVar5 + -0x2cc092a8);
        pppppiStack_48 = (int *****)0x2cc092a8;
        uStack_44 = 0;
        uStack_42 = 0x405;
        uStack_4c = 0;
        do {
          ppppppiVar12 = unaff_r5;
          if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
          iVar2 = *param_1;
          iVar10 = param_1[2];
          if (unaff_r5 == (int ******)(iVar10 + iVar2 * 0x20)) goto LAB_0c385e60;
          if ((uStack_42 & 0x400) == 0) goto LAB_0c3859c8;
          uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
          if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
          ppppppiVar13 = (int ******)(uStack_42 & 0x1000);
          ppppppiVar9 = (int ******)pppppiStack_50;
          if ((uStack_42 & 0x1000) != 0) {
            ppppppiVar9 = (int ******)(0xd - (uint)uStack_44._1_1_);
          }
          if ((uVar1 & 0x1000) == 0) {
            ppppppiVar14 = (int ******)*unaff_r5;
          }
          else {
            ppppppiVar14 = (int ******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
          }
          if (ppppppiVar9 == ppppppiVar14) {
            ppppppiVar14 = (int ******)pppppiStack_48;
            if ((uStack_42 & 0x1000) != 0) {
              ppppppiVar14 = &pppppiStack_50;
            }
            ppppppiVar8 = unaff_r5;
            if ((uVar1 & 0x1000) == 0) {
              ppppppiVar8 = (int ******)unaff_r5[2];
            }
            if (ppppppiVar14 == ppppppiVar8) goto LAB_0c385e60;
            iVar2 = FUN_0ca4ed90(ppppppiVar14,ppppppiVar8,ppppppiVar9);
            ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
            if (iVar2 == 0) goto code_r0x0c385e56;
          }
          unaff_r5 = unaff_r5 + 8;
        } while( true );
      }
      goto LAB_0c385e80;
    }
    goto LAB_0c385c2c;
  }
  goto LAB_0c3859e0;
code_r0x0c385e56:
  if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
  iVar10 = param_1[2];
  iVar2 = *param_1;
LAB_0c385e60:
  if (unaff_r5 != (int ******)(iVar10 + iVar2 * 0x20)) {
    if (*(short *)((int)unaff_r5 + 0x1e) == 3) {
      FUN_0c385318(param_1,unaff_r5 + 4,param_2,1);
      ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
    }
LAB_0c385e80:
    ppppppiVar13 = (int ******)0x2cc092b0;
    ppppppiVar9 = (int ******)0x2cc092b0;
    pcVar7 = (char *)0x2cc092b0;
    do {
      pcVar5 = pcVar7;
      pcVar7 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    ppppiStack_40 = (int ****)(pcVar5 + -0x2cc092b0);
    uStack_34 = 0;
    pppppiStack_38 = (int *****)0x2cc092b0;
    uStack_32 = 0x405;
    uStack_3c = 0;
    unaff_r5 = ppppppiVar12;
    ppppppiVar16 = ppppppiVar9;
    if (ppppppiVar11 == (int ******)0x3) {
      ppppppiVar12 = (int ******)param_1[2];
      do {
        ppppppiVar16 = ppppppiVar13;
        if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
        if (ppppppiVar12 == (int ******)(param_1[2] + *param_1 * 0x20)) goto LAB_0c385f2c;
        unaff_r5 = ppppppiVar12;
        if (-1 < (int)((uint)uStack_32 << 0x15)) goto LAB_0c3859c8;
        uVar1 = *(ushort *)((int)ppppppiVar12 + 0xe);
        if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3859d4;
        ppppppiVar14 = (int ******)(uStack_32 & 0x1000);
        pppppiVar15 = (int *****)ppppiStack_40;
        if ((uStack_32 & 0x1000) != 0) {
          pppppiVar15 = (int *****)(0xd - (uint)uStack_34._1_1_);
        }
        if ((uVar1 & 0x1000) == 0) {
          pppppiVar6 = *ppppppiVar12;
        }
        else {
          pppppiVar6 = (int *****)(0xd - (uint)*(byte *)((int)ppppppiVar12 + 0xd));
        }
        if (pppppiVar15 == pppppiVar6) {
          ppppppiVar16 = (int ******)pppppiStack_38;
          if ((uStack_32 & 0x1000) != 0) {
            ppppppiVar16 = (int ******)&ppppiStack_40;
          }
          ppppppiVar8 = ppppppiVar12;
          if ((uVar1 & 0x1000) == 0) {
            ppppppiVar8 = (int ******)ppppppiVar12[2];
          }
          if (ppppppiVar16 == ppppppiVar8) goto LAB_0c385f2c;
          iVar2 = FUN_0ca4ed90();
          ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
          if (iVar2 == 0) goto code_r0x0c385f26;
        }
        ppppppiVar12 = ppppppiVar12 + 8;
      } while( true );
    }
    goto LAB_0c3859e0;
  }
LAB_0c386036:
  FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c386042:
  if (*(short *)((int)param_1 + 0xe) != 3) goto LAB_0c385c2c;
  ppppppiVar9 = (int ******)param_1[2];
  iVar2 = *param_1;
  ppppppiVar11 = (int ******)0x3;
  goto LAB_0c385a6e;
LAB_0c3859c8:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c3859d4:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c3859e0:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c3859ec;
code_r0x0c385ff8:
  ppppppiVar16 = ppppppiVar9;
  if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
  iVar10 = param_1[2];
  iVar2 = *param_1;
LAB_0c386002:
  ppppppiVar16 = ppppppiVar9;
  if (unaff_r5 == (int ******)(iVar10 + iVar2 * 0x20)) goto LAB_0c386036;
  if (*(short *)((int)unaff_r5 + 0x1e) == 3) {
    FUN_0c385318(param_1,unaff_r5 + 4,param_2,2);
  }
  goto LAB_0c385f38;
code_r0x0c385992:
  ppppppiVar9 = (int ******)param_1[2];
  iVar2 = *param_1;
  goto LAB_0c385930;
code_r0x0c385f26:
  if (ppppppiVar11 != (int ******)0x3) goto LAB_0c385c2c;
LAB_0c385f2c:
  unaff_r5 = (int ******)param_1[2];
  if (ppppppiVar12 != unaff_r5 + *param_1 * 8) {
    do {
      pppppiStack_30 = (int *****)ppppppiVar13;
      ppppppiVar13 = (int ******)((int)pppppiStack_30 + 1);
    } while (*(char *)pppppiStack_30 != '\0');
    pppppiStack_30 = (int *****)((int ******)pppppiStack_30 + -0xb3024ac);
    pppppiStack_28 = (int *****)0x2cc092b0;
    uStack_24 = 0;
    uStack_22 = 0x405;
    uStack_2c = 0;
    do {
      ppppppiVar12 = unaff_r5;
      ppppppiVar16 = ppppppiVar9;
      if (ppppppiVar11 != (int ******)0x3) goto LAB_0c3859ae;
      iVar2 = *param_1;
      iVar10 = param_1[2];
      if (unaff_r5 == (int ******)(iVar10 + iVar2 * 0x20)) goto LAB_0c386002;
      if ((uStack_22 & 0x400) == 0) goto LAB_0c3859c8;
      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3859d4;
      ppppppiVar13 = (int ******)(uStack_22 & 0x1000);
      ppppppiVar14 = (int ******)pppppiStack_30;
      if ((uStack_22 & 0x1000) != 0) {
        ppppppiVar14 = (int ******)(0xd - (uint)uStack_24._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        ppppppiVar16 = (int ******)*unaff_r5;
      }
      else {
        ppppppiVar16 = (int ******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
      }
      if (ppppppiVar14 == ppppppiVar16) {
        ppppppiVar11 = (int ******)pppppiStack_28;
        if ((uStack_22 & 0x1000) != 0) {
          ppppppiVar11 = &pppppiStack_30;
        }
        ppppppiVar16 = unaff_r5;
        if ((uVar1 & 0x1000) == 0) {
          ppppppiVar16 = (int ******)unaff_r5[2];
        }
        if (ppppppiVar11 == ppppppiVar16) goto LAB_0c386002;
        iVar2 = FUN_0ca4ed90(ppppppiVar11,ppppppiVar16,ppppppiVar14);
        ppppppiVar11 = (int ******)(uint)*(ushort *)((int)param_1 + 0xe);
        if (iVar2 == 0) goto code_r0x0c385ff8;
      }
      unaff_r5 = unaff_r5 + 8;
    } while( true );
  }
LAB_0c385f38:
  if (param_3 == 0) {
    FUN_0c383fac(param_1,param_1,param_2);
  }
  return 0;
}


