// FUN_0c490fe4 @ 0xc490fe4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c490fe4(uint param_1,ushort *param_2,int *param_3)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int *piVar9;
  undefined4 *puVar10;
  ushort *extraout_r1;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined *puVar15;
  ushort *puVar16;
  ushort *unaff_r4;
  undefined4 *puVar17;
  undefined4 *puVar18;
  ushort *puVar19;
  uint uVar20;
  ushort **unaff_r9;
  undefined1 *unaff_r10;
  ushort **ppuVar21;
  uint uVar22;
  bool bVar23;
  undefined1 auStack_b0 [4];
  int iStack_ac;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [16];
  int *piStack_88;
  int *piStack_84;
  ushort *puStack_80;
  uint uStack_7c;
  byte *pbStack_78;
  uint uStack_74;
  ushort **appuStack_70 [2];
  uint uStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  uint uStack_5c;
  int *piStack_58;
  ushort **ppuStack_54;
  ushort *puStack_50;
  int iStack_4c;
  int iStack_48;
  ushort *puStack_44;
  ushort *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  byte *pbStack_30;
  byte bStack_2c;
  undefined1 uStack_2b;
  
  uVar13 = param_1 & 3;
  puStack_50 = (ushort *)0x0;
  if (uVar13 == 1) {
    unaff_r4 = (ushort *)(param_1 & 8);
    appuStack_70[0] = &puStack_40;
    puVar19 = param_2;
    if (unaff_r4 == (ushort *)0x0) goto LAB_0c49117a;
    uStack_68 = (uint)unaff_r4 | 2;
    puStack_40 = param_2;
    FUN_0c487228(param_3,0,0xc);
    goto LAB_0c491044;
  }
  if (uVar13 != 2) {
    if (uVar13 != 0) {
LAB_0c491016:
      FUN_0c064b80();
      return (undefined4 *)0x9;
    }
    if (-1 < (int)(param_1 << 0x1c)) {
      uStack_68 = 1;
      do {
        appuStack_70[0] = &puStack_40;
        puStack_40 = param_2;
        FUN_0c487228(param_3,0,0xc);
LAB_0c491044:
        iStack_64 = FUN_0c487dd4(param_3);
        if (iStack_64 == 0) break;
        unaff_r9 = &puStack_44;
        pbVar5 = (byte *)FUN_0c490f54(param_3,iStack_64,&puStack_40);
        uStack_38 = FUN_0c490f0c(bStack_2c,param_3);
        appuStack_70[0] = unaff_r9;
        FUN_0c4871dc(param_3,0,0xf);
        unaff_r10 = (undefined1 *)(((uint)puStack_44 & 0xfffffffe) - 1);
        if (pbVar5 < pbStack_30) {
          do {
            uVar3 = uStack_2b;
            unaff_r4 = (ushort *)0x0;
            uVar6 = FUN_0c490f0c(uStack_2b);
            uVar6 = FUN_0c490e4c(uVar3,uVar6,pbVar5,&iStack_4c);
            uVar3 = uStack_2b;
            uVar7 = FUN_0c490f0c(uStack_2b,0);
            uVar6 = FUN_0c490e4c(uVar3,uVar7,uVar6,&iStack_48);
            uVar3 = uStack_2b;
            uVar7 = FUN_0c490f0c(uStack_2b,0);
            uVar22 = 0xc4910dd;
            pbVar8 = (byte *)FUN_0c490e4c(uVar3,uVar7,uVar6,unaff_r9);
            uVar13 = 0;
            do {
              pbVar5 = pbVar8 + 1;
              bVar2 = *pbVar8;
              uVar20 = uVar13 & 0xff;
              uVar13 = uVar13 + 7;
              unaff_r4 = (ushort *)((uint)unaff_r4 | (bVar2 & 0x7f) << uVar20);
              pbVar8 = pbVar5;
            } while ((int)((uint)bVar2 << 0x18) < 0);
            if (unaff_r10 < (undefined1 *)((int)puStack_40 + iStack_4c)) break;
            if (unaff_r10 < (undefined1 *)((int)puStack_40 + iStack_4c) + iStack_48)
            goto LAB_0c491238;
          } while (pbVar5 < pbStack_30);
        }
        if ((int)(uStack_68 << 0x1f) < 0) {
          unaff_r4 = (ushort *)0x0;
          puStack_60 = (undefined1 *)0x0;
          goto LAB_0c49110c;
        }
        if (-1 < (int)(uStack_68 << 0x1c)) goto LAB_0c491232;
        FUN_0c4914b0();
        puVar19 = extraout_r1;
LAB_0c49117a:
        puVar19 = *(ushort **)(puVar19 + 0x10);
        appuStack_70[0] = &puStack_40;
        FUN_0c4871dc(param_3,unaff_r4,0xd,unaff_r4);
        if (puVar19 == puStack_40) goto LAB_0c491198;
        uStack_68 = 2;
      } while( true );
    }
  }
LAB_0c490ffe:
  iVar4 = FUN_0c487d98(param_2,param_3);
  if (iVar4 == 0) {
    return (undefined4 *)0x8;
  }
  return (undefined4 *)0x9;
LAB_0c491198:
  appuStack_70[0] = &puStack_40;
  puStack_40 = param_2;
  FUN_0c487228(param_3,unaff_r4,0xc,unaff_r4);
  puStack_60 = *(undefined1 **)(param_2 + 0x18);
  unaff_r4 = *(ushort **)(param_2 + 0x14);
  if (puStack_60 != (undefined1 *)0x0) {
    unaff_r9 = &puStack_44;
    ppuVar21 = &puStack_40;
    iStack_64 = *(int *)(param_2 + 0x16);
LAB_0c4911c0:
    if ((int)unaff_r4 < 0) {
      unaff_r10 = (undefined1 *)(0x3fffffff - (int)unaff_r4);
LAB_0c491278:
      FUN_0c490f54(param_3,iStack_64,ppuVar21);
      uStack_38 = FUN_0c490f0c(bStack_2c,param_3);
      iVar4 = *(int *)(iStack_34 + (int)unaff_r10 * 4);
      piVar9 = (int *)(iStack_34 + (int)unaff_r10 * 4);
      if (iVar4 != 0) {
        iVar4 = 0;
        piVar14 = piVar9;
        do {
          piVar14 = piVar14 + 1;
          iVar4 = iVar4 + 1;
        } while (*piVar14 != 0);
      }
      *(int **)(param_2 + 0x1a) = piVar9;
      *(int *)(param_2 + 0x14) = iVar4;
      *(undefined4 *)(param_2 + 0x16) = uStack_38;
      iVar4 = 3;
      param_2[0x18] = 4;
      param_2[0x19] = 0;
    }
    else {
LAB_0c4911c4:
      iVar4 = 3;
    }
    goto LAB_0c4911c6;
  }
LAB_0c491232:
  uVar22 = 0xc491239;
  FUN_0c490bfc(param_2);
LAB_0c491238:
  if (puStack_44 == (ushort *)0x0) goto LAB_0c490ffe;
  puStack_60 = (undefined1 *)((int)puStack_44 + iStack_3c);
  if (unaff_r4 == (ushort *)0x0) {
    if ((puStack_60 == (undefined1 *)0x0) || ((int)(uStack_68 << 0x1f) < 0)) goto LAB_0c490ffe;
    unaff_r4 = (ushort *)0x0;
    if (-1 < (int)(uStack_68 << 0x1c)) {
LAB_0c491494:
      iVar4 = 2;
      goto LAB_0c4911c6;
    }
  }
  else {
    pbStack_30 = pbStack_30 + (int)unaff_r4 + -1;
    if (puStack_60 == (undefined1 *)0x0) goto LAB_0c490ffe;
    if (pbStack_30 != (byte *)0x0) {
      uStack_5c = uStack_68 & 8;
      if (uStack_5c == 0) {
        if (*(char *)((int)param_2 + 7) == '\x01') {
          puStack_50 = *(ushort **)(param_2 + -0x10);
        }
        else {
          puStack_50 = param_2 + 0x2c;
        }
      }
      else {
        *(undefined1 *)param_2 = 0x47;
        *(undefined1 *)((int)param_2 + 1) = 0x4e;
        *(undefined1 *)(param_2 + 1) = 0x55;
        *(undefined1 *)((int)param_2 + 3) = 0x43;
        *(undefined1 *)(param_2 + 2) = 0x46;
        *(undefined1 *)((int)param_2 + 5) = 0x4f;
        *(undefined1 *)(param_2 + 3) = 0x52;
        *(undefined1 *)((int)param_2 + 7) = 0;
      }
      bVar23 = false;
      piStack_58 = param_3;
      ppuStack_54 = &puStack_40;
      do {
        unaff_r4 = (ushort *)0x0;
        uVar13 = 0;
        do {
          pbVar5 = pbStack_30 + 1;
          uVar11 = (uint)*pbStack_30;
          uVar20 = uVar13 & 0xff;
          uVar13 = uVar13 + 7;
          unaff_r4 = (ushort *)((uint)unaff_r4 | (uVar11 & 0x7f) << uVar20);
          pbStack_30 = pbVar5;
        } while ((int)(uVar11 << 0x18) < 0);
        if ((uVar13 < 0x20) && ((int)(uVar11 << 0x19) < 0)) {
          unaff_r4 = (ushort *)((uint)unaff_r4 | -(1 << (uVar13 & 0xff)));
        }
        uVar20 = 0;
        uVar13 = 0;
        pbVar8 = pbVar5;
        do {
          bVar2 = *pbVar8;
          uVar12 = (uint)bVar2;
          uVar11 = uVar13 & 0xff;
          uVar13 = uVar13 + 7;
          uVar20 = uVar20 | (uVar12 & 0x7f) << uVar11;
          pbVar8 = pbVar8 + 1;
        } while ((int)(uVar12 << 0x18) < 0);
        if ((uVar13 < 0x20) && (param_3 = (int *)(uVar12 << 0x19), (int)param_3 < 0)) {
          uVar20 = uVar20 | -(1 << (uVar13 & 0xff));
        }
        if (unaff_r4 == (ushort *)0x0) {
LAB_0c4913d6:
          bVar23 = true;
        }
        else if ((int)unaff_r4 < 1) {
          if ((uStack_5c == 0) && (param_2 != (ushort *)0x0)) {
            unaff_r10 = (undefined1 *)(0x3fffffff - (int)unaff_r4);
            puStack_44 = puStack_50;
            iVar4 = *(int *)(iStack_34 + (int)unaff_r10 * 4);
            param_3 = (int *)(iStack_34 + (int)unaff_r10 * 4);
            if (iVar4 != 0) {
              while( true ) {
                uVar22 = 0xc491441;
                iVar4 = FUN_0c490a3c(param_2,iVar4 + (int)param_3,0,unaff_r9);
                if (iVar4 != 0) break;
                param_3 = param_3 + 1;
                iVar4 = *param_3;
                if (iVar4 == 0) goto LAB_0c49144a;
              }
              goto LAB_0c491388;
            }
LAB_0c49144a:
            param_3 = piStack_58;
            ppuVar21 = ppuStack_54;
            if ((int)(uStack_68 << 0x1f) < 0) {
LAB_0c49110c:
              puVar19 = puStack_50;
              appuStack_70[0] = unaff_r9;
              FUN_0c4871dc(param_3,0,0xd);
              *(ushort **)(param_2 + 0x12) = puVar19;
              *(int *)(param_2 + 0x16) = iStack_64;
              *(ushort **)(param_2 + 0x14) = unaff_r4;
              *(undefined1 **)(param_2 + 0x18) = puStack_60;
              *(ushort **)(param_2 + 0x10) = puStack_44;
              return (undefined4 *)0x6;
            }
            goto LAB_0c491278;
          }
          unaff_r10 = (undefined1 *)(0x3fffffff - (int)unaff_r4);
          if (*(int *)(iStack_34 + (int)unaff_r10 * 4) == 0) goto LAB_0c4913b8;
        }
        else {
          puVar10 = (undefined4 *)(uint)bStack_2c;
          if (puVar10 != (undefined4 *)0xff) {
            puVar19 = (ushort *)((uint)puVar10 & 7);
            puVar15 = &UNK_0c4913f4;
            switch(puVar19) {
            case (ushort *)0x0:
            case (ushort *)0x3:
              goto LAB_0c511390;
            case (ushort *)0x1:
              bVar23 = true;
              do {
                puVar16 = puVar19;
                if (!bVar23) {
                  return (undefined4 *)0x1;
                }
                do {
                  if (puVar15 == (undefined *)0x0) {
                    if (unaff_r4 == puVar16) {
                      return (undefined4 *)0x0;
                    }
                    do {
                      do {
                      } while (*puVar16 != 0);
                    } while ((puVar16[1] & 0xf) == 9);
                    return (undefined4 *)0x1;
                  }
                  puVar19 = (ushort *)((int)puVar16 + 0xf);
                  puVar10[1] = puVar19;
                  if (*(short *)((int)puVar16 + 0xf) == 0) {
                    puVar19 = (ushort *)*puVar10;
                    puVar10[1] = puVar19;
                    puVar10[2] = 0;
                    iVar4 = puVar10[3] + (uint)*(ushort *)((int)puVar19 + 3);
                    puVar10[4] = iVar4;
                    puVar10[5] = iVar4 + *(short *)((int)puVar19 + 5);
                  }
                  else {
                    uVar1 = puVar16[1];
                    uVar13 = (uint)*(ushort *)((int)puVar16 + 7);
                    if ((uVar1 & 0x30) == 0x30) {
                      uVar20 = (uint)puVar16[9];
                      if (((*(byte *)((int)puVar16 + 0x11) & 0x30) == 0x30) && (uVar20 == uVar22))
                      goto code_r0x0c511064;
                      if ((uVar1 & 0xc0) == 0x80) {
                        uVar13 = 4;
                      }
                    }
                    else {
                      if ((uVar1 & 0xf0) == 0x20) {
                        uVar13 = *(ushort *)((int)puVar16 + 9) * uVar13;
                      }
                      else if ((uVar1 & 0xc0) == 0x80) {
                        uVar13 = 4;
                      }
                      if ((uVar1 & 0x30) == 0) {
                        puVar10[2] = puVar10[2] + 1;
                      }
                      uVar20 = (uint)puVar16[9];
                    }
                    iVar4 = puVar10[4] + uVar20 + uVar13;
                    puVar10[4] = iVar4;
                    puVar10[5] = iVar4 + (short)puVar16[10];
                  }
code_r0x0c511064:
                  if (unaff_r4 == puVar19) {
                    return (undefined4 *)0x0;
                  }
                  puVar15 = (undefined *)(uint)*puVar19;
                  puVar16 = puVar19;
                } while (puVar15 != (undefined *)0x0);
                bVar23 = (puVar19[1] & 0xf) == 9;
              } while( true );
            case (ushort *)0x2:
              puStack_80 = unaff_r4;
              uStack_7c = uVar20;
              pbStack_78 = pbVar5;
              uStack_74 = uVar22;
              iVar4 = func_0x0c510f1c(auStack_b0,puVar19,uVar12);
              break;
            case (ushort *)0x4:
              if (puVar19 != (ushort *)0x4) {
                if (uVar12 != 0) {
                  uVar13 = 0;
                  do {
                    iVar4 = func_0x0c510f1c(appuStack_70,*(undefined4 *)((int)puVar19 + 0xb),
                                            unaff_r4);
                    while (iVar4 != 0) {
                      func_0x0c511270(appuStack_70);
                      iVar4 = func_0x0c510f40(appuStack_70);
                    }
                    puVar19 = *(ushort **)(uVar20 + 4);
                    uVar13 = uVar13 + 1;
                    unaff_r4 = (ushort *)((int)unaff_r4 + (uint)*(ushort *)((int)puVar19 + 7));
                  } while (bVar2 != uVar13);
                  puVar10 = (undefined4 *)0x0;
                }
                if (unaff_r10 == (undefined1 *)0x80) {
                  if (((uint)param_3 & 0x3e) == 0x26) {
LAB_0c511390:
                    puVar10 = (undefined4 *)**(undefined4 **)(uVar20 + 0x10);
                    uVar1 = **(ushort **)(uVar20 + 0x14);
                    if (uVar1 != 0) {
                      puVar17 = puVar10;
                      do {
                        FUN_0c0e0aa0(*puVar17);
                        puVar18 = puVar17 + 1;
                        *puVar17 = 0;
                        puVar17 = puVar18;
                      } while (puVar18 != puVar10 + uVar1);
                    }
                  }
                  if (param_2 == (ushort *)0x20) {
                    **(undefined2 **)(uVar20 + 0x14) = 0;
                  }
                  puVar10 = (undefined4 *)FUN_0c0e0aa0(**(undefined4 **)(uVar20 + 0x10));
                  **(undefined4 **)(uVar20 + 0x10) = 0;
                  return puVar10;
                }
              }
              return puVar10;
            default:
              goto LAB_0c491016;
            }
            goto joined_r0x0c51141e;
          }
          uVar22 = 0xc4913a1;
          FUN_0c490e4c(0xff,uStack_38,iStack_34,unaff_r9);
          if (puStack_44 == (ushort *)0x0) {
LAB_0c4913b8:
            param_3 = piStack_58;
            if (-1 < (int)(uStack_68 << 0x1f)) {
              ppuVar21 = ppuStack_54;
              if (uStack_5c != 0) {
                if ((int)unaff_r4 < 0) {
                  uVar22 = 0xc4913d7;
                  FUN_0c4914c8();
                  goto LAB_0c4913d6;
                }
                goto LAB_0c4911c4;
              }
              goto LAB_0c4911c0;
            }
            goto LAB_0c49110c;
          }
          if (param_2 != (ushort *)0x0) {
            uVar22 = 0xc4913b5;
            iVar4 = FUN_0c490a3c(param_2,puStack_44,0,&puStack_50);
            if (iVar4 != 0) goto LAB_0c4913b8;
          }
        }
LAB_0c491388:
        if (uVar20 == 0) goto LAB_0c49145c;
        pbStack_30 = pbVar5 + uVar20;
      } while( true );
    }
    if ((int)(uStack_68 << 0x1f) < 0) goto LAB_0c490ffe;
    unaff_r4 = (ushort *)(uStack_68 & 8);
    if (unaff_r4 == (ushort *)0x0) goto LAB_0c491494;
  }
  goto LAB_0c491260;
joined_r0x0c51141e:
  if (iVar4 == 0) {
    return (undefined4 *)0x0;
  }
  uVar13 = (uint)*(byte *)(iStack_ac + 2);
  if ((uVar13 & 0xf) == 9) {
    for (piVar9 = (int *)*piStack_a0; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[2]) {
      while( true ) {
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar4 = *(int *)(*piVar9 + 8);
        func_0x0c510f1c(auStack_98,iVar4,piVar9[1]);
        piStack_88 = (int *)piVar9[1];
        piStack_84 = piVar9 + 3;
        if ((*(byte *)(iVar4 + 2) & 0xc0) != 0x80) break;
        piStack_88 = piVar9 + 1;
        func_0x0c5114fc(auStack_98);
        piVar9 = (int *)piVar9[2];
        if (piVar9 == (int *)0x0) {
          iVar4 = func_0x0c510f40(auStack_b0);
          goto joined_r0x0c51141e;
        }
      }
      func_0x0c5114fc(auStack_98);
    }
  }
  else {
    uVar22 = uVar13 & 0xc0;
    if ((*(byte *)(iStack_ac + 2) & 0xc0) == 0) {
      if ((uVar13 & 0x30) == 0x10) {
        if (piStack_9c == piStack_a0) goto code_r0x0c511438;
        *(char *)piStack_9c = (char)uVar22;
        if ((*(byte *)(iStack_ac + 2) & 0xf) == 8) goto code_r0x0c5114ea;
code_r0x0c51143c:
        if (*(int *)(iStack_ac + 0xb) == 0) {
          func_0x0c4349c0(piStack_a0,0,*(undefined2 *)(iStack_ac + 7));
        }
        else {
          func_0x0c4349f0();
        }
      }
      else if ((int)(uVar13 << 0x1a) < 0) {
        *(short *)piStack_9c = (short)uVar22;
      }
      else {
code_r0x0c511438:
        if ((uVar13 & 0xf) != 8) goto code_r0x0c51143c;
code_r0x0c5114ea:
        func_0x0c51140c(*(undefined4 *)(iStack_ac + 0xb),piStack_a0);
      }
    }
    else if ((uVar22 == 0x80) && (*piStack_a0 = 0, (int)(uVar13 << 0x1a) < 0)) {
      *(undefined2 *)piStack_9c = 0;
    }
  }
  iVar4 = func_0x0c510f40(auStack_b0);
  goto joined_r0x0c51141e;
LAB_0c49145c:
  param_3 = piStack_58;
  if ((!bVar23) || ((int)(uStack_68 << 0x1f) < 0)) goto LAB_0c490ffe;
LAB_0c491260:
  unaff_r4 = (ushort *)0x0;
  iVar4 = 2;
LAB_0c4911c6:
  appuStack_70[0] = unaff_r9;
  puStack_44 = param_2;
  FUN_0c487228(param_3,0,0);
  appuStack_70[0] = unaff_r9;
  puStack_44 = unaff_r4;
  FUN_0c487228(param_3,0,1);
  appuStack_70[0] = unaff_r9;
  FUN_0c4871dc(param_3,0,0xf);
  puStack_44 = (ushort *)((uint)puStack_44 & 1 | (uint)puStack_60);
  appuStack_70[0] = unaff_r9;
  FUN_0c487228(param_3,0,0xf);
  if (iVar4 == 2) {
    FUN_0c490aec(param_2);
    return (undefined4 *)0x7;
  }
  return (undefined4 *)0x7;
}


