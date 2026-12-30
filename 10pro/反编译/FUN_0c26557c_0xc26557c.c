// FUN_0c26557c @ 0xc26557c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c26557c(uint param_1,char *param_2,undefined1 *param_3)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  byte bVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char *pcVar19;
  int *piVar20;
  char *pcVar21;
  char *pcVar22;
  char **ppcVar23;
  char **ppcVar24;
  undefined4 uVar25;
  bool bVar26;
  undefined8 uVar27;
  char **ppcStack_d8;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b6;
  char cStack_b5;
  int iStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  char *pcStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  
  *param_2 = '\0';
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x11c));
  pcVar3 = pcRam200c9aec;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  (*pcVar3)(*(undefined4 *)(param_1 + 0x110));
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (*(int *)(param_1 + 0x120) != 0) {
    FUN_0c263cb0(*(int *)(param_1 + 0x120) + 4);
    FUN_0c263cb0(*(int *)(param_1 + 0x120) + 0x220);
  }
  FUN_0c25ca64(param_1);
  func_0x0c4c8980(param_1 + 0x98,0,0x90);
  iStack_b4 = 0;
  uStack_b6 = 0;
  cStack_b5 = '\0';
  *(byte *)(param_1 + 0x127) =
       *(byte *)(param_1 + 0x127) & 0xfb |
       (byte)((((uint)*(byte *)(param_1 + 0x65e) << 0x1d) >> 0x1f) << 2);
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
  uVar5 = FUN_0c2592b0(*(undefined4 *)(param_1 + 0x78));
  uVar6 = FUN_0c2592c4(*(undefined4 *)(param_1 + 0x78));
  *param_2 = '\0';
  if (*(int *)(param_1 + 0xc34) == 0) {
    return 3;
  }
  iVar7 = (*(code *)*_FUN_0c2658e8)(1,0x318);
  if (iVar7 == 0) {
    return 0x1b;
  }
  *(undefined4 *)(iVar7 + 0x128) = 0xffffffff;
  *(undefined4 *)(iVar7 + 300) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x2fc) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x300) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x38) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x3c) = 0xffffffff;
  FUN_0c23bb1c(iVar7,1);
  wxpay_bind_success(&uStack_c8);
  *(undefined4 *)(iVar7 + 0x108) = uStack_c8;
  *(undefined4 *)(iVar7 + 0x10c) = uStack_c4;
  *(undefined4 *)(iVar7 + 0x110) = uStack_c0;
  *(undefined4 *)(iVar7 + 0x114) = uStack_bc;
  *(undefined4 *)(iVar7 + 0x1d0) = uStack_c8;
  *(undefined4 *)(iVar7 + 0x1d4) = uStack_c4;
  *(undefined4 *)(iVar7 + 0x1d8) = uStack_c0;
  *(undefined4 *)(iVar7 + 0x1dc) = uStack_bc;
  bVar14 = *(byte *)(param_1 + 0x45a);
  *(undefined1 *)(iVar7 + 0x84) = 4;
  *(byte *)(iVar7 + 0xa4) = bVar14;
  pbVar13 = *(byte **)(param_1 + 0x4f8);
  if ((pbVar13 != (byte *)0x0) && (pbVar13 = (byte *)(uint)*pbVar13, pbVar13 != (byte *)0x0)) {
    pbVar13 = (byte *)0x1;
  }
  uVar15 = ((uint)pbVar13 & 1) << 5;
  *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) & 0xdf | (byte)uVar15;
  if (((uint)pbVar13 & 1) != 0) {
    if (bVar14 < 4) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
  }
  bVar14 = *(byte *)(iVar7 + 0x1c0);
  bVar2 = (byte)(uVar15 & 1);
  *(byte *)(iVar7 + 0x1c0) = bVar14 & 0xfc | bVar2 | ((bVar14 & 0x20 | uVar15 & 1) == 0x20) << 1;
  if ((*(char **)(param_1 + 0x4fc) != (char *)0x0) && (**(char **)(param_1 + 0x4fc) != '\0')) {
    *(byte *)(iVar7 + 0x1c0) = bVar14 & 0xdc | bVar2 | 0x22;
  }
  uVar15 = *(uint *)(param_1 + 0xcd4);
  bVar14 = *(byte *)(iVar7 + 0x1c0);
  if (uVar15 != 0) {
    uVar15 = 1;
  }
  bVar2 = (byte)((uVar15 & 1) << 2);
  *(byte *)(iVar7 + 0x1c0) = bVar14 & 0xfb | bVar2;
  *(byte *)(iVar7 + 0x1c0) = bVar14 & 0xf3 | bVar2 | (*(byte *)(param_1 + 0x65b) >> 7) << 3;
  bVar14 = *(byte *)(iVar7 + 0x1c2);
  bVar2 = (byte)((((uint)*(byte *)(param_1 + 0x65c) << 0x1b) >> 0x1f) << 1);
  *(byte *)(iVar7 + 0x1c2) = bVar14 & 0xfd | bVar2;
  *(byte *)(iVar7 + 0x1c2) =
       bVar14 & 0xf9 | bVar2 | (byte)((((uint)*(byte *)(param_1 + 0x65c) << 0x1a) >> 0x1f) << 2);
  *(byte *)(iVar7 + 0x181) =
       *(byte *)(iVar7 + 0x181) & 0xfb |
       (byte)((((uint)*(byte *)(param_1 + 0x3cd) << 0x1d) >> 0x1f) << 2);
  *(byte *)(iVar7 + 0x181) = *(byte *)(iVar7 + 0x181) & 0xfe | *(byte *)(param_1 + 0x3cd) & 1;
  *(byte *)(iVar7 + 0x181) =
       *(byte *)(iVar7 + 0x181) & 0xfd |
       (byte)((((uint)*(byte *)(param_1 + 0x3cd) << 0x1e) >> 0x1f) << 1);
  *(undefined1 *)(iVar7 + 0x178) = *(undefined1 *)(param_1 + 0x3c4);
  *(byte *)(iVar7 + 0x1bd) =
       *(byte *)(iVar7 + 0x1bd) & 0xfb |
       (byte)((((uint)*(byte *)(param_1 + 0x42d) << 0x1d) >> 0x1f) << 2);
  *(byte *)(iVar7 + 0x1bd) = *(byte *)(iVar7 + 0x1bd) & 0xfe | *(byte *)(param_1 + 0x42d) & 1;
  *(byte *)(iVar7 + 0x1bd) =
       *(byte *)(iVar7 + 0x1bd) & 0xfd |
       (byte)((((uint)*(byte *)(param_1 + 0x42d) << 0x1e) >> 0x1f) << 1);
  *(undefined1 *)(iVar7 + 0x1b4) = *(undefined1 *)(param_1 + 0x424);
  *(undefined1 *)(iVar7 + 0x310) = *(undefined1 *)(param_1 + 0x478);
  uVar4 = *(undefined1 *)(param_1 + 0x65a);
  *(undefined1 *)(iVar7 + 0x30f) = 3;
  *(undefined1 *)(iVar7 + 0x312) = uVar4;
  FUN_0c2503f0(iVar7 + 0x1e8,0);
  if (*(int *)(param_1 + 0x4c4) != 0) {
    iVar8 = (*pcRam200c9ae4)();
    *(int *)(iVar7 + 0x2f0) = iVar8;
    if (iVar8 == 0) {
      (*pcRam200c9aec)();
      (*pcRam200c9aec)(iVar7);
      return 0x1b;
    }
  }
  *(undefined2 *)(iVar7 + 0x2f4) = *(undefined2 *)(param_1 + 0x162);
  *(undefined2 *)(iVar7 + 0x308) = *(undefined2 *)(param_1 + 0x160);
  *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x108);
  *(undefined4 *)(iVar7 + 0x11c) = *(undefined4 *)(iVar7 + 0x10c);
  *(undefined4 *)(iVar7 + 0x120) = *(undefined4 *)(iVar7 + 0x110);
  *(undefined4 *)(iVar7 + 0x124) = *(undefined4 *)(iVar7 + 0x114);
  *(undefined1 *)(iVar7 + 0x313) = *(undefined1 *)(param_1 + 0x624);
  if ((*(int *)(param_1 + 0x64c) == 0) ||
     (bVar14 = *(byte *)(param_1 + 0xce0) & 2, (*(byte *)(param_1 + 0xce0) & 2) != 0)) {
    FUN_0c2634f8(param_1);
    iVar8 = aRF();
    *(int *)(param_1 + 0xc10) = iVar8;
    if (iVar8 == 0) goto LAB_0c265c44;
    iVar9 = *(int *)(param_1 + 0xc34);
    if (*(int *)(param_1 + 0x4c0) != 0) {
      iVar9 = FUN_0c267a3c(iVar9,0,0,1);
      if (iVar9 == 0) {
        bVar26 = false;
        goto LAB_0c265856;
      }
      iVar9 = *(int *)(param_1 + 0xc34);
    }
LAB_0c265898:
    iVar9 = FUN_0c2687c8(iVar8,0,iVar9,
                         *(byte *)(param_1 + 0x660) >> 2 & 0x20 |
                         (*(byte *)(param_1 + 0x660) & 2) << 3 | 0x208);
    if (iVar9 == 0) {
      iVar9 = FUN_0c268250(iVar8,0,&pcStack_a8,0);
      if (iVar9 == 0) {
        if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1f) < 0) {
          (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xc34));
        }
        *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 1;
        *(char **)(param_1 + 0xc34) = pcStack_a8;
        goto LAB_0c265908;
      }
      uVar5 = iVar9 - 5U & 0xff;
      if (3 < uVar5) goto LAB_0c265ca0;
      uVar15 = (uint)*(byte *)(uVar5 + 0x2ccf69ec);
    }
    else {
      uVar10 = FUN_0c2613b4();
      uVar5 = iVar9 - 5U & 0xff;
      FUN_0c23f74c(param_1,0x2cb46a68,uVar10);
      if (3 < uVar5) goto LAB_0c265ca0;
      uVar15 = (uint)*(byte *)(uVar5 + 0x2ccf69ec);
    }
    goto LAB_0c266056;
  }
  FUN_0c2634f8(param_1);
  iVar8 = FUN_0c26817c(*(undefined4 *)(param_1 + 0x64c));
  *(int *)(param_1 + 0xc10) = iVar8;
  if (iVar8 != 0) {
    if ((*(int *)(param_1 + 0x4c0) != 0) &&
       (iVar9 = FUN_0c267a3c(*(undefined4 *)(param_1 + 0xc34),bVar14,bVar14,1), iVar9 == 0)) {
      bVar26 = true;
LAB_0c265856:
      iVar9 = FUN_0c254e04(0x2cb46a60,*(undefined4 *)(param_1 + 0x4c0),
                           *(undefined4 *)(param_1 + 0xc34));
      if (iVar9 == 0) goto LAB_0c265c44;
      if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1f) < 0) {
        (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xc34));
      }
      *(int *)(param_1 + 0xc34) = iVar9;
      *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 1;
      if (!bVar26) goto LAB_0c265898;
    }
LAB_0c265908:
    iVar9 = FUN_0c268250(iVar8,1,param_1 + 0xc14,0);
    if (iVar9 != 0) {
joined_r0x0c2665f8:
      uVar15 = iVar9 - 5U & 0xff;
      if (3 < uVar15) {
LAB_0c265ca0:
        uVar15 = 3;
        goto LAB_0c265ca4;
      }
      uVar15 = (uint)*(byte *)(uVar15 + 0x2ccf69ec);
      if (uVar15 != 0) goto LAB_0c266056;
LAB_0c265938:
      if (*(int *)(param_1 + 0x5bc) != 0) {
        iVar8 = (*pcRam200c9ae4)();
        *(int *)(iVar7 + 0xec) = iVar8;
        if (iVar8 == 0) goto LAB_0c265c44;
      }
      if (*(int *)(param_1 + 0x5a4) != 0) {
        iVar8 = (*pcRam200c9ae4)();
        *(int *)(iVar7 + 0xf0) = iVar8;
        if (iVar8 == 0) goto LAB_0c265c44;
      }
      if (*(int *)(param_1 + 0x5a8) != 0) {
        iVar8 = (*pcRam200c9ae4)();
        *(int *)(iVar7 + 0x2ec) = iVar8;
        if (iVar8 == 0) goto LAB_0c265c44;
        *(byte *)(iVar7 + 0x1c3) =
             *(byte *)(iVar7 + 0x1c3) & 0xf7 |
             (byte)((((uint)*(byte *)(param_1 + 0x660) << 0x19) >> 0x1f) << 3);
      }
      uStack_b0 = uStack_b0 & 0xffffff00;
      if ((int)((uint)*(byte *)(iVar7 + 0x1c0) << 0x1d) < 0) {
        iVar8 = *(int *)(param_1 + 0xcd4);
        iVar9 = *(int *)(param_1 + 0xcd8);
        if (iVar8 == 0) {
          iVar8 = 0x2cb31d9c;
        }
        if (iVar9 == 0) {
          iVar9 = 0x2cb31d9c;
        }
        uVar15 = FUN_0c24188c(iVar8,0,iVar7 + 0xa8,0,4);
        if ((((uVar15 == 0) &&
             (uVar15 = FUN_0c25cd30(param_1 + 0xcd4,*(undefined4 *)(iVar7 + 0xa8)), uVar15 == 0)) &&
            (uVar15 = FUN_0c24188c(iVar9,0,iVar7 + 0xac,0,4), uVar15 == 0)) &&
           (uVar15 = FUN_0c25cd30(param_1 + 0xcd8,*(undefined4 *)(iVar7 + 0xac)), uVar15 == 0))
        goto LAB_0c2659a0;
LAB_0c266044:
        pcVar21 = (char *)0x0;
        pcVar19 = pcVar21;
LAB_0c266046:
        (*pcRam200c9aec)(pcVar19);
        (*pcRam200c9aec)(pcVar21);
      }
      else {
LAB_0c2659a0:
        pcVar21 = *(char **)(param_1 + 0x4f8);
        if ((pcVar21 != (char *)0x0) &&
           (pcVar21 = (char *)(*pcRam200c9ae4)(pcVar21), pcVar21 == (char *)0x0)) {
          FUN_0c23f74c(param_1,0x2cb46b04);
          uVar15 = 0x1b;
          pcVar19 = (char *)0x0;
          goto LAB_0c266046;
        }
        pcVar19 = *(char **)(param_1 + 0x4fc);
        if ((pcVar19 != (char *)0x0) &&
           (pcVar19 = (char *)(*pcRam200c9ae4)(pcVar19), pcVar19 == (char *)0x0)) {
          FUN_0c23f74c(param_1,0x2cb46b04);
          uVar15 = 0x1b;
          goto LAB_0c266046;
        }
        if (*(int *)(param_1 + 0x560) == 0) {
          iVar8 = FUN_0c247b98(0x2cb46a14);
          if (iVar8 == 0) {
            iVar8 = FUN_0c247b98(0x2cb46a20);
            if (iVar8 != 0) {
              uVar10 = 0x2cb46a20;
              goto LAB_0c26635e;
            }
          }
          else {
            uVar10 = 0x2cb46a14;
LAB_0c26635e:
            if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
              FUN_0c23f820(param_1,0x2cb46b14,uVar10,iVar8);
            }
          }
          uVar10 = *(undefined4 *)(iVar7 + 0x50);
          iVar9 = *(int *)(param_1 + 0x560);
          if (*(int *)(param_1 + 0x560) == 0) {
            iVar9 = iVar8;
          }
        }
        else {
          iVar8 = 0;
          uVar10 = *(undefined4 *)(iVar7 + 0x50);
          iVar9 = *(int *)(param_1 + 0x560);
        }
        iVar9 = FUN_0c259734(uVar10,iVar9,&uStack_b0);
        if (iVar9 == 0) {
          if (pcVar21 == (char *)0x0) {
            if (pcVar19 != (char *)0x0) goto LAB_0c265a04;
            pcVar21 = (char *)**(undefined4 **)(iVar7 + 0x1c4);
            if (*pcVar21 == '\0') {
              ppcVar24 = &pcStack_a8;
            }
            else {
              ppcVar23 = &pcStack_a8;
              do {
                uVar4 = FUN_0c2611ac();
                ppcVar24 = (char **)((int)ppcVar23 + 1);
                *(undefined1 *)ppcVar23 = uVar4;
                pcVar21 = pcVar21 + 1;
                ppcVar23 = ppcVar24;
              } while (*pcVar21 != '\0');
            }
            ppcStack_d8 = &pcStack_a8;
            *ppcVar24 = pcRam2ccb9074;
            *(undefined2 *)(ppcVar24 + 1) = uRam2ccb9078;
            *(undefined1 *)((int)ppcVar24 + 6) = uRam2ccb907a;
            pcVar21 = (char *)FUN_0c247b98(ppcStack_d8);
            if (pcVar21 == (char *)0x0) {
              iVar9 = FUN_0c2611c0(0x2cb46b38,ppcStack_d8);
              if (iVar9 == 0) {
                FUN_0c261288(ppcStack_d8,ppcStack_d8,0x80);
                pcVar21 = (char *)FUN_0c247b98(ppcStack_d8);
                if (pcVar21 != (char *)0x0) goto LAB_0c266524;
              }
              pcVar21 = (char *)FUN_0c247b98(0x2cb46a2c);
              if (pcVar21 != (char *)0x0) {
                ppcStack_d8 = (char **)0x2cb46a2c;
                goto LAB_0c266524;
              }
              pcVar21 = (char *)FUN_0c247b98(0x2cb46a38);
              if (pcVar21 != (char *)0x0) {
                ppcStack_d8 = (char **)0x2cb46a38;
                goto LAB_0c266524;
              }
            }
            else {
LAB_0c266524:
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c23f820(param_1,0x2cb46b14,ppcStack_d8,pcVar21);
              }
            }
            if ((char)uStack_b0 != '\0') goto LAB_0c265a12;
            (*pcRam200c9aec)(iVar8);
            pcVar22 = pcVar21;
            if (pcVar21 == (char *)0x0) goto LAB_0c265cd0;
          }
          else {
            if ((char)uStack_b0 != '\0') goto LAB_0c265a12;
            (*pcRam200c9aec)(iVar8);
            pcVar22 = pcVar21;
          }
LAB_0c265a2c:
          if (((*(int *)(iVar7 + 0x2ec) != 0) || (*pcVar22 == '\0')) ||
             (*(int *)(*(int *)(iVar7 + 0x1c4) + 0x4c) << 0x1b < 0)) {
            (*pcRam200c9aec)(pcVar22);
            if (pcVar19 != (char *)0x0) goto LAB_0c265a48;
            goto LAB_0c265cd0;
          }
          pcVar21 = (char *)0x0;
          if (pcVar19 != (char *)0x0) {
            if (*pcVar19 != '\0') {
              uVar4 = *(undefined1 *)(iVar7 + 0xa4);
              uVar15 = FUN_0c263708(param_1,iVar7,pcVar22);
              (*pcRam200c9aec)(pcVar22);
              if (uVar15 != 0) goto LAB_0c266046;
              goto LAB_0c265a62;
            }
            (*pcRam200c9aec)(pcVar19);
          }
          uVar15 = FUN_0c263708(param_1,iVar7,pcVar22,*(undefined1 *)(iVar7 + 0xa4));
          (*pcRam200c9aec)(pcVar22);
          if (uVar15 == 0) goto LAB_0c265a7e;
          pcVar19 = (char *)0x0;
          goto LAB_0c266046;
        }
        (*pcRam200c9aec)(pcVar21);
        (*pcRam200c9aec)(pcVar19);
        pcVar19 = (char *)0x0;
LAB_0c265a04:
        if ((char)uStack_b0 == '\0') {
          (*pcRam200c9aec)(iVar8);
        }
        else {
          pcVar21 = (char *)0x0;
LAB_0c265a12:
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb46b44);
          }
          (*pcRam200c9aec)(iVar8);
          pcVar22 = pcVar21;
          if (pcVar21 != (char *)0x0) goto LAB_0c265a2c;
        }
        if (pcVar19 == (char *)0x0) {
LAB_0c265cd0:
          *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) & 0xfc;
        }
        else {
LAB_0c265a48:
          if ((*pcVar19 == '\0') || (*(int *)(*(int *)(iVar7 + 0x1c4) + 0x4c) << 0x1b < 0)) {
            (*pcRam200c9aec)(pcVar19);
            goto LAB_0c265cd0;
          }
          uVar4 = *(undefined1 *)(iVar7 + 0xa4);
LAB_0c265a62:
          uVar15 = FUN_0c263708(param_1,iVar7,pcVar19,uVar4);
          (*pcRam200c9aec)(pcVar19);
          if (uVar15 != 0) goto LAB_0c266044;
LAB_0c265a7e:
          pcVar3 = pcRam200c9aec;
          if (*(int *)(iVar7 + 0x90) == 0) {
            *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) & 0xf6;
            if (*(int *)(iVar7 + 0x70) == 0) goto LAB_0c26649c;
            if (*(int *)(iVar7 + 0x88) == 0) {
              *(undefined4 *)(iVar7 + 0x88) = *(undefined4 *)(iVar7 + 0xa8);
              *(undefined4 *)(iVar7 + 0xa8) = 0;
              (*pcVar3)(*(undefined4 *)(iVar7 + 0x8c));
              uVar10 = *(undefined4 *)(iVar7 + 0xac);
              *(undefined4 *)(iVar7 + 0xac) = 0;
              *(undefined4 *)(iVar7 + 0x8c) = uVar10;
            }
LAB_0c265ac2:
            *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) | 2;
          }
          else {
            if ((*(uint *)(*(int *)(iVar7 + 0x1c4) + 0x44) & 3) == 0) {
              if ((*(int *)(*(int *)(iVar7 + 0x1c4) + 0x4c) << 0x14 < 0) &&
                 (-1 < (int)((uint)*(byte *)(iVar7 + 0x1c0) << 0x1c))) {
                *(undefined4 *)(iVar7 + 0x1c4) = 0x2ccf5e1c;
              }
              else {
                *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) | 8;
              }
            }
            *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) | 1;
            if (*(int *)(iVar7 + 0x70) != 0) goto LAB_0c265ac2;
LAB_0c26649c:
            *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) & 0xfd;
          }
        }
        bVar14 = *(byte *)(iVar7 + 0x1c0);
        uVar15 = bVar14 & 3;
        if ((bVar14 & 3) != 0) {
          uVar15 = 1;
        }
        *(byte *)(iVar7 + 0x1c0) = bVar14 & 0xdf | (byte)((uVar15 & 1) << 5);
        if ((uVar15 & 1) == 0) {
          *(undefined1 *)(iVar7 + 0xa4) = 0;
          *(byte *)(iVar7 + 0x1c0) = bVar14 & 0xd0;
        }
        (*pcRam200c9aec)(0);
        (*pcRam200c9aec)(0);
        if ((*(int *)(*(int *)(iVar7 + 0x1c8) + 0x4c) << 0x1f < 0) &&
           ((int)((uint)*(byte *)(iVar7 + 0x1c0) << 0x1f) < 0)) {
          *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) | 8;
        }
        if ((*(ushort *)(param_1 + 0x140) != 0) &&
           ((int)((uint)*(byte *)(param_1 + 0xce0) << 0x1b) < 0)) {
          *(uint *)(iVar7 + 0x300) = (uint)*(ushort *)(param_1 + 0x140);
          wakeup_next_send(&pcStack_a8,0x10,0x2cbbd668);
          iVar8 = FUN_0c2687c8(*(undefined4 *)(param_1 + 0xc10),6,&pcStack_a8,0);
          if (iVar8 != 0) goto LAB_0c265c44;
        }
        piVar20 = (int *)(iVar7 + 0xe0);
        if (*(int *)(param_1 + 0x554) != 0) {
          (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0xe8));
          iVar8 = (*pcRam200c9ae4)(*(undefined4 *)(param_1 + 0x554));
          *(int *)(iVar7 + 0xe8) = iVar8;
          if (iVar8 == 0) goto LAB_0c265c44;
        }
        if (*(char *)(param_1 + 0x49d) == '\x02') {
          (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0xe0));
          pcVar3 = pcRam200c9aec;
          *(undefined4 *)(iVar7 + 0xe0) = 0;
          (*pcVar3)(*(undefined4 *)(iVar7 + 0xe4));
          *(undefined4 *)(iVar7 + 0xe4) = 0;
        }
        *(byte *)(iVar7 + 0x1c2) = *(byte *)(iVar7 + 0x1c2) & 0xdf;
        if ((*(char *)(param_1 + 0x49d) == '\0') || (*(int *)(param_1 + 0x54c) != 0)) {
          iVar8 = *(int *)(iVar7 + 0xe0);
          if (iVar8 != 0) goto LAB_0c265ce4;
LAB_0c265d00:
          iVar8 = *(int *)(param_1 + 0xccc);
          if (iVar8 == 0) {
LAB_0c265d0a:
            if ((*(int *)(iVar7 + 0xe4) != 0) &&
               (uVar15 = FUN_0c25cd30(param_1 + 0xcd0), uVar15 != 0)) goto LAB_0c266056;
            goto LAB_0c265d20;
          }
LAB_0c2661f0:
          iVar8 = FUN_0c2687c8(*(undefined4 *)(param_1 + 0xc10),2,iVar8,0x80);
          if (iVar8 == 0) {
            if (*piVar20 == 0) {
              iVar8 = (*pcRam200c9ae4)(*(undefined4 *)(param_1 + 0xccc));
              *piVar20 = iVar8;
              if (iVar8 == 0) goto LAB_0c265c44;
            }
            goto LAB_0c265d0a;
          }
LAB_0c2665d2:
          uVar15 = iVar8 - 5U & 0xff;
          if (3 < uVar15) goto LAB_0c265ca0;
          uVar15 = (uint)*(byte *)(uVar15 + 0x2ccf69ec);
          if (uVar15 != 0) goto LAB_0c266056;
        }
        else {
          bVar26 = *(int *)(param_1 + 0xccc) != 0;
          if (bVar26) {
            piVar20 = (int *)(param_1 + 0xccc);
          }
          iVar8 = FUN_0c259660(*(undefined4 *)(iVar7 + 0x50),piVar20,iVar7 + 0xe4,
                               *(undefined4 *)(param_1 + 0x4f4));
          if (iVar8 < 1) {
            if (iVar8 != 0) {
              FUN_0c23f74c(param_1,0x2cb46bac);
              uVar15 = 0x1a;
              goto LAB_0c265ca4;
            }
            *(byte *)(iVar7 + 0x1c2) = *(byte *)(iVar7 + 0x1c2) | 0x20;
          }
          else if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            iVar8 = *(int *)(param_1 + 0x4f4);
            if (iVar8 == 0) {
              iVar8 = 0x2cb4441c;
            }
            FUN_0c23f820(param_1,0x2cb46b74,*(undefined4 *)(iVar7 + 0x50),iVar8);
          }
          if (bVar26) {
            (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0xe0));
            *(undefined4 *)(iVar7 + 0xe0) = 0;
            iVar8 = (*pcRam200c9ae4)(*piVar20);
            *(int *)(iVar7 + 0xe0) = iVar8;
            if (iVar8 == 0) goto LAB_0c265c44;
          }
          iVar8 = *piVar20;
          if (iVar8 != 0) {
LAB_0c265ce4:
            if (*(int *)(param_1 + 0xccc) != iVar8) {
              uVar15 = FUN_0c25cd30(param_1 + 0xccc,iVar8);
              if (uVar15 != 0) goto LAB_0c266056;
              goto LAB_0c265d00;
            }
            goto LAB_0c2661f0;
          }
          if (*(int *)(iVar7 + 0xe4) != 0) {
            iVar8 = (*pcRam200c9ae4)(0x2cb31d9c);
            *piVar20 = iVar8;
            if (iVar8 == 0) goto LAB_0c265c44;
            goto LAB_0c265ce4;
          }
          iVar8 = *(int *)(param_1 + 0xccc);
          if (iVar8 != 0) goto LAB_0c2661f0;
LAB_0c265d20:
          if (*(int *)(param_1 + 0xcd0) != 0) {
            iVar8 = FUN_0c2687c8(*(undefined4 *)(param_1 + 0xc10),3,*(int *)(param_1 + 0xcd0),0x80);
            if (iVar8 != 0) goto LAB_0c2665d2;
            if (*(int *)(iVar7 + 0xe4) == 0) {
              iVar8 = (*pcRam200c9ae4)(*(undefined4 *)(param_1 + 0xcd0));
              *(int *)(iVar7 + 0xe4) = iVar8;
              if (iVar8 == 0) goto LAB_0c265c44;
            }
          }
        }
        if ((*(int *)(*(int *)(iVar7 + 0x1c4) + 0x4c) << 0x1a < 0) &&
           (*(int *)(param_1 + 0xccc) == 0)) {
          uVar18 = 0x2cb46a44;
          uVar10 = 0x2cb46a54;
        }
        else {
          uVar18 = 0x2cb31d9c;
          uVar10 = 0x2cb31d9c;
        }
        if (*(int *)(iVar7 + 0xe0) == 0) {
          iVar8 = (*pcRam200c9ae4)(uVar10);
          *(int *)(iVar7 + 0xe0) = iVar8;
          if (iVar8 == 0) goto LAB_0c265c44;
        }
        if (*(int *)(iVar7 + 0xe4) == 0) {
          iVar8 = (*pcRam200c9ae4)(uVar18);
          *(int *)(iVar7 + 0xe4) = iVar8;
          if (iVar8 == 0) goto LAB_0c265c44;
        }
        puVar16 = *(undefined4 **)(param_1 + 900);
        if (puVar16 == (undefined4 *)0x0) {
          iVar8 = *(int *)(param_1 + 0x670);
          if (iVar8 != 0) goto LAB_0c265e14;
        }
        else {
          do {
            while (pcVar21 = (char *)*puVar16, *pcVar21 != ':') {
              if ((int)((uint)*(byte *)(iVar7 + 0x1c1) << 0x1c) < 0) {
                uVar10 = 0x2cb2d600;
                uVar18 = 0x2cb484ac;
              }
              else {
                uVar18 = 0x2cb31d9c;
                uVar10 = uVar18;
              }
              iVar8 = FUN_0c254e04(0x2cb43480,uVar10,*(undefined4 *)(iVar7 + 0x50),uVar18);
              if (iVar8 == 0) goto LAB_0c265c44;
              iVar9 = func_0x0c4c85b0();
              iVar11 = FUN_0c261220(pcVar21,iVar8,iVar9);
              (*pcRam200c9aec)(iVar8);
              if (iVar11 == 0) {
                bVar14 = *(byte *)(iVar7 + 0x1c1) & 0xfd;
              }
              else {
                pcVar19 = pcVar21 + iVar9;
                pcVar21 = pcVar21 + iVar9;
                if (*pcVar19 == ':') break;
                bVar14 = *(byte *)(iVar7 + 0x1c1) & 0xfd;
              }
LAB_0c265de0:
              *(byte *)(iVar7 + 0x1c1) = bVar14;
              (*pcRam200c9aec)(0);
LAB_0c265dec:
              *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) & 0xfb;
              puVar16 = (undefined4 *)puVar16[1];
              if (puVar16 == (undefined4 *)0x0) goto LAB_0c265e02;
            }
            if (pcVar21[1] == ':') {
              pcVar19 = pcVar21 + 2;
            }
            else {
              pcVar19 = (char *)FUN_0c130bb0(pcVar21 + 1,0x3a);
              if (pcVar19 == (char *)0x0) {
                *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) & 0xfd;
                (*pcRam200c9aec)();
                goto LAB_0c265dec;
              }
              pcStack_a8 = (char *)0x0;
              iVar8 = sgateway(pcVar21 + 1,&pcStack_a8,10);
              if ((pcVar19 != pcStack_a8) || (iVar8 != *(int *)(iVar7 + 0x300))) {
                bVar14 = *(byte *)(iVar7 + 0x1c1) & 0xfd;
                goto LAB_0c265de0;
              }
              pcVar19 = pcVar19 + 1;
            }
            if (*pcVar19 == '\0') {
              *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) & 0xfd;
              (*pcRam200c9aec)(0);
              goto LAB_0c265dec;
            }
            pcVar21 = (char *)(*pcRam200c9ae4)();
            if (pcVar21 == (char *)0x0) goto LAB_0c265c44;
            if (*pcVar21 == '[') {
              FUN_0c23f74c(param_1,0x2cb46bc0);
              (*pcRam200c9aec)(pcVar21);
              uVar15 = 4;
              goto LAB_0c265ca4;
            }
            puVar12 = (undefined1 *)FUN_0c130bb0(pcVar21,0x3a);
            if (puVar12 == (undefined1 *)0x0) {
LAB_0c2663b4:
              uVar15 = 0xffffffff;
            }
            else {
              pcStack_a8 = (char *)0x0;
              *puVar12 = 0;
              if (puVar12[1] == '\0') goto LAB_0c2663b4;
              uVar15 = sgateway(puVar12 + 1,&pcStack_a8,10);
              if (((pcStack_a8 != (char *)0x0) && (*pcStack_a8 != '\0')) || (0xffff < uVar15)) {
                FUN_0c23f74c(param_1,0x2cb46bfc,puVar12 + 1);
                (*pcRam200c9aec)(pcVar21);
                uVar15 = 0x31;
                goto LAB_0c265ca4;
              }
            }
            pcVar19 = (char *)(*pcRam200c9ae4)(pcVar21);
            if (pcVar19 == (char *)0x0) {
              (*pcRam200c9aec)(pcVar21);
              goto LAB_0c265c44;
            }
            (*pcRam200c9aec)();
            if (*pcVar19 != '\0') {
              *(char **)(iVar7 + 0x60) = pcVar19;
              *(char **)(iVar7 + 0x68) = pcVar19;
              *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) | 2;
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c23f820(param_1,0x2cb46c30,pcVar19);
              }
              if (uVar15 != 0xffffffff) {
LAB_0c2663fa:
                *(uint *)(iVar7 + 0x304) = uVar15;
                *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) | 4;
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_1,0x2cb46c4c,uVar15);
                }
                goto LAB_0c265e20;
              }
              *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) & 0xfb;
              if (puVar16[1] == 0) goto LAB_0c265e08;
              goto LAB_0c265e20;
            }
            *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) & 0xfd;
            (*pcRam200c9aec)(pcVar19);
            if (uVar15 != 0xffffffff) goto LAB_0c2663fa;
            *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) & 0xfb;
            puVar16 = (undefined4 *)puVar16[1];
          } while (puVar16 != (undefined4 *)0x0);
LAB_0c265e02:
          pcVar19 = (char *)0x0;
LAB_0c265e08:
          iVar8 = *(int *)(param_1 + 0x670);
          if ((iVar8 != 0) && (pcVar19 == (char *)0x0)) {
LAB_0c265e14:
            if (*(int *)(*(int *)(iVar7 + 0x1c4) + 0x44) == 2) {
              uVar10 = *(undefined4 *)(iVar7 + 0x48);
              iVar8 = FUN_0c2343dc(iVar8,8,uVar10,*(undefined4 *)(iVar7 + 0x300),&pcStack_a8,
                                   *(uint *)(iVar8 + 0x14) & 8);
              if (iVar8 != 0) {
                iVar8 = (*pcRam200c9ae4)(*(undefined4 *)(pcStack_a8 + 8));
                if (iVar8 == 0) goto LAB_0c265c44;
                *(int *)(iVar7 + 0x60) = iVar8;
                *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) | 2;
                *(int *)(iVar7 + 0x68) = iVar8;
                *(uint *)(iVar7 + 0x304) = (uint)*(ushort *)(pcStack_a8 + 0xc);
                *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) & 0xfa | 5;
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  uVar18 = FUN_0c233bd8(8);
                  uVar25 = *(undefined4 *)(iVar7 + 0x300);
                  uVar17 = FUN_0c233bd8(pcStack_a8[0xe]);
                  FUN_0c23f820(param_1,0x2cb46c64,uVar18,uVar10,uVar25,uVar17,iVar8,
                               *(undefined2 *)(pcStack_a8 + 0xc));
                }
                cVar1 = pcStack_a8[0xe];
                if (cVar1 != '\b') {
                  if (cVar1 == '\x10') {
                    *(undefined1 *)(iVar7 + 0x311) = 0x14;
                  }
                  else if (cVar1 == ' ') {
                    *(undefined1 *)(iVar7 + 0x30f) = 5;
                    *(undefined1 *)(iVar7 + 0x311) = 0x1e;
                  }
                }
              }
            }
          }
        }
LAB_0c265e20:
        uVar15 = (uint)*(byte *)(iVar7 + 0x1c0);
        if ((int)(uVar15 << 0x1f) < 0) {
          uVar15 = FUN_0c250324(iVar7 + 0x90);
          if (uVar15 != 0) goto LAB_0c266056;
          uVar15 = (uint)*(byte *)(iVar7 + 0x1c0);
        }
        if ((-1 < (int)(uVar15 << 0x1e)) || (uVar15 = FUN_0c250324(iVar7 + 0x70), uVar15 == 0)) {
          uVar15 = (uint)*(byte *)(iVar7 + 0x1c1);
          if ((int)(uVar15 << 0x1e) < 0) {
            uVar15 = FUN_0c250324(iVar7 + 0x60);
            if (uVar15 == 0) {
              uVar15 = (uint)*(byte *)(iVar7 + 0x1c1);
              if (-1 < (int)(uVar15 << 0x1e)) goto LAB_0c265e3a;
              iVar8 = FUN_0c2611c0(*(undefined4 *)(iVar7 + 0x68),*(undefined4 *)(iVar7 + 0x50));
              bVar14 = *(byte *)(iVar7 + 0x1c1);
              if (iVar8 != 0) {
                bVar14 = bVar14 & 0xfd;
                *(byte *)(iVar7 + 0x1c1) = bVar14;
              }
              uVar15 = (uint)bVar14;
              if ((int)(uVar15 << 0x1d) < 0) goto LAB_0c265e3e;
              goto LAB_0c265e54;
            }
          }
          else {
LAB_0c265e3a:
            if ((int)(uVar15 << 0x1d) < 0) {
LAB_0c265e3e:
              if (*(int *)(iVar7 + 0x304) == *(int *)(iVar7 + 0x300)) {
                bVar14 = *(byte *)(iVar7 + 0x1c1) & 0xfb;
                *(byte *)(iVar7 + 0x1c1) = bVar14;
                uVar15 = (uint)bVar14;
              }
LAB_0c265e54:
              if (((uVar15 & 6) != 0) && ((int)((uint)*(byte *)(iVar7 + 0x1c0) << 0x1f) < 0)) {
                *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) | 8;
              }
            }
            iVar8 = *(int *)(iVar7 + 0x1c4);
            if (*(code **)(iVar8 + 4) != (code *)0x0) {
              uVar15 = (**(code **)(iVar8 + 4))(param_1,iVar7);
              if (uVar15 != 0) goto LAB_0c266056;
              iVar8 = *(int *)(iVar7 + 0x1c4);
            }
            iVar9 = *(int *)(iVar7 + 0x2fc);
            bVar26 = iVar9 < 0;
            if (bVar26) {
              iVar9 = *(int *)(iVar8 + 0x40);
            }
            if (bVar26) {
              *(int *)(iVar7 + 0x2fc) = iVar9;
            }
            if (*(int *)(iVar8 + 0x4c) << 0x1b < 0) {
              FUN_0c23b938(param_1,iVar7,0,0xffffffff);
              uVar15 = (**(code **)(*(int *)(iVar7 + 0x1c4) + 0x14))(param_1,&pcStack_a8);
              if (uVar15 == 0) {
                FUN_0c2568e4();
                uVar15 = FUN_0c23a05c(param_1);
                if (uVar15 == 0) {
                  uVar15 = FUN_0c26366c(param_1);
                  if (uVar15 == 0) {
                    FUN_0c263344(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
                    FUN_0c2654d0(param_1,iVar7);
                    iVar8 = iVar7;
                    goto LAB_0c266c3a;
                  }
                  (**(code **)(*(int *)(iVar7 + 0x1c4) + 0xc))(param_1,uVar15,0);
                }
              }
              else {
                FUN_0c2654d0(param_1,iVar7);
              }
            }
            else {
              *(undefined **)(iVar7 + 0x130) = &UNK_0c2f9759;
              *(undefined **)(iVar7 + 0x134) = &UNK_0c2f9759;
              *(undefined **)(iVar7 + 0x138) = &UNK_0c2f97a5;
              *(undefined **)(iVar7 + 0x13c) = &UNK_0c2f97a5;
              *(byte *)(iVar7 + 0x1c3) =
                   *(byte *)(iVar7 + 0x1c3) & 0xfe | *(byte *)(param_1 + 0x65f) >> 7;
              *(undefined4 *)(param_1 + 0x404) = *(undefined4 *)(param_1 + 0x528);
              *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(param_1 + 0x530);
              *(undefined4 *)(param_1 + 0x40c) = *(undefined4 *)(param_1 + 0x520);
              *(undefined4 *)(param_1 + 0x3f8) = *(undefined4 *)(param_1 + 0x518);
              *(undefined4 *)(param_1 + 0x3fc) = *(undefined4 *)(param_1 + 0x544);
              *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x53c);
              *(undefined4 *)(param_1 + 0x400) = *(undefined4 *)(param_1 + 0x4a8);
              *(undefined4 *)(param_1 + 0x414) = *(undefined4 *)(param_1 + 0x5e8);
              *(undefined4 *)(param_1 + 0x418) = *(undefined4 *)(param_1 + 0x600);
              *(undefined4 *)(param_1 + 0x41c) = *(undefined4 *)(param_1 + 0x5f8);
              *(undefined4 *)(param_1 + 0x43c) = *(undefined4 *)(param_1 + 0x4b0);
              *(undefined4 *)(param_1 + 0x440) = *(undefined4 *)(param_1 + 0x4dc);
              *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x4ec);
              *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x4e4);
              *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_1 + 0x5e4);
              *(undefined4 *)(param_1 + 0x394) = *(undefined4 *)(param_1 + 0x50c);
              *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_1 + 0x514);
              *(undefined4 *)(param_1 + 0x39c) = *(undefined4 *)(param_1 + 0x540);
              *(undefined4 *)(param_1 + 0x3b8) = *(undefined4 *)(param_1 + 0x5fc);
              *(undefined4 *)(param_1 + 0x3a0) = *(undefined4 *)(param_1 + 0x4a4);
              *(undefined4 *)(param_1 + 0x3a4) = *(undefined4 *)(param_1 + 0x524);
              *(undefined4 *)(param_1 + 0x3a8) = *(undefined4 *)(param_1 + 0x52c);
              *(undefined4 *)(param_1 + 0x3ac) = *(undefined4 *)(param_1 + 0x51c);
              *(undefined4 *)(param_1 + 0x3bc) = *(undefined4 *)(param_1 + 0x5f4);
              *(undefined4 *)(param_1 + 0x3b0) = *(undefined4 *)(param_1 + 0x538);
              *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_1 + 0x5f0);
              *(undefined4 *)(param_1 + 0x3f4) = *(undefined4 *)(param_1 + 0x510);
              *(undefined4 *)(param_1 + 0x3dc) = *(undefined4 *)(param_1 + 0x4ac);
              *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(param_1 + 0x4d8);
              *(undefined4 *)(param_1 + 0x3e4) = *(undefined4 *)(param_1 + 0x5ec);
              *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_1 + 0x4e8);
              *(undefined4 *)(param_1 + 0x3c0) = *(undefined4 *)(param_1 + 0x5d0);
              *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x4e0);
              iVar8 = FUN_0c26c284(param_1 + 0x394,iVar7 + 0x148);
              if ((iVar8 == 0) || (iVar8 = FUN_0c26c284(param_1 + 0x3f4,iVar7 + 0x184), iVar8 == 0))
              goto LAB_0c265c44;
              wxpay_bind_success(&pcStack_a8);
              if (*(int *)(param_1 + 0x80) != 0) {
                FUN_0c25fcb0(param_1,5,2);
              }
              iVar8 = *(int *)(param_1 + 0x800);
              uVar27 = FUN_0c261590(pcStack_a8,uStack_a4,uStack_a0,uStack_9c,
                                    *(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(iVar8 + 0x34),
                                    *(undefined4 *)(iVar8 + 0x38),*(undefined4 *)(iVar8 + 0x3c));
              if (*(int *)(param_1 + 0x80) != 0) {
                FUN_0c25fcd8(param_1,5);
              }
              if ((int)(uint)((uint)uVar27 < 1000) <= (int)((ulonglong)uVar27 >> 0x20)) {
                uStack_ac = 0;
                uStack_b0 = param_1;
                while (iVar8 = FUN_0c23a224(param_1,*(undefined4 *)(param_1 + 0x800),&uStack_b0,
                                            &UNK_0c323ad9), iVar8 != 0) {
                  FUN_0c23a150(param_1,uStack_ac,1);
                  FUN_0c2641ec(param_1,uStack_ac,1);
                }
                if (*(int *)(param_1 + 0x80) != 0) {
                  FUN_0c25fcb0(param_1,5,2);
                }
                iVar8 = *(int *)(param_1 + 0x800);
                *(char **)(iVar8 + 0x30) = pcStack_a8;
                *(undefined4 *)(iVar8 + 0x34) = uStack_a4;
                *(undefined4 *)(iVar8 + 0x38) = uStack_a0;
                *(undefined4 *)(iVar8 + 0x3c) = uStack_9c;
                if (*(int *)(param_1 + 0x80) != 0) {
                  FUN_0c25fcd8(param_1,5);
                }
              }
              if (((((int)((uint)*(byte *)(param_1 + 0x65e) << 0x19) < 0) &&
                   (*(int *)(param_1 + 0x8b4) == 0)) || (*(char *)(param_1 + 0x65a) != '\0')) ||
                 (iVar9 = FUN_0c264274(param_1,iVar7,&iStack_b4,&uStack_b6,&cStack_b5),
                 iVar8 = iStack_b4, iVar9 == 0)) {
                if ((*(int *)(*(int *)(iVar7 + 0x1c4) + 0x4c) << 0x17 < 0) &&
                   ((int)((uint)*(byte *)(param_1 + 0x660) << 0x1f) < 0)) {
                  *(byte *)(iVar7 + 0x1c3) = *(byte *)(iVar7 + 0x1c3) | 2;
                }
                if (cStack_b5 != '\0') {
LAB_0c266dfe:
                  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                    FUN_0c23f820(param_1,0x2cb46d0c);
                  }
LAB_0c266e0e:
                  FUN_0c263574(param_1,iVar7);
                  return 0x59;
                }
                iVar8 = FUN_0c239fe4(param_1,iVar7,*(undefined4 *)(param_1 + 0x800));
                if (((uVar5 == 0) || (iVar8 == 0)) || (*(uint *)(iVar8 + 4) < uVar5)) {
                  if (*(int *)(param_1 + 0x80) != 0) {
                    FUN_0c25fcd8(param_1,5);
                  }
                }
                else {
                  iVar8 = FUN_0c23a2ac(param_1,iVar8);
                  if (*(int *)(param_1 + 0x80) != 0) {
                    FUN_0c25fcd8(param_1,5);
                  }
                  if (iVar8 == 0) {
                    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) goto LAB_0c266e0e;
                    FUN_0c23f820(param_1,0x2cb46cbc,uVar5);
                    goto LAB_0c266dfe;
                  }
                  FUN_0c2641ec(param_1,iVar8,0);
                }
                if ((uVar6 != 0) && (uVar5 = FUN_0c239fac(param_1), uVar6 <= uVar5)) {
                  iVar8 = FUN_0c23a364(param_1);
                  if (iVar8 == 0) {
                    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) goto LAB_0c266e0e;
                    FUN_0c23f820(param_1,0x2cb46ce8);
                    goto LAB_0c266dfe;
                  }
                  FUN_0c2641ec(param_1,iVar8,0);
                }
                FUN_0c2568e4(param_1,iVar7);
                uVar15 = FUN_0c23a05c(param_1);
                if (uVar15 != 0) goto LAB_0c266056;
                if (((*(uint *)(param_1 + 0x904) & 0x28) != 0) &&
                   ((int)((uint)*(byte *)(param_1 + 0x90c) << 0x1f) < 0)) {
                  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                    FUN_0c23f820(param_1,0x2cb46d28);
                  }
                  *(undefined4 *)(param_1 + 0x904) = 0;
                  *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) & 0xfe;
                }
                iVar8 = iVar7;
                if (((*(uint *)(param_1 + 0x914) & 0x28) != 0) &&
                   ((int)((uint)*(byte *)(param_1 + 0x91c) << 0x1f) < 0)) {
                  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                    FUN_0c23f820(param_1,0x2cb46d54);
                  }
                  *(undefined4 *)(param_1 + 0x914) = 0;
                  *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) & 0xfe;
                }
              }
              else {
                if (*(int *)(iVar7 + 0xe0) != 0) {
                  (*pcRam200c9aec)(*(undefined4 *)(iStack_b4 + 0xe0));
                  pcVar3 = pcRam200c9aec;
                  *(undefined4 *)(iVar8 + 0xe0) = 0;
                  (*pcVar3)(*(undefined4 *)(iVar8 + 0xe4));
                  *(undefined4 *)(iVar8 + 0xe4) = 0;
                  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar7 + 0xe0);
                  *(undefined4 *)(iVar8 + 0xe4) = *(undefined4 *)(iVar7 + 0xe4);
                  *(undefined4 *)(iVar7 + 0xe0) = 0;
                  *(undefined4 *)(iVar7 + 0xe4) = 0;
                }
                uVar5 = *(byte *)(iVar8 + 0x1c0) & 0xfffffffb |
                        (((uint)*(byte *)(iVar7 + 0x1c0) << 0x1d) >> 0x1f) << 2;
                *(char *)(iVar8 + 0x1c0) = (char)uVar5;
                if ((int)(uVar5 << 0x1d) < 0) {
                  (*pcRam200c9aec)(*(undefined4 *)(iVar8 + 0xa8));
                  pcVar3 = pcRam200c9aec;
                  *(undefined4 *)(iVar8 + 0xa8) = 0;
                  (*pcVar3)(*(undefined4 *)(iVar8 + 0x88));
                  pcVar3 = pcRam200c9aec;
                  *(undefined4 *)(iVar8 + 0x88) = 0;
                  (*pcVar3)(*(undefined4 *)(iVar8 + 0xac));
                  pcVar3 = pcRam200c9aec;
                  *(undefined4 *)(iVar8 + 0xac) = 0;
                  (*pcVar3)(*(undefined4 *)(iVar8 + 0x8c));
                  *(undefined4 *)(iVar8 + 0x8c) = 0;
                  *(undefined4 *)(iVar8 + 0xa8) = *(undefined4 *)(iVar7 + 0xa8);
                  *(undefined4 *)(iVar8 + 0x88) = *(undefined4 *)(iVar7 + 0x88);
                  *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar7 + 0xac);
                  *(undefined4 *)(iVar8 + 0x8c) = *(undefined4 *)(iVar7 + 0x8c);
                  *(undefined4 *)(iVar7 + 0xa8) = 0;
                  *(undefined4 *)(iVar7 + 0x88) = 0;
                  *(undefined4 *)(iVar7 + 0xac) = 0;
                  *(undefined4 *)(iVar7 + 0x8c) = 0;
                }
                (*pcRam200c9aec)(*(undefined4 *)(iVar8 + 0x48));
                pcVar3 = pcRam200c9aec;
                *(undefined4 *)(iVar8 + 0x48) = 0;
                (*pcVar3)(*(undefined4 *)(iVar8 + 0x60));
                *(undefined4 *)(iVar8 + 0x60) = 0;
                uVar10 = *(undefined4 *)(iVar7 + 0x4c);
                uVar18 = *(undefined4 *)(iVar7 + 0x50);
                uVar17 = *(undefined4 *)(iVar7 + 0x54);
                *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(iVar7 + 0x48);
                *(undefined4 *)(iVar8 + 0x4c) = uVar10;
                *(undefined4 *)(iVar8 + 0x50) = uVar18;
                *(undefined4 *)(iVar8 + 0x54) = uVar17;
                *(undefined4 *)(iVar7 + 0x48) = 0;
                *(undefined4 *)(iVar7 + 0x4c) = 0;
                uVar10 = *(undefined4 *)(iVar7 + 100);
                uVar18 = *(undefined4 *)(iVar7 + 0x68);
                uVar17 = *(undefined4 *)(iVar7 + 0x6c);
                *(undefined4 *)(iVar8 + 0x60) = *(undefined4 *)(iVar7 + 0x60);
                *(undefined4 *)(iVar8 + 100) = uVar10;
                *(undefined4 *)(iVar8 + 0x68) = uVar18;
                *(undefined4 *)(iVar8 + 0x6c) = uVar17;
                *(undefined4 *)(iVar7 + 0x60) = 0;
                *(undefined4 *)(iVar8 + 0x304) = *(undefined4 *)(iVar7 + 0x304);
                *(undefined4 *)(iVar8 + 0x300) = *(undefined4 *)(iVar7 + 0x300);
                (*pcRam200c9aec)(*(undefined4 *)(iVar8 + 0x58));
                *(undefined4 *)(iVar8 + 0x58) = 0;
                *(undefined4 *)(iVar8 + 0x58) = *(undefined4 *)(iVar7 + 0x58);
                *(undefined4 *)(iVar7 + 0x58) = 0;
                *(byte *)(iVar8 + 0x1c0) = *(byte *)(iVar8 + 0x1c0) | 0x80;
                FUN_0c263574(param_1,iVar7);
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  uVar10 = 0x2cb4ce30;
                  if ((*(byte *)(iVar8 + 0x1c0) & 0x20) != 0) {
                    uVar10 = 0x2cb3ad28;
                  }
                  if (*(int *)(iVar8 + 0x78) == 0) {
                    if (*(int *)(iVar8 + 0x98) == 0) {
                      uVar18 = *(undefined4 *)(iVar8 + 0x54);
                    }
                    else {
                      uVar18 = *(undefined4 *)(iVar8 + 0x9c);
                    }
                  }
                  else {
                    uVar18 = *(undefined4 *)(iVar8 + 0x7c);
                  }
                  FUN_0c23f820(param_1,0x2cb46c94,uVar10,uVar18);
                }
              }
              FUN_0c2654d0(param_1,iVar8);
              uVar15 = FUN_0c26366c(param_1);
              iVar7 = iVar8;
              if (uVar15 != 0) goto LAB_0c266056;
              bVar14 = *(byte *)(iVar8 + 0x1c0);
              *(undefined4 *)(iVar8 + 0x1f8) = *(undefined4 *)(param_1 + 0x154);
              *(undefined4 *)(iVar8 + 0x1fc) = *(undefined4 *)(param_1 + 0x1a4);
              if (-1 < *(char *)(iVar8 + 0x1c0)) {
                iVar9 = *(int *)(iVar8 + 0x2ec);
                if (iVar9 == 0) {
                  iVar9 = *(int *)(iVar8 + 0x78);
                  if ((iVar9 != 0) && (iVar11 = FUN_0c130c48(0x2cb46d88,iVar9,10), iVar11 == 0)) {
                    iVar9 = iVar9 + 9;
                    goto LAB_0c2670b4;
                  }
                  uVar5 = bVar14 & 0x20;
                  if ((bVar14 & 0x20) != 0) {
                    pcStack_a8 = (char *)0x0;
                    uVar27 = FUN_0c23b824(param_1,0,1);
                    if ((int)((uint)*(byte *)(iVar8 + 0x1c0) << 0x1e) < 0) {
                      iVar9 = iVar8 + 0x70;
                    }
                    else {
                      iVar9 = iVar8 + 0x90;
                    }
                    iVar11 = (*pcRam200c9ae4)(*(undefined4 *)(iVar9 + 8));
                    *(int *)(iVar8 + 0x58) = iVar11;
                    if (iVar11 != 0) {
                      iVar11 = tag_list(param_1,iVar11,*(undefined4 *)(iVar8 + 0x2fc),&pcStack_a8,
                                        uVar27);
                      *(char **)(iVar8 + 0x40) = pcStack_a8;
                      if (iVar11 != 1) {
                        if (iVar11 == -2) goto LAB_0c2672a8;
                        if (pcStack_a8 == (char *)0x0) {
                          FUN_0c23f74c(param_1,0x2cb46db4,*(undefined4 *)(iVar9 + 0xc));
                          uVar15 = 5;
                          goto LAB_0c265ca4;
                        }
                        goto LAB_0c266c2c;
                      }
LAB_0c2672b0:
                      *param_2 = (char)iVar11;
                      goto LAB_0c266c2c;
                    }
                    goto LAB_0c265c44;
                  }
                  uStack_b0 = uVar5;
                  uVar27 = FUN_0c23b824(param_1,uVar5,1);
                  if ((int)((uint)*(byte *)(iVar8 + 0x1c1) << 0x1e) < 0) {
                    iVar9 = iVar8 + 0x60;
                  }
                  else {
                    iVar9 = iVar8 + 0x48;
                  }
                  puVar16 = (undefined4 *)(iVar8 + 0x300);
                  if ((*(byte *)(iVar8 + 0x1c1) & 4) != 0) {
                    puVar16 = (undefined4 *)(iVar8 + 0x304);
                  }
                  *(undefined4 *)(iVar8 + 0x2fc) = *puVar16;
                  iVar11 = (*pcRam200c9ae4)(*(undefined4 *)(iVar9 + 8));
                  *(int *)(iVar8 + 0x58) = iVar11;
                  if (iVar11 == 0) goto LAB_0c265c44;
                  iVar11 = tag_list(param_1,iVar11,*(undefined4 *)(iVar8 + 0x2fc),&uStack_b0,uVar27)
                  ;
                  *(uint *)(iVar8 + 0x40) = uStack_b0;
                  if (iVar11 == 1) goto LAB_0c2672b0;
                  if (iVar11 == -2) {
                    uVar10 = *(undefined4 *)(iVar9 + 0xc);
                    wxpay_bind_success(&pcStack_a8);
                    FUN_0c261590(pcStack_a8,uStack_a4,uStack_a0,uStack_9c,
                                 *(undefined4 *)(param_1 + 0x708),*(undefined4 *)(param_1 + 0x70c),
                                 *(undefined4 *)(param_1 + 0x710),*(undefined4 *)(param_1 + 0x714));
                    FUN_0c23f74c(param_1,0x2cb46dd0,uVar10);
LAB_0c2672a8:
                    uVar15 = 0x1c;
                    goto LAB_0c265ca4;
                  }
                  if (uStack_b0 != 0) goto LAB_0c266c2c;
                  FUN_0c23f74c(param_1,0x2cb46e08,*(undefined4 *)(iVar9 + 0xc));
LAB_0c267270:
                  uVar15 = 6;
                  goto LAB_0c265ca4;
                }
LAB_0c2670b4:
                *(undefined1 *)(iVar8 + 0x30f) = 6;
                pcStack_a8 = (char *)((uint)pcStack_a8 & 0xffffff00);
                piVar20 = (int *)(*pcRam200c9ae0)(1,0x18);
                if (piVar20 != (int *)0x0) {
                  iVar11 = FUN_0c23e94c(iVar9,&pcStack_a8,
                                        ((uint)*(byte *)(iVar8 + 0x1c3) << 0x1c) >> 0x1f);
                  *piVar20 = iVar11;
                  if (iVar11 != 0) {
                    piVar20[4] = piVar20[4] + 1;
                    *(int **)(iVar8 + 0x40) = piVar20;
                    goto LAB_0c266c2c;
                  }
                  if (((uint)pcStack_a8 & 0xff) != 0) {
                    FUN_0c23f74c(param_1,0x2cb46d94,iVar9);
                  }
                  (*pcRam200c9aec)(piVar20);
                  if ((char)pcStack_a8 != '\0') goto LAB_0c267270;
                }
                goto LAB_0c265c44;
              }
              *param_2 = '\0';
LAB_0c266c2c:
              uVar15 = FUN_0c239d04(param_1);
              if (uVar15 == 0) {
LAB_0c266c3a:
                if (1 < *(uint *)(iVar8 + 500)) {
LAB_0c266c42:
                  *param_3 = 1;
                  return 0;
                }
                if (*param_2 != '\0') {
                  return 0;
                }
                iVar7 = *(int *)(param_1 + 0x18);
                FUN_0c25ad20(&uStack_c8,param_1,3);
                if ((*(uint *)(*(int *)(iVar7 + 0x1c4) + 0x4c) & 0x10) != 0) goto LAB_0c266c42;
                *(byte *)(iVar7 + 0x1c0) = *(byte *)(iVar7 + 0x1c0) & 0xef;
                *(undefined4 *)(param_1 + 0xbe8) = 0;
                *(undefined4 *)(param_1 + 0xbec) = 0;
                wxpay_bind_success(&uStack_c8);
                *(undefined4 *)(iVar7 + 0xf8) = uStack_c8;
                *(undefined4 *)(iVar7 + 0xfc) = uStack_c4;
                *(undefined4 *)(iVar7 + 0x100) = uStack_c0;
                *(undefined4 *)(iVar7 + 0x104) = uStack_bc;
                if (*(char *)(iVar7 + 0x1c0) < '\0') {
                  *param_3 = 0;
                  return 0;
                }
                uVar15 = FUN_0c23bbdc(param_1,iVar7,0,*(undefined4 *)(iVar7 + 0x40),0xffffffff);
                *param_3 = 0;
                if (uVar15 == 0x59) {
                  return 0x59;
                }
                iVar7 = iVar8;
                if (uVar15 == 0) {
                  return 0;
                }
                goto LAB_0c265ca4;
              }
            }
          }
        }
      }
LAB_0c266056:
      if (uVar15 == 0x59) {
        return 0x59;
      }
      goto LAB_0c265ca4;
    }
    iVar9 = FUN_0c268250(iVar8,5,param_1 + 0xc18);
    if (iVar9 == 0) {
      pcVar21 = *(char **)(param_1 + 0xc18);
      uVar15 = func_0x0c4c85b0(pcVar21);
      if (0xffff < uVar15) {
        FUN_0c23f74c(param_1,0x2cb46a7c,0xffff);
        goto LAB_0c265ca0;
      }
LAB_0c265f38:
      if (*pcVar21 == '[') {
        *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) | 8;
        iVar9 = func_0x0c4c85b0(pcVar21 + 1);
        pcVar21[iVar9] = '\0';
        pcVar21 = pcVar21 + 1;
      }
    }
    else {
      iVar9 = FUN_0c2611c0(0x2cb85ac4,*(undefined4 *)(param_1 + 0xc14));
      if (iVar9 == 0) goto LAB_0c265c44;
      pcVar21 = *(char **)(param_1 + 0xc18);
      if (pcVar21 != (char *)0x0) goto LAB_0c265f38;
      pcVar21 = (char *)0x2cb31d9c;
    }
    iVar9 = (*pcRam200c9ae4)(pcVar21);
    *(int *)(iVar7 + 0x48) = iVar9;
    if (iVar9 != 0) {
      *(int *)(iVar7 + 0x50) = iVar9;
      uVar15 = FUN_0c250324(iVar7 + 0x48);
      if (uVar15 != 0) goto LAB_0c266056;
      uVar10 = *(undefined4 *)(param_1 + 0xc14);
      if (*(int *)(param_1 + 0x66c) != 0) {
        iVar9 = FUN_0c2611c0(0x2cb3f0c4);
        if ((iVar9 != 0) &&
           (iVar9 = FUN_0c249ce4(*(undefined4 *)(param_1 + 0x66c),*(undefined4 *)(iVar7 + 0x50),1),
           iVar9 != 0)) {
          (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xc14));
          *(undefined4 *)(param_1 + 0xc14) = 0;
          iVar9 = FUN_0c2687c8(iVar8,1,0x2cb419fc,0);
          if (iVar9 == 0) {
            if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1f) < 0) {
              (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xc34));
              *(undefined4 *)(param_1 + 0xc34) = 0;
            }
            iVar9 = FUN_0c268250(iVar8,0,&pcStack_a8);
            if (iVar9 == 0) {
              iVar9 = FUN_0c268250(iVar8,1,param_1 + 0xc14,0);
              if (iVar9 == 0) {
                *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 1;
                *(char **)(param_1 + 0xc34) = pcStack_a8;
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_1,0x2cb46aa0);
                }
                goto LAB_0c265f7a;
              }
              (*pcRam200c9aec)(pcStack_a8);
            }
          }
          uVar5 = iVar9 - 5U & 0xff;
          if (uVar5 < 4) {
            uVar15 = (uint)*(byte *)(uVar5 + 0x2ccf69ec);
            goto LAB_0c266056;
          }
          goto LAB_0c265ca0;
        }
LAB_0c265f7a:
        uVar10 = *(undefined4 *)(param_1 + 0xc14);
      }
      iVar9 = func_0x0c4c85b0(uVar10);
      puVar16 = (undefined4 *)0x2ccf69f0;
      piVar20 = (int *)0x2ccf5dcc;
      do {
        iVar11 = FUN_0c261220(*piVar20,uVar10,iVar9);
        if ((iVar11 != 0) && (*(char *)(*piVar20 + iVar9) == '\0')) {
          if (((piVar20[0x11] & *(uint *)(param_1 + 0x604)) != 0) &&
             ((-1 < (int)((uint)*(byte *)(param_1 + 0xce0) << 0x1e) ||
              ((piVar20[0x11] & *(uint *)(param_1 + 0x608)) != 0)))) {
            *(int **)(iVar7 + 0x1c4) = piVar20;
            *(int **)(iVar7 + 0x1c8) = piVar20;
            if (*(int *)(param_1 + 0x550) == 0) {
              iVar9 = FUN_0c268250(iVar8,3,param_1 + 0xc24);
              if (iVar9 == 0) {
                if ((*(uint *)(*(int *)(iVar7 + 0x1c4) + 0x4c) & 0x2000) == 0) {
                  uVar10 = 3;
                }
                else {
                  uVar10 = 4;
                }
                uVar15 = FUN_0c24188c(*(undefined4 *)(param_1 + 0xc24),0,&pcStack_a8,0,uVar10);
                if (uVar15 != 0) goto LAB_0c266056;
                *(char **)(iVar7 + 0xe4) = pcStack_a8;
                uVar15 = FUN_0c25cd30(param_1 + 0xcd0);
                if (uVar15 != 0) goto LAB_0c266056;
              }
              else if (iVar9 != 0xc) goto joined_r0x0c2665f8;
            }
            if (*(int *)(param_1 + 0x54c) == 0) {
              iVar9 = FUN_0c268250(iVar8,2,param_1 + 0xc20);
              if (iVar9 == 0) {
                if ((*(uint *)(*(int *)(iVar7 + 0x1c4) + 0x4c) & 0x2000) == 0) {
                  uVar10 = 3;
                }
                else {
                  uVar10 = 4;
                }
                uVar15 = FUN_0c24188c(*(undefined4 *)(param_1 + 0xc20),0,&pcStack_a8,0,uVar10);
                if (uVar15 != 0) goto LAB_0c266056;
                *(char **)(iVar7 + 0xe0) = pcStack_a8;
                uVar15 = FUN_0c25cd30(param_1 + 0xccc);
              }
              else {
                if (iVar9 != 0xb) goto joined_r0x0c2665f8;
                if (*(int *)(param_1 + 0xcd0) == 0) goto LAB_0c2660e2;
                uVar15 = FUN_0c25cd30(param_1 + 0xccc,0x2cb31d9c);
              }
              if (uVar15 != 0) goto LAB_0c266056;
            }
LAB_0c2660e2:
            iVar9 = FUN_0c268250(iVar8,4,param_1 + 0xc28,0x40);
            if (iVar9 == 0) {
              iVar9 = (*pcRam200c9ae4)(*(undefined4 *)(param_1 + 0xc28));
              *(int *)(iVar7 + 0xe8) = iVar9;
              if (iVar9 == 0) goto LAB_0c265c44;
            }
            else if (iVar9 != 0xd) goto joined_r0x0c2665f8;
            iVar9 = FUN_0c268250(iVar8,7,param_1 + 0xc2c,0x80);
            if (iVar9 != 0) goto joined_r0x0c2665f8;
            iVar9 = FUN_0c268250(iVar8,6,param_1 + 0xc1c,1);
            if (iVar9 == 0) {
              FUN_0c12c2f0(*(undefined4 *)(param_1 + 0xc1c),0,10);
              uVar15 = (uint)*(ushort *)(param_1 + 0x140);
              if ((uVar15 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xce0) << 0x1b))) {
                uVar15 = FUN_0c26d278();
              }
              *(uint *)(iVar7 + 0x2fc) = uVar15;
              *(uint *)(iVar7 + 0x300) = uVar15;
            }
            else {
              iVar9 = FUN_0c2611c0(0x2cb85ac4,*(undefined4 *)(param_1 + 0xc14));
              if (iVar9 == 0) goto LAB_0c265c44;
            }
            FUN_0c268250(iVar8,8,param_1 + 0xc30,0);
            goto LAB_0c265938;
          }
          break;
        }
        puVar16 = puVar16 + 1;
        piVar20 = (int *)*puVar16;
      } while (piVar20 != (int *)0x0);
      FUN_0c23f74c(param_1,0x2cb46ad0,uVar10);
      uVar15 = 1;
      goto LAB_0c265ca4;
    }
  }
LAB_0c265c44:
  uVar15 = 0x1b;
LAB_0c265ca4:
  FUN_0c2568bc(param_1);
  FUN_0c23a150(param_1,iVar7,1);
  FUN_0c2641ec(param_1,iVar7,1);
  return uVar15;
}


