// FUN_0c3fc304 @ 0xc3fc304  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4bcff2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c3fc304(uint param_1)

{
  code *pcVar1;
  uint uVar2;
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
  char *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *unaff_r5;
  undefined1 *puVar16;
  uint uVar17;
  byte bVar18;
  code *unaff_r7;
  undefined1 *puVar19;
  byte bVar20;
  undefined1 uVar21;
  int unaff_r10;
  undefined4 uVar22;
  uint uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  uint uStack_90;
  uint uStack_8c;
  int iStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_64;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined *puStack_40;
  undefined *puStack_34;
  undefined4 uStack_24;
  char *pcStack_20;
  
  pcVar13 = *(char **)(param_1 + 0x18);
  if (*pcVar13 == '\x05') {
    unaff_r5 = pcVar13 + 4;
    bVar18 = (byte)pcVar13[4] >> 4;
    if (bVar18 != 2) {
      if (bVar18 != 3) {
        if (bVar18 != 1) {
          return param_1;
        }
        uVar2 = FUN_0c52f4ac(unaff_r5);
        return uVar2;
      }
      switch(pcVar13[4] & 0xf) {
      case 0:
        (*unaff_r7)();
        uVar14 = *(undefined4 *)(extraout_r1 + 0x1c);
        (*(code *)&UNK_0c4bc3d4)(0,extraout_r1,&stack0x00000090);
        puVar19 = (undefined1 *)0x200d47b8;
        puVar16 = (undefined1 *)0x200d47b8;
        uStack_24 = uVar14;
        pcStack_20 = unaff_r5;
        do {
          iVar8 = FUN_0c4c05c8(*puVar16);
          if (iVar8 != 0) {
            iStack_7c = *(int *)(puVar16 + 4);
            goto code_r0x0c4bc404;
          }
          puVar16 = puVar16 + 0x40;
        } while (puVar16 != (undefined1 *)0x200d48f8);
        iStack_7c = 0;
code_r0x0c4bc404:
        puVar16 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar16);
          if (iVar8 != 0) {
            bVar18 = puVar16[1];
            goto code_r0x0c4bc41c;
          }
          puVar16 = puVar16 + 0x40;
        } while (puVar16 != (undefined1 *)0x200d48f8);
        bVar18 = 0;
code_r0x0c4bc41c:
        puVar16 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar16);
          if (iVar8 != 0) {
            uVar2 = (uint)(*(int *)(puVar16 + 0x18) << 0xe) >> 0x18;
            goto code_r0x0c4bc432;
          }
          puVar16 = puVar16 + 0x40;
        } while (puVar16 != (undefined1 *)0x200d48f8);
        uVar2 = 0;
code_r0x0c4bc432:
        puVar16 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar16);
          if (iVar8 != 0) {
            uVar14 = *(undefined4 *)(puVar16 + 0x30);
            uVar9 = *(undefined4 *)(puVar16 + 0x34);
            goto code_r0x0c4bc448;
          }
          puVar16 = puVar16 + 0x40;
        } while (puVar16 != (undefined1 *)0x200d48f8);
        uVar14 = 0;
        uVar9 = 0;
code_r0x0c4bc448:
        puVar16 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar16);
          if (iVar8 != 0) {
            uVar17 = (uint)*(ushort *)(puVar16 + 8);
            goto joined_r0x0c4bc472;
          }
          puVar16 = puVar16 + 0x40;
        } while (puVar16 != (undefined1 *)0x200d48f8);
        uVar17 = 0;
joined_r0x0c4bc472:
        if (iStack_7c == 0) {
          return uVar17;
        }
        puVar16 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar16);
          if (iVar8 != 0) break;
          puVar16 = puVar16 + 0x40;
        } while (puVar16 != (undefined1 *)0x200d48f8);
        puVar16 = (undefined1 *)0x200d47b8;
        do {
          iVar8 = FUN_0c4c05c8(*puVar16);
          if (iVar8 != 0) {
            bVar5 = puVar16[0x19] & 1;
            goto code_r0x0c4bc4a4;
          }
          puVar16 = puVar16 + 0x40;
        } while (puVar16 != (undefined1 *)0x200d48f8);
        bVar5 = 0;
code_r0x0c4bc4a4:
        iVar8 = FUN_0c4cd8b8(iStack_7c);
        if (uVar2 == 0x14) {
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uVar17 = (uint)*(ushort *)(puVar16 + 8);
              goto code_r0x0c4bc7d2;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar17 = 0;
code_r0x0c4bc7d2:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uStack_9c = (uint)(byte)puVar16[0x14];
              uStack_8c = uStack_9c - 1 & 0xff;
              goto code_r0x0c4bc7f4;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uStack_8c = 0xff;
          uStack_9c = 0;
code_r0x0c4bc7f4:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uStack_90 = (uint)*(ushort *)(puVar16 + 0x16);
              goto code_r0x0c4bc812;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uStack_90 = 0;
code_r0x0c4bc812:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) break;
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              bVar20 = puVar16[1];
              goto code_r0x0c4bc844;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          bVar20 = 0;
code_r0x0c4bc844:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uStack_a0 = (uint)(*(int *)(puVar16 + 0x18) << 0xe) >> 0x18;
              goto code_r0x0c4bc85e;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uStack_a0 = 0;
code_r0x0c4bc85e:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) break;
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          if (uStack_8c < uStack_90) {
            if (uStack_8c == uStack_90 - 1) {
              if (bVar20 < 5) {
                if (bRam200d47b9 == bVar20) {
                  iVar12 = 0x200d47b8;
                  bRam200d47d2 = bRam200d47d2 | 4;
                }
                else {
                  if (bRam200d47f9 == bVar20) {
                    iVar3 = 0x200d47f8;
                  }
                  else if (bRam200d4839 == bVar20) {
                    iVar3 = 0x200d4838;
                  }
                  else if (bRam200d4879 == bVar20) {
                    iVar3 = 0x200d4878;
                  }
                  else {
                    if (bRam200d48b9 != bVar20) {
code_r0x0c4bd060:
                      bRam0000001a = bRam0000001a & 0xfb;
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0xff,0xc4bd06a);
                      (*pcVar1)();
                    }
                    iVar3 = 0x200d48b8;
                  }
                  *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) | 4;
                  if (bRam200d47f9 == bVar20) {
                    iVar12 = 0x200d47f8;
                  }
                  else if (bRam200d4839 == bVar20) {
                    iVar12 = 0x200d4838;
                  }
                  else if (bRam200d4879 == bVar20) {
                    iVar12 = 0x200d4878;
                  }
                  else {
                    if (bRam200d48b9 != bVar20) goto code_r0x0c4bd06c;
                    iVar12 = 0x200d48b8;
                  }
                }
                uVar22 = 4;
                iVar3 = 1;
                *(undefined4 *)(iVar12 + 0xc) = 0;
                uStack_8c = 8;
              }
              else {
                FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar20);
                FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar20);
                uVar22 = 4;
                iVar3 = 1;
                uStack_8c = 8;
              }
            }
            else {
              iVar3 = FUN_0c4cb740();
              uVar17 = (uint)*(ushort *)(iVar3 + uStack_9c * 0x18 + 0x12e);
              buffersize(uVar17);
              if (bVar20 < 5) {
                if (bRam200d47b9 == bVar20) {
                  iVar3 = 0x200d47b8;
                }
                else if (bRam200d47f9 == bVar20) {
                  iVar3 = 0x200d47f8;
                }
                else if (bRam200d4839 == bVar20) {
                  iVar3 = 0x200d4838;
                }
                else if (bRam200d4879 == bVar20) {
                  iVar3 = 0x200d4878;
                }
                else {
                  if (bRam200d48b9 != bVar20) {
code_r0x0c4bd06c:
                    uRam0000000c = 0;
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0xc4bd070);
                    (*pcVar1)();
                  }
                  iVar3 = 0x200d48b8;
                }
                *(uint *)(iVar3 + 0xc) = uVar17;
              }
              else {
                FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar20);
              }
              FUN_0c4c6eb4(0x78);
              iRam20113acc = FUN_0c4c6d04(0,0x78,0xc579879);
              uVar22 = 4;
              iVar3 = 0;
              uStack_8c = 7;
            }
          }
          else {
            FUN_0c130d20(3,0x2cbb119c,0x2cb7aa24,0x2cd26928,uStack_a0);
            uVar22 = 4;
            iVar3 = 0;
            uStack_8c = uVar17;
          }
        }
        else if (uVar2 - 1 < 10) {
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uVar17 = (uint)*(ushort *)(puVar16 + 8);
              goto code_r0x0c4bc64a;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar17 = 0;
code_r0x0c4bc64a:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uStack_9c = (uint)(byte)puVar16[0x14];
              uStack_8c = uStack_9c - 1 & 0xff;
              goto code_r0x0c4bc66c;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uStack_8c = 0xff;
          uStack_9c = 0;
code_r0x0c4bc66c:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) break;
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              bVar20 = puVar16[1];
              goto code_r0x0c4bc6a0;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          bVar20 = 0;
code_r0x0c4bc6a0:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uVar11 = (uint)(*(int *)(puVar16 + 0x18) << 0xe) >> 0x18;
              goto code_r0x0c4bc6bc;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar11 = 0;
code_r0x0c4bc6bc:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) break;
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          FUN_0c4cb35c(uVar11);
          iVar12 = FUN_0c4cb3a8();
          if ((iVar12 == 0) || (*(byte *)(iVar12 + 8) <= uStack_8c)) {
            FUN_0c130d20(3,0x2cbb11b8,0x2cb7aa24,0x2cd26914,uVar11,uStack_8c);
            iVar3 = 0;
          }
          else if (*(byte *)(iVar12 + 8) - 1 == uStack_8c) {
            if (bVar20 < 5) {
              if (bRam200d47b9 == bVar20) {
                iVar3 = 0x200d47b8;
                bRam200d47d2 = bRam200d47d2 | 4;
              }
              else {
                if (bRam200d47f9 == bVar20) {
                  iVar3 = 0x200d47f8;
                }
                else if (bRam200d4839 == bVar20) {
                  iVar3 = 0x200d4838;
                }
                else if (bRam200d4879 == bVar20) {
                  iVar3 = 0x200d4878;
                }
                else {
                  if (bRam200d48b9 != bVar20) goto code_r0x0c4bd060;
                  iVar3 = 0x200d48b8;
                }
                *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) | 4;
                if (bRam200d47f9 == bVar20) {
                  iVar3 = 0x200d47f8;
                }
                else if (bRam200d4839 == bVar20) {
                  iVar3 = 0x200d4838;
                }
                else if (bRam200d4879 == bVar20) {
                  iVar3 = 0x200d4878;
                }
                else {
                  if (bRam200d48b9 != bVar20) goto code_r0x0c4bd06c;
                  iVar3 = 0x200d48b8;
                }
              }
              *(undefined4 *)(iVar3 + 0xc) = 0;
            }
            else {
              FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar20);
              FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar20);
            }
            iVar3 = 1;
            uVar17 = 8;
          }
          else {
            iVar3 = iVar12 + uStack_9c * 0xc;
            uVar17 = (uint)*(byte *)(iVar3 + 0xc);
            buffersize(*(undefined2 *)(iVar3 + 0xe));
            if (bVar20 < 5) {
              if (bRam200d47b9 == bVar20) {
                iVar10 = 0x200d47b8;
              }
              else if (bRam200d47f9 == bVar20) {
                iVar10 = 0x200d47f8;
              }
              else if (bRam200d4839 == bVar20) {
                iVar10 = 0x200d4838;
              }
              else if (bRam200d4879 == bVar20) {
                iVar10 = 0x200d4878;
              }
              else {
                if (bRam200d48b9 != bVar20) goto code_r0x0c4bd06c;
                iVar10 = 0x200d48b8;
              }
              *(uint *)(iVar10 + 0xc) = (uint)*(ushort *)(iVar3 + 0xe);
            }
            else {
              FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar20);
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
          uVar22 = 0x25;
          uStack_8c = uVar17;
        }
        else if (bVar5 == 0) {
          if (iVar8 == 0) {
            return uVar17;
          }
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uStack_8c = (uint)*(ushort *)(puVar16 + 8);
              goto code_r0x0c4bc4de;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uStack_8c = 0;
code_r0x0c4bc4de:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uVar22 = *(undefined4 *)(puVar16 + 4);
              goto code_r0x0c4bc4fa;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar22 = 0;
code_r0x0c4bc4fa:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uVar21 = puVar16[1];
              goto code_r0x0c4bc516;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar21 = 0;
code_r0x0c4bc516:
          iVar3 = FUN_0c4cd894(uVar22);
          if (iVar3 == 0) {
            iVar3 = 0;
            if (uStack_8c == 0x80) {
              rt_str_info();
              FUN_0c44340c();
            }
            else if (uStack_8c == 0x84) goto code_r0x0c4bcbc6;
            uVar22 = 4;
            uStack_8c = uStack_8c + 1 & 0xffff;
          }
          else {
            if (uStack_8c == 2) {
              FUN_0c4ba9ac(uVar21,uVar22);
              goto code_r0x0c4bcb96;
            }
            hal_cpuload_timer_alloc_timer();
            FUN_0c4f8924(0);
            uVar22 = 4;
            iVar3 = 0;
            uStack_8c = 2;
          }
        }
        else {
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uStack_98 = *(undefined4 *)(puVar16 + 4);
              goto code_r0x0c4bc57c;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uStack_98 = 0;
code_r0x0c4bc57c:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uVar21 = puVar16[1];
              goto code_r0x0c4bc598;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar21 = 0;
code_r0x0c4bc598:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) break;
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) break;
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uStack_8c = (uint)*(ushort *)(puVar16 + 8);
              goto code_r0x0c4bc5e0;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uStack_8c = 0;
code_r0x0c4bc5e0:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              uVar6 = *(ushort *)(puVar16 + 0x10);
              goto code_r0x0c4bc5fc;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar6 = 0;
code_r0x0c4bc5fc:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar3 = FUN_0c4c05c8(*puVar16);
            if (iVar3 != 0) {
              switch(uStack_8c) {
              case 0:
              case 2:
                goto code_r0x0c4bcb96;
              case 1:
                if (*(ushort *)(puVar16 + 0x12) <= uVar6) goto code_r0x0c4bcc1c;
                hal_cpuload_timer_alloc_timer();
                FUN_0c4f8924(0);
                FUN_0c4ba9ac(uVar21,uStack_98);
                uStack_8c = 2;
                uVar22 = 4;
                iVar3 = 0;
                break;
              case 3:
                goto code_r0x0c4bcbc4;
              default:
                uVar22 = 4;
                iVar3 = 0;
              }
              goto code_r0x0c4bc9c0;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          switch(uStack_8c) {
          case 0:
          case 2:
code_r0x0c4bcb96:
            FUN_0c4f8924(1);
            uVar22 = FUN_0c4dcf80();
            FUN_0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar22);
            iVar3 = FUN_0c4dcf80();
            if (iVar3 != 0) {
              FUN_0c4f88bc();
            }
            uVar22 = 4;
            iVar3 = 0;
            uStack_8c = 1;
            break;
          case 1:
code_r0x0c4bcc1c:
            iVar3 = FUN_0c4f7e94(0xd,0x2f);
            if (iVar3 == 0) {
              uStack_8c = 1;
              uVar22 = 4;
              iVar3 = 1;
            }
            else {
              uStack_8c = 3;
              uVar22 = 4;
              iVar3 = 0;
            }
            break;
          case 3:
            uVar22 = 4;
            iVar3 = 1;
            break;
          default:
code_r0x0c4bcbc4:
code_r0x0c4bcbc6:
            uVar22 = 4;
          }
        }
code_r0x0c4bc9c0:
        FUN_0c4c974c();
        if (bVar18 < 5) {
          if (bRam200d47b9 == bVar18) {
            iVar12 = 0x200d47b8;
          }
          else if (bRam200d47f9 == bVar18) {
            iVar12 = 0x200d47f8;
          }
          else if (bRam200d4839 == bVar18) {
            iVar12 = 0x200d4838;
          }
          else if (bRam200d4879 == bVar18) {
            iVar12 = 0x200d4878;
          }
          else {
            if (bRam200d48b9 != bVar18) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc4bd058);
              (*pcVar1)();
            }
            iVar12 = 0x200d48b8;
          }
          if (*(ushort *)(iVar12 + 8) == uStack_8c) {
            *(int *)(iVar12 + 4) = iStack_7c;
          }
          else {
            *(ushort *)(iVar12 + 10) = *(ushort *)(iVar12 + 8);
            *(int *)(iVar12 + 4) = iStack_7c;
            *(short *)(iVar12 + 8) = (short)uStack_8c;
            FUN_0c981584(0xf0005,0);
          }
        }
        else {
          FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
        }
        FUN_0c981584(0xf001d,0);
        if (bVar5 == 0) {
          if (uVar2 - 1 < 10) {
            puVar16 = (undefined1 *)0x200d47b8;
            do {
              iVar12 = FUN_0c4c05c8(*puVar16);
              if (iVar12 != 0) {
                if (*(short *)(puVar16 + 8) == 8) goto code_r0x0c4bca38;
                break;
              }
              puVar16 = puVar16 + 0x40;
            } while (puVar16 != (undefined1 *)0x200d48f8);
          }
          else if (uVar2 != 0x14) goto code_r0x0c4bca38;
        }
        else if (iVar3 == 0) {
code_r0x0c4bca38:
          FUN_0c981584(0xf0004,0);
        }
        CURLOPT_USERPWD(uVar22);
        if ((iVar8 != 0) && (iVar8 = FUN_0c4cd894(iStack_7c), iVar8 == 0)) {
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar8 = FUN_0c4c05c8(*puVar16);
            if (iVar8 != 0) {
              uVar14 = *(undefined4 *)(puVar16 + 4);
              goto code_r0x0c4bcc94;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar14 = 0;
code_r0x0c4bcc94:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar8 = FUN_0c4c05c8(*puVar16);
            if (iVar8 != 0) {
              uVar21 = puVar16[1];
              goto code_r0x0c4bccae;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar21 = 0;
code_r0x0c4bccae:
          puVar16 = (undefined1 *)0x200d47b8;
          do {
            iVar8 = FUN_0c4c05c8(*puVar16);
            if (iVar8 != 0) {
              uVar2 = (uint)(*(int *)(puVar16 + 0x18) << 0xe) >> 0x18;
              goto code_r0x0c4bccc8;
            }
            puVar16 = puVar16 + 0x40;
          } while (puVar16 != (undefined1 *)0x200d48f8);
          uVar2 = 0;
code_r0x0c4bccc8:
          do {
            iVar8 = FUN_0c4c05c8(*puVar19);
            if (iVar8 != 0) {
              uVar9 = *(undefined4 *)(puVar19 + 0x30);
              uVar22 = *(undefined4 *)(puVar19 + 0x34);
              goto code_r0x0c4bcce0;
            }
            puVar19 = puVar19 + 0x40;
          } while (puVar19 != (undefined1 *)0x200d48f8);
          uVar9 = 0;
          uVar22 = 0;
code_r0x0c4bcce0:
          if ((uStack_8c == 0x82) || (uStack_8c == 0x84)) {
            FUN_0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc,8);
            FUN_0c981584(0xf0004,0);
            FUN_0c4baa58();
            iVar8 = FUN_0c4dcf6c();
            if (iVar8 != 0) {
              FUN_0c4f8924(1);
              uVar15 = FUN_0c4dcf80();
              FUN_0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar15);
              iVar8 = FUN_0c4dcf80();
              if (iVar8 != 0) {
                FUN_0c4f88bc();
              }
            }
            uVar15 = 8;
          }
          else {
            uVar15 = 7;
            FUN_0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc,7);
            FUN_0c981584(0xf0004,0);
            hal_cpuload_timer_alloc_timer();
            FUN_0c4f8924(0);
            func_0x0c4c8980(auStack_54,0,0x2c);
            uStack_50 = 0xf001e;
            puStack_40 = &UNK_0ca461f1;
            puStack_34 = &UNK_0ca4621d;
            (*pcRam200eb6e4)(auStack_54);
            uVar4 = func_0x0c4c7ed0(0xc5798bd,2000,0);
            func_0x0c4c7a28(uVar4,1);
          }
          FUN_0c4bdc38(uVar15,uVar14,uVar2,uStack_64,uVar9,uVar22,uVar21,0);
          return uStack_8c;
        }
        do {
          iVar8 = FUN_0c4c05c8(*puVar19);
          if (iVar8 != 0) {
            sVar7 = *(short *)(puVar19 + 0x14) + 1;
            goto joined_r0x0c4bcac2;
          }
          puVar19 = puVar19 + 0x40;
        } while (puVar19 != (undefined1 *)0x200d48f8);
        sVar7 = 1;
joined_r0x0c4bcac2:
        if (((uVar2 - 1 < 10) || (uVar2 == 0x14)) || (iVar3 == 0)) {
          if (bVar18 < 5) {
            if (bRam200d47b9 == bVar18) {
              iVar8 = 0x200d47b8;
            }
            else if (bRam200d47f9 == bVar18) {
              iVar8 = 0x200d47f8;
            }
            else if (bRam200d4839 == bVar18) {
              iVar8 = 0x200d4838;
            }
            else if (bRam200d4879 == bVar18) {
              iVar8 = 0x200d4878;
            }
            else {
              if (bRam200d48b9 != bVar18) {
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
            FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
          }
          FUN_0c4bb1a8(7,iStack_7c,uVar2,uStack_74,uVar14,uVar9,bVar18);
          if (iVar3 == 0) goto code_r0x0c4bcaa4;
        }
        FUN_0c4bb1a8(6,iStack_7c,uVar2,uStack_74,uVar14,uVar9,bVar18);
code_r0x0c4bcaa4:
        FUN_0c4eead0(0);
        return uStack_8c;
      case 1:
      case 3:
        if ((char *)(uint)*(byte *)(unaff_r10 + 1) == pcVar13) goto FUN_0c4bc3a4;
        if ((char *)(uint)*(byte *)(unaff_r10 + 0x41) == pcVar13) {
          iVar8 = 0x200d47f8;
          break;
        }
        if ((char *)(uint)*(byte *)(unaff_r10 + 0x81) != pcVar13) {
          if ((char *)(uint)*(byte *)(unaff_r10 + 0xc1) == pcVar13) {
            iVar8 = 0x200d4878;
          }
          else {
            if ((char *)(uint)*(byte *)(unaff_r10 + 0x101) != pcVar13) goto FUN_0c4bc3b4;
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
      uVar2 = FUN_0c4bb1a8(7);
      return uVar2;
    }
    FUN_0c130d20(6,0x2cb86be4,0x2cb86678,0x2cd191c4);
    if (*(int *)(pcVar13 + 0x1c) == 0) {
      uVar2 = FUN_0c130d20(3,0x2cb86c1c,0x2cb86678,0x2cd191c4);
      return uVar2;
    }
  }
  else {
    FUN_0c124180(0x2cb866f8,0x26e,0);
  }
  param_1 = FUN_0c471d9c(unaff_r5);
LAB_0c3fc31e:
  return param_1;
}


