// update_row_from_list @ 0xc13c05c  (thumb)

undefined4 update_row_from_list(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  int *piVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  undefined2 *puVar18;
  int iVar19;
  int iStack_304;
  undefined2 *puStack_300;
  uint uStack_2f8;
  int *piStack_2f0;
  int iStack_2ec;
  undefined2 uStack_2e8;
  uint auStack_2e4 [2];
  undefined1 auStack_2da [118];
  int aiStack_264 [16];
  undefined4 auStack_224 [120];
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  
  iVar19 = *(int *)(param_1 + 0x128);
  *param_2 = 0;
  if (iVar19 == 0) {
    return 0x1b;
  }
  if ((*(int *)(iVar19 + 4) == 0) && (*(int *)(iVar19 + 0x220) == 0)) {
    FUN_0c12f298(param_1,0x2c657594,*(undefined4 *)(param_1 + 0x914));
    if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x208) & 0x20) != 0) {
      return 5;
    }
    return 6;
  }
  if (*(int *)(iVar19 + 0x43c) != 0) {
    return 0;
  }
  uStack_2e8 = 0;
  func_0x0c475c2c(*(undefined4 *)(param_1 + 0x6c));
  func_0x0c47ef10(iVar19 + 4);
  func_0x0c475c2c(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(iVar19 + 0x220));
  func_0x0c47ef10(iVar19 + 0x220);
  func_0x0c4349c0(aiStack_264,0,0x22c);
  iVar8 = 4;
  uStack_40 = 0x7fffffff;
  piStack_2f0 = aiStack_264;
  piVar5 = piStack_2f0;
  do {
    iVar8 = iVar8 + -1;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[2] = 0;
    piVar5[3] = 0x100;
    piVar5 = piVar5 + 4;
  } while (iVar8 != 0);
  puStack_300 = &uStack_2e8;
  iStack_2ec = iVar19;
LAB_0c13c128:
  bVar1 = *(byte *)(iStack_2ec + 8);
  if (bVar1 != 0) {
    uVar11 = 0xc;
    pcVar13 = *(char **)(iStack_2ec + 0x210);
    uVar16 = *(uint *)(iStack_2ec + 0x214);
    auStack_2e4[0] = 0xc;
    if (uVar16 < 0xc) {
      uVar11 = 4;
    }
    else if (((pcVar13 != (char *)0x0) && (*pcVar13 == '\0')) && (pcVar13[1] == '\0')) {
      uVar12 = (byte)pcVar13[3] & 0xf;
      if ((pcVar13[3] & 0xfU) == 0) {
        uVar2 = FUN_0c13b2ec(pcVar13,4);
        for (; uVar2 != 0; uVar2 = uVar2 - 1 & 0xffff) {
          uVar11 = hour_roller_event(pcVar13,uVar16,auStack_2e4);
          if (uVar11 != 0) goto LAB_0c13c1e6;
          if (uVar16 < auStack_2e4[0] + 4) goto LAB_0c13c1e4;
          auStack_2e4[0] = auStack_2e4[0] + 4;
        }
        uStack_2f8 = FUN_0c13b2ec(pcVar13,6);
        uVar2 = 0;
        for (; uStack_2f8 != 0; uStack_2f8 = uStack_2f8 - 1 & 0xffff) {
          uVar11 = hour_roller_event(pcVar13,uVar16,auStack_2e4);
          uVar3 = auStack_2e4[0];
          if (uVar11 != 0) goto LAB_0c13c1e6;
          uVar11 = auStack_2e4[0] + 2;
          if (uVar16 < uVar11) goto LAB_0c13c1e4;
          uVar2 = FUN_0c13b2ec(pcVar13,auStack_2e4[0]);
          if (((uVar2 != 5) && (uVar2 != 0x27)) && (uVar2 != bVar1)) {
            uVar11 = 9;
            goto LAB_0c13c1e6;
          }
          uVar10 = uVar3 + 4;
          if (uVar16 < uVar10) goto LAB_0c13c1e4;
          iVar8 = FUN_0c13b2ec(pcVar13,uVar11);
          if (iVar8 != 1) {
            uVar11 = 10;
            goto LAB_0c13c1e6;
          }
          auStack_2e4[0] = uVar10;
          if (uVar16 < uVar3 + 8) goto LAB_0c13c1e4;
          uVar11 = *(uint *)(pcVar13 + uVar10);
          uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18;
          uVar3 = uVar3 + 10;
          if (uVar11 < uStack_40) {
            uStack_40 = uVar11;
          }
          if (uVar16 < uVar3) goto LAB_0c13c1e4;
          iVar7 = FUN_0c13b2ec(pcVar13);
          iVar8 = iStack_3c;
          uVar11 = iVar7 + uVar3;
          auStack_2e4[0] = uVar3;
          if (uVar16 < uVar11) goto LAB_0c13c1e4;
          if (uVar2 == 5) {
            if (iStack_3c != 4) {
              iVar7 = iStack_3c * 4;
              iStack_304 = 0x80;
              iStack_3c = iStack_3c + 1;
              while( true ) {
                if (uVar16 <= uVar3) goto LAB_0c13c1e4;
                uVar10 = (uint)(byte)pcVar13[uVar3];
                if ((uVar10 & 0xc0) != 0xc0) break;
                if (uVar16 <= uVar3 + 1) goto LAB_0c13c1e4;
                uVar3 = (uVar10 & 0x3f) << 8 | (uint)(byte)pcVar13[uVar3 + 1];
LAB_0c13c476:
                iStack_304 = iStack_304 + -1;
                if (iStack_304 == 0) {
                  uVar11 = 3;
                  goto LAB_0c13c1e6;
                }
              }
              if ((pcVar13[uVar3] & 0xc0U) != 0) {
LAB_0c13c484:
                uVar11 = 1;
                goto LAB_0c13c1e6;
              }
              if (uVar10 != 0) {
                if ((aiStack_264[iVar8 * 4 + 1] == 0) ||
                   (iVar4 = on_create(aiStack_264 + iVar7,0x2c62b00f,1), iVar4 == 0)) {
                  iVar4 = uVar3 + 1;
                  uVar3 = iVar4 + uVar10;
                  if (uVar16 < uVar3) goto LAB_0c13c484;
                  iVar4 = on_create(aiStack_264 + iVar7,pcVar13 + iVar4,uVar10);
                  if (iVar4 == 0) goto LAB_0c13c476;
                }
                uVar11 = 5;
                goto LAB_0c13c1e6;
              }
            }
          }
          else if (uVar2 == 0x1c) {
            if (iVar7 != 0x10) {
LAB_0c13c542:
              uVar11 = 6;
              goto LAB_0c13c1e6;
            }
            if (iStack_44 < 0x18) {
              iVar8 = iStack_44 * 0x14;
              auStack_224[iStack_44 * 5] = 0x1c;
              piVar14 = (int *)(iVar8 + 0x44);
              piVar5 = aiStack_264;
LAB_0c13c3f0:
              func_0x0c4349f0((int)piVar5 + (int)piVar14,pcVar13 + uVar3,iVar7);
              iStack_44 = iStack_44 + 1;
            }
          }
          else if (uVar2 == 1) {
            if (iVar7 != 4) goto LAB_0c13c542;
            if (iStack_44 < 0x18) {
              iVar8 = iStack_44 * 0x14;
              auStack_224[iStack_44 * 5] = 1;
              piVar5 = (int *)(iVar8 + 0x44);
              piVar14 = aiStack_264;
              goto LAB_0c13c3f0;
            }
          }
          auStack_2e4[0] = uVar11;
        }
        uVar3 = FUN_0c13b2ec(pcVar13,8);
        for (; uVar3 != 0; uVar3 = uVar3 - 1 & 0xffff) {
          uVar11 = hour_roller_event(pcVar13,uVar16,auStack_2e4);
          if (uVar11 != 0) goto LAB_0c13c1e6;
          if ((uVar16 < auStack_2e4[0] + 8) || (uVar11 = auStack_2e4[0] + 10, uVar16 < uVar11))
          goto LAB_0c13c1e4;
          iVar8 = FUN_0c13b2ec(pcVar13);
          if (uVar16 < iVar8 + uVar11) goto LAB_0c13c1e4;
          auStack_2e4[0] = iVar8 + uVar11;
        }
        uVar3 = FUN_0c13b2ec(pcVar13,10);
        for (; uVar3 != 0; uVar3 = uVar3 - 1 & 0xffff) {
          uVar11 = hour_roller_event(pcVar13,uVar16,auStack_2e4);
          if (uVar11 != 0) goto LAB_0c13c1e6;
          if ((uVar16 < auStack_2e4[0] + 8) || (uVar11 = auStack_2e4[0] + 10, uVar16 < uVar11))
          goto LAB_0c13c1e4;
          iVar8 = FUN_0c13b2ec(pcVar13);
          if (uVar16 < iVar8 + uVar11) goto LAB_0c13c1e4;
          auStack_2e4[0] = iVar8 + uVar11;
        }
        if (auStack_2e4[0] == uVar16) {
          uVar11 = uVar12;
          if ((uVar2 != 2) && (iStack_3c == 0 && iStack_44 == 0)) {
            uVar11 = 0xb;
          }
        }
        else {
          uVar11 = 7;
        }
      }
      else {
        uVar11 = 8;
      }
    }
    goto LAB_0c13c1e6;
  }
  goto LAB_0c13c220;
LAB_0c13c1e4:
  uVar11 = 2;
LAB_0c13c1e6:
  *(char *)puStack_300 = (char)uVar11;
  FUN_0c13bf3c(iStack_2ec + 0x210);
  if (uVar11 != 0) {
    on_create(param_1,0x2c6575ae);
  }
LAB_0c13c220:
  iStack_2ec = iStack_2ec + 0x21c;
  puStack_300 = (undefined2 *)((int)puStack_300 + 1);
  if (iVar19 + 0x438 == iStack_2ec) goto code_r0x0c13c238;
  goto LAB_0c13c128;
code_r0x0c13c238:
  if (((char)uStack_2e8 == '\0') || (uStack_2e8._1_1_ == '\0')) {
    on_create(param_1,0x2c6575c5,*(undefined4 *)(iVar19 + 0x444));
    on_create(param_1,0x2c6575d7,uStack_40);
    piVar5 = aiStack_264;
    for (iVar8 = 0; iVar8 < iStack_44; iVar8 = iVar8 + 1) {
      if (piVar5[0x10] == 1) {
        on_create(param_1,0x2c6575e7,(char)piVar5[0x11],*(undefined1 *)((int)piVar5 + 0x45),
                  *(undefined1 *)((int)piVar5 + 0x46),*(undefined1 *)((int)piVar5 + 0x47));
      }
      else if (piVar5[0x10] == 0x1c) {
        FUN_0c13665c(auStack_2e4,0x80,0x2c6575fa);
        iVar7 = 0x76;
        iVar4 = 0;
        uVar9 = 0x2c62996e;
        puVar15 = auStack_2da;
        piVar14 = piVar5;
        do {
          iVar4 = iVar4 + 2;
          FUN_0c13665c(puVar15,iVar7,0x2c657605,uVar9,(char)piVar14[0x11],
                       *(undefined1 *)((int)piVar14 + 0x45));
          iVar17 = func_0x0c434888(puVar15);
          uVar9 = 0x2c5e8ede;
          iVar7 = iVar7 - iVar17;
          puVar15 = puVar15 + iVar17;
          piVar14 = (int *)((int)piVar14 + 2);
        } while (iVar4 != 0x10);
        on_create(param_1,0x2c64bb12,auStack_2e4);
      }
      piVar5 = piVar5 + 5;
    }
    for (iVar8 = 0; iVar8 < iStack_3c; iVar8 = iVar8 + 1) {
      on_create(param_1,0x2c657610,aiStack_264[iVar8 * 4]);
    }
    uVar9 = *(undefined4 *)(iVar19 + 0x444);
    uVar11 = *(uint *)(iVar19 + 0x440);
    iVar4 = func_0x0c434888(uVar9);
    iVar8 = 0;
    piVar5 = aiStack_264;
    iVar7 = 0;
    for (iVar17 = 0; iVar17 < iStack_44; iVar17 = iVar17 + 1) {
      iVar6 = iVar7;
      if (piVar5[0x10] != 0x1c) {
        iVar6 = (*pcRam200a19c8)(1,iVar4 + 0x31);
        if (iVar6 == 0) {
          change_sms_default_reply(iVar8);
          goto LAB_0c13c6b8;
        }
        *(int *)(iVar6 + 0x18) = iVar6 + 0x20;
        *(int *)(iVar6 + 0x14) = iVar6 + 0x30;
        func_0x0c4349f0(iVar6 + 0x30,uVar9,iVar4 + 1);
        if (iVar8 == 0) {
          iVar8 = iVar6;
        }
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x1c) = iVar6;
        }
        *(undefined4 *)(iVar6 + 4) = 2;
        *(undefined4 *)(iVar6 + 8) = 1;
        *(undefined4 *)(iVar6 + 0x10) = 0x10;
        puVar18 = *(undefined2 **)(iVar6 + 0x18);
        func_0x0c4349f0(puVar18 + 2,piVar5 + 0x11);
        *puVar18 = 2;
        puVar18[1] = (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8) & 0xff;
      }
      piVar5 = piVar5 + 5;
      iVar7 = iVar6;
    }
    if (iVar8 == 0) {
LAB_0c13c6b8:
      for (iVar19 = 0; iVar19 < iStack_3c; iVar19 = iVar19 + 1) {
        FUN_0c13bf3c(piStack_2f0);
        piStack_2f0 = piStack_2f0 + 4;
      }
      return 0x1b;
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      func_0x0c45c87c(param_1,3);
    }
    iVar19 = FUN_0c12d73c(param_1,iVar8,*(undefined4 *)(iVar19 + 0x444),
                          *(undefined4 *)(iVar19 + 0x440));
    if (*(int *)(param_1 + 0x74) != 0) {
      page_clicked_cb(param_1,3);
    }
    if (iVar19 != 0) {
      *(int *)(param_1 + 0x918) = iVar19;
      *param_2 = iVar19;
      uVar9 = 0;
      goto LAB_0c13c682;
    }
    change_sms_default_reply(iVar8);
  }
  uVar9 = 6;
LAB_0c13c682:
  for (iVar19 = 0; iVar19 < iStack_3c; iVar19 = iVar19 + 1) {
    FUN_0c13bf3c(piStack_2f0);
    piStack_2f0 = piStack_2f0 + 4;
  }
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x128));
  *(undefined4 *)(param_1 + 0x128) = 0;
  return uVar9;
}


