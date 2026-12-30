// FUN_0c4bc3bc @ 0xc4bc3bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4bcff2) */

ushort FUN_0c4bc3bc(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ushort uVar14;
  undefined1 *puVar15;
  byte bVar16;
  code *unaff_r7;
  undefined1 *puVar17;
  byte bVar18;
  undefined1 uVar19;
  undefined4 uVar20;
  uint uVar21;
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
  
  (*unaff_r7)();
  uVar12 = *(undefined4 *)(extraout_r1 + 0x1c);
  (*(code *)0xc4bc3d4)(0,extraout_r1,&stack0x00000090);
  puVar17 = (undefined1 *)0x200d47b8;
  puVar15 = (undefined1 *)0x200d47b8;
  uStack_24 = uVar12;
  do {
    iVar2 = FUN_0c4c05c8(*puVar15);
    if (iVar2 != 0) {
      iStack_7c = *(int *)(puVar15 + 4);
      goto LAB_0c4bc404;
    }
    puVar15 = puVar15 + 0x40;
  } while (puVar15 != (undefined1 *)0x200d48f8);
  iStack_7c = 0;
LAB_0c4bc404:
  puVar15 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar15);
    if (iVar2 != 0) {
      bVar16 = puVar15[1];
      goto LAB_0c4bc41c;
    }
    puVar15 = puVar15 + 0x40;
  } while (puVar15 != (undefined1 *)0x200d48f8);
  bVar16 = 0;
LAB_0c4bc41c:
  puVar15 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar15);
    if (iVar2 != 0) {
      uVar21 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
      goto LAB_0c4bc432;
    }
    puVar15 = puVar15 + 0x40;
  } while (puVar15 != (undefined1 *)0x200d48f8);
  uVar21 = 0;
LAB_0c4bc432:
  puVar15 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar15);
    if (iVar2 != 0) {
      uVar12 = *(undefined4 *)(puVar15 + 0x30);
      uVar8 = *(undefined4 *)(puVar15 + 0x34);
      goto LAB_0c4bc448;
    }
    puVar15 = puVar15 + 0x40;
  } while (puVar15 != (undefined1 *)0x200d48f8);
  uVar12 = 0;
  uVar8 = 0;
LAB_0c4bc448:
  puVar15 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar15);
    if (iVar2 != 0) {
      uVar14 = *(ushort *)(puVar15 + 8);
      goto joined_r0x0c4bc472;
    }
    puVar15 = puVar15 + 0x40;
  } while (puVar15 != (undefined1 *)0x200d48f8);
  uVar14 = 0;
joined_r0x0c4bc472:
  if (iStack_7c == 0) {
    return uVar14;
  }
  puVar15 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar15);
    if (iVar2 != 0) break;
    puVar15 = puVar15 + 0x40;
  } while (puVar15 != (undefined1 *)0x200d48f8);
  puVar15 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar15);
    if (iVar2 != 0) {
      bVar5 = puVar15[0x19] & 1;
      goto LAB_0c4bc4a4;
    }
    puVar15 = puVar15 + 0x40;
  } while (puVar15 != (undefined1 *)0x200d48f8);
  bVar5 = 0;
LAB_0c4bc4a4:
  iVar2 = FUN_0c4cd8b8(iStack_7c);
  if (uVar21 == 0x14) {
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uVar14 = *(ushort *)(puVar15 + 8);
        goto LAB_0c4bc7d2;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar14 = 0;
LAB_0c4bc7d2:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uStack_9c = (uint)(byte)puVar15[0x14];
        uStack_8c = uStack_9c - 1 & 0xff;
        goto LAB_0c4bc7f4;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uStack_8c = 0xff;
    uStack_9c = 0;
LAB_0c4bc7f4:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uStack_90 = (uint)*(ushort *)(puVar15 + 0x16);
        goto LAB_0c4bc812;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uStack_90 = 0;
LAB_0c4bc812:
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
        goto LAB_0c4bc844;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    bVar18 = 0;
LAB_0c4bc844:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uStack_a0 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
        goto LAB_0c4bc85e;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uStack_a0 = 0;
LAB_0c4bc85e:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) break;
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    if (uStack_8c < uStack_90) {
      if (uStack_8c == uStack_90 - 1) {
        if (bVar18 < 5) {
          if (bRam200d47b9 == bVar18) {
            iVar11 = 0x200d47b8;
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
LAB_0c4bd060:
                bRam0000001a = bRam0000001a & 0xfb;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xc4bd06a);
                (*pcVar1)();
              }
              iVar3 = 0x200d48b8;
            }
            *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) | 4;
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
              if (bRam200d48b9 != bVar18) goto LAB_0c4bd06c;
              iVar11 = 0x200d48b8;
            }
          }
          uVar14 = 8;
          uVar20 = 4;
          iVar3 = 1;
          *(undefined4 *)(iVar11 + 0xc) = 0;
        }
        else {
          FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
          FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
          uVar14 = 8;
          uVar20 = 4;
          iVar3 = 1;
        }
      }
      else {
        iVar3 = FUN_0c4cb740();
        uVar10 = (uint)*(ushort *)(iVar3 + uStack_9c * 0x18 + 0x12e);
        buffersize(uVar10);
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
LAB_0c4bd06c:
              uRam0000000c = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc4bd070);
              (*pcVar1)();
            }
            iVar3 = 0x200d48b8;
          }
          *(uint *)(iVar3 + 0xc) = uVar10;
        }
        else {
          FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar18);
        }
        FUN_0c4c6eb4(0x78);
        iRam20113acc = FUN_0c4c6d04(0,0x78,&UNK_0c579879);
        uVar14 = 7;
        uVar20 = 4;
        iVar3 = 0;
      }
    }
    else {
      FUN_0c130d20(3,0x2cbb119c,0x2cb7aa24,0x2cd26928,uStack_a0);
      uVar20 = 4;
      iVar3 = 0;
    }
  }
  else if (uVar21 - 1 < 10) {
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uVar14 = *(ushort *)(puVar15 + 8);
        goto LAB_0c4bc64a;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar14 = 0;
LAB_0c4bc64a:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uStack_9c = (uint)(byte)puVar15[0x14];
        uStack_8c = uStack_9c - 1 & 0xff;
        goto LAB_0c4bc66c;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uStack_8c = 0xff;
    uStack_9c = 0;
LAB_0c4bc66c:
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
        goto LAB_0c4bc6a0;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    bVar18 = 0;
LAB_0c4bc6a0:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uVar10 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
        goto LAB_0c4bc6bc;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar10 = 0;
LAB_0c4bc6bc:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) break;
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    FUN_0c4cb35c(uVar10);
    iVar11 = FUN_0c4cb3a8();
    if ((iVar11 == 0) || (*(byte *)(iVar11 + 8) <= uStack_8c)) {
      FUN_0c130d20(3,0x2cbb11b8,0x2cb7aa24,0x2cd26914,uVar10,uStack_8c);
      iVar3 = 0;
    }
    else if (*(byte *)(iVar11 + 8) - 1 == uStack_8c) {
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
            if (bRam200d48b9 != bVar18) goto LAB_0c4bd060;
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
            if (bRam200d48b9 != bVar18) goto LAB_0c4bd06c;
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
      uVar14 = 8;
    }
    else {
      iVar3 = iVar11 + uStack_9c * 0xc;
      uVar14 = (ushort)*(byte *)(iVar3 + 0xc);
      buffersize(*(undefined2 *)(iVar3 + 0xe));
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
          if (bRam200d48b9 != bVar18) goto LAB_0c4bd06c;
          iVar9 = 0x200d48b8;
        }
        *(uint *)(iVar9 + 0xc) = (uint)*(ushort *)(iVar3 + 0xe);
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
      iRam20113acc = FUN_0c4c6d04(0,0x78,&UNK_0c579879);
      iVar3 = 0;
    }
    FUN_0c4cb620(iVar11);
    uVar20 = 0x25;
  }
  else if (bVar5 == 0) {
    if (iVar2 == 0) {
      return uVar14;
    }
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uVar14 = *(ushort *)(puVar15 + 8);
        goto LAB_0c4bc4de;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar14 = 0;
LAB_0c4bc4de:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uVar20 = *(undefined4 *)(puVar15 + 4);
        goto LAB_0c4bc4fa;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar20 = 0;
LAB_0c4bc4fa:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uVar19 = puVar15[1];
        goto LAB_0c4bc516;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar19 = 0;
LAB_0c4bc516:
    iVar3 = FUN_0c4cd894(uVar20);
    if (iVar3 == 0) {
      iVar3 = 0;
      if (uVar14 == 0x80) {
        rt_str_info();
        FUN_0c44340c();
      }
      else if (uVar14 == 0x84) goto LAB_0c4bcbc6;
      uVar14 = uVar14 + 1;
      uVar20 = 4;
    }
    else {
      if (uVar14 == 2) {
        FUN_0c4ba9ac(uVar19,uVar20);
        goto code_r0x0c4bcb96;
      }
      hal_cpuload_timer_alloc_timer();
      FUN_0c4f8924(0);
      uVar14 = 2;
      uVar20 = 4;
      iVar3 = 0;
    }
  }
  else {
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uStack_98 = *(undefined4 *)(puVar15 + 4);
        goto LAB_0c4bc57c;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uStack_98 = 0;
LAB_0c4bc57c:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uVar19 = puVar15[1];
        goto LAB_0c4bc598;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar19 = 0;
LAB_0c4bc598:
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
        uVar14 = *(ushort *)(puVar15 + 8);
        goto LAB_0c4bc5e0;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar14 = 0;
LAB_0c4bc5e0:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        uVar6 = *(ushort *)(puVar15 + 0x10);
        goto LAB_0c4bc5fc;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar6 = 0;
LAB_0c4bc5fc:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar15);
      if (iVar3 != 0) {
        switch(uVar14) {
        case 0:
        case 2:
          goto code_r0x0c4bcb96;
        case 1:
          if (*(ushort *)(puVar15 + 0x12) <= uVar6) goto code_r0x0c4bcc1c;
          hal_cpuload_timer_alloc_timer();
          FUN_0c4f8924(0);
          FUN_0c4ba9ac(uVar19,uStack_98);
          uVar14 = 2;
          uVar20 = 4;
          iVar3 = 0;
          break;
        case 3:
          goto LAB_0c4bcbc4;
        default:
          uVar20 = 4;
          iVar3 = 0;
        }
        goto LAB_0c4bc9c0;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    switch(uVar14) {
    case 0:
    case 2:
code_r0x0c4bcb96:
      FUN_0c4f8924(1);
      uVar20 = FUN_0c4dcf80();
      FUN_0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar20);
      iVar3 = FUN_0c4dcf80();
      if (iVar3 != 0) {
        FUN_0c4f88bc();
      }
      uVar14 = 1;
      uVar20 = 4;
      iVar3 = 0;
      break;
    case 1:
code_r0x0c4bcc1c:
      iVar3 = FUN_0c4f7e94(0xd,0x2f);
      if (iVar3 == 0) {
        uVar14 = 1;
        uVar20 = 4;
        iVar3 = 1;
      }
      else {
        uVar14 = 3;
        uVar20 = 4;
        iVar3 = 0;
      }
      break;
    case 3:
      uVar20 = 4;
      iVar3 = 1;
      break;
    default:
LAB_0c4bcbc4:
LAB_0c4bcbc6:
      uVar20 = 4;
    }
  }
LAB_0c4bc9c0:
  FUN_0c4c974c();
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
    if (*(ushort *)(iVar11 + 8) == uVar14) {
      *(int *)(iVar11 + 4) = iStack_7c;
    }
    else {
      *(ushort *)(iVar11 + 10) = *(ushort *)(iVar11 + 8);
      *(int *)(iVar11 + 4) = iStack_7c;
      *(ushort *)(iVar11 + 8) = uVar14;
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
        iVar11 = FUN_0c4c05c8(*puVar15);
        if (iVar11 != 0) {
          if (*(short *)(puVar15 + 8) == 8) goto LAB_0c4bca38;
          break;
        }
        puVar15 = puVar15 + 0x40;
      } while (puVar15 != (undefined1 *)0x200d48f8);
    }
    else if (uVar21 != 0x14) goto LAB_0c4bca38;
  }
  else if (iVar3 == 0) {
LAB_0c4bca38:
    FUN_0c981584(0xf0004,0);
  }
  CURLOPT_USERPWD(uVar20);
  if ((iVar2 != 0) && (iVar2 = FUN_0c4cd894(iStack_7c), iVar2 == 0)) {
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*puVar15);
      if (iVar2 != 0) {
        uVar12 = *(undefined4 *)(puVar15 + 4);
        goto LAB_0c4bcc94;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar12 = 0;
LAB_0c4bcc94:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*puVar15);
      if (iVar2 != 0) {
        uVar19 = puVar15[1];
        goto LAB_0c4bccae;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar19 = 0;
LAB_0c4bccae:
    puVar15 = (undefined1 *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*puVar15);
      if (iVar2 != 0) {
        uVar21 = (uint)(*(int *)(puVar15 + 0x18) << 0xe) >> 0x18;
        goto LAB_0c4bccc8;
      }
      puVar15 = puVar15 + 0x40;
    } while (puVar15 != (undefined1 *)0x200d48f8);
    uVar21 = 0;
LAB_0c4bccc8:
    do {
      iVar2 = FUN_0c4c05c8(*puVar17);
      if (iVar2 != 0) {
        uVar8 = *(undefined4 *)(puVar17 + 0x30);
        uVar20 = *(undefined4 *)(puVar17 + 0x34);
        goto LAB_0c4bcce0;
      }
      puVar17 = puVar17 + 0x40;
    } while (puVar17 != (undefined1 *)0x200d48f8);
    uVar8 = 0;
    uVar20 = 0;
LAB_0c4bcce0:
    if ((uVar14 == 0x82) || (uVar14 == 0x84)) {
      FUN_0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc,8);
      FUN_0c981584(0xf0004,0);
      FUN_0c4baa58();
      iVar2 = FUN_0c4dcf6c();
      if (iVar2 != 0) {
        FUN_0c4f8924(1);
        uVar13 = FUN_0c4dcf80();
        FUN_0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar13);
        iVar2 = FUN_0c4dcf80();
        if (iVar2 != 0) {
          FUN_0c4f88bc();
        }
      }
      uVar13 = 8;
    }
    else {
      uVar13 = 7;
      FUN_0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc,7);
      FUN_0c981584(0xf0004,0);
      hal_cpuload_timer_alloc_timer();
      FUN_0c4f8924(0);
      func_0x0c4c8980(auStack_54,0,0x2c);
      uStack_50 = 0xf001e;
      puStack_40 = &UNK_0ca461f1;
      puStack_34 = &UNK_0ca4621d;
      (*pcRam200eb6e4)(auStack_54);
      uVar4 = func_0x0c4c7ed0(&UNK_0c5798bd,2000,0);
      func_0x0c4c7a28(uVar4,1);
    }
    FUN_0c4bdc38(uVar13,uVar12,uVar21,uStack_64,uVar8,uVar20,uVar19,0);
    return uVar14;
  }
  do {
    iVar2 = FUN_0c4c05c8(*puVar17);
    if (iVar2 != 0) {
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
        iVar2 = 0x200d47b8;
      }
      else if (bRam200d47f9 == bVar16) {
        iVar2 = 0x200d47f8;
      }
      else if (bRam200d4839 == bVar16) {
        iVar2 = 0x200d4838;
      }
      else if (bRam200d4879 == bVar16) {
        iVar2 = 0x200d4878;
      }
      else {
        if (bRam200d48b9 != bVar16) {
          uRam00000014 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc4bd05e);
          (*pcVar1)();
        }
        iVar2 = 0x200d48b8;
      }
      *(short *)(iVar2 + 0x14) = sVar7;
    }
    else {
      FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar16);
    }
    FUN_0c4bb1a8(7,iStack_7c,uVar21,uStack_74,uVar12,uVar8,bVar16);
    if (iVar3 == 0) goto LAB_0c4bcaa4;
  }
  FUN_0c4bb1a8(6,iStack_7c,uVar21,uStack_74,uVar12,uVar8,bVar16);
LAB_0c4bcaa4:
  FUN_0c4eead0(0);
  return uVar14;
}


