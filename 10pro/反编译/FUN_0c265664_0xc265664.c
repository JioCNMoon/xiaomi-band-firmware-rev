// FUN_0c265664 @ 0xc265664  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c265664(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  char *pcVar19;
  int *piVar20;
  char *pcVar21;
  char *pcVar22;
  undefined4 *puVar23;
  char *unaff_r11;
  undefined4 *in_r12;
  undefined1 in_lr;
  bool bVar24;
  undefined8 uVar25;
  
  *unaff_r8 = param_1;
  unaff_r8[1] = param_2;
  unaff_r8[2] = param_3;
  unaff_r8[3] = param_4;
  *in_r12 = param_1;
  in_r12[1] = param_2;
  in_r12[2] = param_3;
  in_r12[3] = param_4;
  bVar15 = *(byte *)(unaff_r4 + 0x45a);
  *(undefined1 *)(unaff_r5 + 0x84) = in_lr;
  *(byte *)(unaff_r5 + 0xa4) = bVar15;
  pbVar12 = *(byte **)(unaff_r4 + 0x4f8);
  if ((pbVar12 != (byte *)0x0) && (pbVar12 = (byte *)(uint)*pbVar12, pbVar12 != (byte *)0x0)) {
    pbVar12 = (byte *)0x1;
  }
  uVar16 = ((uint)pbVar12 & 1) << 5;
  *(byte *)(unaff_r5 + 0x1c0) = *(byte *)(unaff_r5 + 0x1c0) & 0xdf | (byte)uVar16;
  if (((uint)pbVar12 & 1) != 0) {
    if (bVar15 < 4) {
      uVar16 = 1;
    }
    else {
      uVar16 = 0;
    }
  }
  bVar15 = *(byte *)(unaff_r5 + 0x1c0);
  bVar2 = (byte)(uVar16 & 1);
  *(byte *)(unaff_r5 + 0x1c0) = bVar15 & 0xfc | bVar2 | ((bVar15 & 0x20 | uVar16 & 1) == 0x20) << 1;
  if ((*(char **)(unaff_r4 + 0x4fc) != (char *)0x0) && (**(char **)(unaff_r4 + 0x4fc) != '\0')) {
    *(byte *)(unaff_r5 + 0x1c0) = bVar15 & 0xdc | bVar2 | 0x22;
  }
  uVar16 = *(uint *)(unaff_r4 + 0xcd4);
  bVar15 = *(byte *)(unaff_r5 + 0x1c0);
  if (uVar16 != 0) {
    uVar16 = 1;
  }
  bVar2 = (byte)((uVar16 & 1) << 2);
  *(byte *)(unaff_r5 + 0x1c0) = bVar15 & 0xfb | bVar2;
  *(byte *)(unaff_r5 + 0x1c0) = bVar15 & 0xf3 | bVar2 | (*(byte *)(unaff_r4 + 0x65b) >> 7) << 3;
  bVar15 = *(byte *)(unaff_r5 + 0x1c2);
  bVar2 = (byte)((((uint)*(byte *)(unaff_r4 + 0x65c) << 0x1b) >> 0x1f) << 1);
  *(byte *)(unaff_r5 + 0x1c2) = bVar15 & 0xfd | bVar2;
  *(byte *)(unaff_r5 + 0x1c2) =
       bVar15 & 0xf9 | bVar2 | (byte)((((uint)*(byte *)(unaff_r4 + 0x65c) << 0x1a) >> 0x1f) << 2);
  *(byte *)(unaff_r5 + 0x181) =
       *(byte *)(unaff_r5 + 0x181) & 0xfb |
       (byte)((((uint)*(byte *)(unaff_r4 + 0x3cd) << 0x1d) >> 0x1f) << 2);
  *(byte *)(unaff_r5 + 0x181) = *(byte *)(unaff_r5 + 0x181) & 0xfe | *(byte *)(unaff_r4 + 0x3cd) & 1
  ;
  *(byte *)(unaff_r5 + 0x181) =
       *(byte *)(unaff_r5 + 0x181) & 0xfd |
       (byte)((((uint)*(byte *)(unaff_r4 + 0x3cd) << 0x1e) >> 0x1f) << 1);
  *(undefined1 *)(unaff_r5 + 0x178) = *(undefined1 *)(unaff_r4 + 0x3c4);
  *(byte *)(unaff_r5 + 0x1bd) =
       *(byte *)(unaff_r5 + 0x1bd) & 0xfb |
       (byte)((((uint)*(byte *)(unaff_r4 + 0x42d) << 0x1d) >> 0x1f) << 2);
  *(byte *)(unaff_r5 + 0x1bd) = *(byte *)(unaff_r5 + 0x1bd) & 0xfe | *(byte *)(unaff_r4 + 0x42d) & 1
  ;
  *(byte *)(unaff_r5 + 0x1bd) =
       *(byte *)(unaff_r5 + 0x1bd) & 0xfd |
       (byte)((((uint)*(byte *)(unaff_r4 + 0x42d) << 0x1e) >> 0x1f) << 1);
  *(undefined1 *)(unaff_r5 + 0x1b4) = *(undefined1 *)(unaff_r4 + 0x424);
  *(undefined1 *)(unaff_r5 + 0x310) = *(undefined1 *)(unaff_r4 + 0x478);
  uVar5 = *(undefined1 *)(unaff_r4 + 0x65a);
  *(undefined1 *)(unaff_r5 + 0x30f) = 3;
  *(undefined1 *)(unaff_r5 + 0x312) = uVar5;
  FUN_0c2503f0(unaff_r5 + 0x1e8,0);
  if (*(int *)(unaff_r4 + 0x4c4) != 0) {
    iVar6 = (*pcRam200c9ae4)();
    *(int *)(unaff_r5 + 0x2f0) = iVar6;
    if (iVar6 == 0) {
      (*pcRam200c9aec)();
      (*pcRam200c9aec)();
      return 0x1b;
    }
  }
  *(undefined2 *)(unaff_r5 + 0x2f4) = *(undefined2 *)(unaff_r4 + 0x162);
  *(undefined2 *)(unaff_r5 + 0x308) = *(undefined2 *)(unaff_r4 + 0x160);
  *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)(unaff_r4 + 0x194);
  *(undefined4 *)(unaff_r5 + 0x34) = *(undefined4 *)(unaff_r4 + 0x198);
  uVar11 = unaff_r8[1];
  uVar13 = unaff_r8[2];
  uVar17 = unaff_r8[3];
  *(undefined4 *)(unaff_r5 + 0x118) = *unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x11c) = uVar11;
  *(undefined4 *)(unaff_r5 + 0x120) = uVar13;
  *(undefined4 *)(unaff_r5 + 0x124) = uVar17;
  *(undefined1 *)(unaff_r5 + 0x313) = *(undefined1 *)(unaff_r4 + 0x624);
  if ((*(int *)(unaff_r4 + 0x64c) == 0) ||
     (bVar15 = *(byte *)(unaff_r4 + 0xce0) & 2, (*(byte *)(unaff_r4 + 0xce0) & 2) != 0)) {
    FUN_0c2634f8();
    iVar6 = aRF();
    *(int *)(unaff_r4 + 0xc10) = iVar6;
    if (iVar6 == 0) goto LAB_0c265c44;
    iVar7 = *(int *)(unaff_r4 + 0xc34);
    if (*(int *)(unaff_r4 + 0x4c0) != 0) {
      iVar7 = FUN_0c267a3c(iVar7,0,0,1);
      if (iVar7 == 0) {
        bVar24 = false;
        goto LAB_0c265856;
      }
      iVar7 = *(int *)(unaff_r4 + 0xc34);
    }
LAB_0c265898:
    iVar7 = FUN_0c2687c8(iVar6,0,iVar7,
                         *(byte *)(unaff_r4 + 0x660) >> 2 & 0x20 |
                         (*(byte *)(unaff_r4 + 0x660) & 2) << 3 | 0x208);
    if (iVar7 == 0) {
      iVar7 = FUN_0c268250(iVar6,0,unaff_r7 + 0xe,0);
      if (iVar7 == 0) {
        if ((int)((uint)*(byte *)(unaff_r4 + 0xce2) << 0x1f) < 0) {
          (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xc34));
        }
        *(byte *)(unaff_r4 + 0xce2) = *(byte *)(unaff_r4 + 0xce2) | 1;
        *(undefined4 *)(unaff_r4 + 0xc34) = unaff_r7[0xe];
        goto LAB_0c265908;
      }
      uVar16 = iVar7 - 5U & 0xff;
      if (3 < uVar16) goto LAB_0c265ca0;
      uVar16 = (uint)*(byte *)(uVar16 + 0x2ccf69ec);
    }
    else {
      FUN_0c2613b4();
      uVar16 = iVar7 - 5U & 0xff;
      FUN_0c23f74c();
      if (3 < uVar16) goto LAB_0c265ca0;
      uVar16 = (uint)*(byte *)(uVar16 + 0x2ccf69ec);
    }
    goto LAB_0c266056;
  }
  FUN_0c2634f8();
  iVar6 = FUN_0c26817c(*(undefined4 *)(unaff_r4 + 0x64c));
  *(int *)(unaff_r4 + 0xc10) = iVar6;
  if (iVar6 != 0) {
    if ((*(int *)(unaff_r4 + 0x4c0) != 0) &&
       (iVar7 = FUN_0c267a3c(*(undefined4 *)(unaff_r4 + 0xc34),bVar15,bVar15,1), iVar7 == 0)) {
      bVar24 = true;
LAB_0c265856:
      iVar7 = FUN_0c254e04(0x2cb46a60,*(undefined4 *)(unaff_r4 + 0x4c0),
                           *(undefined4 *)(unaff_r4 + 0xc34));
      if (iVar7 == 0) goto LAB_0c265c44;
      if ((int)((uint)*(byte *)(unaff_r4 + 0xce2) << 0x1f) < 0) {
        unaff_r7[2] = iVar7;
        (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xc34));
        iVar7 = unaff_r7[2];
      }
      *(int *)(unaff_r4 + 0xc34) = iVar7;
      *(byte *)(unaff_r4 + 0xce2) = *(byte *)(unaff_r4 + 0xce2) | 1;
      if (!bVar24) goto LAB_0c265898;
    }
LAB_0c265908:
    iVar7 = FUN_0c268250(iVar6,1,unaff_r4 + 0xc14,0);
    if (iVar7 != 0) {
joined_r0x0c2665f8:
      uVar16 = iVar7 - 5U & 0xff;
      if (3 < uVar16) {
LAB_0c265ca0:
        uVar16 = 3;
        goto LAB_0c265ca4;
      }
      uVar16 = (uint)*(byte *)(uVar16 + 0x2ccf69ec);
      if (uVar16 != 0) goto LAB_0c266056;
LAB_0c265938:
      if (*(int *)(unaff_r4 + 0x5bc) != 0) {
        iVar6 = (*pcRam200c9ae4)();
        *(int *)(unaff_r5 + 0xec) = iVar6;
        if (iVar6 == 0) goto LAB_0c265c44;
      }
      if (*(int *)(unaff_r4 + 0x5a4) != 0) {
        iVar6 = (*pcRam200c9ae4)();
        *(int *)(unaff_r5 + 0xf0) = iVar6;
        if (iVar6 == 0) goto LAB_0c265c44;
      }
      if (*(int *)(unaff_r4 + 0x5a8) != 0) {
        iVar6 = (*pcRam200c9ae4)();
        *(int *)(unaff_r5 + 0x2ec) = iVar6;
        if (iVar6 == 0) goto LAB_0c265c44;
        *(byte *)(unaff_r5 + 0x1c3) =
             *(byte *)(unaff_r5 + 0x1c3) & 0xf7 |
             (byte)((((uint)*(byte *)(unaff_r4 + 0x660) << 0x19) >> 0x1f) << 3);
      }
      *(undefined1 *)(unaff_r7 + 0xc) = 0;
      if ((int)((uint)*(byte *)(unaff_r5 + 0x1c0) << 0x1d) < 0) {
        iVar6 = *(int *)(unaff_r4 + 0xcd4);
        iVar7 = *(int *)(unaff_r4 + 0xcd8);
        if (iVar6 == 0) {
          iVar6 = 0x2cb31d9c;
        }
        if (iVar7 == 0) {
          iVar7 = 0x2cb31d9c;
        }
        uVar16 = FUN_0c24188c(iVar6,0,unaff_r5 + 0xa8,0);
        if (uVar16 == 0) {
          unaff_r7[2] = 0;
          uVar16 = FUN_0c25cd30(unaff_r4 + 0xcd4,*(undefined4 *)(unaff_r5 + 0xa8));
          if (((uVar16 == 0) && (uVar16 = FUN_0c24188c(iVar7,0,unaff_r5 + 0xac,0), uVar16 == 0)) &&
             (uVar16 = FUN_0c25cd30(unaff_r4 + 0xcd8,*(undefined4 *)(unaff_r5 + 0xac)), uVar16 == 0)
             ) goto LAB_0c2659a0;
        }
LAB_0c266044:
        pcVar21 = (char *)0x0;
        pcVar19 = pcVar21;
LAB_0c266046:
        (*pcRam200c9aec)(pcVar19);
        (*pcRam200c9aec)(pcVar21);
      }
      else {
LAB_0c2659a0:
        pcVar21 = *(char **)(unaff_r4 + 0x4f8);
        if ((pcVar21 != (char *)0x0) &&
           (pcVar21 = (char *)(*pcRam200c9ae4)(pcVar21), pcVar21 == (char *)0x0)) {
          FUN_0c23f74c(unaff_r4,0x2cb46b04);
          uVar16 = 0x1b;
          pcVar19 = (char *)0x0;
          goto LAB_0c266046;
        }
        pcVar19 = *(char **)(unaff_r4 + 0x4fc);
        if ((pcVar19 != (char *)0x0) &&
           (pcVar19 = (char *)(*pcRam200c9ae4)(pcVar19), pcVar19 == (char *)0x0)) {
          FUN_0c23f74c(unaff_r4,0x2cb46b04);
          uVar16 = 0x1b;
          goto LAB_0c266046;
        }
        if (*(int *)(unaff_r4 + 0x560) == 0) {
          iVar6 = FUN_0c247b98(0x2cb46a14);
          if (iVar6 == 0) {
            iVar6 = FUN_0c247b98(0x2cb46a20);
            if (iVar6 != 0) {
              uVar11 = 0x2cb46a20;
              goto LAB_0c26635e;
            }
          }
          else {
            uVar11 = 0x2cb46a14;
LAB_0c26635e:
            if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
              FUN_0c23f820(unaff_r4,0x2cb46b14,uVar11,iVar6);
            }
          }
          uVar11 = *(undefined4 *)(unaff_r5 + 0x50);
          iVar7 = *(int *)(unaff_r4 + 0x560);
          if (*(int *)(unaff_r4 + 0x560) == 0) {
            iVar7 = iVar6;
          }
        }
        else {
          iVar6 = 0;
          uVar11 = *(undefined4 *)(unaff_r5 + 0x50);
          iVar7 = *(int *)(unaff_r4 + 0x560);
        }
        iVar7 = FUN_0c259734(uVar11,iVar7,unaff_r7 + 0xc);
        if (iVar7 == 0) {
          if (pcVar21 == (char *)0x0) {
            if (pcVar19 != (char *)0x0) goto LAB_0c265a04;
            pcVar21 = (char *)**(undefined4 **)(unaff_r5 + 0x1c4);
            if (*pcVar21 == '\0') {
              puVar18 = unaff_r7 + 0xe;
              unaff_r7[2] = puVar18;
            }
            else {
              unaff_r7[2] = unaff_r7 + 0xe;
              puVar23 = unaff_r7 + 0xe;
              do {
                uVar5 = FUN_0c2611ac();
                puVar18 = (undefined4 *)((int)puVar23 + 1);
                *(undefined1 *)puVar23 = uVar5;
                pcVar21 = pcVar21 + 1;
                puVar23 = puVar18;
              } while (*pcVar21 != '\0');
            }
            uVar5 = uRam2ccb907a;
            uVar4 = uRam2ccb9078;
            *puVar18 = uRam2ccb9074;
            *(undefined2 *)(puVar18 + 1) = uVar4;
            *(undefined1 *)((int)puVar18 + 6) = uVar5;
            pcVar21 = (char *)FUN_0c247b98(unaff_r7[2]);
            if (pcVar21 == (char *)0x0) {
              iVar7 = FUN_0c2611c0(0x2cb46b38,unaff_r7[2]);
              if (iVar7 == 0) {
                uVar11 = unaff_r7[2];
                FUN_0c261288(uVar11,uVar11,0x80);
                pcVar21 = (char *)FUN_0c247b98(uVar11);
                if (pcVar21 != (char *)0x0) goto LAB_0c266524;
              }
              pcVar21 = (char *)FUN_0c247b98(0x2cb46a2c);
              if (pcVar21 != (char *)0x0) {
                uVar11 = 0x2cb46a2c;
                goto LAB_0c266524;
              }
              pcVar21 = (char *)FUN_0c247b98(0x2cb46a38);
              if (pcVar21 != (char *)0x0) {
                uVar11 = 0x2cb46a38;
                goto LAB_0c266524;
              }
            }
            else {
              uVar11 = unaff_r7[2];
LAB_0c266524:
              if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
                FUN_0c23f820(unaff_r4,0x2cb46b14,uVar11,pcVar21);
              }
            }
            if (*(char *)(unaff_r7 + 0xc) != '\0') goto LAB_0c265a12;
            (*pcRam200c9aec)(iVar6);
            pcVar22 = pcVar21;
            if (pcVar21 == (char *)0x0) goto LAB_0c265cd0;
          }
          else {
            if (*(char *)(unaff_r7 + 0xc) != '\0') goto LAB_0c265a12;
            (*pcRam200c9aec)(iVar6);
            pcVar22 = pcVar21;
          }
LAB_0c265a2c:
          if (((*(int *)(unaff_r5 + 0x2ec) != 0) || (*pcVar22 == '\0')) ||
             (*(int *)(*(int *)(unaff_r5 + 0x1c4) + 0x4c) << 0x1b < 0)) {
            (*pcRam200c9aec)(pcVar22);
            if (pcVar19 != (char *)0x0) goto LAB_0c265a48;
            goto LAB_0c265cd0;
          }
          pcVar21 = (char *)0x0;
          if (pcVar19 != (char *)0x0) {
            if (*pcVar19 != '\0') {
              unaff_r7[2] = (uint)*(byte *)(unaff_r5 + 0xa4);
              uVar16 = FUN_0c263708(unaff_r4);
              (*pcRam200c9aec)(pcVar22);
              if (uVar16 != 0) goto LAB_0c266046;
              goto LAB_0c265a62;
            }
            (*pcRam200c9aec)(pcVar19);
          }
          uVar16 = FUN_0c263708(unaff_r4);
          (*pcRam200c9aec)(pcVar22);
          if (uVar16 == 0) goto LAB_0c265a7e;
          pcVar19 = (char *)0x0;
          goto LAB_0c266046;
        }
        (*pcRam200c9aec)(pcVar21);
        (*pcRam200c9aec)(pcVar19);
        pcVar19 = (char *)0x0;
LAB_0c265a04:
        if (*(char *)(unaff_r7 + 0xc) == '\0') {
          (*pcRam200c9aec)(iVar6);
        }
        else {
          pcVar21 = (char *)0x0;
LAB_0c265a12:
          if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(unaff_r4,0x2cb46b44);
          }
          (*pcRam200c9aec)(iVar6);
          pcVar22 = pcVar21;
          if (pcVar21 != (char *)0x0) goto LAB_0c265a2c;
        }
        if (pcVar19 == (char *)0x0) {
LAB_0c265cd0:
          *(byte *)(unaff_r5 + 0x1c0) = *(byte *)(unaff_r5 + 0x1c0) & 0xfc;
        }
        else {
LAB_0c265a48:
          if ((*pcVar19 == '\0') || (*(int *)(*(int *)(unaff_r5 + 0x1c4) + 0x4c) << 0x1b < 0)) {
            (*pcRam200c9aec)(pcVar19);
            goto LAB_0c265cd0;
          }
LAB_0c265a62:
          uVar16 = FUN_0c263708(unaff_r4);
          (*pcRam200c9aec)(pcVar19);
          if (uVar16 != 0) goto LAB_0c266044;
LAB_0c265a7e:
          pcVar3 = pcRam200c9aec;
          if (*(int *)(unaff_r5 + 0x90) == 0) {
            *(byte *)(unaff_r5 + 0x1c0) = *(byte *)(unaff_r5 + 0x1c0) & 0xf6;
            if (*(int *)(unaff_r5 + 0x70) != 0) {
              if (*(int *)(unaff_r5 + 0x88) == 0) {
                *(undefined4 *)(unaff_r5 + 0x88) = *(undefined4 *)(unaff_r5 + 0xa8);
                *(undefined4 *)(unaff_r5 + 0xa8) = 0;
                (*pcVar3)(*(undefined4 *)(unaff_r5 + 0x8c));
                uVar11 = *(undefined4 *)(unaff_r5 + 0xac);
                *(undefined4 *)(unaff_r5 + 0xac) = 0;
                *(undefined4 *)(unaff_r5 + 0x8c) = uVar11;
              }
              goto LAB_0c265ac2;
            }
LAB_0c26649c:
            *(byte *)(unaff_r5 + 0x1c0) = *(byte *)(unaff_r5 + 0x1c0) & 0xfd;
          }
          else {
            if ((*(uint *)(*(int *)(unaff_r5 + 0x1c4) + 0x44) & 3) == 0) {
              if ((*(int *)(*(int *)(unaff_r5 + 0x1c4) + 0x4c) << 0x14 < 0) &&
                 (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x1c0) << 0x1c))) {
                *(undefined4 *)(unaff_r5 + 0x1c4) = 0x2ccf5e1c;
              }
              else {
                *(byte *)(unaff_r5 + 0x1c0) = *(byte *)(unaff_r5 + 0x1c0) | 8;
              }
            }
            *(byte *)(unaff_r5 + 0x1c0) = *(byte *)(unaff_r5 + 0x1c0) | 1;
            if (*(int *)(unaff_r5 + 0x70) == 0) goto LAB_0c26649c;
LAB_0c265ac2:
            *(byte *)(unaff_r5 + 0x1c0) = *(byte *)(unaff_r5 + 0x1c0) | 2;
          }
        }
        bVar15 = *(byte *)(unaff_r5 + 0x1c0);
        uVar16 = bVar15 & 3;
        if ((bVar15 & 3) != 0) {
          uVar16 = 1;
        }
        *(byte *)(unaff_r5 + 0x1c0) = bVar15 & 0xdf | (byte)((uVar16 & 1) << 5);
        if ((uVar16 & 1) == 0) {
          *(undefined1 *)(unaff_r5 + 0xa4) = 0;
          *(byte *)(unaff_r5 + 0x1c0) = bVar15 & 0xd0;
        }
        (*pcRam200c9aec)(0);
        (*pcRam200c9aec)(0);
        if ((*(int *)(*(int *)(unaff_r5 + 0x1c8) + 0x4c) << 0x1f < 0) &&
           ((int)((uint)*(byte *)(unaff_r5 + 0x1c0) << 0x1f) < 0)) {
          *(byte *)(unaff_r5 + 0x1c0) = *(byte *)(unaff_r5 + 0x1c0) | 8;
        }
        if ((*(ushort *)(unaff_r4 + 0x140) != 0) &&
           ((int)((uint)*(byte *)(unaff_r4 + 0xce0) << 0x1b) < 0)) {
          *(uint *)(unaff_r5 + 0x300) = (uint)*(ushort *)(unaff_r4 + 0x140);
          wakeup_next_send(unaff_r7 + 0xe,0x10,0x2cbbd668);
          iVar6 = FUN_0c2687c8(*(undefined4 *)(unaff_r4 + 0xc10),6,unaff_r7 + 0xe,0);
          if (iVar6 != 0) goto LAB_0c265c44;
        }
        piVar20 = (int *)(unaff_r5 + 0xe0);
        if (*(int *)(unaff_r4 + 0x554) != 0) {
          (*pcRam200c9aec)(*(undefined4 *)(unaff_r5 + 0xe8));
          iVar6 = (*pcRam200c9ae4)(*(undefined4 *)(unaff_r4 + 0x554));
          *(int *)(unaff_r5 + 0xe8) = iVar6;
          if (iVar6 == 0) goto LAB_0c265c44;
        }
        if (*(char *)(unaff_r4 + 0x49d) == '\x02') {
          (*pcRam200c9aec)(*(undefined4 *)(unaff_r5 + 0xe0));
          pcVar3 = pcRam200c9aec;
          *(undefined4 *)(unaff_r5 + 0xe0) = 0;
          (*pcVar3)(*(undefined4 *)(unaff_r5 + 0xe4));
          *(undefined4 *)(unaff_r5 + 0xe4) = 0;
        }
        *(byte *)(unaff_r5 + 0x1c2) = *(byte *)(unaff_r5 + 0x1c2) & 0xdf;
        if ((*(char *)(unaff_r4 + 0x49d) == '\0') || (*(int *)(unaff_r4 + 0x54c) != 0)) {
          iVar6 = *(int *)(unaff_r5 + 0xe0);
          if (iVar6 != 0) goto LAB_0c265ce4;
LAB_0c265d00:
          iVar6 = *(int *)(unaff_r4 + 0xccc);
          if (iVar6 == 0) {
LAB_0c265d0a:
            if ((*(int *)(unaff_r5 + 0xe4) != 0) &&
               (uVar16 = FUN_0c25cd30(unaff_r4 + 0xcd0), uVar16 != 0)) goto LAB_0c266056;
            goto LAB_0c265d20;
          }
LAB_0c2661f0:
          iVar6 = FUN_0c2687c8(*(undefined4 *)(unaff_r4 + 0xc10),2,iVar6,0x80);
          if (iVar6 == 0) {
            if (*piVar20 == 0) {
              iVar6 = (*pcRam200c9ae4)(*(undefined4 *)(unaff_r4 + 0xccc));
              *piVar20 = iVar6;
              if (iVar6 == 0) goto LAB_0c265c44;
            }
            goto LAB_0c265d0a;
          }
LAB_0c2665d2:
          uVar16 = iVar6 - 5U & 0xff;
          if (3 < uVar16) goto LAB_0c265ca0;
          uVar16 = (uint)*(byte *)(uVar16 + 0x2ccf69ec);
          if (uVar16 != 0) goto LAB_0c266056;
        }
        else {
          bVar24 = *(int *)(unaff_r4 + 0xccc) != 0;
          if (bVar24) {
            piVar20 = (int *)(unaff_r4 + 0xccc);
          }
          iVar6 = FUN_0c259660(*(undefined4 *)(unaff_r5 + 0x50),piVar20,unaff_r5 + 0xe4,
                               *(undefined4 *)(unaff_r4 + 0x4f4));
          if (iVar6 < 1) {
            if (iVar6 != 0) {
              FUN_0c23f74c(unaff_r4,0x2cb46bac);
              uVar16 = 0x1a;
              goto LAB_0c265ca4;
            }
            *(byte *)(unaff_r5 + 0x1c2) = *(byte *)(unaff_r5 + 0x1c2) | 0x20;
          }
          else if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
            iVar6 = *(int *)(unaff_r4 + 0x4f4);
            if (iVar6 == 0) {
              iVar6 = 0x2cb4441c;
            }
            FUN_0c23f820(unaff_r4,0x2cb46b74,*(undefined4 *)(unaff_r5 + 0x50),iVar6);
          }
          if (bVar24) {
            (*pcRam200c9aec)(*(undefined4 *)(unaff_r5 + 0xe0));
            *(undefined4 *)(unaff_r5 + 0xe0) = 0;
            iVar6 = (*pcRam200c9ae4)(*piVar20);
            *(int *)(unaff_r5 + 0xe0) = iVar6;
            if (iVar6 == 0) goto LAB_0c265c44;
          }
          iVar6 = *piVar20;
          if (iVar6 != 0) {
LAB_0c265ce4:
            if (*(int *)(unaff_r4 + 0xccc) != iVar6) {
              uVar16 = FUN_0c25cd30(unaff_r4 + 0xccc,iVar6);
              if (uVar16 != 0) goto LAB_0c266056;
              goto LAB_0c265d00;
            }
            goto LAB_0c2661f0;
          }
          if (*(int *)(unaff_r5 + 0xe4) != 0) {
            iVar6 = (*pcRam200c9ae4)(0x2cb31d9c);
            *piVar20 = iVar6;
            if (iVar6 == 0) goto LAB_0c265c44;
            goto LAB_0c265ce4;
          }
          iVar6 = *(int *)(unaff_r4 + 0xccc);
          if (iVar6 != 0) goto LAB_0c2661f0;
LAB_0c265d20:
          if (*(int *)(unaff_r4 + 0xcd0) != 0) {
            iVar6 = FUN_0c2687c8(*(undefined4 *)(unaff_r4 + 0xc10),3,*(int *)(unaff_r4 + 0xcd0),0x80
                                );
            if (iVar6 != 0) goto LAB_0c2665d2;
            if (*(int *)(unaff_r5 + 0xe4) == 0) {
              iVar6 = (*pcRam200c9ae4)(*(undefined4 *)(unaff_r4 + 0xcd0));
              *(int *)(unaff_r5 + 0xe4) = iVar6;
              if (iVar6 == 0) goto LAB_0c265c44;
            }
          }
        }
        if ((*(int *)(*(int *)(unaff_r5 + 0x1c4) + 0x4c) << 0x1a < 0) &&
           (*(int *)(unaff_r4 + 0xccc) == 0)) {
          uVar13 = 0x2cb46a44;
          uVar11 = 0x2cb46a54;
        }
        else {
          uVar13 = 0x2cb31d9c;
          uVar11 = 0x2cb31d9c;
        }
        if (*(int *)(unaff_r5 + 0xe0) == 0) {
          iVar6 = (*pcRam200c9ae4)(uVar11);
          *(int *)(unaff_r5 + 0xe0) = iVar6;
          if (iVar6 == 0) goto LAB_0c265c44;
        }
        if (*(int *)(unaff_r5 + 0xe4) == 0) {
          iVar6 = (*pcRam200c9ae4)(uVar13);
          *(int *)(unaff_r5 + 0xe4) = iVar6;
          if (iVar6 == 0) goto LAB_0c265c44;
        }
        puVar18 = *(undefined4 **)(unaff_r4 + 900);
        if (puVar18 == (undefined4 *)0x0) {
          iVar6 = *(int *)(unaff_r4 + 0x670);
          if (iVar6 != 0) goto LAB_0c265e14;
        }
        else {
LAB_0c265d86:
          do {
            pcVar21 = (char *)*puVar18;
            if (*pcVar21 == ':') {
LAB_0c2662d2:
              if (pcVar21[1] == ':') {
                pcVar21 = pcVar21 + 2;
              }
              else {
                iVar6 = FUN_0c130bb0(pcVar21 + 1,0x3a);
                if (iVar6 == 0) {
                  *(byte *)(unaff_r5 + 0x1c1) = *(byte *)(unaff_r5 + 0x1c1) & 0xfd;
                  (*pcRam200c9aec)();
                  goto LAB_0c265dec;
                }
                unaff_r7[0xe] = 0;
                iVar7 = sgateway(pcVar21 + 1,unaff_r7 + 0xe,10);
                if ((iVar6 != unaff_r7[0xe]) || (iVar7 != *(int *)(unaff_r5 + 0x300))) {
                  bVar15 = *(byte *)(unaff_r5 + 0x1c1) & 0xfd;
                  goto LAB_0c265de0;
                }
                pcVar21 = (char *)(iVar6 + 1);
              }
              if (*pcVar21 != '\0') {
                pcVar21 = (char *)(*pcRam200c9ae4)();
                if (pcVar21 == (char *)0x0) goto LAB_0c265c44;
                if (*pcVar21 == '[') {
                  FUN_0c23f74c(unaff_r4,0x2cb46bc0);
                  (*pcRam200c9aec)(pcVar21);
                  uVar16 = 4;
                  goto LAB_0c265ca4;
                }
                puVar9 = (undefined1 *)FUN_0c130bb0(pcVar21,0x3a);
                if (puVar9 == (undefined1 *)0x0) {
LAB_0c2663b4:
                  uVar16 = 0xffffffff;
                }
                else {
                  unaff_r7[0xe] = 0;
                  *puVar9 = 0;
                  if (puVar9[1] == '\0') goto LAB_0c2663b4;
                  unaff_r7[2] = puVar9 + 1;
                  uVar16 = sgateway(puVar9 + 1,unaff_r7 + 0xe,10);
                  if ((((char *)unaff_r7[0xe] != (char *)0x0) && (*(char *)unaff_r7[0xe] != '\0'))
                     || (0xffff < uVar16)) {
                    FUN_0c23f74c(unaff_r4,0x2cb46bfc,unaff_r7[2]);
                    (*pcRam200c9aec)(pcVar21);
                    uVar16 = 0x31;
                    goto LAB_0c265ca4;
                  }
                }
                pcVar19 = (char *)(*pcRam200c9ae4)(pcVar21);
                if (pcVar19 == (char *)0x0) {
                  (*pcRam200c9aec)(pcVar21);
                  goto LAB_0c265c44;
                }
                (*pcRam200c9aec)();
                if (*pcVar19 == '\0') {
                  bVar15 = *(byte *)(unaff_r5 + 0x1c1);
                  unaff_r7[2] = 0;
                  *(byte *)(unaff_r5 + 0x1c1) = bVar15 & 0xfd;
                  (*pcRam200c9aec)(pcVar19);
                  if (uVar16 == 0xffffffff) {
                    *(byte *)(unaff_r5 + 0x1c1) =
                         *(byte *)(unaff_r5 + 0x1c1) & 0xfb | (byte)((unaff_r7[2] & 1) << 2);
                    puVar18 = (undefined4 *)puVar18[1];
                    if (puVar18 == (undefined4 *)0x0) break;
                    goto LAB_0c265d86;
                  }
                }
                else {
                  *(char **)(unaff_r5 + 0x60) = pcVar19;
                  *(char **)(unaff_r5 + 0x68) = pcVar19;
                  *(byte *)(unaff_r5 + 0x1c1) = *(byte *)(unaff_r5 + 0x1c1) | 2;
                  if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
                    FUN_0c23f820(unaff_r4,0x2cb46c30,pcVar19);
                  }
                  if (uVar16 == 0xffffffff) {
                    *(byte *)(unaff_r5 + 0x1c1) = *(byte *)(unaff_r5 + 0x1c1) & 0xfb;
                    if (puVar18[1] != 0) goto LAB_0c265e20;
                    goto LAB_0c265e08;
                  }
                }
                *(uint *)(unaff_r5 + 0x304) = uVar16;
                *(byte *)(unaff_r5 + 0x1c1) = *(byte *)(unaff_r5 + 0x1c1) | 4;
                if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(unaff_r4,0x2cb46c4c,uVar16);
                }
                goto LAB_0c265e20;
              }
              *(byte *)(unaff_r5 + 0x1c1) = *(byte *)(unaff_r5 + 0x1c1) & 0xfd;
              (*pcRam200c9aec)(0);
            }
            else {
              if ((int)((uint)*(byte *)(unaff_r5 + 0x1c1) << 0x1c) < 0) {
                uVar11 = 0x2cb2d600;
                uVar13 = 0x2cb484ac;
              }
              else {
                uVar13 = 0x2cb31d9c;
                uVar11 = uVar13;
              }
              iVar6 = FUN_0c254e04(0x2cb43480,uVar11,*(undefined4 *)(unaff_r5 + 0x50),uVar13);
              if (iVar6 == 0) goto LAB_0c265c44;
              iVar7 = func_0x0c4c85b0();
              iVar8 = FUN_0c261220(pcVar21,iVar6,iVar7);
              (*pcRam200c9aec)(iVar6);
              if (iVar8 == 0) {
                bVar15 = *(byte *)(unaff_r5 + 0x1c1) & 0xfd;
              }
              else {
                pcVar19 = pcVar21 + iVar7;
                pcVar21 = pcVar21 + iVar7;
                if (*pcVar19 == ':') goto LAB_0c2662d2;
                bVar15 = *(byte *)(unaff_r5 + 0x1c1) & 0xfd;
              }
LAB_0c265de0:
              *(byte *)(unaff_r5 + 0x1c1) = bVar15;
              (*pcRam200c9aec)(0);
            }
LAB_0c265dec:
            *(byte *)(unaff_r5 + 0x1c1) = *(byte *)(unaff_r5 + 0x1c1) & 0xfb;
            puVar18 = (undefined4 *)puVar18[1];
          } while (puVar18 != (undefined4 *)0x0);
          pcVar19 = (char *)0x0;
LAB_0c265e08:
          iVar6 = *(int *)(unaff_r4 + 0x670);
          if ((iVar6 != 0) && (pcVar19 == (char *)0x0)) {
LAB_0c265e14:
            if (*(int *)(*(int *)(unaff_r5 + 0x1c4) + 0x44) == 2) {
              uVar11 = *(undefined4 *)(unaff_r5 + 0x48);
              iVar6 = FUN_0c2343dc(iVar6,8,uVar11,*(undefined4 *)(unaff_r5 + 0x300));
              if (iVar6 != 0) {
                iVar6 = (*pcRam200c9ae4)(*(undefined4 *)(unaff_r7[0xe] + 8));
                if (iVar6 == 0) goto LAB_0c265c44;
                *(int *)(unaff_r5 + 0x60) = iVar6;
                *(byte *)(unaff_r5 + 0x1c1) = *(byte *)(unaff_r5 + 0x1c1) | 2;
                *(int *)(unaff_r5 + 0x68) = iVar6;
                *(uint *)(unaff_r5 + 0x304) = (uint)*(ushort *)(unaff_r7[0xe] + 0xc);
                *(byte *)(unaff_r5 + 0x1c1) = *(byte *)(unaff_r5 + 0x1c1) & 0xfa | 5;
                if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
                  uVar13 = FUN_0c233bd8(8);
                  unaff_r7[2] = uVar13;
                  FUN_0c233bd8(*(undefined1 *)(unaff_r7[0xe] + 0xe));
                  FUN_0c23f820(unaff_r4,0x2cb46c64,unaff_r7[2],uVar11);
                }
                cVar1 = *(char *)(unaff_r7[0xe] + 0xe);
                if (cVar1 != '\b') {
                  if (cVar1 == '\x10') {
                    *(undefined1 *)(unaff_r5 + 0x311) = 0x14;
                  }
                  else if (cVar1 == ' ') {
                    *(undefined1 *)(unaff_r5 + 0x30f) = 5;
                    *(undefined1 *)(unaff_r5 + 0x311) = 0x1e;
                  }
                }
              }
            }
          }
        }
LAB_0c265e20:
        uVar16 = (uint)*(byte *)(unaff_r5 + 0x1c0);
        if ((int)(uVar16 << 0x1f) < 0) {
          uVar16 = FUN_0c250324(unaff_r5 + 0x90);
          if (uVar16 != 0) goto LAB_0c266056;
          uVar16 = (uint)*(byte *)(unaff_r5 + 0x1c0);
        }
        if ((-1 < (int)(uVar16 << 0x1e)) || (uVar16 = FUN_0c250324(unaff_r5 + 0x70), uVar16 == 0)) {
          uVar16 = (uint)*(byte *)(unaff_r5 + 0x1c1);
          if ((int)(uVar16 << 0x1e) < 0) {
            uVar16 = FUN_0c250324(unaff_r5 + 0x60);
            if (uVar16 == 0) {
              uVar16 = (uint)*(byte *)(unaff_r5 + 0x1c1);
              if (-1 < (int)(uVar16 << 0x1e)) goto LAB_0c265e3a;
              iVar6 = FUN_0c2611c0(*(undefined4 *)(unaff_r5 + 0x68),*(undefined4 *)(unaff_r5 + 0x50)
                                  );
              bVar15 = *(byte *)(unaff_r5 + 0x1c1);
              if (iVar6 != 0) {
                bVar15 = bVar15 & 0xfd;
                *(byte *)(unaff_r5 + 0x1c1) = bVar15;
              }
              uVar16 = (uint)bVar15;
              if ((int)(uVar16 << 0x1d) < 0) goto LAB_0c265e3e;
              goto LAB_0c265e54;
            }
          }
          else {
LAB_0c265e3a:
            if ((int)(uVar16 << 0x1d) < 0) {
LAB_0c265e3e:
              if (*(int *)(unaff_r5 + 0x304) == *(int *)(unaff_r5 + 0x300)) {
                bVar15 = *(byte *)(unaff_r5 + 0x1c1) & 0xfb;
                *(byte *)(unaff_r5 + 0x1c1) = bVar15;
                uVar16 = (uint)bVar15;
              }
LAB_0c265e54:
              if (((uVar16 & 6) != 0) && ((int)((uint)*(byte *)(unaff_r5 + 0x1c0) << 0x1f) < 0)) {
                *(byte *)(unaff_r5 + 0x1c0) = *(byte *)(unaff_r5 + 0x1c0) | 8;
              }
            }
            iVar6 = *(int *)(unaff_r5 + 0x1c4);
            if (*(code **)(iVar6 + 4) != (code *)0x0) {
              uVar16 = (**(code **)(iVar6 + 4))(unaff_r4);
              if (uVar16 != 0) goto LAB_0c266056;
              iVar6 = *(int *)(unaff_r5 + 0x1c4);
            }
            iVar7 = *(int *)(unaff_r5 + 0x2fc);
            bVar24 = iVar7 < 0;
            if (bVar24) {
              iVar7 = *(int *)(iVar6 + 0x40);
            }
            if (bVar24) {
              *(int *)(unaff_r5 + 0x2fc) = iVar7;
            }
            iVar7 = unaff_r5;
            if (*(int *)(iVar6 + 0x4c) << 0x1b < 0) {
              FUN_0c23b938(unaff_r4);
              uVar16 = (**(code **)(*(int *)(unaff_r5 + 0x1c4) + 0x14))(unaff_r4,unaff_r7 + 0xe);
              if (uVar16 == 0) {
                FUN_0c2568e4();
                uVar16 = FUN_0c23a05c(unaff_r4);
                if (uVar16 == 0) {
                  uVar16 = FUN_0c26366c(unaff_r4);
                  if (uVar16 == 0) {
                    FUN_0c263344(unaff_r4,0xffffffff,0xffffffff,0xffffffff);
                    FUN_0c2654d0(unaff_r4);
                    goto LAB_0c266c3a;
                  }
                  (**(code **)(*(int *)(unaff_r5 + 0x1c4) + 0xc))(unaff_r4,uVar16,0);
                }
              }
              else {
                FUN_0c2654d0(unaff_r4);
              }
            }
            else {
              *(undefined **)(unaff_r5 + 0x130) = &UNK_0c2f9759;
              *(undefined **)(unaff_r5 + 0x134) = &UNK_0c2f9759;
              *(undefined **)(unaff_r5 + 0x138) = &UNK_0c2f97a5;
              *(undefined **)(unaff_r5 + 0x13c) = &UNK_0c2f97a5;
              *(byte *)(unaff_r5 + 0x1c3) =
                   *(byte *)(unaff_r5 + 0x1c3) & 0xfe | *(byte *)(unaff_r4 + 0x65f) >> 7;
              *(undefined4 *)(unaff_r4 + 0x404) = *(undefined4 *)(unaff_r4 + 0x528);
              *(undefined4 *)(unaff_r4 + 0x408) = *(undefined4 *)(unaff_r4 + 0x530);
              *(undefined4 *)(unaff_r4 + 0x40c) = *(undefined4 *)(unaff_r4 + 0x520);
              *(undefined4 *)(unaff_r4 + 0x3f8) = *(undefined4 *)(unaff_r4 + 0x518);
              *(undefined4 *)(unaff_r4 + 0x3fc) = *(undefined4 *)(unaff_r4 + 0x544);
              *(undefined4 *)(unaff_r4 + 0x410) = *(undefined4 *)(unaff_r4 + 0x53c);
              *(undefined4 *)(unaff_r4 + 0x400) = *(undefined4 *)(unaff_r4 + 0x4a8);
              *(undefined4 *)(unaff_r4 + 0x414) = *(undefined4 *)(unaff_r4 + 0x5e8);
              *(undefined4 *)(unaff_r4 + 0x418) = *(undefined4 *)(unaff_r4 + 0x600);
              *(undefined4 *)(unaff_r4 + 0x41c) = *(undefined4 *)(unaff_r4 + 0x5f8);
              *(undefined4 *)(unaff_r4 + 0x43c) = *(undefined4 *)(unaff_r4 + 0x4b0);
              *(undefined4 *)(unaff_r4 + 0x440) = *(undefined4 *)(unaff_r4 + 0x4dc);
              *(undefined4 *)(unaff_r4 + 0x448) = *(undefined4 *)(unaff_r4 + 0x4ec);
              *(undefined4 *)(unaff_r4 + 0x44c) = *(undefined4 *)(unaff_r4 + 0x4e4);
              *(undefined4 *)(unaff_r4 + 0x3b4) = *(undefined4 *)(unaff_r4 + 0x5e4);
              *(undefined4 *)(unaff_r4 + 0x394) = *(undefined4 *)(unaff_r4 + 0x50c);
              *(undefined4 *)(unaff_r4 + 0x398) = *(undefined4 *)(unaff_r4 + 0x514);
              *(undefined4 *)(unaff_r4 + 0x39c) = *(undefined4 *)(unaff_r4 + 0x540);
              *(undefined4 *)(unaff_r4 + 0x3b8) = *(undefined4 *)(unaff_r4 + 0x5fc);
              *(undefined4 *)(unaff_r4 + 0x3a0) = *(undefined4 *)(unaff_r4 + 0x4a4);
              *(undefined4 *)(unaff_r4 + 0x3a4) = *(undefined4 *)(unaff_r4 + 0x524);
              *(undefined4 *)(unaff_r4 + 0x3a8) = *(undefined4 *)(unaff_r4 + 0x52c);
              *(undefined4 *)(unaff_r4 + 0x3ac) = *(undefined4 *)(unaff_r4 + 0x51c);
              *(undefined4 *)(unaff_r4 + 0x3bc) = *(undefined4 *)(unaff_r4 + 0x5f4);
              *(undefined4 *)(unaff_r4 + 0x3b0) = *(undefined4 *)(unaff_r4 + 0x538);
              *(undefined4 *)(unaff_r4 + 0x444) = *(undefined4 *)(unaff_r4 + 0x5f0);
              *(undefined4 *)(unaff_r4 + 0x3f4) = *(undefined4 *)(unaff_r4 + 0x510);
              *(undefined4 *)(unaff_r4 + 0x3dc) = *(undefined4 *)(unaff_r4 + 0x4ac);
              *(undefined4 *)(unaff_r4 + 0x3e0) = *(undefined4 *)(unaff_r4 + 0x4d8);
              *(undefined4 *)(unaff_r4 + 0x3e4) = *(undefined4 *)(unaff_r4 + 0x5ec);
              *(undefined4 *)(unaff_r4 + 1000) = *(undefined4 *)(unaff_r4 + 0x4e8);
              *(undefined4 *)(unaff_r4 + 0x3c0) = *(undefined4 *)(unaff_r4 + 0x5d0);
              *(undefined4 *)(unaff_r4 + 0x3ec) = *(undefined4 *)(unaff_r4 + 0x4e0);
              iVar6 = FUN_0c26c284(unaff_r4 + 0x394,unaff_r5 + 0x148);
              if ((iVar6 == 0) ||
                 (iVar6 = FUN_0c26c284(unaff_r4 + 0x3f4,unaff_r5 + 0x184), iVar6 == 0))
              goto LAB_0c265c44;
              unaff_r7[2] = unaff_r7 + 0xe;
              wxpay_bind_success(unaff_r7 + 0xe);
              if (*(int *)(unaff_r4 + 0x80) != 0) {
                FUN_0c25fcb0(unaff_r4,5,2);
              }
              puVar18 = (undefined4 *)unaff_r7[2];
              uVar25 = FUN_0c261590(*puVar18,puVar18[1],puVar18[2],puVar18[3]);
              if (*(int *)(unaff_r4 + 0x80) != 0) {
                FUN_0c25fcd8(unaff_r4,5);
              }
              if ((int)(uint)((uint)uVar25 < 1000) <= (int)((ulonglong)uVar25 >> 0x20)) {
                unaff_r7[0xc] = unaff_r4;
                unaff_r7[0xd] = 0;
                while (iVar6 = FUN_0c23a224(unaff_r4,*(undefined4 *)(unaff_r4 + 0x800),
                                            unaff_r7 + 0xc,&UNK_0c323ad9), iVar6 != 0) {
                  FUN_0c23a150(unaff_r4,unaff_r7[0xd],1);
                  FUN_0c2641ec(unaff_r4,unaff_r7[0xd],1);
                }
                if (*(int *)(unaff_r4 + 0x80) != 0) {
                  FUN_0c25fcb0(unaff_r4,5,2);
                }
                iVar6 = *(int *)(unaff_r4 + 0x800);
                puVar18 = (undefined4 *)unaff_r7[2];
                uVar11 = puVar18[1];
                uVar13 = puVar18[2];
                uVar17 = puVar18[3];
                *(undefined4 *)(iVar6 + 0x30) = *puVar18;
                *(undefined4 *)(iVar6 + 0x34) = uVar11;
                *(undefined4 *)(iVar6 + 0x38) = uVar13;
                *(undefined4 *)(iVar6 + 0x3c) = uVar17;
                if (*(int *)(unaff_r4 + 0x80) != 0) {
                  FUN_0c25fcd8(unaff_r4,5);
                }
              }
              if (((((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x19) < 0) &&
                   (*(int *)(unaff_r4 + 0x8b4) == 0)) || (*(char *)(unaff_r4 + 0x65a) != '\0')) ||
                 (iVar6 = FUN_0c264274(unaff_r4), iVar6 == 0)) {
                if ((*(int *)(*(int *)(unaff_r5 + 0x1c4) + 0x4c) << 0x17 < 0) &&
                   ((int)((uint)*(byte *)(unaff_r4 + 0x660) << 0x1f) < 0)) {
                  *(byte *)(unaff_r5 + 0x1c3) = *(byte *)(unaff_r5 + 0x1c3) | 2;
                }
                if (*(char *)((int)unaff_r7 + 0x2b) != '\0') {
LAB_0c266dfe:
                  if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
                    FUN_0c23f820(unaff_r4,0x2cb46d0c);
                  }
LAB_0c266e0e:
                  FUN_0c263574(unaff_r4);
                  return 0x59;
                }
                iVar6 = FUN_0c239fe4(unaff_r4);
                if (((unaff_r7[4] == 0) || (iVar6 == 0)) ||
                   (*(uint *)(iVar6 + 4) < (uint)unaff_r7[4])) {
                  if (*(int *)(unaff_r4 + 0x80) != 0) {
                    FUN_0c25fcd8(unaff_r4,5);
                  }
                }
                else {
                  iVar6 = FUN_0c23a2ac(unaff_r4,iVar6);
                  if (*(int *)(unaff_r4 + 0x80) != 0) {
                    FUN_0c25fcd8(unaff_r4,5);
                  }
                  if (iVar6 == 0) {
                    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c)) goto LAB_0c266e0e;
                    FUN_0c23f820(unaff_r4,0x2cb46cbc,unaff_r7[4]);
                    goto LAB_0c266dfe;
                  }
                  FUN_0c2641ec(unaff_r4,iVar6,0);
                }
                uVar16 = unaff_r7[3];
                if ((uVar16 != 0) && (uVar10 = FUN_0c239fac(unaff_r4), uVar16 <= uVar10)) {
                  iVar6 = FUN_0c23a364(unaff_r4);
                  if (iVar6 == 0) {
                    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c)) goto LAB_0c266e0e;
                    FUN_0c23f820(unaff_r4,0x2cb46ce8);
                    goto LAB_0c266dfe;
                  }
                  FUN_0c2641ec(unaff_r4,iVar6,0);
                }
                FUN_0c2568e4(unaff_r4);
                uVar16 = FUN_0c23a05c(unaff_r4);
                if (uVar16 != 0) goto LAB_0c266056;
                if (((*(uint *)(unaff_r4 + 0x904) & 0x28) != 0) &&
                   ((int)((uint)*(byte *)(unaff_r4 + 0x90c) << 0x1f) < 0)) {
                  if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
                    FUN_0c23f820(unaff_r4,0x2cb46d28);
                  }
                  *(undefined4 *)(unaff_r4 + 0x904) = 0;
                  *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) & 0xfe;
                }
                if (((*(uint *)(unaff_r4 + 0x914) & 0x28) != 0) &&
                   ((int)((uint)*(byte *)(unaff_r4 + 0x91c) << 0x1f) < 0)) {
                  if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
                    FUN_0c23f820(unaff_r4,0x2cb46d54);
                  }
                  *(undefined4 *)(unaff_r4 + 0x914) = 0;
                  *(byte *)(unaff_r4 + 0x91c) = *(byte *)(unaff_r4 + 0x91c) & 0xfe;
                }
              }
              else {
                iVar7 = unaff_r7[0xb];
                if (*(int *)(unaff_r5 + 0xe0) != 0) {
                  (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0xe0));
                  pcVar3 = pcRam200c9aec;
                  *(undefined4 *)(iVar7 + 0xe0) = 0;
                  (*pcVar3)(*(undefined4 *)(iVar7 + 0xe4));
                  *(undefined4 *)(iVar7 + 0xe4) = 0;
                  *(undefined4 *)(iVar7 + 0xe0) = *(undefined4 *)(unaff_r5 + 0xe0);
                  *(undefined4 *)(iVar7 + 0xe4) = *(undefined4 *)(unaff_r5 + 0xe4);
                  *(undefined4 *)(unaff_r5 + 0xe0) = 0;
                  *(undefined4 *)(unaff_r5 + 0xe4) = 0;
                }
                uVar16 = *(byte *)(iVar7 + 0x1c0) & 0xfffffffb |
                         (((uint)*(byte *)(unaff_r5 + 0x1c0) << 0x1d) >> 0x1f) << 2;
                *(char *)(iVar7 + 0x1c0) = (char)uVar16;
                if ((int)(uVar16 << 0x1d) < 0) {
                  (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0xa8));
                  pcVar3 = pcRam200c9aec;
                  *(undefined4 *)(iVar7 + 0xa8) = 0;
                  (*pcVar3)(*(undefined4 *)(iVar7 + 0x88));
                  pcVar3 = pcRam200c9aec;
                  *(undefined4 *)(iVar7 + 0x88) = 0;
                  (*pcVar3)(*(undefined4 *)(iVar7 + 0xac));
                  pcVar3 = pcRam200c9aec;
                  *(undefined4 *)(iVar7 + 0xac) = 0;
                  (*pcVar3)(*(undefined4 *)(iVar7 + 0x8c));
                  *(undefined4 *)(iVar7 + 0x8c) = 0;
                  *(undefined4 *)(iVar7 + 0xa8) = *(undefined4 *)(unaff_r5 + 0xa8);
                  *(undefined4 *)(iVar7 + 0x88) = *(undefined4 *)(unaff_r5 + 0x88);
                  *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(unaff_r5 + 0xac);
                  *(undefined4 *)(iVar7 + 0x8c) = *(undefined4 *)(unaff_r5 + 0x8c);
                  *(undefined4 *)(unaff_r5 + 0xa8) = 0;
                  *(undefined4 *)(unaff_r5 + 0x88) = 0;
                  *(undefined4 *)(unaff_r5 + 0xac) = 0;
                  *(undefined4 *)(unaff_r5 + 0x8c) = 0;
                }
                (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0x48));
                pcVar3 = pcRam200c9aec;
                *(undefined4 *)(iVar7 + 0x48) = 0;
                (*pcVar3)(*(undefined4 *)(iVar7 + 0x60));
                *(undefined4 *)(iVar7 + 0x60) = 0;
                uVar11 = *(undefined4 *)(unaff_r5 + 0x4c);
                uVar13 = *(undefined4 *)(unaff_r5 + 0x50);
                uVar17 = *(undefined4 *)(unaff_r5 + 0x54);
                *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(unaff_r5 + 0x48);
                *(undefined4 *)(iVar7 + 0x4c) = uVar11;
                *(undefined4 *)(iVar7 + 0x50) = uVar13;
                *(undefined4 *)(iVar7 + 0x54) = uVar17;
                *(undefined4 *)(unaff_r5 + 0x48) = 0;
                *(undefined4 *)(unaff_r5 + 0x4c) = 0;
                uVar11 = *(undefined4 *)(unaff_r5 + 100);
                uVar13 = *(undefined4 *)(unaff_r5 + 0x68);
                uVar17 = *(undefined4 *)(unaff_r5 + 0x6c);
                *(undefined4 *)(iVar7 + 0x60) = *(undefined4 *)(unaff_r5 + 0x60);
                *(undefined4 *)(iVar7 + 100) = uVar11;
                *(undefined4 *)(iVar7 + 0x68) = uVar13;
                *(undefined4 *)(iVar7 + 0x6c) = uVar17;
                *(undefined4 *)(unaff_r5 + 0x60) = 0;
                *(undefined4 *)(iVar7 + 0x304) = *(undefined4 *)(unaff_r5 + 0x304);
                *(undefined4 *)(iVar7 + 0x300) = *(undefined4 *)(unaff_r5 + 0x300);
                (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0x58));
                *(undefined4 *)(iVar7 + 0x58) = 0;
                *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(unaff_r5 + 0x58);
                *(undefined4 *)(unaff_r5 + 0x58) = 0;
                *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) | 0x80;
                FUN_0c263574(unaff_r4);
                if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
                  uVar11 = 0x2cb4ce30;
                  if ((*(byte *)(iVar7 + 0x1c0) & 0x20) != 0) {
                    uVar11 = 0x2cb3ad28;
                  }
                  if (*(int *)(iVar7 + 0x78) == 0) {
                    if (*(int *)(iVar7 + 0x98) == 0) {
                      uVar13 = *(undefined4 *)(iVar7 + 0x54);
                    }
                    else {
                      uVar13 = *(undefined4 *)(iVar7 + 0x9c);
                    }
                  }
                  else {
                    uVar13 = *(undefined4 *)(iVar7 + 0x7c);
                  }
                  FUN_0c23f820(unaff_r4,0x2cb46c94,uVar11,uVar13);
                }
              }
              FUN_0c2654d0(unaff_r4,iVar7);
              uVar16 = FUN_0c26366c(unaff_r4);
              unaff_r5 = iVar7;
              if (uVar16 != 0) goto LAB_0c266056;
              bVar15 = *(byte *)(iVar7 + 0x1c0);
              *(undefined4 *)(iVar7 + 0x1f8) = *(undefined4 *)(unaff_r4 + 0x154);
              *(undefined4 *)(iVar7 + 0x1fc) = *(undefined4 *)(unaff_r4 + 0x1a4);
              if (-1 < *(char *)(iVar7 + 0x1c0)) {
                iVar6 = *(int *)(iVar7 + 0x2ec);
                if (iVar6 == 0) {
                  iVar6 = *(int *)(iVar7 + 0x78);
                  if ((iVar6 != 0) && (iVar8 = FUN_0c130c48(0x2cb46d88,iVar6,10), iVar8 == 0)) {
                    iVar6 = iVar6 + 9;
                    goto LAB_0c2670b4;
                  }
                  uVar16 = bVar15 & 0x20;
                  if ((bVar15 & 0x20) != 0) {
                    unaff_r7[0xe] = 0;
                    FUN_0c23b824(unaff_r4,0,1);
                    if ((int)((uint)*(byte *)(iVar7 + 0x1c0) << 0x1e) < 0) {
                      iVar6 = iVar7 + 0x70;
                    }
                    else {
                      iVar6 = iVar7 + 0x90;
                    }
                    iVar8 = (*pcRam200c9ae4)(*(undefined4 *)(iVar6 + 8));
                    *(int *)(iVar7 + 0x58) = iVar8;
                    if (iVar8 != 0) {
                      iVar8 = tag_list(unaff_r4,iVar8,*(undefined4 *)(iVar7 + 0x2fc),unaff_r7[2]);
                      iVar14 = unaff_r7[0xe];
                      *(int *)(iVar7 + 0x40) = iVar14;
                      if (iVar8 != 1) {
                        if (iVar8 == -2) goto LAB_0c2672a8;
                        if (iVar14 == 0) {
                          FUN_0c23f74c(unaff_r4,0x2cb46db4,*(undefined4 *)(iVar6 + 0xc));
                          uVar16 = 5;
                          goto LAB_0c265ca4;
                        }
                        goto LAB_0c266c2c;
                      }
LAB_0c2672b0:
                      *unaff_r11 = (char)iVar8;
                      goto LAB_0c266c2c;
                    }
                    goto LAB_0c265c44;
                  }
                  unaff_r7[0xc] = uVar16;
                  FUN_0c23b824(unaff_r4,uVar16,1);
                  if ((int)((uint)*(byte *)(iVar7 + 0x1c1) << 0x1e) < 0) {
                    iVar6 = iVar7 + 0x60;
                  }
                  else {
                    iVar6 = iVar7 + 0x48;
                  }
                  puVar18 = (undefined4 *)(iVar7 + 0x300);
                  if ((*(byte *)(iVar7 + 0x1c1) & 4) != 0) {
                    puVar18 = (undefined4 *)(iVar7 + 0x304);
                  }
                  *(undefined4 *)(iVar7 + 0x2fc) = *puVar18;
                  iVar8 = (*pcRam200c9ae4)(*(undefined4 *)(iVar6 + 8));
                  *(int *)(iVar7 + 0x58) = iVar8;
                  if (iVar8 == 0) goto LAB_0c265c44;
                  iVar8 = tag_list(unaff_r4,iVar8,*(undefined4 *)(iVar7 + 0x2fc),unaff_r7 + 0xc);
                  iVar14 = unaff_r7[0xc];
                  *(int *)(iVar7 + 0x40) = iVar14;
                  if (iVar8 == 1) goto LAB_0c2672b0;
                  if (iVar8 == -2) {
                    puVar18 = (undefined4 *)unaff_r7[2];
                    uVar11 = *(undefined4 *)(iVar6 + 0xc);
                    wxpay_bind_success(puVar18);
                    FUN_0c261590(*puVar18,puVar18[1],puVar18[2],puVar18[3]);
                    FUN_0c23f74c(unaff_r4,0x2cb46dd0,uVar11);
LAB_0c2672a8:
                    uVar16 = 0x1c;
                    goto LAB_0c265ca4;
                  }
                  if (iVar14 != 0) goto LAB_0c266c2c;
                  FUN_0c23f74c(unaff_r4,0x2cb46e08,*(undefined4 *)(iVar6 + 0xc));
LAB_0c267270:
                  uVar16 = 6;
                  goto LAB_0c265ca4;
                }
LAB_0c2670b4:
                *(undefined1 *)(iVar7 + 0x30f) = 6;
                pcVar3 = pcRam200c9ae0;
                *(undefined1 *)(unaff_r7 + 0xe) = 0;
                piVar20 = (int *)(*pcVar3)(1,0x18);
                if (piVar20 != (int *)0x0) {
                  iVar8 = FUN_0c23e94c(iVar6,unaff_r7[2],
                                       ((uint)*(byte *)(iVar7 + 0x1c3) << 0x1c) >> 0x1f);
                  *piVar20 = iVar8;
                  if (iVar8 != 0) {
                    piVar20[4] = piVar20[4] + 1;
                    *(int **)(iVar7 + 0x40) = piVar20;
                    goto LAB_0c266c2c;
                  }
                  if (*(char *)(unaff_r7 + 0xe) != '\0') {
                    FUN_0c23f74c(unaff_r4,0x2cb46d94,iVar6);
                  }
                  (*pcRam200c9aec)(piVar20);
                  if (*(char *)(unaff_r7 + 0xe) != '\0') goto LAB_0c267270;
                }
                goto LAB_0c265c44;
              }
              *unaff_r11 = '\0';
LAB_0c266c2c:
              uVar16 = FUN_0c239d04(unaff_r4);
              if (uVar16 == 0) {
LAB_0c266c3a:
                if (1 < *(uint *)(iVar7 + 500)) {
LAB_0c266c42:
                  *(undefined1 *)unaff_r7[5] = 1;
                  return 0;
                }
                if (*unaff_r11 != '\0') {
                  return 0;
                }
                iVar6 = *(int *)(unaff_r4 + 0x18);
                FUN_0c25ad20(unaff_r7 + 6,unaff_r4,3);
                if ((*(uint *)(*(int *)(iVar6 + 0x1c4) + 0x4c) & 0x10) != 0) goto LAB_0c266c42;
                *(byte *)(iVar6 + 0x1c0) = *(byte *)(iVar6 + 0x1c0) & 0xef;
                *(undefined4 *)(unaff_r4 + 0xbe8) = 0;
                *(undefined4 *)(unaff_r4 + 0xbec) = 0;
                wxpay_bind_success(unaff_r7 + 6);
                uVar11 = unaff_r7[7];
                uVar13 = unaff_r7[8];
                uVar17 = unaff_r7[9];
                *(undefined4 *)(iVar6 + 0xf8) = unaff_r7[6];
                *(undefined4 *)(iVar6 + 0xfc) = uVar11;
                *(undefined4 *)(iVar6 + 0x100) = uVar13;
                *(undefined4 *)(iVar6 + 0x104) = uVar17;
                if (*(char *)(iVar6 + 0x1c0) < '\0') {
                  *(undefined1 *)unaff_r7[5] = 0;
                  return 0;
                }
                uVar16 = FUN_0c23bbdc(unaff_r4,iVar6,0,*(undefined4 *)(iVar6 + 0x40));
                *(undefined1 *)unaff_r7[5] = 0;
                if (uVar16 == 0x59) {
                  return 0x59;
                }
                unaff_r5 = iVar7;
                if (uVar16 == 0) {
                  return 0;
                }
                goto LAB_0c265ca4;
              }
            }
          }
        }
      }
LAB_0c266056:
      if (uVar16 == 0x59) {
        return 0x59;
      }
      goto LAB_0c265ca4;
    }
    iVar7 = FUN_0c268250(iVar6,5,unaff_r4 + 0xc18);
    if (iVar7 == 0) {
      pcVar21 = *(char **)(unaff_r4 + 0xc18);
      uVar16 = func_0x0c4c85b0(pcVar21);
      if (0xffff < uVar16) {
        FUN_0c23f74c();
        goto LAB_0c265ca0;
      }
LAB_0c265f38:
      if (*pcVar21 == '[') {
        *(byte *)(unaff_r5 + 0x1c1) = *(byte *)(unaff_r5 + 0x1c1) | 8;
        unaff_r7[2] = pcVar21 + 1;
        iVar7 = func_0x0c4c85b0(pcVar21 + 1);
        pcVar19 = (char *)unaff_r7[2];
        pcVar21[iVar7] = '\0';
        pcVar21 = pcVar19;
      }
    }
    else {
      iVar7 = FUN_0c2611c0(0x2cb85ac4,*(undefined4 *)(unaff_r4 + 0xc14));
      if (iVar7 == 0) goto LAB_0c265c44;
      pcVar21 = *(char **)(unaff_r4 + 0xc18);
      if (pcVar21 != (char *)0x0) goto LAB_0c265f38;
      pcVar21 = (char *)0x2cb31d9c;
    }
    iVar7 = (*pcRam200c9ae4)(pcVar21);
    *(int *)(unaff_r5 + 0x48) = iVar7;
    if (iVar7 != 0) {
      *(int *)(unaff_r5 + 0x50) = iVar7;
      uVar16 = FUN_0c250324(unaff_r5 + 0x48);
      if (uVar16 != 0) goto LAB_0c266056;
      uVar11 = *(undefined4 *)(unaff_r4 + 0xc14);
      if (*(int *)(unaff_r4 + 0x66c) != 0) {
        iVar7 = FUN_0c2611c0(0x2cb3f0c4);
        if ((iVar7 != 0) &&
           (iVar7 = FUN_0c249ce4(*(undefined4 *)(unaff_r4 + 0x66c),*(undefined4 *)(unaff_r5 + 0x50),
                                 1), iVar7 != 0)) {
          (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xc14));
          *(undefined4 *)(unaff_r4 + 0xc14) = 0;
          iVar7 = FUN_0c2687c8(iVar6,1,0x2cb419fc,0);
          if (iVar7 == 0) {
            if ((int)((uint)*(byte *)(unaff_r4 + 0xce2) << 0x1f) < 0) {
              (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xc34));
              *(undefined4 *)(unaff_r4 + 0xc34) = 0;
            }
            iVar7 = FUN_0c268250(iVar6,0,unaff_r7 + 0xe);
            if (iVar7 == 0) {
              iVar7 = FUN_0c268250(iVar6,1,unaff_r4 + 0xc14,0);
              if (iVar7 == 0) {
                *(byte *)(unaff_r4 + 0xce2) = *(byte *)(unaff_r4 + 0xce2) | 1;
                *(undefined4 *)(unaff_r4 + 0xc34) = unaff_r7[0xe];
                if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820();
                }
                goto LAB_0c265f7a;
              }
              (*pcRam200c9aec)(unaff_r7[0xe]);
            }
          }
          uVar16 = iVar7 - 5U & 0xff;
          if (uVar16 < 4) {
            uVar16 = (uint)*(byte *)(uVar16 + 0x2ccf69ec);
            goto LAB_0c266056;
          }
          goto LAB_0c265ca0;
        }
LAB_0c265f7a:
        uVar11 = *(undefined4 *)(unaff_r4 + 0xc14);
      }
      unaff_r7[2] = uVar11;
      iVar7 = func_0x0c4c85b0(uVar11);
      uVar11 = unaff_r7[2];
      *unaff_r7 = unaff_r11;
      unaff_r7[1] = iVar6;
      puVar18 = (undefined4 *)0x2ccf69f0;
      piVar20 = (int *)0x2ccf5dcc;
      do {
        iVar6 = FUN_0c261220(*piVar20,uVar11,iVar7);
        if ((iVar6 != 0) && (*(char *)(*piVar20 + iVar7) == '\0')) {
          unaff_r11 = (char *)*unaff_r7;
          uVar13 = unaff_r7[1];
          if (((piVar20[0x11] & *(uint *)(unaff_r4 + 0x604)) != 0) &&
             ((-1 < (int)((uint)*(byte *)(unaff_r4 + 0xce0) << 0x1e) ||
              ((piVar20[0x11] & *(uint *)(unaff_r4 + 0x608)) != 0)))) {
            *(int **)(unaff_r5 + 0x1c4) = piVar20;
            *(int **)(unaff_r5 + 0x1c8) = piVar20;
            if (*(int *)(unaff_r4 + 0x550) == 0) {
              iVar7 = FUN_0c268250(uVar13,3,unaff_r4 + 0xc24);
              if (iVar7 == 0) {
                uVar16 = FUN_0c24188c(*(undefined4 *)(unaff_r4 + 0xc24),0,unaff_r7 + 0xe);
                if (uVar16 != 0) goto LAB_0c266056;
                *(undefined4 *)(unaff_r5 + 0xe4) = unaff_r7[0xe];
                uVar16 = FUN_0c25cd30(unaff_r4 + 0xcd0);
                if (uVar16 != 0) goto LAB_0c266056;
              }
              else if (iVar7 != 0xc) goto joined_r0x0c2665f8;
            }
            if (*(int *)(unaff_r4 + 0x54c) == 0) {
              iVar7 = FUN_0c268250(uVar13,2,unaff_r4 + 0xc20);
              if (iVar7 == 0) {
                uVar16 = FUN_0c24188c(*(undefined4 *)(unaff_r4 + 0xc20),0,unaff_r7 + 0xe);
                if (uVar16 != 0) goto LAB_0c266056;
                *(undefined4 *)(unaff_r5 + 0xe0) = unaff_r7[0xe];
                uVar16 = FUN_0c25cd30(unaff_r4 + 0xccc);
              }
              else {
                if (iVar7 != 0xb) goto joined_r0x0c2665f8;
                if (*(int *)(unaff_r4 + 0xcd0) == 0) goto LAB_0c2660e2;
                uVar16 = FUN_0c25cd30(unaff_r4 + 0xccc,0x2cb31d9c);
              }
              if (uVar16 != 0) goto LAB_0c266056;
            }
LAB_0c2660e2:
            iVar7 = FUN_0c268250(uVar13,4,unaff_r4 + 0xc28,0x40);
            if (iVar7 == 0) {
              iVar6 = (*pcRam200c9ae4)(*(undefined4 *)(unaff_r4 + 0xc28));
              *(int *)(unaff_r5 + 0xe8) = iVar6;
              if (iVar6 == 0) goto LAB_0c265c44;
            }
            else if (iVar7 != 0xd) goto joined_r0x0c2665f8;
            iVar7 = FUN_0c268250(uVar13,7,unaff_r4 + 0xc2c,0x80);
            if (iVar7 != 0) goto joined_r0x0c2665f8;
            iVar6 = FUN_0c268250(uVar13,6,unaff_r4 + 0xc1c,1);
            if (iVar6 == 0) {
              FUN_0c12c2f0(*(undefined4 *)(unaff_r4 + 0xc1c),0,10);
              uVar16 = (uint)*(ushort *)(unaff_r4 + 0x140);
              if ((uVar16 == 0) || (-1 < (int)((uint)*(byte *)(unaff_r4 + 0xce0) << 0x1b))) {
                uVar16 = FUN_0c26d278();
              }
              *(uint *)(unaff_r5 + 0x2fc) = uVar16;
              *(uint *)(unaff_r5 + 0x300) = uVar16;
            }
            else {
              iVar6 = FUN_0c2611c0(0x2cb85ac4,*(undefined4 *)(unaff_r4 + 0xc14));
              if (iVar6 == 0) goto LAB_0c265c44;
            }
            FUN_0c268250(uVar13,8,unaff_r4 + 0xc30,0);
            goto LAB_0c265938;
          }
          break;
        }
        puVar18 = puVar18 + 1;
        piVar20 = (int *)*puVar18;
      } while (piVar20 != (int *)0x0);
      FUN_0c23f74c(unaff_r4,0x2cb46ad0,uVar11);
      uVar16 = 1;
      goto LAB_0c265ca4;
    }
  }
LAB_0c265c44:
  uVar16 = 0x1b;
LAB_0c265ca4:
  FUN_0c2568bc(unaff_r4);
  FUN_0c23a150(unaff_r4,unaff_r5,1);
  FUN_0c2641ec(unaff_r4,unaff_r5,1);
  return uVar16;
}


