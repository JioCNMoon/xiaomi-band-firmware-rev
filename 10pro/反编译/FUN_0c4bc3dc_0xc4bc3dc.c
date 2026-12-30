// FUN_0c4bc3dc @ 0xc4bc3dc  (thumb)

ushort FUN_0c4bc3dc(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  short sVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  ushort uVar14;
  ushort uVar15;
  undefined1 *puVar16;
  byte bVar17;
  undefined1 *puVar18;
  byte bVar19;
  undefined1 uVar20;
  undefined4 uVar21;
  uint uVar22;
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
  
  puVar18 = (undefined1 *)0x200d47b8;
  puVar16 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar16);
    if (iVar2 != 0) {
      iStack_7c = *(int *)(puVar16 + 4);
      goto LAB_0c4bc404;
    }
    puVar16 = puVar16 + 0x40;
  } while (puVar16 != (undefined1 *)0x200d48f8);
  iStack_7c = 0;
LAB_0c4bc404:
  puVar16 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar16);
    if (iVar2 != 0) {
      bVar17 = puVar16[1];
      goto LAB_0c4bc41c;
    }
    puVar16 = puVar16 + 0x40;
  } while (puVar16 != (undefined1 *)0x200d48f8);
  bVar17 = 0;
LAB_0c4bc41c:
  puVar16 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar16);
    if (iVar2 != 0) {
      uVar22 = (uint)(*(int *)(puVar16 + 0x18) << 0xe) >> 0x18;
      goto LAB_0c4bc432;
    }
    puVar16 = puVar16 + 0x40;
  } while (puVar16 != (undefined1 *)0x200d48f8);
  uVar22 = 0;
LAB_0c4bc432:
  puVar16 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar16);
    if (iVar2 != 0) {
      uVar5 = *(undefined4 *)(puVar16 + 0x30);
      uVar9 = *(undefined4 *)(puVar16 + 0x34);
      goto LAB_0c4bc448;
    }
    puVar16 = puVar16 + 0x40;
  } while (puVar16 != (undefined1 *)0x200d48f8);
  uVar5 = 0;
  uVar9 = 0;
LAB_0c4bc448:
  puVar16 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar16);
    if (iVar2 != 0) {
      uVar14 = *(ushort *)(puVar16 + 8);
      goto joined_r0x0c4bc472;
    }
    puVar16 = puVar16 + 0x40;
  } while (puVar16 != (undefined1 *)0x200d48f8);
  uVar14 = 0;
joined_r0x0c4bc472:
  if (iStack_7c == 0) {
    return uVar14;
  }
  puVar16 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar16);
    if (iVar2 != 0) break;
    puVar16 = puVar16 + 0x40;
  } while (puVar16 != (undefined1 *)0x200d48f8);
  puVar16 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar16);
    if (iVar2 != 0) {
      bVar6 = puVar16[0x19] & 1;
      goto LAB_0c4bc4a4;
    }
    puVar16 = puVar16 + 0x40;
  } while (puVar16 != (undefined1 *)0x200d48f8);
  bVar6 = 0;
LAB_0c4bc4a4:
  iVar2 = FUN_0c4cd8b8(iStack_7c);
  if (uVar22 == 0x14) {
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uVar14 = *(ushort *)(puVar16 + 8);
        goto LAB_0c4bc7d2;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar14 = 0;
LAB_0c4bc7d2:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uStack_9c = (uint)(byte)puVar16[0x14];
        uStack_8c = uStack_9c - 1 & 0xff;
        goto LAB_0c4bc7f4;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uStack_8c = 0xff;
    uStack_9c = 0;
LAB_0c4bc7f4:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uStack_90 = (uint)*(ushort *)(puVar16 + 0x16);
        goto LAB_0c4bc812;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uStack_90 = 0;
LAB_0c4bc812:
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
        bVar19 = puVar16[1];
        goto LAB_0c4bc844;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    bVar19 = 0;
LAB_0c4bc844:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uStack_a0 = (uint)(*(int *)(puVar16 + 0x18) << 0xe) >> 0x18;
        goto LAB_0c4bc85e;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uStack_a0 = 0;
LAB_0c4bc85e:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) break;
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    if (uStack_8c < uStack_90) {
      if (uStack_8c == uStack_90 - 1) {
        if (bVar19 < 5) {
          if (bRam200d47b9 == bVar19) {
            iVar12 = 0x200d47b8;
            bRam200d47d2 = bRam200d47d2 | 4;
          }
          else {
            if (bRam200d47f9 == bVar19) {
              iVar3 = 0x200d47f8;
            }
            else if (bRam200d4839 == bVar19) {
              iVar3 = 0x200d4838;
            }
            else if (bRam200d4879 == bVar19) {
              iVar3 = 0x200d4878;
            }
            else {
              if (bRam200d48b9 != bVar19) {
LAB_0c4bd060:
                bRam0000001a = bRam0000001a & 0xfb;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xc4bd06a);
                (*pcVar1)();
              }
              iVar3 = 0x200d48b8;
            }
            *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) | 4;
            if (bRam200d47f9 == bVar19) {
              iVar12 = 0x200d47f8;
            }
            else if (bRam200d4839 == bVar19) {
              iVar12 = 0x200d4838;
            }
            else if (bRam200d4879 == bVar19) {
              iVar12 = 0x200d4878;
            }
            else {
              if (bRam200d48b9 != bVar19) goto LAB_0c4bd06c;
              iVar12 = 0x200d48b8;
            }
          }
          uVar21 = 4;
          iVar3 = 1;
          *(undefined4 *)(iVar12 + 0xc) = 0;
          uVar14 = 8;
        }
        else {
          FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar19);
          FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar19);
          uVar21 = 4;
          iVar3 = 1;
          uVar14 = 8;
        }
      }
      else {
        iVar3 = FUN_0c4cb740();
        uVar11 = (uint)*(ushort *)(iVar3 + uStack_9c * 0x18 + 0x12e);
        buffersize(uVar11);
        if (bVar19 < 5) {
          if (bRam200d47b9 == bVar19) {
            iVar3 = 0x200d47b8;
          }
          else if (bRam200d47f9 == bVar19) {
            iVar3 = 0x200d47f8;
          }
          else if (bRam200d4839 == bVar19) {
            iVar3 = 0x200d4838;
          }
          else if (bRam200d4879 == bVar19) {
            iVar3 = 0x200d4878;
          }
          else {
            if (bRam200d48b9 != bVar19) {
LAB_0c4bd06c:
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
          FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar19);
        }
        FUN_0c4c6eb4(0x78);
        iRam20113acc = FUN_0c4c6d04(0,0x78,&UNK_0c579879);
        uVar21 = 4;
        iVar3 = 0;
        uVar14 = 7;
      }
    }
    else {
      FUN_0c130d20(3,0x2cbb119c,0x2cb7aa24,0x2cd26928,uStack_a0);
      uVar21 = 4;
      iVar3 = 0;
    }
  }
  else if (uVar22 - 1 < 10) {
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uVar14 = *(ushort *)(puVar16 + 8);
        goto LAB_0c4bc64a;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar14 = 0;
LAB_0c4bc64a:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uStack_9c = (uint)(byte)puVar16[0x14];
        uStack_8c = uStack_9c - 1 & 0xff;
        goto LAB_0c4bc66c;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uStack_8c = 0xff;
    uStack_9c = 0;
LAB_0c4bc66c:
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
        bVar19 = puVar16[1];
        goto LAB_0c4bc6a0;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    bVar19 = 0;
LAB_0c4bc6a0:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uVar11 = (uint)(*(int *)(puVar16 + 0x18) << 0xe) >> 0x18;
        goto LAB_0c4bc6bc;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar11 = 0;
LAB_0c4bc6bc:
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
      if (bVar19 < 5) {
        if (bRam200d47b9 == bVar19) {
          iVar3 = 0x200d47b8;
          bRam200d47d2 = bRam200d47d2 | 4;
        }
        else {
          if (bRam200d47f9 == bVar19) {
            iVar3 = 0x200d47f8;
          }
          else if (bRam200d4839 == bVar19) {
            iVar3 = 0x200d4838;
          }
          else if (bRam200d4879 == bVar19) {
            iVar3 = 0x200d4878;
          }
          else {
            if (bRam200d48b9 != bVar19) goto LAB_0c4bd060;
            iVar3 = 0x200d48b8;
          }
          *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) | 4;
          if (bRam200d47f9 == bVar19) {
            iVar3 = 0x200d47f8;
          }
          else if (bRam200d4839 == bVar19) {
            iVar3 = 0x200d4838;
          }
          else if (bRam200d4879 == bVar19) {
            iVar3 = 0x200d4878;
          }
          else {
            if (bRam200d48b9 != bVar19) goto LAB_0c4bd06c;
            iVar3 = 0x200d48b8;
          }
        }
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      else {
        FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar19);
        FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar19);
      }
      iVar3 = 1;
      uVar14 = 8;
    }
    else {
      iVar3 = iVar12 + uStack_9c * 0xc;
      uVar14 = (ushort)*(byte *)(iVar3 + 0xc);
      buffersize(*(undefined2 *)(iVar3 + 0xe));
      if (bVar19 < 5) {
        if (bRam200d47b9 == bVar19) {
          iVar10 = 0x200d47b8;
        }
        else if (bRam200d47f9 == bVar19) {
          iVar10 = 0x200d47f8;
        }
        else if (bRam200d4839 == bVar19) {
          iVar10 = 0x200d4838;
        }
        else if (bRam200d4879 == bVar19) {
          iVar10 = 0x200d4878;
        }
        else {
          if (bRam200d48b9 != bVar19) goto LAB_0c4bd06c;
          iVar10 = 0x200d48b8;
        }
        *(uint *)(iVar10 + 0xc) = (uint)*(ushort *)(iVar3 + 0xe);
      }
      else {
        FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar19);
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
    FUN_0c4cb620(iVar12);
    uVar21 = 0x25;
  }
  else if (bVar6 == 0) {
    if (iVar2 == 0) {
      return uVar14;
    }
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uVar15 = *(ushort *)(puVar16 + 8);
        goto LAB_0c4bc4de;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar15 = 0;
LAB_0c4bc4de:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uVar21 = *(undefined4 *)(puVar16 + 4);
        goto LAB_0c4bc4fa;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar21 = 0;
LAB_0c4bc4fa:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uVar20 = puVar16[1];
        goto LAB_0c4bc516;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar20 = 0;
LAB_0c4bc516:
    iVar3 = FUN_0c4cd894(uVar21);
    if (iVar3 == 0) {
      iVar3 = 0;
      if (uVar15 == 0x80) {
        rt_str_info();
        FUN_0c44340c();
      }
      else if (uVar15 == 0x84) goto LAB_0c4bcbc6;
      uVar21 = 4;
      uVar14 = uVar15 + 1;
    }
    else {
      if (uVar15 == 2) {
        FUN_0c4ba9ac(uVar20,uVar21);
        goto code_r0x0c4bcb96;
      }
      hal_cpuload_timer_alloc_timer();
      FUN_0c4f8924(0);
      uVar21 = 4;
      iVar3 = 0;
      uVar14 = 2;
    }
  }
  else {
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uStack_98 = *(undefined4 *)(puVar16 + 4);
        goto LAB_0c4bc57c;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uStack_98 = 0;
LAB_0c4bc57c:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uVar20 = puVar16[1];
        goto LAB_0c4bc598;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar20 = 0;
LAB_0c4bc598:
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
        uVar15 = *(ushort *)(puVar16 + 8);
        goto LAB_0c4bc5e0;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar15 = 0;
LAB_0c4bc5e0:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        uVar7 = *(ushort *)(puVar16 + 0x10);
        goto LAB_0c4bc5fc;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar7 = 0;
LAB_0c4bc5fc:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*puVar16);
      if (iVar3 != 0) {
        switch(uVar15) {
        case 0:
        case 2:
          goto code_r0x0c4bcb96;
        case 1:
          if (*(ushort *)(puVar16 + 0x12) <= uVar7) goto code_r0x0c4bcc14;
          hal_cpuload_timer_alloc_timer();
          FUN_0c4f8924(0);
          FUN_0c4ba9ac(uVar20,uStack_98);
          uVar14 = 2;
          uVar21 = 4;
          iVar3 = 0;
          break;
        case 3:
          goto LAB_0c4bcbc4;
        default:
          uVar21 = 4;
          iVar3 = 0;
          uVar14 = uVar15;
        }
        goto LAB_0c4bc9c0;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    switch(uVar15) {
    case 0:
    case 2:
code_r0x0c4bcb96:
      FUN_0c4f8924(1);
      uVar21 = FUN_0c4dcf80();
      FUN_0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar21);
      iVar3 = FUN_0c4dcf80();
      if (iVar3 != 0) {
        FUN_0c4f88bc();
      }
      uVar21 = 4;
      iVar3 = 0;
      uVar14 = 1;
      break;
    case 1:
code_r0x0c4bcc14:
      if (param_1 == 0) {
        FUN_0c130d20(3,0x2cbb1204,0x2cb7aa24,0x2cd268fc);
        uVar21 = 4;
        iVar3 = 1;
      }
      else {
        iVar3 = FUN_0c4f7e94(param_1,0x2f);
        if (iVar3 == 0) {
          uVar14 = 1;
          uVar21 = 4;
          iVar3 = 1;
        }
        else {
          uVar14 = 3;
          uVar21 = 4;
          iVar3 = 0;
        }
      }
      break;
    case 3:
      uVar21 = 4;
      iVar3 = 1;
      uVar14 = uVar15;
      break;
    default:
LAB_0c4bcbc4:
LAB_0c4bcbc6:
      uVar21 = 4;
      uVar14 = uVar15;
    }
  }
LAB_0c4bc9c0:
  FUN_0c4c974c();
  if (bVar17 < 5) {
    if (bRam200d47b9 == bVar17) {
      iVar12 = 0x200d47b8;
    }
    else if (bRam200d47f9 == bVar17) {
      iVar12 = 0x200d47f8;
    }
    else if (bRam200d4839 == bVar17) {
      iVar12 = 0x200d4838;
    }
    else if (bRam200d4879 == bVar17) {
      iVar12 = 0x200d4878;
    }
    else {
      if (bRam200d48b9 != bVar17) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4bd058);
        (*pcVar1)();
      }
      iVar12 = 0x200d48b8;
    }
    if (*(ushort *)(iVar12 + 8) == uVar14) {
      *(int *)(iVar12 + 4) = iStack_7c;
    }
    else {
      *(ushort *)(iVar12 + 10) = *(ushort *)(iVar12 + 8);
      *(int *)(iVar12 + 4) = iStack_7c;
      *(ushort *)(iVar12 + 8) = uVar14;
      FUN_0c981584(0xf0005,0);
    }
  }
  else {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar17);
  }
  FUN_0c981584(0xf001d,0);
  if (bVar6 == 0) {
    if (uVar22 - 1 < 10) {
      puVar16 = (undefined1 *)0x200d47b8;
      do {
        iVar12 = FUN_0c4c05c8(*puVar16);
        if (iVar12 != 0) {
          if (*(short *)(puVar16 + 8) == 8) goto LAB_0c4bca38;
          break;
        }
        puVar16 = puVar16 + 0x40;
      } while (puVar16 != (undefined1 *)0x200d48f8);
    }
    else if (uVar22 != 0x14) goto LAB_0c4bca38;
  }
  else if (iVar3 == 0) {
LAB_0c4bca38:
    FUN_0c981584(0xf0004,0);
  }
  CURLOPT_USERPWD(uVar21);
  if ((iVar2 != 0) && (iVar2 = FUN_0c4cd894(iStack_7c), iVar2 == 0)) {
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*puVar16);
      if (iVar2 != 0) {
        uVar5 = *(undefined4 *)(puVar16 + 4);
        goto LAB_0c4bcc94;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar5 = 0;
LAB_0c4bcc94:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*puVar16);
      if (iVar2 != 0) {
        uVar20 = puVar16[1];
        goto LAB_0c4bccae;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar20 = 0;
LAB_0c4bccae:
    puVar16 = (undefined1 *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*puVar16);
      if (iVar2 != 0) {
        uVar22 = (uint)(*(int *)(puVar16 + 0x18) << 0xe) >> 0x18;
        goto LAB_0c4bccc8;
      }
      puVar16 = puVar16 + 0x40;
    } while (puVar16 != (undefined1 *)0x200d48f8);
    uVar22 = 0;
LAB_0c4bccc8:
    do {
      iVar2 = FUN_0c4c05c8(*puVar18);
      if (iVar2 != 0) {
        uVar9 = *(undefined4 *)(puVar18 + 0x30);
        uVar21 = *(undefined4 *)(puVar18 + 0x34);
        goto LAB_0c4bcce0;
      }
      puVar18 = puVar18 + 0x40;
    } while (puVar18 != (undefined1 *)0x200d48f8);
    uVar9 = 0;
    uVar21 = 0;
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
    FUN_0c4bdc38(uVar13,uVar5,uVar22,uStack_64,uVar9,uVar21,uVar20,0);
    return uVar14;
  }
  do {
    iVar2 = FUN_0c4c05c8(*puVar18);
    if (iVar2 != 0) {
      sVar8 = *(short *)(puVar18 + 0x14) + 1;
      goto joined_r0x0c4bcac2;
    }
    puVar18 = puVar18 + 0x40;
  } while (puVar18 != (undefined1 *)0x200d48f8);
  sVar8 = 1;
joined_r0x0c4bcac2:
  if (((uVar22 - 1 < 10) || (uVar22 == 0x14)) || (iVar3 == 0)) {
    if (bVar17 < 5) {
      if (bRam200d47b9 == bVar17) {
        iVar2 = 0x200d47b8;
      }
      else if (bRam200d47f9 == bVar17) {
        iVar2 = 0x200d47f8;
      }
      else if (bRam200d4839 == bVar17) {
        iVar2 = 0x200d4838;
      }
      else if (bRam200d4879 == bVar17) {
        iVar2 = 0x200d4878;
      }
      else {
        if (bRam200d48b9 != bVar17) {
          uRam00000014 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc4bd05e);
          (*pcVar1)();
        }
        iVar2 = 0x200d48b8;
      }
      *(short *)(iVar2 + 0x14) = sVar8;
    }
    else {
      FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar17);
    }
    FUN_0c4bb1a8(7,iStack_7c,uVar22,uStack_74,uVar5,uVar9,bVar17);
    if (iVar3 == 0) goto LAB_0c4bcaa4;
  }
  FUN_0c4bb1a8(6,iStack_7c,uVar22,uStack_74,uVar5,uVar9,bVar17);
LAB_0c4bcaa4:
  FUN_0c4eead0(0);
  return uVar14;
}


