// FUN_0c3920a0 @ 0xc3920a0  (thumb)

undefined4 FUN_0c3920a0(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 unaff_r4;
  uint uVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined4 unaff_r10;
  code *pcVar21;
  undefined4 unaff_r11;
  undefined4 uVar22;
  bool bVar23;
  undefined1 *puVar24;
  undefined8 uVar25;
  undefined4 in_stack_00000010;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  puVar24 = auStack_30;
  bVar1 = *param_2;
  piVar9 = (int *)(uint)bVar1;
  if ((bVar1 & 1) == 0) {
    uVar18 = (uint)(bVar1 >> 1);
    uVar19 = uVar18 + 9;
  }
  else {
    uVar18 = *(uint *)(param_2 + 4);
    uVar19 = uVar18 + 9;
    if (0xffffffef < uVar19) {
      uVar22 = 0xc39217d;
      uVar25 = FUN_0ca47fd4();
      while( true ) {
        pbVar8 = (byte *)((ulonglong)uVar25 >> 0x20);
        pbVar6 = (byte *)uVar25;
        *(undefined4 *)(puVar24 + -4) = uVar22;
        *(undefined4 *)(puVar24 + -8) = unaff_r11;
        *(undefined4 *)(puVar24 + -0xc) = unaff_r10;
        *(uint *)(puVar24 + -0x10) = uVar19;
        *(undefined4 *)(puVar24 + -0x14) = param_1;
        *(undefined4 *)(puVar24 + -0x18) = in_stack_00000010;
        *(byte **)(puVar24 + -0x1c) = param_2;
        *(uint *)(puVar24 + -0x20) = uVar18;
        *(undefined4 *)(puVar24 + -0x24) = unaff_r4;
        bVar1 = *pbVar6;
        piVar10 = (int *)(bVar1 & 1);
        if ((bVar1 & 1) == 0) break;
        uVar18 = *(uint *)(pbVar6 + 4);
        uVar19 = uVar18 + 1;
        if (uVar19 < 0xfffffff0) goto joined_r0x0c392264;
        uVar22 = 0xc3922ef;
        iVar2 = param_4;
        uVar25 = FUN_0ca47fd4();
        pbVar7 = (byte *)((ulonglong)uVar25 >> 0x20);
        iVar4 = (int)uVar25;
        *(undefined4 *)(puVar24 + -0x54) = uVar22;
        *(uint *)(puVar24 + -0x58) = uVar19;
        *(byte **)(puVar24 + -0x5c) = pbVar8;
        *(int *)(puVar24 + -0x60) = param_4;
        *(int **)(puVar24 + -100) = piVar9;
        *(undefined1 **)(puVar24 + -0x68) = puVar24 + -0x50;
        *(byte **)(puVar24 + -0x6c) = pbVar6;
        *(uint *)(puVar24 + -0x70) = uVar18;
        *(undefined4 *)(puVar24 + -0x74) = unaff_r4;
        if ((*(int *)(iVar4 + 0xc) != 0) && (iVar5 = FUN_0c39ad74(), iVar5 != 0)) {
          FUN_0c39ad88(puVar24 + -0x114,*(undefined4 *)(iVar4 + 0xc),iVar5,iVar2);
          iVar13 = *(int *)(puVar24 + -0x114);
          if (iVar13 == 0) goto LAB_0c392514;
          iVar2 = *piVar10;
          *(undefined4 *)(puVar24 + -0x114) = 0;
          *piVar10 = iVar13;
          if (iVar2 == 0) {
            piVar10[1] = *(int *)(iVar5 + 8);
          }
          else {
            FUN_0c9c1eb8();
            iVar2 = *(int *)(puVar24 + -0x114);
            piVar10[1] = *(int *)(iVar5 + 8);
            if (iVar2 != 0) {
              FUN_0c9c1eb8();
            }
          }
          *(undefined4 *)(puVar24 + -0x144) = 0x2cc26dec;
          *(undefined4 *)(puVar24 + -0x148) = 0x57;
          puVar16 = puVar24 + -0x100;
          puVar12 = puVar24 + -0x128;
          FUN_0c395238(puVar24 + -0x114,0x2cc09ef4,1,0x2cc09ec0);
          FUN_0c9b2588(puVar12,puVar16);
          if (puVar24[-0x128] == '\0') goto LAB_0c39244e;
          puVar20 = puVar16 + *(int *)(*(int *)(puVar24 + -0x100) + -0xc);
          uVar18 = *(uint *)(puVar20 + 0x4c);
          bVar23 = (*(uint *)(puVar20 + 4) & 0xb0) != 0x20;
          piVar9 = *(int **)(puVar20 + 0x18);
          uVar22 = 0x2cc09f1c;
          if (bVar23) {
            uVar11 = 0x17;
          }
          else {
            uVar11 = 0;
            uVar22 = 0x2cc09f33;
          }
          *(undefined4 *)(puVar24 + -0x130) = uVar22;
          if (bVar23) {
            iVar2 = 0;
          }
          else {
            iVar2 = 0x17;
          }
          *(undefined4 *)(puVar24 + -300) = uVar11;
          if (uVar18 == 0xffffffff) {
            *(int *)(puVar24 + -0x138) = iVar2;
            FUN_0c9b212c(puVar24 + -0x120,puVar20);
            piVar10 = (int *)FUN_0c9b67e0(puVar24 + -0x120,0x20120084);
            uVar22 = (**(code **)(*piVar10 + 0x1c))(piVar10,0x20);
            *(undefined4 *)(puVar24 + -0x134) = uVar22;
            FUN_0c9b60ec(puVar24 + -0x120);
            iVar2 = *(int *)(puVar24 + -0x138);
            *(undefined4 *)(puVar20 + 0x4c) = uVar22;
          }
          else {
            *(uint *)(puVar24 + -0x134) = uVar18 & 0xff;
          }
          if (piVar9 == (int *)0x0) {
LAB_0c39243c:
            FUN_0c9b213c(puVar16 + *(int *)(*(int *)(puVar24 + -0x100) + -0xc),
                         *(uint *)(puVar16 + *(int *)(*(int *)(puVar24 + -0x100) + -0xc) + 0x10) | 5
                        );
          }
          else {
            iVar4 = *(int *)(puVar20 + 0xc);
            if (0x17 < iVar4) {
              if ((iVar2 == 0) ||
                 (iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc09f1c,0x17), iVar2 == 0x17)) {
                iVar2 = iVar4 + -0x17;
                if (iVar2 < 0xb) {
                  puVar24[-0x120] = (char)iVar2 * '\x02';
                  puVar14 = puVar24 + -0x11f;
                }
                else {
                  uVar18 = iVar4 - 7U & 0xfffffff0;
                  *(int *)(puVar24 + -0x138) = iVar2;
                  puVar14 = (undefined1 *)FUN_0c9c1e5c(uVar18);
                  iVar2 = *(int *)(puVar24 + -0x138);
                  *(int *)(puVar24 + -0x11c) = iVar2;
                  *(undefined1 **)(puVar24 + -0x118) = puVar14;
                  *(uint *)(puVar24 + -0x120) = uVar18 | 1;
                }
                uVar22 = *(undefined4 *)(puVar24 + -0x134);
                *(int *)(puVar24 + -0x134) = iVar2;
                iVar2 = func_0x0c596e18(puVar14,uVar22);
                iVar4 = *(int *)(puVar24 + -0x134);
                *(undefined1 *)(iVar2 + iVar4) = 0;
                *(int *)(puVar24 + -0x134) = iVar4;
                puVar14 = (undefined1 *)((uint)(byte)puVar24[-0x120] << 0x1f);
                bVar23 = (int)puVar14 < 0;
                if (bVar23) {
                  puVar14 = *(undefined1 **)(puVar24 + -0x118);
                }
                if (!bVar23) {
                  puVar14 = puVar24 + -0x11f;
                }
                iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,puVar14);
                if (*(int *)(puVar24 + -0x134) == iVar2) {
                  if ((int)((uint)(byte)puVar24[-0x120] << 0x1f) < 0) {
                    FUN_0c9c1eac(*(undefined4 *)(puVar24 + -0x118),
                                 *(uint *)(puVar24 + -0x120) & 0xfffffffe);
                  }
                  goto LAB_0c392824;
                }
                if ((int)((uint)(byte)puVar24[-0x120] << 0x1f) < 0) {
                  FUN_0c9c1eac(*(undefined4 *)(puVar24 + -0x118),
                               *(uint *)(puVar24 + -0x120) & 0xfffffffe);
                }
              }
              goto LAB_0c39243c;
            }
            if ((iVar2 != 0) &&
               (iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc09f1c,0x17), iVar2 != 0x17))
            goto LAB_0c39243c;
LAB_0c392824:
            if (*(int *)(puVar24 + -300) == 0) {
              *(undefined4 *)(puVar20 + 0xc) = 0;
            }
            else {
              iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,*(undefined4 *)(puVar24 + -0x130),0x17);
              if (iVar2 != 0x17) goto LAB_0c39243c;
              *(undefined4 *)(puVar20 + 0xc) = 0;
            }
          }
LAB_0c39244e:
          FUN_0c9b27e8(puVar12);
          if ((int)((uint)*pbVar7 << 0x1f) < 0) {
            uVar18 = *(uint *)(pbVar7 + 4);
            pbVar6 = *(byte **)(pbVar7 + 8);
          }
          else {
            pbVar6 = pbVar7 + 1;
            uVar18 = (uint)(*pbVar7 >> 1);
          }
          FUN_0c9b2588(puVar12,puVar16);
          if (puVar24[-0x128] == '\0') goto LAB_0c3924e8;
          iVar2 = *(int *)(*(int *)(puVar24 + -0x100) + -0xc);
          *(byte **)(puVar24 + -0x134) = pbVar6 + uVar18;
          puVar16 = puVar16 + iVar2;
          uVar19 = *(uint *)(puVar16 + 0x4c);
          pbVar8 = pbVar6 + uVar18;
          if ((*(uint *)(puVar16 + 4) & 0xb0) != 0x20) {
            pbVar8 = pbVar6;
          }
          *(byte **)(puVar24 + -300) = pbVar8;
          piVar9 = *(int **)(puVar16 + 0x18);
          if (uVar19 == 0xffffffff) {
            FUN_0c9b212c(puVar24 + -0x120,puVar16);
            piVar10 = (int *)FUN_0c9b67e0(puVar24 + -0x120,0x20120084);
            uVar22 = (**(code **)(*piVar10 + 0x1c))(piVar10,0x20);
            *(undefined4 *)(puVar24 + -0x130) = uVar22;
            FUN_0c9b60ec(puVar24 + -0x120);
            *(undefined4 *)(puVar16 + 0x4c) = *(undefined4 *)(puVar24 + -0x130);
          }
          else {
            *(uint *)(puVar24 + -0x130) = uVar19 & 0xff;
          }
          if (piVar9 == (int *)0x0) goto LAB_0c3924d6;
          iVar4 = *(int *)(puVar16 + 0xc);
          iVar2 = *(int *)(puVar24 + -300) - (int)pbVar6;
          if (iVar4 <= (int)uVar18) {
            if (0 < iVar2) {
              iVar4 = *piVar9;
              *(int *)(puVar24 + -0x130) = iVar2;
              iVar2 = (**(code **)(iVar4 + 0x30))(piVar9,pbVar6);
              if (iVar2 != *(int *)(puVar24 + -0x130)) goto LAB_0c3924d6;
            }
LAB_0c3927e0:
            iVar2 = *(int *)(puVar24 + -300);
            iVar4 = *(int *)(puVar24 + -0x134) - iVar2;
            goto joined_r0x0c3927e8;
          }
          if (0 < iVar2) {
            iVar5 = *piVar9;
            *(int *)(puVar24 + -0x13c) = iVar4;
            pcVar21 = *(code **)(iVar5 + 0x30);
            *(int *)(puVar24 + -0x138) = iVar2;
            iVar2 = (*pcVar21)(piVar9,pbVar6);
            iVar4 = *(int *)(puVar24 + -0x13c);
            if (iVar2 != *(int *)(puVar24 + -0x138)) goto LAB_0c3924d6;
          }
          iVar4 = iVar4 - uVar18;
          if (iVar4 < 0xb) {
            puVar24[-0x120] = (char)iVar4 * '\x02';
            puVar12 = puVar24 + -0x11f;
          }
          else {
            uVar18 = iVar4 + 0x10U & 0xfffffff0;
            puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar18);
            *(int *)(puVar24 + -0x11c) = iVar4;
            *(undefined1 **)(puVar24 + -0x118) = puVar12;
            *(uint *)(puVar24 + -0x120) = uVar18 | 1;
          }
          uVar25 = func_0x0c596e18(puVar12,*(undefined4 *)(puVar24 + -0x130),iVar4);
          puVar12 = (undefined1 *)((ulonglong)uVar25 >> 0x20);
          *(undefined1 *)((int)uVar25 + iVar4) = 0;
          if ((int)((uint)(byte)puVar24[-0x120] << 0x1f) < 0) {
            puVar12 = *(undefined1 **)(puVar24 + -0x118);
          }
          if ((int)((uint)(byte)puVar24[-0x120] << 0x1f) >= 0) {
            puVar12 = puVar24 + -0x11f;
          }
          iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,puVar12,iVar4);
          uVar18 = (uint)(byte)puVar24[-0x120];
          if (iVar2 == iVar4) {
            if ((int)(uVar18 << 0x1f) < 0) {
              FUN_0c9c1eac(*(undefined4 *)(puVar24 + -0x118),
                           *(uint *)(puVar24 + -0x120) & 0xfffffffe);
            }
            goto LAB_0c3927e0;
          }
LAB_0c39273a:
          if ((int)(uVar18 << 0x1f) < 0) {
            FUN_0c9c1eac(*(undefined4 *)(puVar24 + -0x118),*(uint *)(puVar24 + -0x120) & 0xfffffffe)
            ;
          }
LAB_0c3924d6:
          iVar2 = *(int *)(*(int *)(puVar24 + -0x100) + -0xc) + (int)(puVar24 + -0x100);
          FUN_0c9b213c(iVar2,*(uint *)(iVar2 + 0x10) | 5);
LAB_0c3924e8:
          FUN_0c9b27e8(puVar24 + -0x128);
          FUN_0c39529c(puVar24 + -0x114);
          return 1;
        }
LAB_0c392514:
        if ((*(int *)(iVar4 + 0x10) != 0) &&
           (iVar5 = FUN_0c39d5d8(*(int *)(iVar4 + 0x10),pbVar7), iVar5 != 0)) {
          FUN_0c39d5e8(puVar24 + -0x114,*(undefined4 *)(iVar4 + 0x10),iVar5,iVar2);
          iVar4 = *(int *)(puVar24 + -0x114);
          if (iVar4 != 0) {
            iVar2 = *piVar10;
            *(undefined4 *)(puVar24 + -0x114) = 0;
            *piVar10 = iVar4;
            if (iVar2 == 0) {
              piVar10[1] = *(int *)(iVar5 + 4);
            }
            else {
              FUN_0c9c1eb8();
              iVar2 = *(int *)(puVar24 + -0x114);
              piVar10[1] = *(int *)(iVar5 + 4);
              if (iVar2 != 0) {
                FUN_0c9c1eb8();
              }
            }
            *(undefined4 *)(puVar24 + -0x144) = 0x2cc26dec;
            *(undefined4 *)(puVar24 + -0x148) = 0x5b;
            puVar16 = puVar24 + -0x100;
            puVar12 = puVar24 + -0x128;
            FUN_0c395238(puVar24 + -0x114,0x2cc09ef4,1,0x2cc09ec0);
            FUN_0c9b2588(puVar12,puVar16);
            if (puVar24[-0x128] == '\0') goto LAB_0c392664;
            puVar20 = puVar16 + *(int *)(*(int *)(puVar24 + -0x100) + -0xc);
            uVar18 = *(uint *)(puVar20 + 0x4c);
            bVar23 = (*(uint *)(puVar20 + 4) & 0xb0) != 0x20;
            piVar9 = *(int **)(puVar20 + 0x18);
            uVar22 = 0x2cc09f34;
            if (bVar23) {
              uVar11 = 0x17;
            }
            else {
              uVar11 = 0;
              uVar22 = 0x2cc09f4b;
            }
            *(undefined4 *)(puVar24 + -0x130) = uVar22;
            *(undefined4 *)(puVar24 + -300) = uVar11;
            if (bVar23) {
              iVar2 = 0;
            }
            else {
              iVar2 = 0x17;
            }
            if (uVar18 == 0xffffffff) {
              *(int *)(puVar24 + -0x138) = iVar2;
              FUN_0c9b212c(puVar24 + -0x120,puVar20);
              piVar10 = (int *)FUN_0c9b67e0(puVar24 + -0x120,0x20120084);
              uVar22 = (**(code **)(*piVar10 + 0x1c))(piVar10,0x20);
              *(undefined4 *)(puVar24 + -0x134) = uVar22;
              FUN_0c9b60ec(puVar24 + -0x120);
              iVar2 = *(int *)(puVar24 + -0x138);
              *(undefined4 *)(puVar20 + 0x4c) = uVar22;
            }
            else {
              *(uint *)(puVar24 + -0x134) = uVar18 & 0xff;
            }
            if (piVar9 == (int *)0x0) {
LAB_0c392652:
              FUN_0c9b213c(puVar16 + *(int *)(*(int *)(puVar24 + -0x100) + -0xc),
                           *(uint *)(puVar16 + *(int *)(*(int *)(puVar24 + -0x100) + -0xc) + 0x10) |
                           5);
            }
            else {
              iVar4 = *(int *)(puVar20 + 0xc);
              if (0x17 < iVar4) {
                if ((iVar2 == 0) ||
                   (iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc09f34,0x17), iVar2 == 0x17)) {
                  iVar2 = iVar4 + -0x17;
                  if (iVar2 < 0xb) {
                    puVar24[-0x120] = (char)iVar2 * '\x02';
                    puVar14 = puVar24 + -0x11f;
                  }
                  else {
                    uVar18 = iVar4 - 7U & 0xfffffff0;
                    *(int *)(puVar24 + -0x138) = iVar2;
                    puVar14 = (undefined1 *)FUN_0c9c1e5c(uVar18);
                    iVar2 = *(int *)(puVar24 + -0x138);
                    *(int *)(puVar24 + -0x11c) = iVar2;
                    *(undefined1 **)(puVar24 + -0x118) = puVar14;
                    *(uint *)(puVar24 + -0x120) = uVar18 | 1;
                  }
                  uVar22 = *(undefined4 *)(puVar24 + -0x134);
                  *(int *)(puVar24 + -0x134) = iVar2;
                  iVar2 = func_0x0c596e18(puVar14,uVar22);
                  puVar14 = (undefined1 *)0x0;
                  iVar4 = *(int *)(puVar24 + -0x134);
                  *(undefined1 *)(iVar2 + iVar4) = 0;
                  *(int *)(puVar24 + -0x134) = iVar4;
                  if ((int)((uint)(byte)puVar24[-0x120] << 0x1f) < 0) {
                    puVar14 = *(undefined1 **)(puVar24 + -0x118);
                  }
                  if ((int)((uint)(byte)puVar24[-0x120] << 0x1f) >= 0) {
                    puVar14 = puVar24 + -0x11f;
                  }
                  iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,puVar14);
                  if (*(int *)(puVar24 + -0x134) == iVar2) {
                    if ((int)((uint)(byte)puVar24[-0x120] << 0x1f) < 0) {
                      FUN_0c9c1eac(*(undefined4 *)(puVar24 + -0x118),
                                   *(uint *)(puVar24 + -0x120) & 0xfffffffe);
                    }
                    goto LAB_0c39289c;
                  }
                  if ((int)((uint)(byte)puVar24[-0x120] << 0x1f) < 0) {
                    FUN_0c9c1eac(*(undefined4 *)(puVar24 + -0x118),
                                 *(uint *)(puVar24 + -0x120) & 0xfffffffe);
                  }
                }
                goto LAB_0c392652;
              }
              if ((iVar2 != 0) &&
                 (iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc09f34,0x17), iVar2 != 0x17))
              goto LAB_0c392652;
LAB_0c39289c:
              if (*(int *)(puVar24 + -300) == 0) {
                *(undefined4 *)(puVar20 + 0xc) = 0;
              }
              else {
                iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,*(undefined4 *)(puVar24 + -0x130),0x17)
                ;
                if (iVar2 != 0x17) goto LAB_0c392652;
                *(undefined4 *)(puVar20 + 0xc) = 0;
              }
            }
LAB_0c392664:
            FUN_0c9b27e8(puVar12);
            if ((int)((uint)*pbVar7 << 0x1f) < 0) {
              uVar18 = *(uint *)(pbVar7 + 4);
              pbVar6 = *(byte **)(pbVar7 + 8);
            }
            else {
              pbVar6 = pbVar7 + 1;
              uVar18 = (uint)(*pbVar7 >> 1);
            }
            FUN_0c9b2588(puVar12,puVar16);
            if (puVar24[-0x128] == '\0') goto LAB_0c3924e8;
            iVar2 = *(int *)(*(int *)(puVar24 + -0x100) + -0xc);
            *(byte **)(puVar24 + -0x130) = pbVar6 + uVar18;
            puVar16 = puVar16 + iVar2;
            uVar19 = *(uint *)(puVar16 + 0x4c);
            pbVar8 = pbVar6 + uVar18;
            if ((*(uint *)(puVar16 + 4) & 0xb0) != 0x20) {
              pbVar8 = pbVar6;
            }
            piVar9 = *(int **)(puVar16 + 0x18);
            *(byte **)(puVar24 + -300) = pbVar8;
            if (uVar19 == 0xffffffff) {
              FUN_0c9b212c(puVar24 + -0x120,puVar16);
              piVar10 = (int *)FUN_0c9b67e0(puVar24 + -0x120,0x20120084);
              uVar22 = (**(code **)(*piVar10 + 0x1c))(piVar10,0x20);
              *(undefined4 *)(puVar24 + -0x134) = uVar22;
              FUN_0c9b60ec(puVar24 + -0x120);
              *(undefined4 *)(puVar16 + 0x4c) = *(undefined4 *)(puVar24 + -0x134);
            }
            else {
              *(uint *)(puVar24 + -0x134) = uVar19 & 0xff;
            }
            if (piVar9 != (int *)0x0) {
              iVar4 = *(int *)(puVar16 + 0xc);
              iVar2 = *(int *)(puVar24 + -300) - (int)pbVar6;
              if ((int)uVar18 < iVar4) {
                if (0 < iVar2) {
                  iVar5 = *piVar9;
                  *(int *)(puVar24 + -0x13c) = iVar4;
                  pcVar21 = *(code **)(iVar5 + 0x30);
                  *(int *)(puVar24 + -0x138) = iVar2;
                  iVar2 = (*pcVar21)(piVar9,pbVar6);
                  iVar4 = *(int *)(puVar24 + -0x13c);
                  if (iVar2 != *(int *)(puVar24 + -0x138)) goto LAB_0c3924d6;
                }
                iVar4 = iVar4 - uVar18;
                if (iVar4 < 0xb) {
                  puVar24[-0x120] = (char)iVar4 * '\x02';
                  puVar12 = puVar24 + -0x11f;
                }
                else {
                  uVar18 = iVar4 + 0x10U & 0xfffffff0;
                  puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar18);
                  *(uint *)(puVar24 + -0x120) = uVar18 | 1;
                  *(int *)(puVar24 + -0x11c) = iVar4;
                  *(undefined1 **)(puVar24 + -0x118) = puVar12;
                }
                iVar2 = func_0x0c596e18(puVar12,*(undefined4 *)(puVar24 + -0x134),iVar4);
                *(undefined1 *)(iVar2 + iVar4) = 0;
                puVar12 = (undefined1 *)((uint)(byte)puVar24[-0x120] << 0x1f);
                bVar23 = (int)puVar12 < 0;
                if (bVar23) {
                  puVar12 = *(undefined1 **)(puVar24 + -0x118);
                }
                if (!bVar23) {
                  puVar12 = puVar24 + -0x11f;
                }
                iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,puVar12,iVar4);
                uVar18 = (uint)(byte)puVar24[-0x120];
                if (iVar2 != iVar4) goto LAB_0c39273a;
                if ((int)(uVar18 << 0x1f) < 0) {
                  FUN_0c9c1eac(*(undefined4 *)(puVar24 + -0x118),
                               *(uint *)(puVar24 + -0x120) & 0xfffffffe);
                }
              }
              else if (0 < iVar2) {
                iVar4 = *piVar9;
                *(int *)(puVar24 + -0x134) = iVar2;
                iVar2 = (**(code **)(iVar4 + 0x30))(piVar9,pbVar6);
                if (iVar2 != *(int *)(puVar24 + -0x134)) goto LAB_0c3924d6;
              }
              iVar2 = *(int *)(puVar24 + -300);
              iVar4 = *(int *)(puVar24 + -0x130) - iVar2;
joined_r0x0c3927e8:
              if ((iVar4 < 1) ||
                 (iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar2,iVar4), iVar4 == iVar2)) {
                *(undefined4 *)(puVar16 + 0xc) = 0;
                goto LAB_0c3924e8;
              }
            }
            goto LAB_0c3924d6;
          }
        }
        unaff_r4 = *(undefined4 *)(puVar24 + -0x74);
        uVar18 = *(uint *)(puVar24 + -0x70);
        param_2 = *(byte **)(puVar24 + -0x6c);
        in_stack_00000010 = *(undefined4 *)(puVar24 + -0x68);
        param_1 = *(undefined4 *)(puVar24 + -100);
        uVar19 = *(uint *)(puVar24 + -0x60);
        unaff_r10 = *(undefined4 *)(puVar24 + -0x5c);
        unaff_r11 = *(undefined4 *)(puVar24 + -0x58);
        uVar22 = *(undefined4 *)(puVar24 + -0x54);
        puVar24 = puVar24 + -0x50;
        piVar9 = piVar10;
        param_4 = iVar2;
      }
      uVar18 = (uint)(bVar1 >> 1);
      uVar19 = uVar18 + 1;
joined_r0x0c392264:
      if (uVar19 < 0xb) {
        puVar16 = (undefined1 *)0x0;
        *(undefined4 *)(puVar24 + -0x44) = 0;
        *(undefined4 *)(puVar24 + -0x40) = 0;
        *(undefined4 *)(puVar24 + -0x3c) = 0;
        puVar24[-0x44] = (char)((uVar19 & 0x7f) << 1);
      }
      else {
        uVar15 = uVar18 + 0x11 & 0xfffffff0;
        puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar15);
        bVar1 = *pbVar6;
        *(uint *)(puVar24 + -0x44) = uVar15 | 1;
        *(uint *)(puVar24 + -0x40) = uVar19;
        piVar10 = (int *)(bVar1 & 1);
        *(undefined1 **)(puVar24 + -0x3c) = puVar16;
      }
      puVar12 = puVar24 + -0x44;
      if (-1 < (int)((uint)(byte)puVar24[-0x44] << 0x1f)) {
        puVar16 = puVar24 + -0x43;
      }
      if (piVar10 == (int *)0x0) {
        pbVar6 = pbVar6 + 1;
      }
      else {
        pbVar6 = *(byte **)(pbVar6 + 8);
      }
      if (uVar18 != 0) {
        *(undefined1 **)(puVar24 + -0x4c) = puVar12;
        func_0x0c595c58(puVar16,pbVar6,uVar18);
        puVar12 = *(undefined1 **)(puVar24 + -0x4c);
      }
      puVar16[uVar18] = 0x2f;
      puVar16[uVar19] = 0;
      if ((int)((uint)*pbVar8 << 0x1f) < 0) {
        uVar18 = *(uint *)(pbVar8 + 4);
        pbVar6 = *(byte **)(pbVar8 + 8);
      }
      else {
        pbVar6 = pbVar8 + 1;
        uVar18 = (uint)(*pbVar8 >> 1);
      }
      puVar3 = (undefined4 *)FUN_0c9c25bc(puVar12,pbVar6,uVar18);
      uVar22 = puVar3[1];
      uVar11 = puVar3[2];
      puVar17 = (undefined4 *)(puVar24 + -0x38);
      *puVar17 = *puVar3;
      *(undefined4 *)(puVar24 + -0x34) = uVar22;
      *(undefined4 *)(puVar24 + -0x30) = uVar11;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      FUN_0c39399c(puVar24 + -0x48,puVar17,0);
      if ((int)((uint)(byte)puVar24[-0x38] << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(puVar24 + -0x30),*(uint *)(puVar24 + -0x38) & 0xfffffffe);
      }
      if ((int)((uint)(byte)puVar24[-0x44] << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(puVar24 + -0x3c),*(uint *)(puVar24 + -0x44) & 0xfffffffe);
      }
      iVar2 = FUN_0c393958(puVar24 + -0x48,0);
      if ((iVar2 == 0) && (iVar2 = FUN_0c394b88(puVar24 + -0x48,puVar17), iVar2 != 0)) {
        iVar2 = *(int *)(puVar24 + -0x38);
        piVar9[1] = iVar2;
        iVar2 = FUN_0c9c1e90(iVar2 + param_4);
        iVar4 = *piVar9;
        *piVar9 = iVar2;
        if (iVar4 != 0) {
          FUN_0c9c1eb8();
          iVar2 = *piVar9;
        }
        uVar22 = FUN_0c394bb4(puVar24 + -0x48,iVar2,piVar9[1],0);
      }
      else {
        uVar22 = 0;
      }
      FUN_0c393944(puVar24 + -0x48);
      return uVar22;
    }
  }
  if (uVar19 < 0xb) {
    uStack_28 = 0;
    iStack_24 = 0;
    uStack_2c = (uVar19 & 0x7f) << 1;
  }
  else {
    uVar15 = uVar18 + 0x19 & 0xfffffff0;
    iStack_24 = FUN_0c9c1e5c(uVar15);
    piVar9 = (int *)(uint)*param_2;
    uStack_2c = uVar15 | 1;
    uStack_28 = uVar19;
  }
  iVar2 = iStack_24;
  if (-1 < (int)(uStack_2c << 0x1f)) {
    iVar2 = (int)&uStack_2c + 1;
  }
  if (((uint)piVar9 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
  else {
    pbVar6 = *(byte **)(param_2 + 8);
  }
  if (uVar18 != 0) {
    iVar2 = func_0x0c595c58(iVar2,pbVar6,uVar18);
  }
  *(undefined4 *)(iVar2 + uVar18) = uRam2cc09f10;
  *(undefined4 *)(iVar2 + uVar18 + 4) = uRam2cc09f14;
  *(undefined1 *)(iVar2 + uVar18 + 8) = uRam2cc09f18;
  *(undefined1 *)(iVar2 + uVar19) = 0;
  FUN_0c390e88(param_1,param_2,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


