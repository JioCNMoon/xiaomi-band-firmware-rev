// FUN_0c3fc2f8 @ 0xc3fc2f8  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c4bcff2) */

char * FUN_0c3fc2f8(char *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *unaff_r5;
  undefined1 *puVar15;
  byte bVar16;
  undefined1 *puVar17;
  byte bVar18;
  undefined1 uVar19;
  int unaff_r10;
  undefined4 uVar20;
  uint uVar21;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b0;
  char *pcStack_ac;
  int iStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined4 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_44;
  char *pcStack_40;
  
  if (*param_1 != '\x01') {
    pcVar12 = (char *)func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd191c4);
    return pcVar12;
  }
  pcVar12 = *(char **)(param_1 + 0x18);
  if (*pcVar12 == '\x05') {
    unaff_r5 = pcVar12 + 4;
    bVar16 = (byte)pcVar12[4] >> 4;
    if (bVar16 != 2) {
      if (bVar16 != 3) {
        if (bVar16 != 1) {
          return param_1;
        }
        pcVar12 = (char *)func_0x0c52f4ac(unaff_r5);
        return pcVar12;
      }
      switch(pcVar12[4] & 0xf) {
      case 0:
        (*(code *)&stack0xfffffff0)();
        uVar13 = *(undefined4 *)(extraout_r1 + 0x1c);
        (*(code *)&UNK_0c4bc3d4)(0,extraout_r1,&stack0x00000070);
        puVar17 = (undefined1 *)0x200d47b8;
        puVar15 = (undefined1 *)0x200d47b8;
        uStack_44 = uVar13;
        pcStack_40 = unaff_r5;
        do {
          iVar7 = func_0x0c4c05c8(*puVar15);
          if (iVar7 != 0) {
            iStack_9c = *(int *)(puVar15 + 4);
            goto code_r0x0c4bc404;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        iStack_9c = 0;
code_r0x0c4bc404:
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar7 = func_0x0c4c05c8(*puVar15);
          if (iVar7 != 0) {
            bVar16 = puVar15[1];
            goto code_r0x0c4bc41c;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        bVar16 = 0;
code_r0x0c4bc41c:
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar7 = func_0x0c4c05c8(*puVar15);
          if (iVar7 != 0) {
            uVar21 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
            goto code_r0x0c4bc432;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        uVar21 = 0;
code_r0x0c4bc432:
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar7 = func_0x0c4c05c8(*puVar15);
          if (iVar7 != 0) {
            uVar13 = *(undefined4 *)(puVar15 + 0x30);
            uVar8 = *(undefined4 *)(puVar15 + 0x34);
            goto code_r0x0c4bc448;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        uVar13 = 0;
        uVar8 = 0;
code_r0x0c4bc448:
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar7 = func_0x0c4c05c8(*puVar15);
          if (iVar7 != 0) {
            pcVar12 = (char *)(uint)*(ushort *)(puVar15 + 8);
            goto joined_r0x0c4bc472;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        pcVar12 = (char *)0x0;
joined_r0x0c4bc472:
        if (iStack_9c == 0) {
          return pcVar12;
        }
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar7 = func_0x0c4c05c8(*puVar15);
          if (iVar7 != 0) break;
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        puVar15 = (undefined1 *)0x200d47b8;
        do {
          iVar7 = func_0x0c4c05c8(*puVar15);
          if (iVar7 != 0) {
            bVar4 = puVar15[0x19] & 1;
            goto code_r0x0c4bc4a4;
          }
          puVar15 = puVar15 + 0x40;
        } while (puVar15 != (undefined1 *)0x200d48f8);
        bVar4 = 0;
code_r0x0c4bc4a4:
        iVar7 = func_0x0c4cd8b8(iStack_9c);
        if (uVar21 == 0x14) {
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              pcVar12 = (char *)(uint)*(ushort *)(puVar15 + 8);
              goto code_r0x0c4bc7d2;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pcVar12 = (char *)0x0;
code_r0x0c4bc7d2:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uStack_bc = (uint)(byte)puVar15[0x14];
              pcStack_ac = (char *)(uStack_bc - 1 & 0xff);
              goto code_r0x0c4bc7f4;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pcStack_ac = (char *)0xff;
          uStack_bc = 0;
code_r0x0c4bc7f4:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uStack_b0 = (uint)*(ushort *)(puVar15 + 0x16);
              goto code_r0x0c4bc812;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uStack_b0 = 0;
code_r0x0c4bc812:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              bVar18 = puVar15[1];
              goto code_r0x0c4bc844;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          bVar18 = 0;
code_r0x0c4bc844:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uStack_c0 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
              goto code_r0x0c4bc85e;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uStack_c0 = 0;
code_r0x0c4bc85e:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          if (pcStack_ac < uStack_b0) {
            if (pcStack_ac == (char *)(uStack_b0 - 1)) {
              if (bVar18 < 5) {
                if (bRam200d47b9 == bVar18) {
                  iVar11 = 0x200d47b8;
                  bRam200d47d2 = bRam200d47d2 | 4;
                }
                else {
                  if (bRam200d47f9 == bVar18) {
                    iVar2 = 0x200d47f8;
                  }
                  else if (bRam200d4839 == bVar18) {
                    iVar2 = 0x200d4838;
                  }
                  else if (bRam200d4879 == bVar18) {
                    iVar2 = 0x200d4878;
                  }
                  else {
                    if (bRam200d48b9 != bVar18) {
code_r0x0c4bd060:
                      bRam0000001a = bRam0000001a & 0xfb;
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0xff,0xc4bd06a);
                      (*pcVar1)();
                    }
                    iVar2 = 0x200d48b8;
                  }
                  *(byte *)(iVar2 + 0x1a) = *(byte *)(iVar2 + 0x1a) | 4;
                  if (bRam200d47f9 == bVar18) {
                    iVar11 = 0x200d47f8;
                  }
                  else if (bRam200d4839 == bVar18) {
                    iVar11 = 0x200d4838;
                  }
                  else if (bRam200d4879 == bVar18) {
                    iVar11 = 0x200d4878;
                  }
                  else {
                    if (bRam200d48b9 != bVar18) goto code_r0x0c4bd06c;
                    iVar11 = 0x200d48b8;
                  }
                }
                uVar20 = 4;
                iVar2 = 1;
                *(undefined4 *)(iVar11 + 0xc) = 0;
                pcStack_ac = (char *)0x8;
              }
              else {
                func_0x0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
                func_0x0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
                uVar20 = 4;
                iVar2 = 1;
                pcStack_ac = (char *)0x8;
              }
            }
            else {
              iVar2 = func_0x0c4cb740();
              uVar10 = (uint)*(ushort *)(iVar2 + uStack_bc * 0x18 + 0x12e);
              func_0x0c4c05e8(uVar10);
              if (bVar18 < 5) {
                if (bRam200d47b9 == bVar18) {
                  iVar2 = 0x200d47b8;
                }
                else if (bRam200d47f9 == bVar18) {
                  iVar2 = 0x200d47f8;
                }
                else if (bRam200d4839 == bVar18) {
                  iVar2 = 0x200d4838;
                }
                else if (bRam200d4879 == bVar18) {
                  iVar2 = 0x200d4878;
                }
                else {
                  if (bRam200d48b9 != bVar18) {
code_r0x0c4bd06c:
                    uRam0000000c = 0;
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0xc4bd070);
                    (*pcVar1)();
                  }
                  iVar2 = 0x200d48b8;
                }
                *(uint *)(iVar2 + 0xc) = uVar10;
              }
              else {
                func_0x0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
              }
              func_0x0c4c6eb4(0x78);
              iRam20113acc = func_0x0c4c6d04(0,0x78,0xc579879);
              uVar20 = 4;
              iVar2 = 0;
              pcStack_ac = (char *)0x7;
            }
          }
          else {
            func_0x0c130d20(3,0x2cbb119c,0x2cb7aa24,0x2cd26928,uStack_c0);
            uVar20 = 4;
            iVar2 = 0;
            pcStack_ac = pcVar12;
          }
        }
        else if (uVar21 - 1 < 10) {
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              pcVar12 = (char *)(uint)*(ushort *)(puVar15 + 8);
              goto code_r0x0c4bc64a;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pcVar12 = (char *)0x0;
code_r0x0c4bc64a:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uStack_bc = (uint)(byte)puVar15[0x14];
              pcStack_ac = (char *)(uStack_bc - 1 & 0xff);
              goto code_r0x0c4bc66c;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pcStack_ac = (char *)0xff;
          uStack_bc = 0;
code_r0x0c4bc66c:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              bVar18 = puVar15[1];
              goto code_r0x0c4bc6a0;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          bVar18 = 0;
code_r0x0c4bc6a0:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uVar10 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
              goto code_r0x0c4bc6bc;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar10 = 0;
code_r0x0c4bc6bc:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          func_0x0c4cb35c(uVar10);
          iVar11 = func_0x0c4cb3a8();
          if ((iVar11 == 0) || ((uint)*(byte *)(iVar11 + 8) <= pcStack_ac)) {
            func_0x0c130d20(3,0x2cbb11b8,0x2cb7aa24,0x2cd26914,uVar10,pcStack_ac);
            iVar2 = 0;
          }
          else if ((char *)(*(byte *)(iVar11 + 8) - 1) == pcStack_ac) {
            if (bVar18 < 5) {
              if (bRam200d47b9 == bVar18) {
                iVar2 = 0x200d47b8;
                bRam200d47d2 = bRam200d47d2 | 4;
              }
              else {
                if (bRam200d47f9 == bVar18) {
                  iVar2 = 0x200d47f8;
                }
                else if (bRam200d4839 == bVar18) {
                  iVar2 = 0x200d4838;
                }
                else if (bRam200d4879 == bVar18) {
                  iVar2 = 0x200d4878;
                }
                else {
                  if (bRam200d48b9 != bVar18) goto code_r0x0c4bd060;
                  iVar2 = 0x200d48b8;
                }
                *(byte *)(iVar2 + 0x1a) = *(byte *)(iVar2 + 0x1a) | 4;
                if (bRam200d47f9 == bVar18) {
                  iVar2 = 0x200d47f8;
                }
                else if (bRam200d4839 == bVar18) {
                  iVar2 = 0x200d4838;
                }
                else if (bRam200d4879 == bVar18) {
                  iVar2 = 0x200d4878;
                }
                else {
                  if (bRam200d48b9 != bVar18) goto code_r0x0c4bd06c;
                  iVar2 = 0x200d48b8;
                }
              }
              *(undefined4 *)(iVar2 + 0xc) = 0;
            }
            else {
              func_0x0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
              func_0x0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
            }
            iVar2 = 1;
            pcVar12 = (char *)0x8;
          }
          else {
            iVar2 = iVar11 + uStack_bc * 0xc;
            pcVar12 = (char *)(uint)*(byte *)(iVar2 + 0xc);
            func_0x0c4c05e8(*(undefined2 *)(iVar2 + 0xe));
            if (bVar18 < 5) {
              if (bRam200d47b9 == bVar18) {
                iVar9 = 0x200d47b8;
              }
              else if (bRam200d47f9 == bVar18) {
                iVar9 = 0x200d47f8;
              }
              else if (bRam200d4839 == bVar18) {
                iVar9 = 0x200d4838;
              }
              else if (bRam200d4879 == bVar18) {
                iVar9 = 0x200d4878;
              }
              else {
                if (bRam200d48b9 != bVar18) goto code_r0x0c4bd06c;
                iVar9 = 0x200d48b8;
              }
              *(uint *)(iVar9 + 0xc) = (uint)*(ushort *)(iVar2 + 0xe);
            }
            else {
              func_0x0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
            }
            func_0x0c4c6eb4(0x78);
            if (iRam20113acc != 0) {
              func_0x0c130d20(3,0x2cbb11e0,0x2cb7aa24,0x2cd26914);
              func_0x0c4c9674(iRam20113acc);
              iRam20113acc = 0;
            }
            iRam20113acc = func_0x0c4c6d04(0,0x78,0xc579879);
            iVar2 = 0;
          }
          func_0x0c4cb620(iVar11);
          uVar20 = 0x25;
          pcStack_ac = pcVar12;
        }
        else if (bVar4 == 0) {
          if (iVar7 == 0) {
            return pcVar12;
          }
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              pcStack_ac = (char *)(uint)*(ushort *)(puVar15 + 8);
              goto code_r0x0c4bc4de;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pcStack_ac = (char *)0x0;
code_r0x0c4bc4de:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uVar20 = *(undefined4 *)(puVar15 + 4);
              goto code_r0x0c4bc4fa;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar20 = 0;
code_r0x0c4bc4fa:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uVar19 = puVar15[1];
              goto code_r0x0c4bc516;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar19 = 0;
code_r0x0c4bc516:
          iVar2 = func_0x0c4cd894(uVar20);
          if (iVar2 == 0) {
            iVar2 = 0;
            if (pcStack_ac == (char *)0x80) {
              func_0x0c4de028();
              func_0x0c44340c();
            }
            else if (pcStack_ac == (char *)0x84) goto code_r0x0c4bcbc6;
            uVar20 = 4;
            pcStack_ac = (char *)((uint)(pcStack_ac + 1) & 0xffff);
          }
          else {
            if (pcStack_ac == (char *)0x2) {
              func_0x0c4ba9ac(uVar19,uVar20);
              goto code_r0x0c4bcb96;
            }
            func_0x0c4f88f4();
            func_0x0c4f8924(0);
            uVar20 = 4;
            iVar2 = 0;
            pcStack_ac = (char *)0x2;
          }
        }
        else {
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uStack_b8 = *(undefined4 *)(puVar15 + 4);
              goto code_r0x0c4bc57c;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uStack_b8 = 0;
code_r0x0c4bc57c:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uVar19 = puVar15[1];
              goto code_r0x0c4bc598;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar19 = 0;
code_r0x0c4bc598:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) break;
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              pcStack_ac = (char *)(uint)*(ushort *)(puVar15 + 8);
              goto code_r0x0c4bc5e0;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          pcStack_ac = (char *)0x0;
code_r0x0c4bc5e0:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              uVar5 = *(ushort *)(puVar15 + 0x10);
              goto code_r0x0c4bc5fc;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar5 = 0;
code_r0x0c4bc5fc:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar2 = func_0x0c4c05c8(*puVar15);
            if (iVar2 != 0) {
              switch(pcStack_ac) {
              case (char *)0x0:
              case (char *)0x2:
                goto code_r0x0c4bcb96;
              case (char *)0x1:
                if (*(ushort *)(puVar15 + 0x12) <= uVar5) goto code_r0x0c4bcc1c;
                func_0x0c4f88f4();
                func_0x0c4f8924(0);
                func_0x0c4ba9ac(uVar19,uStack_b8);
                pcStack_ac = (char *)0x2;
                uVar20 = 4;
                iVar2 = 0;
                break;
              case (char *)0x3:
                goto code_r0x0c4bcbc4;
              default:
                uVar20 = 4;
                iVar2 = 0;
              }
              goto code_r0x0c4bc9c0;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          switch(pcStack_ac) {
          case (char *)0x0:
          case (char *)0x2:
code_r0x0c4bcb96:
            func_0x0c4f8924(1);
            uVar20 = func_0x0c4dcf80();
            func_0x0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar20);
            iVar2 = func_0x0c4dcf80();
            if (iVar2 != 0) {
              func_0x0c4f88bc();
            }
            uVar20 = 4;
            iVar2 = 0;
            pcStack_ac = (char *)0x1;
            break;
          case (char *)0x1:
code_r0x0c4bcc1c:
            iVar2 = func_0x0c4f7e94(0xd,0x2f);
            if (iVar2 == 0) {
              pcStack_ac = (char *)0x1;
              uVar20 = 4;
              iVar2 = 1;
            }
            else {
              pcStack_ac = (char *)0x3;
              uVar20 = 4;
              iVar2 = 0;
            }
            break;
          case (char *)0x3:
            uVar20 = 4;
            iVar2 = 1;
            break;
          default:
code_r0x0c4bcbc4:
code_r0x0c4bcbc6:
            uVar20 = 4;
          }
        }
code_r0x0c4bc9c0:
        func_0x0c4c974c();
        if (bVar16 < 5) {
          if (bRam200d47b9 == bVar16) {
            iVar11 = 0x200d47b8;
          }
          else if (bRam200d47f9 == bVar16) {
            iVar11 = 0x200d47f8;
          }
          else if (bRam200d4839 == bVar16) {
            iVar11 = 0x200d4838;
          }
          else if (bRam200d4879 == bVar16) {
            iVar11 = 0x200d4878;
          }
          else {
            if (bRam200d48b9 != bVar16) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc4bd058);
              (*pcVar1)();
            }
            iVar11 = 0x200d48b8;
          }
          if ((char *)(uint)*(ushort *)(iVar11 + 8) == pcStack_ac) {
            *(int *)(iVar11 + 4) = iStack_9c;
          }
          else {
            *(ushort *)(iVar11 + 10) = *(ushort *)(iVar11 + 8);
            *(int *)(iVar11 + 4) = iStack_9c;
            *(short *)(iVar11 + 8) = (short)pcStack_ac;
            func_0x0c981584(0xf0005,0);
          }
        }
        else {
          func_0x0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar16);
        }
        func_0x0c981584(0xf001d,0);
        if (bVar4 == 0) {
          if (uVar21 - 1 < 10) {
            puVar15 = (undefined1 *)0x200d47b8;
            do {
              iVar11 = func_0x0c4c05c8(*puVar15);
              if (iVar11 != 0) {
                if (*(short *)(puVar15 + 8) == 8) goto code_r0x0c4bca38;
                break;
              }
              puVar15 = puVar15 + 0x40;
            } while (puVar15 != (undefined1 *)0x200d48f8);
          }
          else if (uVar21 != 0x14) goto code_r0x0c4bca38;
        }
        else if (iVar2 == 0) {
code_r0x0c4bca38:
          func_0x0c981584(0xf0004,0);
        }
        func_0x0c4ca444(uVar20);
        if ((iVar7 != 0) && (iVar7 = func_0x0c4cd894(iStack_9c), iVar7 == 0)) {
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar7 = func_0x0c4c05c8(*puVar15);
            if (iVar7 != 0) {
              uVar13 = *(undefined4 *)(puVar15 + 4);
              goto code_r0x0c4bcc94;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar13 = 0;
code_r0x0c4bcc94:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar7 = func_0x0c4c05c8(*puVar15);
            if (iVar7 != 0) {
              uVar19 = puVar15[1];
              goto code_r0x0c4bccae;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar19 = 0;
code_r0x0c4bccae:
          puVar15 = (undefined1 *)0x200d47b8;
          do {
            iVar7 = func_0x0c4c05c8(*puVar15);
            if (iVar7 != 0) {
              uVar21 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
              goto code_r0x0c4bccc8;
            }
            puVar15 = puVar15 + 0x40;
          } while (puVar15 != (undefined1 *)0x200d48f8);
          uVar21 = 0;
code_r0x0c4bccc8:
          do {
            iVar7 = func_0x0c4c05c8(*puVar17);
            if (iVar7 != 0) {
              uVar8 = *(undefined4 *)(puVar17 + 0x30);
              uVar20 = *(undefined4 *)(puVar17 + 0x34);
              goto code_r0x0c4bcce0;
            }
            puVar17 = puVar17 + 0x40;
          } while (puVar17 != (undefined1 *)0x200d48f8);
          uVar8 = 0;
          uVar20 = 0;
code_r0x0c4bcce0:
          if ((pcStack_ac == (char *)0x82) || (pcStack_ac == (char *)0x84)) {
            func_0x0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc,8);
            func_0x0c981584(0xf0004,0);
            func_0x0c4baa58();
            iVar7 = func_0x0c4dcf6c();
            if (iVar7 != 0) {
              func_0x0c4f8924(1);
              uVar14 = func_0x0c4dcf80();
              func_0x0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar14);
              iVar7 = func_0x0c4dcf80();
              if (iVar7 != 0) {
                func_0x0c4f88bc();
              }
            }
            uVar14 = 8;
          }
          else {
            uVar14 = 7;
            func_0x0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc,7);
            func_0x0c981584(0xf0004,0);
            func_0x0c4f88f4();
            func_0x0c4f8924(0);
            func_0x0c4c8980(auStack_74,0,0x2c);
            uStack_70 = 0xf001e;
            uStack_60 = 0xca461f1;
            uStack_54 = 0xca4621d;
            (*pcRam200eb6e4)(auStack_74);
            uVar3 = func_0x0c4c7ed0(0xc5798bd,2000,0);
            func_0x0c4c7a28(uVar3,1);
          }
          func_0x0c4bdc38(uVar14,uVar13,uVar21,uStack_84,uVar8,uVar20,uVar19,0);
          return pcStack_ac;
        }
        do {
          iVar7 = func_0x0c4c05c8(*puVar17);
          if (iVar7 != 0) {
            sVar6 = *(short *)(puVar17 + 0x14) + 1;
            goto joined_r0x0c4bcac2;
          }
          puVar17 = puVar17 + 0x40;
        } while (puVar17 != (undefined1 *)0x200d48f8);
        sVar6 = 1;
joined_r0x0c4bcac2:
        if (((uVar21 - 1 < 10) || (uVar21 == 0x14)) || (iVar2 == 0)) {
          if (bVar16 < 5) {
            if (bRam200d47b9 == bVar16) {
              iVar7 = 0x200d47b8;
            }
            else if (bRam200d47f9 == bVar16) {
              iVar7 = 0x200d47f8;
            }
            else if (bRam200d4839 == bVar16) {
              iVar7 = 0x200d4838;
            }
            else if (bRam200d4879 == bVar16) {
              iVar7 = 0x200d4878;
            }
            else {
              if (bRam200d48b9 != bVar16) {
                uRam00000014 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xc4bd05e);
                (*pcVar1)();
              }
              iVar7 = 0x200d48b8;
            }
            *(short *)(iVar7 + 0x14) = sVar6;
          }
          else {
            func_0x0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar16);
          }
          func_0x0c4bb1a8(7,iStack_9c,uVar21,uStack_94,uVar13,uVar8,bVar16);
          if (iVar2 == 0) goto code_r0x0c4bcaa4;
        }
        func_0x0c4bb1a8(6,iStack_9c,uVar21,uStack_94,uVar13,uVar8,bVar16);
code_r0x0c4bcaa4:
        func_0x0c4eead0(0);
        return pcStack_ac;
      case 1:
      case 3:
        if ((char *)(uint)*(byte *)(unaff_r10 + 1) == pcVar12) goto code_r0x0c4bc3a4;
        if ((char *)(uint)*(byte *)(unaff_r10 + 0x41) == pcVar12) {
          iVar7 = 0x200d47f8;
          break;
        }
        if ((char *)(uint)*(byte *)(unaff_r10 + 0x81) != pcVar12) {
          if ((char *)(uint)*(byte *)(unaff_r10 + 0xc1) == pcVar12) {
            iVar7 = 0x200d4878;
          }
          else {
            if ((char *)(uint)*(byte *)(unaff_r10 + 0x101) != pcVar12) goto code_r0x0c4bc3b4;
            iVar7 = 0x200d48b8;
          }
          break;
        }
      case 4:
        iVar7 = 0x200d4838;
        break;
      case 2:
code_r0x0c4bc3b4:
        uRam0000000a = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4bc3b8);
        (*pcVar1)();
      case 5:
code_r0x0c4bc3a4:
        iVar7 = 0x200d47b8;
        break;
      default:
        goto LAB_0c3fc31e;
      }
      *(undefined2 *)(iVar7 + 10) = 0x21;
      pcVar12 = (char *)func_0x0c4bb1a8(7);
      return pcVar12;
    }
    func_0x0c130d20(6,0x2cb86be4,0x2cb86678,0x2cd191c4);
    if (*(int *)(pcVar12 + 0x1c) == 0) {
      pcVar12 = (char *)func_0x0c130d20(3,0x2cb86c1c,0x2cb86678,0x2cd191c4);
      return pcVar12;
    }
  }
  else {
    func_0x0c124180(0x2cb866f8,0x26e,0);
  }
  param_1 = (char *)func_0x0c471d9c(unaff_r5);
LAB_0c3fc31e:
  return param_1;
}


