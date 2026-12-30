// FUN_0c3fc2d8 @ 0xc3fc2d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4bcff2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c3fc2d8(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *unaff_r4;
  undefined4 uVar13;
  undefined4 uVar14;
  char *unaff_r5;
  undefined1 *puVar15;
  byte bVar16;
  int unaff_r7;
  undefined1 *puVar17;
  byte bVar18;
  undefined1 uVar19;
  int unaff_r10;
  undefined4 uVar20;
  uint uVar21;
  uint *puVar22;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b0;
  byte *pbStack_ac;
  int iStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined *puStack_60;
  undefined *puStack_54;
  undefined4 uStack_44;
  char *pcStack_40;
  uint auStack_20 [2];
  char *pcStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  char *pcStack_c;
  
  puVar22 = (uint *)register0x00000054;
  if (param_1 == 0) {
    uStack_10 = uRam0000003c;
    *(undefined4 *)(param_3 + 0x6c) = uRam0000003c;
    pbVar2 = *(byte **)(param_3 + 0x30);
    *(byte **)(unaff_r7 + 0x6c) = pbVar2;
    puVar22 = auStack_20;
    pcStack_c = param_2;
    if (*pbVar2 != 1) {
      auStack_20[0] = (uint)*pbVar2;
      pbVar2 = (byte *)FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd191c4);
      return pbVar2;
    }
    unaff_r4 = *(char **)(pbVar2 + 0x18);
    if (*unaff_r4 == '\x05') {
      auStack_20[0] = (uint)(byte)unaff_r4[4];
      unaff_r5 = unaff_r4 + 4;
      bVar16 = (byte)unaff_r4[4] >> 4;
      if (bVar16 == 2) {
        uStack_14 = *(undefined4 *)(unaff_r4 + 0x1c);
        param_1 = 6;
        pcStack_18 = *(char **)(unaff_r4 + 0x18);
        param_4 = 0x2cd191c4;
        param_2 = (char *)(uint)(byte)unaff_r4[0x15];
        goto LAB_0c3fc344;
      }
      if (bVar16 != 3) {
        if (bVar16 != 1) {
          return pbVar2;
        }
        pbVar2 = (byte *)FUN_0c52f4ac(unaff_r5);
        return pbVar2;
      }
      switch(auStack_20[0] & 0xf) {
      case 0:
        (*(code *)&uStack_10)();
        uVar13 = *(undefined4 *)(extraout_r1 + 0x1c);
        (*(code *)&UNK_0c4bc3d4)(0,extraout_r1,&stack0x00000070);
        puVar17 = (undefined1 *)0x200d47b8;
        puVar15 = (undefined1 *)0x200d47b8;
        uStack_44 = uVar13;
        pcStack_40 = unaff_r5;
        do {
          iVar8 = FUN_0c4c05c8(*puVar15);
          if (iVar8 != 0) {
            iStack_9c = *(int *)(puVar15 + 4);
            goto code_r0x0c4bc404;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        iStack_9c = 0;
code_r0x0c4bc404:
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar15);
          if (iVar8 != 0) {
            bVar16 = puVar15[1];
            goto code_r0x0c4bc41c;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        bVar16 = 0;
code_r0x0c4bc41c:
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar15);
          if (iVar8 != 0) {
            uVar21 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
            goto code_r0x0c4bc432;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        uVar21 = 0;
code_r0x0c4bc432:
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar15);
          if (iVar8 != 0) {
            uVar13 = *(undefined4 *)(puVar15 + 0x30);
            uVar9 = *(undefined4 *)(puVar15 + 0x34);
            goto code_r0x0c4bc448;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        uVar13 = 0;
        uVar9 = 0;
code_r0x0c4bc448:
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar15);
          if (iVar8 != 0) {
            pbVar2 = (byte *)(uint)*(ushort *)(puVar15 + 8);
            goto joined_r0x0c4bc472;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        pbVar2 = (byte *)0x0;
joined_r0x0c4bc472:
        if (iStack_9c == 0) {
          return pbVar2;
        }
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar15);
          if (iVar8 != 0) break;
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar15);
          if (iVar8 != 0) {
            bVar5 = puVar15[0x19] & 1;
            goto code_r0x0c4bc4a4;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        bVar5 = 0;
code_r0x0c4bc4a4:
        iVar8 = FUN_0c4cd8b8(iStack_9c);
        if (uVar21 == 0x14) {
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              pbVar2 = (byte *)(uint)*(ushort *)(puVar15 + 8);
              goto code_r0x0c4bc7d2;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pbVar2 = (byte *)0x0;
code_r0x0c4bc7d2:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uStack_bc = (uint)(byte)puVar15[0x14];
              pbStack_ac = (byte *)(uStack_bc - 1 & 0xff);
              goto code_r0x0c4bc7f4;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pbStack_ac = (byte *)0xff;
          uStack_bc = 0;
code_r0x0c4bc7f4:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uStack_b0 = (uint)*(ushort *)(puVar15 + 0x16);
              goto code_r0x0c4bc812;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uStack_b0 = 0;
code_r0x0c4bc812:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              bVar18 = puVar15[1];
              goto code_r0x0c4bc844;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          bVar18 = 0;
code_r0x0c4bc844:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uStack_c0 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
              goto code_r0x0c4bc85e;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uStack_c0 = 0;
code_r0x0c4bc85e:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          if (pbStack_ac < uStack_b0) {
            if (pbStack_ac == (byte *)(uStack_b0 - 1)) {
              if (bVar18 < 5) {
                if (bRam200d47b9 == bVar18) {
                  iVar12 = 0x200d47b8;
                  bRam200d47d2 = bRam200d47d2 | 4;
                }
                else {
                  if (bRam200d47f9 == bVar18) {
                    iVar3 = 0x200d47f8;
                  }
                  else if (bRam200d4839 == bVar18) {
                    iVar3 = 0x200d4838;
                  }
                  else if (bRam200d4879 == bVar18) {
                    iVar3 = 0x200d4878;
                  }
                  else {
                    if (bRam200d48b9 != bVar18) {
code_r0x0c4bd060:
                      bRam0000001a = bRam0000001a & 0xfb;
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0xff,0xc4bd06a);
                      (*pcVar1)();
                    }
                    iVar3 = 0x200d48b8;
                  }
                  *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) | 4;
                  if (bRam200d47f9 == bVar18) {
                    iVar12 = 0x200d47f8;
                  }
                  else if (bRam200d4839 == bVar18) {
                    iVar12 = 0x200d4838;
                  }
                  else if (bRam200d4879 == bVar18) {
                    iVar12 = 0x200d4878;
                  }
                  else {
                    if (bRam200d48b9 != bVar18) goto code_r0x0c4bd06c;
                    iVar12 = 0x200d48b8;
                  }
                }
                uVar20 = 4;
                iVar3 = 1;
                *(undefined4 *)(iVar12 + 0xc) = 0;
                pbStack_ac = (byte *)0x8;
              }
              else {
                FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
                FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
                uVar20 = 4;
                iVar3 = 1;
                pbStack_ac = (byte *)0x8;
              }
            }
            else {
              iVar3 = FUN_0c4cb740();
              uVar11 = (uint)*(ushort *)(iVar3 + uStack_bc * 0x18 + 0x12e);
              buffersize(uVar11);
              if (bVar18 < 5) {
                if (bRam200d47b9 == bVar18) {
                  iVar3 = 0x200d47b8;
                }
                else if (bRam200d47f9 == bVar18) {
                  iVar3 = 0x200d47f8;
                }
                else if (bRam200d4839 == bVar18) {
                  iVar3 = 0x200d4838;
                }
                else if (bRam200d4879 == bVar18) {
                  iVar3 = 0x200d4878;
                }
                else {
                  if (bRam200d48b9 != bVar18) {
code_r0x0c4bd06c:
                    uRam0000000c = 0;
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0xc4bd070);
                    (*pcVar1)();
                  }
                  iVar3 = 0x200d48b8;
                }
                *(uint *)(iVar3 + 0xc) = uVar11;
              }
              else {
                FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
              }
              FUN_0c4c6eb4(0x78);
              iRam20113acc = FUN_0c4c6d04(0,0x78,0xc579879);
              uVar20 = 4;
              iVar3 = 0;
              pbStack_ac = (byte *)0x7;
            }
          }
          else {
            FUN_0c130d20(3,0x2cbb119c,0x2cb7aa24,0x2cd26928,uStack_c0);
            uVar20 = 4;
            iVar3 = 0;
            pbStack_ac = pbVar2;
          }
        }
        else if (uVar21 - 1 < 10) {
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              pbVar2 = (byte *)(uint)*(ushort *)(puVar15 + 8);
              goto code_r0x0c4bc64a;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pbVar2 = (byte *)0x0;
code_r0x0c4bc64a:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uStack_bc = (uint)(byte)puVar15[0x14];
              pbStack_ac = (byte *)(uStack_bc - 1 & 0xff);
              goto code_r0x0c4bc66c;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pbStack_ac = (byte *)0xff;
          uStack_bc = 0;
code_r0x0c4bc66c:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              bVar18 = puVar15[1];
              goto code_r0x0c4bc6a0;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          bVar18 = 0;
code_r0x0c4bc6a0:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uVar11 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
              goto code_r0x0c4bc6bc;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar11 = 0;
code_r0x0c4bc6bc:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          FUN_0c4cb35c(uVar11);
          iVar12 = FUN_0c4cb3a8();
          if ((iVar12 == 0) || ((uint)*(byte *)(iVar12 + 8) <= pbStack_ac)) {
            FUN_0c130d20(3,0x2cbb11b8,0x2cb7aa24,0x2cd26914,uVar11,pbStack_ac);
            iVar3 = 0;
          }
          else if ((byte *)(*(byte *)(iVar12 + 8) - 1) == pbStack_ac) {
            if (bVar18 < 5) {
              if (bRam200d47b9 == bVar18) {
                iVar3 = 0x200d47b8;
                bRam200d47d2 = bRam200d47d2 | 4;
              }
              else {
                if (bRam200d47f9 == bVar18) {
                  iVar3 = 0x200d47f8;
                }
                else if (bRam200d4839 == bVar18) {
                  iVar3 = 0x200d4838;
                }
                else if (bRam200d4879 == bVar18) {
                  iVar3 = 0x200d4878;
                }
                else {
                  if (bRam200d48b9 != bVar18) goto code_r0x0c4bd060;
                  iVar3 = 0x200d48b8;
                }
                *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) | 4;
                if (bRam200d47f9 == bVar18) {
                  iVar3 = 0x200d47f8;
                }
                else if (bRam200d4839 == bVar18) {
                  iVar3 = 0x200d4838;
                }
                else if (bRam200d4879 == bVar18) {
                  iVar3 = 0x200d4878;
                }
                else {
                  if (bRam200d48b9 != bVar18) goto code_r0x0c4bd06c;
                  iVar3 = 0x200d48b8;
                }
              }
              *(undefined4 *)(iVar3 + 0xc) = 0;
            }
            else {
              FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
              FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
            }
            iVar3 = 1;
            pbVar2 = (byte *)0x8;
          }
          else {
            iVar3 = iVar12 + uStack_bc * 0xc;
            pbVar2 = (byte *)(uint)*(byte *)(iVar3 + 0xc);
            buffersize(*(undefined2 *)(iVar3 + 0xe));
            if (bVar18 < 5) {
              if (bRam200d47b9 == bVar18) {
                iVar10 = 0x200d47b8;
              }
              else if (bRam200d47f9 == bVar18) {
                iVar10 = 0x200d47f8;
              }
              else if (bRam200d4839 == bVar18) {
                iVar10 = 0x200d4838;
              }
              else if (bRam200d4879 == bVar18) {
                iVar10 = 0x200d4878;
              }
              else {
                if (bRam200d48b9 != bVar18) goto code_r0x0c4bd06c;
                iVar10 = 0x200d48b8;
              }
              *(uint *)(iVar10 + 0xc) = (uint)*(ushort *)(iVar3 + 0xe);
            }
            else {
              FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
            }
            FUN_0c4c6eb4(0x78);
            if (iRam20113acc != 0) {
              FUN_0c130d20(3,0x2cbb11e0,0x2cb7aa24,0x2cd26914);
              CURLOPT_PROXYAUTH(iRam20113acc);
              iRam20113acc = 0;
            }
            iRam20113acc = FUN_0c4c6d04(0,0x78,0xc579879);
            iVar3 = 0;
          }
          FUN_0c4cb620(iVar12);
          uVar20 = 0x25;
          pbStack_ac = pbVar2;
        }
        else if (bVar5 == 0) {
          if (iVar8 == 0) {
            return pbVar2;
          }
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              pbStack_ac = (byte *)(uint)*(ushort *)(puVar15 + 8);
              goto code_r0x0c4bc4de;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pbStack_ac = (byte *)0x0;
code_r0x0c4bc4de:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uVar20 = *(undefined4 *)(puVar15 + 4);
              goto code_r0x0c4bc4fa;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar20 = 0;
code_r0x0c4bc4fa:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uVar19 = puVar15[1];
              goto code_r0x0c4bc516;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar19 = 0;
code_r0x0c4bc516:
          iVar3 = FUN_0c4cd894(uVar20);
          if (iVar3 == 0) {
            iVar3 = 0;
            if (pbStack_ac == (byte *)0x80) {
              rt_str_info();
              FUN_0c44340c();
            }
            else if (pbStack_ac == (byte *)0x84) goto code_r0x0c4bcbc6;
            uVar20 = 4;
            pbStack_ac = (byte *)((uint)(pbStack_ac + 1) & 0xffff);
          }
          else {
            if (pbStack_ac == (byte *)0x2) {
              FUN_0c4ba9ac(uVar19,uVar20);
              goto code_r0x0c4bcb96;
            }
            hal_cpuload_timer_alloc_timer();
            FUN_0c4f8924(0);
            uVar20 = 4;
            iVar3 = 0;
            pbStack_ac = (byte *)0x2;
          }
        }
        else {
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uStack_b8 = *(undefined4 *)(puVar15 + 4);
              goto code_r0x0c4bc57c;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uStack_b8 = 0;
code_r0x0c4bc57c:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uVar19 = puVar15[1];
              goto code_r0x0c4bc598;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar19 = 0;
code_r0x0c4bc598:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              pbStack_ac = (byte *)(uint)*(ushort *)(puVar15 + 8);
              goto code_r0x0c4bc5e0;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pbStack_ac = (byte *)0x0;
code_r0x0c4bc5e0:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              uVar6 = *(ushort *)(puVar15 + 0x10);
              goto code_r0x0c4bc5fc;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar6 = 0;
code_r0x0c4bc5fc:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar15);
            if (iVar3 != 0) {
              switch(pbStack_ac) {
              case (byte *)0x0:
              case (byte *)0x2:
                goto code_r0x0c4bcb96;
              case (byte *)0x1:
                if (*(ushort *)(puVar15 + 0x12) <= uVar6) goto code_r0x0c4bcc1c;
                hal_cpuload_timer_alloc_timer();
                FUN_0c4f8924(0);
                FUN_0c4ba9ac(uVar19,uStack_b8);
                pbStack_ac = (byte *)0x2;
                uVar20 = 4;
                iVar3 = 0;
                break;
              case (byte *)0x3:
                goto code_r0x0c4bcbc4;
              default:
                uVar20 = 4;
                iVar3 = 0;
              }
              goto code_r0x0c4bc9c0;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          switch(pbStack_ac) {
          case (byte *)0x0:
          case (byte *)0x2:
code_r0x0c4bcb96:
            FUN_0c4f8924(1);
            uVar20 = FUN_0c4dcf80();
            FUN_0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar20);
            iVar3 = FUN_0c4dcf80();
            if (iVar3 != 0) {
              FUN_0c4f88bc();
            }
            uVar20 = 4;
            iVar3 = 0;
            pbStack_ac = (byte *)0x1;
            break;
          case (byte *)0x1:
code_r0x0c4bcc1c:
            iVar3 = FUN_0c4f7e94(0xd,0x2f);
            if (iVar3 == 0) {
              pbStack_ac = (byte *)0x1;
              uVar20 = 4;
              iVar3 = 1;
            }
            else {
              pbStack_ac = (byte *)0x3;
              uVar20 = 4;
              iVar3 = 0;
            }
            break;
          case (byte *)0x3:
            uVar20 = 4;
            iVar3 = 1;
            break;
          default:
code_r0x0c4bcbc4:
code_r0x0c4bcbc6:
            uVar20 = 4;
          }
        }
code_r0x0c4bc9c0:
        FUN_0c4c974c();
        if (bVar16 < 5) {
          if (bRam200d47b9 == bVar16) {
            iVar12 = 0x200d47b8;
          }
          else if (bRam200d47f9 == bVar16) {
            iVar12 = 0x200d47f8;
          }
          else if (bRam200d4839 == bVar16) {
            iVar12 = 0x200d4838;
          }
          else if (bRam200d4879 == bVar16) {
            iVar12 = 0x200d4878;
          }
          else {
            if (bRam200d48b9 != bVar16) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc4bd058);
              (*pcVar1)();
            }
            iVar12 = 0x200d48b8;
          }
          if ((byte *)(uint)*(ushort *)(iVar12 + 8) == pbStack_ac) {
            *(int *)(iVar12 + 4) = iStack_9c;
          }
          else {
            *(ushort *)(iVar12 + 10) = *(ushort *)(iVar12 + 8);
            *(int *)(iVar12 + 4) = iStack_9c;
            *(short *)(iVar12 + 8) = (short)pbStack_ac;
            FUN_0c981584(0xf0005,0);
          }
        }
        else {
          FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar16);
        }
        FUN_0c981584(0xf001d,0);
        if (bVar5 == 0) {
          if (uVar21 - 1 < 10) {
            puVar15 = (undefined1 *)0x200d47b8;
            do {
              iVar12 = FUN_0c4c05c8(*puVar15);
              if (iVar12 != 0) {
                if (*(short *)(puVar15 + 8) == 8) goto code_r0x0c4bca38;
                break;
              }
              puVar15 = puVar15 + 0x40;
            } while (puVar15 != (undefined1 *)0x200d48f8);
          }
          else if (uVar21 != 0x14) goto code_r0x0c4bca38;
        }
        else if (iVar3 == 0) {
code_r0x0c4bca38:
          FUN_0c981584(0xf0004,0);
        }
        CURLOPT_USERPWD(uVar20);
        if ((iVar8 != 0) && (iVar8 = FUN_0c4cd894(iStack_9c), iVar8 == 0)) {
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar8 = FUN_0c4c05c8(*puVar15);
            if (iVar8 != 0) {
              uVar13 = *(undefined4 *)(puVar15 + 4);
              goto code_r0x0c4bcc94;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar13 = 0;
code_r0x0c4bcc94:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar8 = FUN_0c4c05c8(*puVar15);
            if (iVar8 != 0) {
              uVar19 = puVar15[1];
              goto code_r0x0c4bccae;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar19 = 0;
code_r0x0c4bccae:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar8 = FUN_0c4c05c8(*puVar15);
            if (iVar8 != 0) {
              uVar21 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
              goto code_r0x0c4bccc8;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar21 = 0;
code_r0x0c4bccc8:
          do {
            iVar8 = FUN_0c4c05c8(*puVar17);
            if (iVar8 != 0) {
              uVar9 = *(undefined4 *)(puVar17 + 0x30);
              uVar20 = *(undefined4 *)(puVar17 + 0x34);
              goto code_r0x0c4bcce0;
            }
            puVar17 = puVar17 + 0x40;
          } while (puVar17 != (undefined1 *)0x200d48f8);
          uVar9 = 0;
          uVar20 = 0;
code_r0x0c4bcce0:
          if ((pbStack_ac == (byte *)0x82) || (pbStack_ac == (byte *)0x84)) {
            FUN_0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc,8);
            FUN_0c981584(0xf0004,0);
            FUN_0c4baa58();
            iVar8 = FUN_0c4dcf6c();
            if (iVar8 != 0) {
              FUN_0c4f8924(1);
              uVar14 = FUN_0c4dcf80();
              FUN_0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar14);
              iVar8 = FUN_0c4dcf80();
              if (iVar8 != 0) {
                FUN_0c4f88bc();
              }
            }
            uVar14 = 8;
          }
          else {
            uVar14 = 7;
            FUN_0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc,7);
            FUN_0c981584(0xf0004,0);
            hal_cpuload_timer_alloc_timer();
            FUN_0c4f8924(0);
            func_0x0c4c8980(auStack_74,0,0x2c);
            uStack_70 = 0xf001e;
            puStack_60 = &UNK_0ca461f1;
            puStack_54 = &UNK_0ca4621d;
            (*pcRam200eb6e4)(auStack_74);
            uVar4 = func_0x0c4c7ed0(0xc5798bd,2000,0);
            func_0x0c4c7a28(uVar4,1);
          }
          FUN_0c4bdc38(uVar14,uVar13,uVar21,uStack_84,uVar9,uVar20,uVar19,0);
          return pbStack_ac;
        }
        do {
          iVar8 = FUN_0c4c05c8(*puVar17);
          if (iVar8 != 0) {
            sVar7 = *(short *)(puVar17 + 0x14) + 1;
            goto joined_r0x0c4bcac2;
          }
          puVar17 = puVar17 + 0x40;
        } while (puVar17 != (undefined1 *)0x200d48f8);
        sVar7 = 1;
joined_r0x0c4bcac2:
        if (((uVar21 - 1 < 10) || (uVar21 == 0x14)) || (iVar3 == 0)) {
          if (bVar16 < 5) {
            if (bRam200d47b9 == bVar16) {
              iVar8 = 0x200d47b8;
            }
            else if (bRam200d47f9 == bVar16) {
              iVar8 = 0x200d47f8;
            }
            else if (bRam200d4839 == bVar16) {
              iVar8 = 0x200d4838;
            }
            else if (bRam200d4879 == bVar16) {
              iVar8 = 0x200d4878;
            }
            else {
              if (bRam200d48b9 != bVar16) {
                uRam00000014 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xc4bd05e);
                (*pcVar1)();
              }
              iVar8 = 0x200d48b8;
            }
            *(short *)(iVar8 + 0x14) = sVar7;
          }
          else {
            FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar16);
          }
          FUN_0c4bb1a8(7,iStack_9c,uVar21,uStack_94,uVar13,uVar9,bVar16);
          if (iVar3 == 0) goto code_r0x0c4bcaa4;
        }
        FUN_0c4bb1a8(6,iStack_9c,uVar21,uStack_94,uVar13,uVar9,bVar16);
code_r0x0c4bcaa4:
        FUN_0c4eead0(0);
        return pbStack_ac;
      case 1:
      case 3:
        if ((char *)(uint)*(byte *)(unaff_r10 + 1) == unaff_r4) goto FUN_0c4bc3a4;
        if ((char *)(uint)*(byte *)(unaff_r10 + 0x41) == unaff_r4) {
          iVar8 = 0x200d47f8;
          break;
        }
        if ((char *)(uint)*(byte *)(unaff_r10 + 0x81) != unaff_r4) {
          if ((char *)(uint)*(byte *)(unaff_r10 + 0xc1) == unaff_r4) {
            iVar8 = 0x200d4878;
          }
          else {
            if ((char *)(uint)*(byte *)(unaff_r10 + 0x101) != unaff_r4) goto FUN_0c4bc3b4;
            iVar8 = 0x200d48b8;
          }
          break;
        }
      case 4:
        iVar8 = 0x200d4838;
        break;
      case 2:
FUN_0c4bc3b4:
        uRam0000000a = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4bc3b8);
        (*pcVar1)();
      case 5:
FUN_0c4bc3a4:
        iVar8 = _FUN_0c4bc3bc;
        break;
      default:
        goto LAB_0c3fc31e;
      }
      *(undefined2 *)(iVar8 + 10) = 0x21;
      pcStack_18 = unaff_r4;
      pbVar2 = (byte *)FUN_0c4bb1a8(7);
      return pbVar2;
    }
    FUN_0c124180(0x2cb866f8,0x26e,0);
  }
  else {
LAB_0c3fc344:
    *(char **)((int)puVar22 + 4) = param_2;
    FUN_0c130d20(param_1,0x2cb86be4,0x2cb86678,param_4);
    param_2 = unaff_r5;
    if (*(int *)(unaff_r4 + 0x1c) == 0) {
      pbVar2 = (byte *)FUN_0c130d20(3,0x2cb86c1c,0x2cb86678,0x2cd191c4);
      return pbVar2;
    }
  }
  pbVar2 = (byte *)FUN_0c471d9c(param_2);
LAB_0c3fc31e:
  return pbVar2;
}


