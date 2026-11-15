//  @ 0xc0b253c  (thumb)

/* WARNING: Instruction at (ram,0x0c132a1a) overlaps instruction at (ram,0x0c132a18)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

code * FUN_0c0b253c(code *param_1)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  code *pcVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  code cVar14;
  uint uVar15;
  int *piVar16;
  code *pcVar17;
  code *pcVar18;
  code *pcVar19;
  uint uVar20;
  code *pcVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  uint uVar24;
  code *unaff_r5;
  code *unaff_r6;
  code *unaff_r8;
  code *unaff_r9;
  uint uVar25;
  code *unaff_r10;
  uint uVar26;
  code *unaff_r11;
  bool bVar27;
  code *unaff_s16;
  undefined8 uVar28;
  code *pcStack_d8;
  code *pcStack_d4;
  code *pcStack_d0;
  code *pcStack_cc;
  code *pcStack_c8;
  code *pcStack_c4;
  code *pcStack_c0;
  code *pcStack_bc;
  int iStack_b8;
  uint uStack_b4;
  code *apcStack_b0 [3];
  undefined *puStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  char *pcStack_78;
  uint uStack_74;
  undefined4 uStack_50;
  
  if ((*(uint *)param_1 == 0) ||
     ((*(char *)(*(uint *)param_1 + 5) == '\x01' &&
      ((*(uint *)(param_1 + 0x58) == 0 || (*(uint *)(param_1 + 0x5c) == 0)))))) {
    return (code *)0xffff8f00;
  }
LAB_0c0b2570:
  if (*(uint *)(param_1 + 4) == 0x1c) {
    return (code *)0x0;
  }
  if (*(uint *)param_1 == 0) {
    return (code *)0xffff8f00;
  }
  if (*(uint *)(param_1 + 0x40) == 0) {
    return (code *)0xffff8f00;
  }
  pcVar4 = (code *)FUN_0c0a528c(param_1);
  if (pcVar4 != (code *)0x0) {
    return pcVar4;
  }
  if (((*(char *)(*(uint *)param_1 + 5) == '\x01') &&
      (*(char *)(*(uint *)(param_1 + 0x40) + 9) == '\x01')) &&
     (pcVar4 = (code *)func_0x0c0a9e9c(param_1), pcVar4 != (code *)0x0)) {
    return pcVar4;
  }
  pcVar4 = (code *)func_0x0c0aa3b0(param_1);
  if (pcVar4 != (code *)0x0) {
    return pcVar4;
  }
  if (*(char *)(*(uint *)param_1 + 4) == '\0') {
    pcVar4 = *(code **)(param_1 + 4);
    if (pcVar4 == (code *)0x0) {
      *(uint *)(param_1 + 4) = 1;
      pcVar4 = (code *)0x0;
    }
    else if (pcVar4 == (code *)0x1) {
      pcVar4 = (code *)func_0x0c0a6ca8(param_1);
      if (pcVar4 == (code *)0x0) {
        pcVar4 = (code *)func_0x0c0abc98(param_1);
      }
    }
    else {
      iVar5 = 0;
      if (pcVar4 != (code *)0xc) {
        bVar27 = pcVar4 == (code *)0x10;
        puVar11 = &UNK_0c0b26b8;
        uVar15 = 0;
        pcVar21 = (code *)0x0;
        uVar7 = 0;
        pcVar19 = (code *)0x0;
        iVar8 = 0;
        switch(pcVar4) {
        case (code *)0x0:
          goto code_r0x0c1326a6;
        case (code *)0x1:
          uVar15 = 0;
          goto code_r0x0c1326fe;
        case (code *)0x2:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (code *)0x3:
          goto code_r0x0c13271a;
        case (code *)0x4:
          goto code_r0x0c132722;
        case (code *)0x5:
          unaff_r5[1] = SUB41(param_1,0);
          goto code_r0x0c132722;
        case (code *)0x6:
          goto code_r0x0c13283c;
        case (code *)0x7:
          goto code_r0x0c132896;
        case (code *)0x8:
          goto code_r0x0c13289e;
        case (code *)0x9:
          goto code_r0x0c1328a6;
        case (code *)0xa:
          goto code_r0x0c132998;
        case (code *)0xb:
          goto code_r0x0c1329da;
        case (code *)0xc:
          goto code_r0x0c132a26;
        case (code *)0xd:
          goto code_r0x0c132a0c;
        case (code *)0xe:
          uStack_50 = 0;
          break;
        case (code *)0xf:
          break;
        case (code *)0x10:
          goto code_r0x0c1325ce;
        default:
          goto LAB_0c0b2a26;
        }
        goto code_r0x0c132a18;
      }
      if (*(char *)(*(uint *)(param_1 + 0x40) + 4) == '\0') {
        pcVar4 = (code *)func_0x0c0ab7a0(param_1);
      }
      else {
        *(uint *)(param_1 + 4) = 0x10;
        unaff_r5 = (code *)FUN_0c0aa470(param_1,1);
        pcVar4 = unaff_r5;
        if (unaff_r5 == (code *)0x0) {
          if (*(uint *)(param_1 + 0x80) == 0x16) {
            unaff_r6 = *(code **)(param_1 + 0x78);
            if (*unaff_r6 == (code)0x4) {
              iVar5 = FUN_0c0a0980(param_1);
              unaff_r10 = *(code **)(param_1 + 0xa8);
              if ((code *)(iVar5 + 6) <= unaff_r10) {
                unaff_r9 = unaff_r6 + iVar5;
                unaff_r8 = *(code **)(unaff_r6 + iVar5);
                uVar2 = (ushort)((*(ushort *)(unaff_r9 + 4) & 0xff) << 8) |
                        *(ushort *)(unaff_r9 + 4) >> 8;
                unaff_r6 = (code *)(uint)uVar2;
                if (unaff_r10 == (code *)(iVar5 + 6) + uVar2) {
                  *(undefined1 *)(*(uint *)(param_1 + 0x40) + 4) = 0;
                  *(uint *)(param_1 + 4) = 0xc;
                  pcVar4 = (code *)0x0;
                  if (unaff_r6 != (code *)0x0) {
                    uVar15 = *(uint *)(param_1 + 0x38);
                    if ((uVar15 != 0) && (*(int *)(uVar15 + 0x70) != 0)) {
                      lv_disp_is_invalidation_enabled
                                (*(int *)(uVar15 + 0x70),*(undefined4 *)(uVar15 + 0x74));
                      func_0x0c070790(*(undefined4 *)(*(uint *)(param_1 + 0x38) + 0x70));
                      *(undefined4 *)(*(uint *)(param_1 + 0x38) + 0x70) = 0;
                      *(undefined4 *)(*(uint *)(param_1 + 0x38) + 0x74) = 0;
                    }
                    unaff_r10 = (code *)0x0;
                    lv_disp_is_invalidation_enabled
                              (*(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x70),
                               *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x74));
                    func_0x0c070790(*(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x70));
                    *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x70) = 0;
                    *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x74) = 0;
                    unaff_r5 = (code *)func_0x0c07110c(1,unaff_r6);
                    if (unaff_r5 == (code *)0x0) {
                      func_0x0c0aa374(param_1,2,0x50);
                      pcVar4 = (code *)0xffff8100;
                    }
                    else {
                      func_0x0c4349f0(unaff_r5,unaff_r9 + 6,unaff_r6);
                      *(code **)(*(uint *)(param_1 + 0x3c) + 0x70) = unaff_r5;
                      *(code **)(*(uint *)(param_1 + 0x3c) + 0x74) = unaff_r6;
                      *(uint *)(*(uint *)(param_1 + 0x3c) + 0x78) =
                           (int)unaff_r8 << 0x18 | ((uint)unaff_r8 >> 8 & 0xff) << 0x10 |
                           ((uint)unaff_r8 >> 0x10 & 0xff) << 8 | (uint)unaff_r8 >> 0x18;
                      *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x14) = 0;
                      pcVar4 = unaff_r10;
                    }
                  }
                  goto LAB_0c0b2790;
                }
              }
            }
            func_0x0c0aa374(param_1,2,0x32);
            pcVar4 = (code *)0xffff8d00;
          }
          else {
            func_0x0c0aa374(param_1,2,10);
            pcVar4 = (code *)0xffff8900;
          }
        }
      }
    }
  }
  else {
LAB_0c0b2a26:
    pcVar4 = (code *)0xffff8f00;
  }
LAB_0c0b2790:
  piVar16 = *(int **)param_1;
  if (((char)piVar16[1] != '\x01') || (*piVar16 != 0x3030303)) goto LAB_0c0b3814;
  pcStack_d0 = *(code **)(param_1 + 4);
  switch(pcStack_d0) {
  case (code *)0x0:
    uVar15 = 1;
    goto code_r0x0c0b2a5c;
  case (code *)0x1:
    unaff_r6 = param_1 + 0xea;
    while ((*(uint *)(param_1 + 8) != 0 ||
           (pcVar4 = (code *)FUN_0c0aa058(param_1,5), pcVar4 == (code *)0x0))) {
      if (**(char **)(param_1 + 0x68) != '\x16') goto code_r0x0c0b2a3a;
      if ((*(char *)(*(uint *)param_1 + 5) != '\x01') || (*(uint *)(param_1 + 8) != 0))
      goto code_r0x0c0b2aa8;
      pcVar12 = *(char **)(param_1 + 100);
      if ((*pcVar12 != '\0') || (unaff_r5 = (code *)(uint)(byte)pcVar12[1], unaff_r5 != (code *)0x0)
         ) goto code_r0x0c0b2ae0;
      func_0x0c4349f0(unaff_r6,pcVar12 + 2,6);
      iVar5 = FUN_0c0a512c(param_1);
      if (iVar5 == 0) goto code_r0x0c0b2aa2;
      *(uint *)(param_1 + 0x90) = 0;
      *(uint *)(param_1 + 0x88) = 0;
    }
    break;
  case (code *)0x2:
    if ((*(char *)((int)piVar16 + 5) == '\x01') &&
       (*(char *)(*(uint *)(param_1 + 0x40) + 0x279) != '\0')) {
      apcStack_b0[0] = (code *)(*(uint *)(param_1 + 0xd8) + 4);
      FUN_0c0a646e(apcStack_b0[0],1,*(ushort *)(param_1 + 0x10));
      unaff_r5 = apcStack_b0[0];
      unaff_r8 = *(code **)(*(uint *)param_1 + 0x4c);
      if (unaff_r8 == (code *)0x0) {
code_r0x0c0b33ca:
        pcVar4 = (code *)0xffff9400;
      }
      else {
        unaff_r6 = apcStack_b0[0] + 3;
        apcStack_b0[0] = unaff_r6;
        pcVar4 = (code *)(*unaff_r8)(*(undefined4 *)(*(uint *)param_1 + 0x54),apcStack_b0,
                                     *(uint *)(param_1 + 0xc0) + 0x417d,*(uint *)(param_1 + 0xfc),
                                     *(uint *)(param_1 + 0x100));
        if (pcVar4 == (code *)0x0) {
          unaff_r5[2] = (code)((char)apcStack_b0[0] - (char)unaff_r6);
          *(int *)(param_1 + 0xe0) = (int)apcStack_b0[0] - (int)*(undefined1 **)(param_1 + 0xd8);
          *(uint *)(param_1 + 0xdc) = 0x16;
          **(undefined1 **)(param_1 + 0xd8) = 3;
          *(uint *)(param_1 + 4) = 0x12;
          goto code_r0x0c0b3418;
        }
      }
    }
    else if (piVar16[8] == 0) {
      pcVar4 = (code *)0xffff8c00;
    }
    else {
      unaff_r6 = *(code **)(param_1 + 0xd8);
      FUN_0c0a646e(unaff_r6 + 4,*(char *)((int)piVar16 + 5),*(ushort *)(param_1 + 0x10));
      func_0x0c06b470(0);
      uVar7 = FUN_0c09f98c();
      unaff_r5 = unaff_r6 + 6;
      _lv_indev_read_core(unaff_r5,uVar7);
      unaff_r8 = *(code **)(*(uint *)param_1 + 0x20);
      pcVar4 = (code *)(*unaff_r8)(*(undefined4 *)(*(uint *)param_1 + 0x24),unaff_r6 + 10,0x1c);
      if (pcVar4 == (code *)0x0) {
        func_0x0c4349f0(*(uint *)(param_1 + 0x40) + 0x34c,unaff_r5,0x20);
        if ((((**(char **)(param_1 + 0x40) != '\x01') &&
             (uVar15 = *(uint *)(param_1 + 0x3c), *(int *)(uVar15 + 0x14) != 0)) &&
            (*(int *)(*(uint *)param_1 + 0x28) != 0)) && (*(uint *)(param_1 + 8) == 0)) {
          lv_gradient_get(apcStack_b0);
          unaff_r8 = (code *)(**(code **)(*(uint *)param_1 + 0x28))
                                       (*(undefined4 *)(*(uint *)param_1 + 0x30),uVar15 + 0x18,
                                        *(undefined4 *)(uVar15 + 0x14),apcStack_b0);
          if ((unaff_r8 == (code *)0x0) && (*(int *)(uVar15 + 0x10) == iStack_a0)) {
            FUN_0c0afb62(uVar15);
            func_0x0c4349f0(uVar15,apcStack_b0,0x80);
            func_0x0c4349c0(apcStack_b0,0,0x80);
            **(undefined1 **)(param_1 + 0x40) = 1;
          }
          func_0x0c0b4baa(apcStack_b0);
        }
        unaff_r5 = (code *)(uint)**(byte **)(param_1 + 0x40);
        if (unaff_r5 == (code *)0x0) {
          *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) + 1;
          unaff_r8 = *(code **)(param_1 + 0x3c);
          uVar28 = func_0x0c06b470(0);
          *(undefined8 *)(unaff_r8 + 8) = uVar28;
          if (*(char *)(*(uint *)(param_1 + 0x40) + 4) == '\0') {
            *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x14) = 0x20;
            unaff_r5 = *(code **)(*(uint *)param_1 + 0x20);
            pcVar4 = (code *)(*unaff_r5)(*(undefined4 *)(*(uint *)param_1 + 0x24),
                                         *(uint *)(param_1 + 0x3c) + 0x18);
            goto code_r0x0c0b37d0;
          }
          *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x14) = 0;
          func_0x0c4349c0(*(uint *)(param_1 + 0x3c) + 0x18,0,0x20);
        }
        else {
          *(uint *)(param_1 + 4) = 0xc;
          pcVar4 = (code *)FUN_0c0b003c(param_1);
code_r0x0c0b37d0:
          if (pcVar4 != (code *)0x0) break;
        }
        iVar5 = 0;
        unaff_r6[0x26] = SUB41(*(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x14),0);
        func_0x0c4349f0(unaff_r6 + 0x27,*(uint *)(param_1 + 0x3c) + 0x18,
                        *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x14));
        uVar2 = *(ushort *)(*(uint *)(param_1 + 0x3c) + 0x10);
        pcVar4 = unaff_r6 + 0x27 + *(int *)(*(uint *)(param_1 + 0x3c) + 0x14);
        FUN_0c0a6458(pcVar4,(uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8));
        pcVar4[2] = (code)0x0;
        unaff_r8 = pcVar4 + 3;
        if (*(uint *)(param_1 + 0x104) == 1) {
          unaff_r10 = pcVar4 + 5;
          FUN_0c0a6458(unaff_r10,0x1ff);
          unaff_r11 = pcVar4 + 10;
          if (*(uint *)(param_1 + 8) == 0) {
            pcVar4[7] = (code)0x0;
            pcVar4[8] = (code)0x1;
            pcVar4[9] = (code)0x0;
          }
          else {
            pcVar4[7] = (code)0x0;
            pcVar4[8] = (code)((char)*(uint *)(param_1 + 0x108) * '\x02' + '\x01');
            pcVar4[9] = SUB41(*(uint *)(param_1 + 0x108) << 1,0);
            func_0x0c4349f0(unaff_r11,param_1 + 0x118,*(uint *)(param_1 + 0x108));
            uVar15 = *(uint *)(param_1 + 0x108);
            func_0x0c4349f0(unaff_r11 + uVar15,param_1 + 0x10c);
            unaff_r11 = unaff_r11 + uVar15 + *(uint *)(param_1 + 0x108);
          }
          iVar5 = (int)unaff_r11 - (int)unaff_r10;
        }
        uVar15 = (uint)**(byte **)(param_1 + 0x3c);
        if (uVar15 != 0) {
          pcVar4 = unaff_r8 + iVar5 + 2;
          FUN_0c0a6458(pcVar4,0x100);
          pcVar4[2] = (code)0x0;
          pcVar4[3] = (code)0x1;
          pcVar4[4] = **(code **)(param_1 + 0x3c);
          uVar15 = 5;
        }
        uVar20 = (uint)*(byte *)(*(uint *)(param_1 + 0x40) + 0x2a4);
        if (uVar20 != 0) {
          pcVar4 = unaff_r8 + iVar5 + uVar15 + 2;
          if (((code *)(*(uint *)(param_1 + 0xd8) + 0x4000) < pcVar4) ||
             ((uint)((int)(*(uint *)(param_1 + 0xd8) + 0x4000) - (int)pcVar4) <
              (byte)param_1[0x144] + 5)) {
            uVar20 = 0;
          }
          else {
            FUN_0c0a6458(pcVar4,0x3600);
            FUN_0c0a6458(pcVar4 + 2,
                         ((byte)param_1[0x144] + 1 & 0xff) << 8 | (byte)param_1[0x144] + 1 >> 8);
            pcVar4[4] = param_1[0x144];
            func_0x0c4349f0(pcVar4 + 5,param_1 + 0x124);
            uVar20 = (byte)param_1[0x144] + 5;
          }
        }
        pcVar4 = (code *)(iVar5 + uVar15 + uVar20);
        uVar15 = *(uint *)(param_1 + 0x3c);
        iVar5 = FUN_0c09f07c(*(undefined4 *)(uVar15 + 0x10));
        if (iVar5 == 0) {
          *(undefined4 *)(uVar15 + 0x7c) = 0;
        }
        else {
          iVar5 = fs_open(*(undefined4 *)(uVar15 + 0x7c),iVar5);
          if (iVar5 != 2) {
            uVar20 = 0;
          }
          if (iVar5 != 2) {
            *(uint *)(uVar15 + 0x7c) = uVar20;
          }
        }
        iVar5 = *(int *)(*(uint *)(param_1 + 0x3c) + 0x7c);
        if (iVar5 != 0) {
          pcVar21 = pcVar4 + 2 + (int)unaff_r8;
          FUN_0c0a6458(pcVar21,0x1600);
          pcVar21[2] = (code)0x0;
          pcVar21[3] = (code)0x0;
          iVar5 = 4;
        }
        uVar15 = (uint)*(byte *)(*(uint *)(param_1 + 0x40) + 8);
        unaff_r9 = pcVar4;
        if (uVar15 != 0) {
          unaff_r9 = pcVar4 + iVar5 + 2 + (int)unaff_r8;
          FUN_0c0a6458(unaff_r9,0x1700);
          unaff_r9[2] = (code)0x0;
          unaff_r9[3] = (code)0x0;
          uVar15 = 4;
        }
        uVar20 = (uint)*(byte *)(*(uint *)(param_1 + 0x40) + 4);
        if (uVar20 != 0) {
          unaff_r9 = pcVar4 + uVar15 + iVar5 + 2 + (int)unaff_r8;
          FUN_0c0a6458(unaff_r9,0x2300);
          unaff_r9[2] = (code)0x0;
          unaff_r9[3] = (code)0x0;
          uVar20 = 4;
        }
        unaff_r5 = pcVar4 + uVar20 + uVar15 + iVar5;
        iVar5 = FUN_0c09f07c(*(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x10));
        if ((iVar5 != 0) && (iVar5 = FUN_0c09f0be(), iVar5 != 0)) {
          uVar15 = *(byte *)(*(uint *)(param_1 + 0x40) + 1) & 1;
          if ((*(byte *)(*(uint *)(param_1 + 0x40) + 1) & 1) != 0) {
            unaff_r9 = unaff_r5 + 2 + (int)unaff_r8;
            FUN_0c0a6458(unaff_r9,0xb00);
            unaff_r9[3] = (code)0x2;
            unaff_r9[2] = (code)0x0;
            unaff_r9[5] = (code)0x0;
            uVar15 = 6;
            unaff_r9[4] = (code)0x1;
          }
          unaff_r5 = unaff_r5 + uVar15;
        }
        if (*(uint *)(param_1 + 0xf8) == 0) {
          unaff_r10 = (code *)0x0;
        }
        else {
          unaff_r11 = (code *)func_0x0c434888();
          unaff_r9 = unaff_r5 + 2 + (int)unaff_r8;
          if ((unaff_r6 + 0x3ffc < unaff_r9) ||
             (unaff_r10 = unaff_r11 + 7, unaff_r6 + 0x3ffc + -(int)unaff_r9 < unaff_r10)) {
            pcVar4 = (code *)0xffff9600;
            break;
          }
          FUN_0c0a6458(unaff_r9,0x1000);
          uVar15 = ((uint)unaff_r11 & 0xffff) + 3;
          FUN_0c0a6458(unaff_r9 + 2,(uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff);
          uVar15 = ((uint)unaff_r11 & 0xffff) + 1;
          FUN_0c0a6458(unaff_r9 + 4,(uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff);
          unaff_r9[6] = SUB41(unaff_r11,0);
          func_0x0c4349f0(unaff_r9 + 7,*(uint *)(param_1 + 0xf8),unaff_r11);
        }
        unaff_r5 = unaff_r5 + (int)unaff_r10;
        if (unaff_r5 != (code *)0x0) {
          FUN_0c0a6458(unaff_r8,((uint)unaff_r5 & 0xff) << 8 | (uint)unaff_r5 >> 8 & 0xff);
          unaff_r5 = unaff_r5 + 2;
          unaff_r8 = unaff_r8 + (int)unaff_r5;
        }
        *(uint *)(param_1 + 0xdc) = 0x16;
        unaff_r6 = unaff_r8 + -(int)unaff_r6;
        *(code **)(param_1 + 0xe0) = unaff_r6;
        **(undefined1 **)(param_1 + 0xd8) = 2;
        goto code_r0x0c0b37b8;
      }
    }
    break;
  case (code *)0x3:
    pcVar4 = (code *)func_0x0c0bcc74(param_1);
    goto LAB_0c0b3814;
  case (code *)0x4:
    iStack_b8 = 0;
    unaff_r9 = *(code **)(*(uint *)(param_1 + 0x40) + 0xc);
    uVar15 = (byte)unaff_r9[10] - 1 & 0xff;
    if ((9 < uVar15) || (unaff_r5 = (code *)((0x351U >> uVar15) << 0x1f), -1 < (int)unaff_r5)) {
      uVar15 = *(uint *)(param_1 + 0xd8);
      pcStack_cc = *(code **)(param_1 + 0xc0);
      *(uint *)(param_1 + 0xe0) = 4;
      if ((unaff_r9[10] == (code)0x6) || (unaff_r9[10] == (code)0x8)) {
        *(uint *)(param_1 + 0xe0) = 5;
        *(undefined1 *)(uVar15 + 4) = 0;
        uVar20 = *(uint *)(param_1 + 0xe0);
        *(uint *)(param_1 + 0xe0) = uVar20 + 1;
        *(undefined1 *)(*(uint *)(param_1 + 0xd8) + uVar20) = 0;
      }
      if (((byte)unaff_r9[10] & 0xfb) == 2) {
        unaff_r6 = *(code **)param_1;
        if ((*(uint *)(unaff_r6 + 0x90) == 0) || (*(uint *)(unaff_r6 + 0x9c) == 0)) {
          pcVar4 = (code *)0xffff8f00;
        }
        else {
          unaff_r5 = *(code **)(param_1 + 0x40);
          iVar5 = func_0x0c484776(unaff_r5 + 0x50,unaff_r6 + 0x88);
          if (((iVar5 == 0) &&
              (iVar5 = func_0x0c484776(unaff_r5 + 0x5c,unaff_r6 + 0x94), iVar5 == 0)) ||
             (pcVar4 = (code *)(iVar5 + -0x3580), pcVar4 == (code *)0x0)) {
            unaff_r8 = *(code **)(param_1 + 0x40);
            unaff_r10 = unaff_r8 + 0x50;
            uVar7 = func_0x0c4848e6(unaff_r10);
            pcStack_c4 = *(code **)(param_1 + 0xd8);
            pcStack_c8 = *(code **)(param_1 + 0xe0);
            pcVar4 = (code *)lv_barcode_change_buf_size
                                       (unaff_r10,uVar7,*(undefined4 *)(*(uint *)param_1 + 0x20),
                                        *(undefined4 *)(*(uint *)param_1 + 0x24));
            if (pcVar4 == (code *)0x0) {
              pcVar21 = pcStack_c4 + (int)pcStack_c8;
              unaff_r6 = (code *)func_0x0c4848e6(unaff_r10);
              unaff_s16 = unaff_r8 + 0x5c;
              unaff_r5 = (code *)func_0x0c4848e6(unaff_s16);
              pcVar19 = unaff_r8 + 0x74;
              unaff_r8 = (code *)func_0x0c4848e6(pcVar19);
              unaff_r11 = pcVar21 + 2;
              pcVar4 = (code *)func_0x0c48495a(unaff_r10,unaff_r11,unaff_r6);
              if (pcVar4 != (code *)0x0) goto code_r0x0c0b3fa0;
              pcStack_c4[(int)pcStack_c8] = SUB41((uint)unaff_r6 >> 8,0);
              pcVar21[1] = SUB41(unaff_r6,0);
              pcStack_c4 = unaff_r11 + (int)unaff_r6;
              unaff_r10 = pcStack_c4 + 2;
              pcVar4 = (code *)func_0x0c48495a(unaff_s16,unaff_r10,unaff_r5);
              if (pcVar4 != (code *)0x0) goto code_r0x0c0b3fa0;
              unaff_r11[(int)unaff_r6] = SUB41((uint)unaff_r5 >> 8,0);
              unaff_r6 = unaff_r10 + (int)unaff_r5;
              unaff_r11 = unaff_r6 + 2;
              pcStack_c4[1] = SUB41(unaff_r5,0);
              pcVar4 = (code *)func_0x0c48495a(pcVar19,unaff_r11,unaff_r8);
              if (pcVar4 != (code *)0x0) goto code_r0x0c0b3fa0;
              unaff_r10[(int)unaff_r5] = SUB41((uint)unaff_r8 >> 8,0);
              unaff_r6[1] = SUB41(unaff_r8,0);
              unaff_r11 = unaff_r11 + (int)unaff_r8 + -(int)pcVar21;
            }
            else {
code_r0x0c0b3fa0:
              if ((int)(pcVar4 + 0x7f) < 0 != SCARRY4((int)pcVar4,0x7f)) goto code_r0x0c0b3ae0;
              pcVar4 = pcVar4 + -0x3180;
              if (pcVar4 != (code *)0x0) goto code_r0x0c0b3af0;
              unaff_r11 = (code *)0x0;
            }
            unaff_r5 = (code *)(*(uint *)(param_1 + 0xd8) + *(uint *)(param_1 + 0xe0));
            *(code **)(param_1 + 0xe0) = unaff_r11 + *(uint *)(param_1 + 0xe0);
            goto code_r0x0c0b39b8;
          }
code_r0x0c0b3ae0:
          if (pcVar4 == (code *)0xffff9b00) break;
        }
      }
      else {
        unaff_r5 = (code *)0x0;
code_r0x0c0b39b8:
        if (2 < (byte)unaff_r9[10] - 2) {
code_r0x0c0b3a8e:
          if (iStack_b8 != 0) {
            uVar15 = *(uint *)(param_1 + 0xe0);
            *(uint *)(param_1 + 0xe0) = uVar15 + 1;
            *(char *)(*(uint *)(param_1 + 0xd8) + uVar15) = (char)((uint)iStack_b8 >> 8);
            uVar15 = *(uint *)(param_1 + 0xe0);
            *(uint *)(param_1 + 0xe0) = uVar15 + 1;
            *(char *)(*(uint *)(param_1 + 0xd8) + uVar15) = (char)iStack_b8;
            *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) + iStack_b8;
          }
          *(uint *)(param_1 + 0xdc) = 0x16;
          **(undefined1 **)(param_1 + 0xd8) = 0xc;
          *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) + 1;
          goto code_r0x0c0b37b8;
        }
        if (unaff_r5 != (code *)0x0) {
          uStack_b4 = 0;
          unaff_r9 = (code *)FUN_0c09f098(unaff_r9);
          unaff_r10 = (code *)code128_append_code();
          bVar3 = func_0x0c0b4b44(param_1,unaff_r10);
          unaff_r6 = (code *)(uint)bVar3;
          unaff_r8 = *(code **)(param_1 + 0xd8);
          unaff_r11 = *(code **)(param_1 + 0xe0);
          if ((unaff_r6 + -1 < (code *)0x6) && (unaff_r9 != (code *)0x0)) {
            unaff_r8 = unaff_r8 + (int)unaff_r11;
            unaff_r9 = (code *)((uint)(unaff_r6 + 2) & 0xff);
            pcVar4 = (code *)func_0x0c0bbf90(param_1,apcStack_b0,&uStack_b4,unaff_r5,
                                             (int)unaff_r8 - (int)unaff_r5,unaff_r9);
            if (pcVar4 == (code *)0x0) {
              uVar20 = *(uint *)(param_1 + 0xe0);
              *(uint *)(param_1 + 0xe0) = uVar20 + 1;
              *(byte *)(*(uint *)(param_1 + 0xd8) + uVar20) = bVar3;
              uVar20 = *(uint *)(param_1 + 0xe0);
              *(uint *)(param_1 + 0xe0) = uVar20 + 1;
              *(char *)(*(uint *)(param_1 + 0xd8) + uVar20) = (char)unaff_r10;
              iVar5 = FUN_0c0a094c(param_1);
              if (iVar5 == 0) {
                pcVar4 = (code *)0xffff8a00;
                goto code_r0x0c0b3af0;
              }
              pcVar4 = (code *)func_0x0c452160(iVar5,unaff_r9,apcStack_b0,uStack_b4,
                                               *(uint *)(param_1 + 0xd8) +
                                               *(uint *)(param_1 + 0xe0) + 2,
                                               (0x417b - (uVar15 - (int)pcStack_cc)) -
                                               *(uint *)(param_1 + 0xe0),&iStack_b8,
                                               *(undefined4 *)(*(uint *)param_1 + 0x20),
                                               *(undefined4 *)(*(uint *)param_1 + 0x24));
              if (pcVar4 == (code *)0x0) goto code_r0x0c0b3a8e;
            }
            goto code_r0x0c0b3ae0;
          }
        }
        pcVar4 = (code *)0xffff9400;
      }
code_r0x0c0b3af0:
      *(uint *)(param_1 + 0xe0) = 0;
      break;
    }
    uVar15 = 5;
    goto code_r0x0c0b2a5c;
  case (code *)0x5:
    unaff_r10 = *(code **)(param_1 + 0xd8);
    uVar7 = *(undefined4 *)(*(uint *)(param_1 + 0x40) + 0xc);
    *(uint *)(param_1 + 4) = 6;
    unaff_r5 = (code *)(uint)*(byte *)(*(uint *)(param_1 + 0x40) + 2);
    if (unaff_r5 == (code *)0x3) {
      unaff_r5 = (code *)(uint)*(byte *)((int)piVar16 + 6);
    }
    iVar5 = FUN_0c0a0920(uVar7);
    if ((iVar5 == 0) || (unaff_r5 == (code *)0x0)) goto LAB_0c0b2570;
    unaff_r10[5] = (code)0x1;
    unaff_r10[4] = (code)0x1;
    unaff_r6 = unaff_r10 + 6;
    iVar5 = FUN_0c0a0992(param_1);
    if (iVar5 != 0) {
      uVar15 = 0;
      unaff_r11 = (code *)(iVar5 + -2);
code_r0x0c0b3b4a:
      unaff_r11 = unaff_r11 + 2;
      if (*(ushort *)unaff_r11 != 0) {
        uVar2 = *(ushort *)unaff_r11 >> 8;
        if (uVar2 != 4) goto code_r0x0c0b3b94;
        *(undefined **)(*(uint *)(param_1 + 0x40) + 0x14) = &UNK_0c12dfd5;
        goto code_r0x0c0b3ba0;
      }
      FUN_0c0a6458(unaff_r6,(uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff);
      uVar20 = *(uint *)param_1;
      pcVar4 = unaff_r6 + uVar15 + 4;
      unaff_r8 = (code *)0x0;
      if (*(char *)(uVar20 + 0xe) == '\x01') {
        unaff_r6 = *(code **)(*(uint *)(param_1 + 0x40) + 0x79c);
        if (((unaff_r6 == (code *)0x0) &&
            (unaff_r6 = *(code **)(uVar20 + 0xdc), unaff_r6 == (code *)0x0)) &&
           (unaff_r6 = *(code **)(*(uint *)(param_1 + 0x40) + 0x228), unaff_r6 == (code *)0x0)) {
          unaff_r6 = *(code **)(uVar20 + 0x70);
        }
        for (; (unaff_r6 != (code *)0x0 && (*(uint *)(unaff_r6 + 0x1c) != 0));
            unaff_r6 = *(code **)(unaff_r6 + 0x150)) {
          pcVar21 = (code *)(*(uint *)(unaff_r6 + 0x48) & 0xffff);
          if ((unaff_r10 + 0x4000 < pcVar4) ||
             (unaff_r11 = pcVar21, unaff_r10 + 0x4000 + -(int)pcVar4 < pcVar21 + 2)) break;
          FUN_0c0a6458(pcVar4,(*(ushort *)(unaff_r6 + 0x48) & 0xff) << 8 |
                              (uint)(*(ushort *)(unaff_r6 + 0x48) >> 8));
          func_0x0c4349f0(pcVar4 + 2,*(uint *)(unaff_r6 + 0x4c),pcVar21);
          pcVar4 = pcVar4 + 2 + (int)pcVar21;
          unaff_r11 = pcVar21 + 2 + (int)unaff_r8;
          unaff_r8 = (code *)((uint)unaff_r11 & 0xffff);
        }
      }
      *(uint *)(param_1 + 0xdc) = 0x16;
      unaff_r5 = pcVar4 + -(int)unaff_r10;
      *(code **)(param_1 + 0xe0) = unaff_r5;
      **(undefined1 **)(param_1 + 0xd8) = 0xd;
      unaff_r9 = (code *)(uVar15 + 8);
      FUN_0c0a6458(unaff_r9 + *(uint *)(param_1 + 0xd8),
                   ((uint)unaff_r8 & 0xff) << 8 | (uint)unaff_r8 >> 8);
code_r0x0c0b37b8:
      pcVar4 = (code *)FUN_0c0a093e(param_1);
      goto LAB_0c0b3814;
    }
    pcVar4 = (code *)0xffffa180;
    break;
  case (code *)0x6:
    *(uint *)(param_1 + 0xdc) = 0x16;
    *(uint *)(param_1 + 0xe0) = 4;
    **(undefined1 **)(param_1 + 0xd8) = 0xe;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) + 1;
    if (*(char *)(*(uint *)param_1 + 5) == '\x01') {
      FUN_0c0a50f2(param_1);
    }
code_r0x0c0b3418:
    pcVar4 = (code *)FUN_0c0a093e(param_1);
    if (pcVar4 == (code *)0x0) {
      if (*(char *)(*(uint *)param_1 + 5) == '\x01') {
        pcVar4 = (code *)func_0x0c0a9e9c(param_1);
        goto LAB_0c0b3814;
      }
      goto LAB_0c0b2570;
    }
    break;
  case (code *)0x7:
    pcVar4 = (code *)func_0x0c0bb5b0(param_1);
    goto LAB_0c0b3814;
  case (code *)0x8:
    unaff_r6 = *(code **)(*(uint *)(param_1 + 0x40) + 0xc);
    pcVar4 = (code *)FUN_0c0aa470(param_1,1);
    if (pcVar4 != (code *)0x0) break;
    uVar15 = FUN_0c0a0980(param_1);
    unaff_r8 = *(code **)(param_1 + 0x78);
    pcVar4 = unaff_r8 + uVar15;
    unaff_r5 = unaff_r8 + *(uint *)(param_1 + 0xa8);
    apcStack_b0[0] = pcVar4;
    if ((*(uint *)(param_1 + 0x80) != 0x16) || (*unaff_r8 != (code)0x10)) goto code_r0x0c0b2a3a;
    if ((byte)unaff_r6[10] != 2) {
      pcVar21 = (code *)((byte)unaff_r6[10] - 1);
      switch(pcVar21) {
      case (code *)0x1:
      case (code *)0x2:
      case (code *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (code *)0x4:
        pcVar4 = *(code **)unaff_r5;
        *(code **)(param_1 + 0x68) = unaff_r6;
        (*pcVar4)(*(uint *)(param_1 + 0x2ac));
        *(code **)(param_1 + 0x2ac) = unaff_r6;
        func_0x0c12d300(param_1 + 0x250,unaff_r6);
        pcVar21 = *(code **)unaff_r5;
        uVar15 = *(uint *)(param_1 + 0x2b8);
      case (code *)0x6:
        (*pcVar21)(uVar15);
        *(code **)(param_1 + 0x2b8) = unaff_r6;
        func_0x0c13d1e0(param_1 + 0x18c);
        (**(code **)unaff_r5)(*(uint *)(param_1 + 0x2b4));
        pcVar4 = *(code **)unaff_r5;
        *(code **)(param_1 + 0x2b4) = unaff_r6;
        (*pcVar4)(*(uint *)(param_1 + 0x188));
        pcVar4 = *(code **)unaff_r5;
        *(code **)(param_1 + 0x188) = unaff_r6;
        pcVar4 = (code *)(*pcVar4)(param_1);
        return pcVar4;
      case (code *)0x5:
        unaff_r6 = (code *)&UNK_0c0b3d20;
        if (*(uint *)(pcVar4 + 0x44) != 0) {
          func_0x0c12d4bc(unaff_r5);
          *(uint *)(pcVar4 + 0x44) = 0;
        }
        func_0x0c13c810(pcVar4 + 0x26c);
        param_1 = pcVar4;
      case (code *)0x0:
        func_0x0c13c810(param_1 + 0x280);
        if (param_1[0x2e0] != (code)0x0) {
          unaff_r6 = (code *)0x1;
        }
        func_0x0c124d9c(unaff_r5,param_1);
        if (*(code **)(*(uint *)(param_1 + 0x230) + 0x30) != (code *)0x0) {
          (**(code **)(*(uint *)(param_1 + 0x230) + 0x30))(unaff_r5,param_1,unaff_r6);
        }
        func_0x0c12d600(unaff_r5,0x2c656903,*(uint *)(param_1 + 0x40));
        if ((*(uint *)(param_1 + 0x2ac) != 0) && (*(int *)(*(uint *)(param_1 + 0x2ac) + 0x1b8) != 0)
           ) {
          *(uint *)(unaff_r5 + 0x124) = 0;
          (*pcRam200a19cc)(*(undefined4 *)(*(uint *)(param_1 + 0x2ac) + 0x1b8));
          *(undefined4 *)(*(uint *)(param_1 + 0x2ac) + 0x1b8) = 0;
        }
        func_0x0c130954(unaff_r5 + 0x914);
        (**(code **)(iRam200a1a08 + 0x40))(unaff_r5,param_1,0);
        param_1[0x158] = (code)0x0;
        if (*(uint *)(param_1 + 0x134) != 0xffffffff) {
          func_0x0c476050(unaff_r5,param_1);
        }
        if (*(uint *)(param_1 + 0x130) != 0xffffffff) {
          func_0x0c476050(unaff_r5,param_1);
        }
        if (*(uint *)(param_1 + 0x138) != 0xffffffff) {
          func_0x0c476050(unaff_r5,param_1);
        }
        if (*(uint *)(param_1 + 0x13c) != 0xffffffff) {
          func_0x0c476050(unaff_r5,param_1);
        }
        func_0x0c124d4c(unaff_r5);
        pcVar4 = (code *)func_0x0c133c84(param_1);
        return pcVar4;
      }
      goto code_r0x0c0b33ca;
    }
    pcVar4 = (code *)func_0x0c0a71c8(param_1,apcStack_b0,unaff_r5);
    if (pcVar4 != (code *)0x0) break;
    if (unaff_r5 == apcStack_b0[0]) {
      uVar15 = *(uint *)(param_1 + 0x40);
      iVar5 = func_0x0c0af7e8(uVar15 + 0x50,uVar15 + 0x36c,0x424,uVar15 + 0x790,
                              *(undefined4 *)(*(uint *)param_1 + 0x20),
                              *(undefined4 *)(*(uint *)param_1 + 0x24));
      if (iVar5 == 0) {
        pcVar4 = (code *)FUN_0c0b003c(param_1);
        if (pcVar4 == (code *)0x0) {
          uVar15 = *(uint *)(param_1 + 4) + 1;
          goto code_r0x0c0b2a5c;
        }
        break;
      }
    }
    goto code_r0x0c0b2ad2;
  case (code *)0x9:
    iVar5 = FUN_0c0a0920(*(undefined4 *)(*(uint *)(param_1 + 0x40) + 0xc));
    if ((iVar5 == 0) || (*(int *)(*(uint *)(param_1 + 0x3c) + 0x68) == 0)) {
      uVar15 = 10;
      goto code_r0x0c0b2a5c;
    }
    pcVar4 = (code *)FUN_0c0aa470(param_1,0);
    if (pcVar4 != (code *)0x0) break;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) + 1;
    if ((*(uint *)(param_1 + 0x80) != 0x16) ||
       (unaff_r6 = *(code **)(param_1 + 0x78), *unaff_r6 != (code)0xf)) goto code_r0x0c0b2a3a;
    unaff_r5 = (code *)FUN_0c0a0980(param_1);
    if (*(int *)(*(uint *)(param_1 + 0x3c) + 0x68) == 0) goto code_r0x0c0b33ca;
    unaff_r8 = (code *)(*(int *)(*(uint *)(param_1 + 0x3c) + 0x68) + 0xcc);
    unaff_r10 = unaff_r5 + 2;
    if (*(code **)(param_1 + 0xa8) < unaff_r10) goto code_r0x0c0b2ad2;
    unaff_r6 = (code *)(uint)(byte)unaff_r6[(int)unaff_r5];
    if (unaff_r6 + -1 < (code *)0x6) {
      if (unaff_r6 == (code *)0x4) {
        uVar15 = *(uint *)(param_1 + 0x40);
        puVar11 = &UNK_0c12dfd5;
      }
      else {
        if (unaff_r6 != (code *)0x5) goto code_r0x0c0b2ae0;
        uVar15 = *(uint *)(param_1 + 0x40);
        puVar11 = &UNK_0c12df7d;
      }
      *(undefined **)(uVar15 + 0x14) = puVar11;
      if ((unaff_r5[*(uint *)(param_1 + 0x78) + 1] == (code)0x1) &&
         (iVar5 = FUN_0c0ae6e4(unaff_r8), iVar5 != 0)) {
        unaff_r9 = unaff_r5 + 4;
        if ((*(code **)(param_1 + 0xa8) < unaff_r9) ||
           (unaff_r5 = (code *)(uint)CONCAT11(unaff_r10[*(uint *)(param_1 + 0x78)],
                                              unaff_r5[*(uint *)(param_1 + 0x78) + 3]),
           *(code **)(param_1 + 0xa8) != unaff_r9 + (int)unaff_r5)) goto code_r0x0c0b2ad2;
        pcVar4 = (code *)(**(code **)(*(uint *)(param_1 + 0x40) + 0x14))
                                   (param_1,apcStack_b0,&uStack_b4);
        if ((pcVar4 == (code *)0x0) &&
           (pcVar4 = (code *)func_0x0c452114(unaff_r8,(uint)(unaff_r6 + 2) & 0xff,apcStack_b0,0,
                                             unaff_r9 + *(uint *)(param_1 + 0x78),unaff_r5),
           pcVar4 == (code *)0x0)) {
          pcVar4 = (code *)FUN_0c0a6516(param_1);
          goto LAB_0c0b3814;
        }
        break;
      }
    }
    goto code_r0x0c0b2ae0;
  case (code *)0xa:
    pcVar4 = (code *)func_0x0c0ab7a0(param_1);
    goto LAB_0c0b3814;
  case (code *)0xb:
    pcVar4 = (code *)func_0x0c0b4a6c(param_1);
    goto LAB_0c0b3814;
  case (code *)0xc:
    if (*(char *)(*(uint *)(param_1 + 0x40) + 4) != '\0') {
      *(uint *)(param_1 + 0xdc) = 0x16;
      **(undefined1 **)(param_1 + 0xd8) = 4;
      unaff_r5 = *(code **)(*(uint *)param_1 + 0x58);
      iVar5 = (*unaff_r5)(*(undefined4 *)(*(uint *)param_1 + 0x60),*(uint *)(param_1 + 0x3c),
                          *(uint *)(param_1 + 0xd8) + 10,*(uint *)(param_1 + 0xd8) + 0x4000,
                          &uStack_b4,apcStack_b0);
      if (iVar5 != 0) {
        uStack_b4 = 0;
      }
      uVar7 = FUN_0c09f98c(apcStack_b0[0]);
      _lv_indev_read_core(*(uint *)(param_1 + 0xd8) + 4,uVar7);
      FUN_0c0a6458(*(uint *)(param_1 + 0xd8) + 8,(uStack_b4 & 0xff) << 8 | uStack_b4 >> 8 & 0xff);
      *(uint *)(param_1 + 0xe0) = uStack_b4 + 10;
      *(undefined1 *)(*(uint *)(param_1 + 0x40) + 4) = 0;
      goto code_r0x0c0b37b8;
    }
    *(uint *)(param_1 + 0xdc) = 0x14;
    *(uint *)(param_1 + 0xe0) = 1;
    **(undefined1 **)(param_1 + 0xd8) = 1;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) + 1;
    pcVar4 = (code *)FUN_0c0a093e(param_1);
    goto LAB_0c0b3814;
  case (code *)0xd:
    pcVar4 = (code *)func_0x0c0bcd5c(param_1);
LAB_0c0b3814:
    if (pcVar4 == (code *)0x0) goto LAB_0c0b2570;
    break;
  case (code *)0xe:
    uVar15 = 0xf;
code_r0x0c0b2a5c:
    *(uint *)(param_1 + 4) = uVar15;
    goto LAB_0c0b2570;
  case (code *)0xf:
    func_0x0c0b49fa(param_1);
    goto LAB_0c0b2570;
  default:
    pcVar4 = (code *)0xffff8f00;
    break;
  case (code *)0x12:
    pcVar4 = (code *)0xffff9580;
  }
  goto LAB_0c0b2a40;
code_r0x0c1325ce:
  while( true ) {
    uVar15 = (**(code **)unaff_r8)();
    *(uint *)(unaff_r9 + 0x28) = uVar15;
    pcVar4 = unaff_r10;
    if (uVar15 == 0) break;
    do {
      unaff_r10 = unaff_r9;
      if (*(uint *)(unaff_r6 + 0x24) != 0) {
        uVar15 = (**(code **)unaff_r8)();
        *(uint *)(unaff_r10 + 0x24) = uVar15;
        unaff_r9 = unaff_r10;
        if (uVar15 == 0) goto code_r0x0c132562;
      }
      uVar15 = *(uint *)(unaff_r6 + 0x1c);
      *(uint *)(unaff_r10 + 0x18) = *(uint *)(unaff_r6 + 0x18);
      *(uint *)(unaff_r10 + 0x1c) = uVar15;
      unaff_r10[0x2c] = unaff_r6[0x2c];
      unaff_r10[0x2d] = unaff_r6[0x2d];
      unaff_r10[0x2e] = unaff_r6[0x2e];
      unaff_r10[0x2f] = unaff_r6[0x2f];
      uVar15 = *(uint *)(unaff_r6 + 0x30);
      *(code **)unaff_r10 = pcVar4;
      *(uint *)(unaff_r10 + 0x30) = uVar15;
      pcStack_c8 = pcStack_c8 + 1;
      if ((code *)0x95 < pcStack_c8) {
        func_0x0c12d600(param_1,0x2c6562bd,pcStack_c8);
code_r0x0c132630:
        puVar10 = (undefined4 *)(*pcRam200a19d0)((int)pcStack_c8 * 4);
        if (puVar10 != (undefined4 *)0x0) {
          puVar22 = puVar10 + -1;
          for (; unaff_r10 != (code *)0x0; unaff_r10 = *(code **)unaff_r10) {
            puVar22 = puVar22 + 1;
            *puVar22 = unaff_r10;
          }
          func_0x0c065434(puVar10,pcStack_c8,4,&UNK_0c1a3e95);
          unaff_r6 = (code *)*puVar10;
          puVar22 = puVar10;
          while (puVar23 = puVar22 + 1, puVar10 + (int)pcStack_c8 != puVar23) {
            *(undefined4 *)*puVar22 = *puVar23;
            puVar22 = puVar23;
          }
          *(undefined4 *)(puVar10 + (int)pcStack_c8)[-1] = 0;
          (*pcRam200a19cc)(puVar10);
          goto code_r0x0c1322f8;
        }
        goto code_r0x0c132568;
      }
code_r0x0c1322ec:
      do {
        do {
          unaff_r6 = *(code **)unaff_r6;
          if (unaff_r6 == (code *)0x0) {
            unaff_r6 = unaff_r10;
            if (pcStack_c8 != (code *)0x0) goto code_r0x0c132630;
            goto code_r0x0c1322f8;
          }
        } while ((unaff_r6[0x2d] != (code)0x0) && (pcStack_d4 == (code *)0x0));
        if (*(uint *)(unaff_r6 + 0x14) != 0) {
          if ((unaff_r6[0x2c] != (code)0x0) && (pcStack_d8 == (code *)0x0)) {
            iVar5 = func_0x0c123f68(*(uint *)(unaff_r6 + 0x14),unaff_s16);
            if (iVar5 != 0) goto code_r0x0c1323de;
            if (unaff_r6[0x2c] != (code)0x0) goto code_r0x0c1322ec;
          }
          iVar5 = func_0x0c12c798(unaff_s16,*(uint *)(unaff_r6 + 0x14));
          if (iVar5 == 0) goto code_r0x0c1322ec;
        }
code_r0x0c1323de:
        uVar15 = *(uint *)(unaff_r6 + 0x10);
        if ((uVar15 == 0) || (uVar20 = func_0x0c434888(uVar15), uVar20 == 1)) break;
        pcVar12 = (char *)(**(code **)unaff_r8)();
        pcStack_78 = pcVar12;
        if (pcVar12 == (char *)0x0) goto code_r0x0c1322ec;
        puVar9 = (undefined1 *)func_0x0c0667a4(pcVar12,0x3f);
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0;
        }
        iVar5 = func_0x0c434888(pcVar12);
        if (((iVar5 == 0) || (*pcVar12 != '/')) &&
           (func_0x0c124010(&pcStack_78,0x2c65f041), pcStack_78 == (char *)0x0))
        goto code_r0x0c1322ec;
        pcVar12 = pcStack_78;
        uVar24 = func_0x0c434888(pcStack_78);
        if ((uVar24 < uVar20) || (iVar5 = func_0x0c066608(uVar15,pcVar12,uVar20), iVar5 != 0)) {
          bVar27 = false;
        }
        else if (uVar20 == uVar24) {
          bVar27 = true;
        }
        else {
          bVar27 = pcVar12[uVar20] == '/';
        }
        (*pcRam200a19cc)(pcVar12);
      } while (!bVar27);
      unaff_r9 = (code *)(*pcRam200a19c8)(0x38,1);
      if (unaff_r9 == (code *)0x0) goto code_r0x0c132568;
      pcVar4 = unaff_r10;
      if (*(uint *)(unaff_r6 + 0x20) != 0) {
        uVar15 = (**(code **)unaff_r8)();
        *(uint *)(unaff_r9 + 0x20) = uVar15;
        if (uVar15 == 0) goto code_r0x0c132562;
      }
      if (*(uint *)(unaff_r6 + 0x14) != 0) {
        uVar15 = (**(code **)unaff_r8)();
        *(uint *)(unaff_r9 + 0x14) = uVar15;
        if (uVar15 == 0) goto code_r0x0c132562;
      }
      if (*(uint *)(unaff_r6 + 0xc) != 0) {
        uVar15 = (**(code **)unaff_r8)();
        *(uint *)(unaff_r9 + 0xc) = uVar15;
        if (uVar15 == 0) goto code_r0x0c132562;
      }
      if (*(uint *)(unaff_r6 + 0x10) != 0) {
        uVar15 = (**(code **)unaff_r8)();
        *(uint *)(unaff_r9 + 0x10) = uVar15;
        if (uVar15 == 0) goto code_r0x0c132562;
      }
      if (*(uint *)(unaff_r6 + 4) != 0) {
        uVar15 = (**(code **)unaff_r8)();
        *(uint *)(unaff_r9 + 4) = uVar15;
        if (uVar15 == 0) goto code_r0x0c132562;
      }
      if (*(uint *)(unaff_r6 + 8) != 0) {
        uVar15 = (**(code **)unaff_r8)();
        *(uint *)(unaff_r9 + 8) = uVar15;
        if (uVar15 == 0) goto code_r0x0c132562;
      }
    } while (*(uint *)(unaff_r6 + 0x28) == 0);
  }
code_r0x0c132562:
  unaff_r10 = pcVar4;
  func_0x0c123f24(unaff_r9);
code_r0x0c132568:
  func_0x0c12414a(unaff_r10);
  unaff_r6 = (code *)0x0;
code_r0x0c1322f8:
  func_0x0c13471a(param_1,2);
  if (unaff_r6 != (code *)0x0) {
    unaff_r8 = (code *)0x0;
    unaff_r9 = (code *)0x2c6562ee;
    unaff_r10 = unaff_r6;
    goto code_r0x0c132310;
  }
  if (pcStack_cc != (code *)0x0) {
code_r0x0c132e16:
    pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,0x2c6562ee,8);
    if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
    uVar7 = 0x2c62996e;
code_r0x0c132376:
    pcVar21 = (code *)func_0x0c13c7d0(&uStack_b4,0x2c77db45,uVar7,pcStack_cc);
code_r0x0c132384:
    if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
    goto code_r0x0c13238a;
  }
  goto code_r0x0c132230;
code_r0x0c132a1e:
  uVar7 = 6;
  puVar11 = (undefined *)0x2c655a29;
  uVar15 = *(uint *)(param_1 + 0x218);
  unaff_r9 = (code *)0x0;
code_r0x0c132a26:
  iVar5 = func_0x0c475bfc(uVar15,puVar11,uVar7);
  if (iVar5 == 0) {
    uVar15 = *(uint *)(unaff_r8 + 0xc);
    if (uVar15 == 0 && (0x100000 < *(uint *)(unaff_r8 + 8)) <= uVar15) {
      cVar14 = (code)((byte)param_1[0xc8c] & 0x7f | (byte)(((uint)unaff_r9 & 1) << 7));
      goto code_r0x0c132a44;
    }
    pcVar21 = (code *)func_0x0c12ef10(param_1,unaff_r11,&uStack_b4,
                                      uVar15 - (0x100000 >= *(uint *)(unaff_r8 + 8)));
    if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
  }
  else {
    uVar15 = func_0x0c12eea2(iVar5,0x2c6244e2,7,0x2c654d7a,0xc);
    cVar14 = (code)((byte)param_1[0xc8c] & 0x7f | (byte)((uVar15 & 1) << 7));
code_r0x0c132a44:
    param_1[0xc8c] = cVar14;
  }
  uVar28 = func_0x0c13bfb4(&uStack_b4,0x2c77f9e2,2);
  pcVar21 = (code *)uVar28;
  if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
  func_0x0c13bf12(param_1,(int)((ulonglong)uVar28 >> 0x20),*(uint *)(unaff_r8 + 8),
                  *(uint *)(unaff_r8 + 0xc));
  *(undefined **)(param_1 + 0xbd0) = &UNK_0c1adf25;
  *(uint *)(param_1 + 0xbd4) = *(uint *)unaff_r8;
  unaff_r8[0x1a0] = (code)0x2;
  uVar20 = 0;
  uVar15 = 0;
  pcVar21 = (code *)func_0x0c451c58(&uStack_b4,param_1,param_1 + 0xcb0,0,0,0);
  if (pcVar21 != (code *)0x0) goto code_r0x0c1328e6;
  goto code_r0x0c132b0e;
code_r0x0c0b3b94:
  if (uVar2 == 5) {
    *(undefined **)(*(uint *)(param_1 + 0x40) + 0x14) = &UNK_0c12df7d;
code_r0x0c0b3ba0:
    uVar2 = *(ushort *)unaff_r11;
    iVar5 = FUN_0c0a09ac(param_1,(uint)uVar2);
    if (iVar5 != 0) {
      uVar15 = uVar15 + 2;
      FUN_0c0a6458(unaff_r6 + uVar15,(uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8));
    }
  }
  goto code_r0x0c0b3b4a;
code_r0x0c0b2aa2:
  FUN_0c0a519a(param_1);
code_r0x0c0b2aa8:
  if (*(uint *)(param_1 + 8) == 0) {
    unaff_r6 = (code *)((**(ushort **)(param_1 + 0x70) & 0xff) << 8 |
                       (uint)(**(ushort **)(param_1 + 0x70) >> 8));
    if ((code *)0x4000 < unaff_r6) {
code_r0x0c0b2ae0:
      pcVar4 = (code *)0xffff9a00;
      goto LAB_0c0b2a40;
    }
    if (*(char *)(*(uint *)param_1 + 5) == '\x01') {
      iVar5 = 0xd;
    }
    else {
      iVar5 = 5;
    }
    pcVar4 = (code *)FUN_0c0aa058(param_1,unaff_r6 + iVar5);
    if (pcVar4 != (code *)0x0) goto LAB_0c0b2a40;
    pcVar4 = (code *)(uint)*(byte *)(*(uint *)param_1 + 5);
    bVar27 = pcVar4 == (code *)0x1;
    if (bVar27) {
      pcVar4 = unaff_r6 + 0xd;
    }
    if (bVar27) {
      *(code **)(param_1 + 0x90) = pcVar4;
    }
    if (!bVar27) {
      *(uint *)(param_1 + 0x88) = 0;
    }
  }
  else {
    unaff_r6 = *(code **)(param_1 + 0xa8);
  }
  unaff_r5 = *(code **)(param_1 + 0x78);
  pcVar4 = (code *)(**(code **)(*(uint *)(param_1 + 0x40) + 0x10))(param_1,unaff_r5,unaff_r6);
  if (pcVar4 != (code *)0x0) goto LAB_0c0b2a40;
  pcVar4 = (code *)FUN_0c0a0980(param_1);
  if (pcVar4 <= unaff_r6) {
    if (*unaff_r5 != (code)0x1) {
code_r0x0c0b2a3a:
      pcVar4 = (code *)0xffff8900;
      goto LAB_0c0b2a40;
    }
    if (((byte)unaff_r5[1] == 0) &&
       (unaff_r6 ==
        pcVar4 + ((uint)(byte)unaff_r5[1] << 0x10 | (uint)(byte)unaff_r5[2] << 8 |
                 (uint)(byte)unaff_r5[3]))) {
      if (*(char *)(*(uint *)param_1 + 5) == '\x01') {
        uVar20 = (*(ushort *)(*(uint *)(param_1 + 0x78) + 4) & 0xff) << 8 |
                 (uint)(*(ushort *)(*(uint *)(param_1 + 0x78) + 4) >> 8);
        uVar15 = *(uint *)(param_1 + 0x40);
        if (*(uint *)(param_1 + 8) == 1) {
          if (*(uint *)(uVar15 + 0x280) != uVar20) goto code_r0x0c0b2ad2;
          *(uint *)(uVar15 + 0x280) = *(uint *)(uVar15 + 0x280) + 1;
        }
        else {
          *(uint *)(uVar15 + 0x27c) = uVar20;
          *(uint *)(*(uint *)(param_1 + 0x40) + 0x280) = uVar20 + 1;
        }
        uVar15 = *(uint *)(param_1 + 0x78);
        if (((*(char *)(uVar15 + 7) != '\0' || *(char *)(uVar15 + 6) != '\0') ||
             *(char *)(uVar15 + 8) != '\0') ||
           (((uint)*(byte *)(uVar15 + 10) << 8 | (uint)*(byte *)(uVar15 + 9) << 0x10 |
            (uint)*(byte *)(uVar15 + 0xb)) !=
            ((uint)*(byte *)(uVar15 + 2) << 8 | (uint)*(byte *)(uVar15 + 1) << 0x10 |
            (uint)*(byte *)(uVar15 + 3)))) {
          pcVar4 = (code *)0xffff8f80;
          goto LAB_0c0b2a40;
        }
      }
      iVar5 = FUN_0c0a0980(param_1);
      unaff_r6 = unaff_r6 + -iVar5;
      unaff_r11 = unaff_r5 + iVar5;
      if ((code *)0x25 < unaff_r6) {
        iVar5 = FUN_0c0a642c(unaff_r11,*(undefined1 *)(*(uint *)param_1 + 5));
        *(ushort *)(param_1 + 0x10) = (ushort)iVar5;
        *(ushort *)(*(uint *)(param_1 + 0x3c) + 2) = (ushort)iVar5;
        if (iVar5 != 0x303) {
          func_0x0c0aa374(param_1,2,0x46);
          pcVar4 = (code *)0xffff9180;
          goto LAB_0c0b2a40;
        }
        func_0x0c4349f0(*(uint *)(param_1 + 0x40) + 0x32c,unaff_r11 + 2,0x20);
        unaff_r5 = (code *)(uint)(byte)unaff_r11[0x22];
        if ((unaff_r5 < (code *)0x21) && (unaff_r9 = unaff_r5 + 0x24, unaff_r9 <= unaff_r6)) {
          *(code **)(*(uint *)(param_1 + 0x3c) + 0x14) = unaff_r5;
          func_0x0c4349c0(*(uint *)(param_1 + 0x3c) + 0x18,0,0x20);
          func_0x0c4349f0(*(uint *)(param_1 + 0x3c) + 0x18,unaff_r11 + 0x23,
                          *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x14));
          uVar15 = *(uint *)param_1;
          pcStack_bc = unaff_r5 + 0x23;
          bVar3 = *(byte *)(uVar15 + 5);
          unaff_r8 = (code *)(uint)bVar3;
          if (unaff_r8 == (code *)0x1) {
            uVar20 = (uint)(byte)unaff_r11[(int)pcStack_bc];
            unaff_r5 = pcStack_bc + uVar20;
            if (unaff_r6 < unaff_r5 + 3) goto code_r0x0c0b2bf4;
            unaff_r10 = *(code **)(uVar15 + 0x50);
            if ((unaff_r10 == (code *)0x0) || (*(uint *)(param_1 + 8) != 0)) {
              if (uVar20 != 0) goto code_r0x0c0b2ad2;
            }
            else {
              iVar5 = (*unaff_r10)(*(undefined4 *)(uVar15 + 0x54),unaff_r11 + (int)unaff_r9,uVar20,
                                   *(uint *)(param_1 + 0xfc),*(uint *)(param_1 + 0x100));
              if (iVar5 == 0) {
                *(undefined1 *)(*(uint *)(param_1 + 0x40) + 0x279) = 0;
              }
              else {
                *(byte *)(*(uint *)(param_1 + 0x40) + 0x279) = bVar3;
              }
            }
            pcStack_bc = unaff_r5 + 1;
          }
          pcStack_c4 = (code *)(uint)CONCAT11(unaff_r11[(int)pcStack_bc],
                                              (pcStack_bc + (int)unaff_r11)[1]);
          if ((((code *)0x1 < pcStack_c4) &&
              (pcVar4 = pcStack_bc + (int)pcStack_c4, pcVar4 + 3 <= unaff_r6)) &&
             (pcStack_c0 = (code *)((uint)pcStack_c4 & 1),
             ((byte)(pcStack_bc + (int)unaff_r11)[1] & 1) == 0)) {
            if ((byte)unaff_r11[(int)(pcVar4 + 2)] - 1 < 0x10) {
              pcVar21 = pcVar4 + 2 + (byte)unaff_r11[(int)(pcVar4 + 2)];
              pcVar4 = pcVar21 + 1;
              if ((pcVar4 <= unaff_r6) &&
                 ((unaff_r5 = pcVar21 + 3, unaff_r6 <= pcVar4 ||
                  ((unaff_r5 <= unaff_r6 &&
                   (pcStack_c0 = (code *)(uint)CONCAT11(unaff_r11[(int)pcVar4],
                                                        (pcVar21 + (int)unaff_r11)[2]),
                   unaff_r6 == pcStack_c0 + (int)unaff_r5)))))) {
                unaff_r5 = unaff_r5 + (int)unaff_r11;
                pcStack_d4 = (code *)0x0;
                pcStack_cc = (code *)0x0;
                while (pcStack_c0 != (code *)0x0) {
                  if (pcStack_c0 < (code *)0x4) goto code_r0x0c0b2bf4;
                  unaff_r6 = (code *)((*(ushort *)(unaff_r5 + 2) & 0xff) << 8 |
                                     (uint)(*(ushort *)(unaff_r5 + 2) >> 8));
                  pcVar4 = unaff_r6 + 4;
                  uVar15 = (*(ushort *)unaff_r5 & 0xff) << 8 | (uint)(*(ushort *)unaff_r5 >> 8);
                  if (pcStack_c0 < unaff_r6 + 4) goto code_r0x0c0b2bf4;
                  pcVar21 = pcStack_cc;
                  if (uVar15 < 0x18) {
                    switch(uVar15) {
                    case 0:
                      unaff_r10 = unaff_r5 + (int)(unaff_r6 + 4);
                      if ((unaff_r5 + 4 <= unaff_r10) && ((code *)0x1 < unaff_r6)) {
                        unaff_r8 = unaff_r5 + 6;
                        uVar15 = lv_obj_class_create_obj();
                        if (unaff_r8 <= unaff_r10) {
                          unaff_r9 = (code *)((uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff);
                          unaff_r10 = unaff_r10 + -(int)unaff_r8;
                          if (unaff_r9 <= unaff_r10) {
                            unaff_r9 = unaff_r9 + (int)unaff_r8;
                            for (; unaff_r8 < unaff_r9; unaff_r8 = unaff_r8 + (int)pcVar19) {
                              unaff_r10 = unaff_r9 + -(int)unaff_r8;
                              if (unaff_r10 < (code *)0x3) goto code_r0x0c0b2e7c;
                              uVar15 = lv_obj_class_create_obj(unaff_r8 + 1);
                              uVar15 = (uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff;
                              pcVar19 = (code *)(uVar15 + 3);
                              if (unaff_r10 < pcVar19) goto code_r0x0c0b2e7c;
                              if (*unaff_r8 == (code)0x0) {
                                *(code **)(*(uint *)(param_1 + 0x40) + 0x794) = unaff_r8 + 3;
                                *(uint *)(*(uint *)(param_1 + 0x40) + 0x798) = uVar15;
                                unaff_r8 = *(code **)(*(uint *)param_1 + 0x34);
                                if ((unaff_r8 != (code *)0x0) &&
                                   (iVar5 = (*unaff_r8)(*(undefined4 *)(*(uint *)param_1 + 0x38),
                                                        param_1), iVar5 != 0)) {
                                  pcVar4 = (code *)0xffff8800;
                                  *(ushort *)(param_1 + 0xb4) = 0x7001;
                                  goto code_r0x0c0b2e86;
                                }
                                break;
                              }
                            }
                            break;
                          }
                        }
                      }
                      goto code_r0x0c0b2e7c;
                    case 1:
                      if ((unaff_r6 != (code *)0x1) || (4 < (byte)unaff_r5[4])) {
code_r0x0c0b2fd8:
                        func_0x0c0aa374(param_1,2,0x2f);
                        goto code_r0x0c0b2ae0;
                      }
                      **(code **)(param_1 + 0x3c) = unaff_r5[4];
                      break;
                    case 10:
                      if (unaff_r6 < (code *)0x2) goto code_r0x0c0b2bf4;
                      uVar2 = *(ushort *)(unaff_r5 + 4) >> 8;
                      unaff_r8 = (code *)((*(ushort *)(unaff_r5 + 4) & 0xff) << 8 | (uint)uVar2);
                      if ((unaff_r6 != unaff_r8 + 2) || ((uVar2 & 1) != 0)) goto code_r0x0c0b2bf4;
                      if (*(int *)(*(uint *)(param_1 + 0x40) + 0x210) != 0) goto code_r0x0c0b2fd8;
                      unaff_r10 = (code *)(((uint)unaff_r8 >> 1) + 1);
                      if ((code *)0xd < unaff_r10) {
                        unaff_r10 = (code *)0xe;
                      }
                      unaff_r9 = (code *)func_0x0c07110c(unaff_r10,2);
                      if (unaff_r9 == (code *)0x0) {
                        func_0x0c0aa374(param_1,2,0x50);
                        pcVar4 = (code *)0xffff8100;
                        goto LAB_0c0b2a40;
                      }
                      *(code **)(*(uint *)(param_1 + 0x40) + 0x210) = unaff_r9;
                      pcVar19 = unaff_r5 + 6;
                      while ((pcVar18 = pcVar19, unaff_r8 != (code *)0x0 &&
                             (unaff_r10 != (code *)0x1))) {
                        uVar15 = lv_obj_class_create_obj(pcVar18);
                        uVar2 = (ushort)((uVar15 & 0xff) << 8) | (ushort)(uVar15 >> 8) & 0xff;
                        pcStack_c8 = (code *)0x0;
                        while( true ) {
                          uVar1 = *(ushort *)((int)pcStack_c8 * 0xc + 0x2c62b3cc);
                          pcVar17 = unaff_r9;
                          if (uVar1 == 0) break;
                          if (uVar2 == uVar1) {
                            if (*(char *)((int)pcStack_c8 * 0xc + 0x2c62b3ce) != '\0') {
                              pcVar17 = unaff_r9 + 2;
                              *(ushort *)unaff_r9 = uVar2;
                              unaff_r10 = unaff_r10 + -1;
                            }
                            break;
                          }
                          pcStack_c8 = pcStack_c8 + 1;
                        }
                        unaff_r8 = unaff_r8 + -2;
                        pcVar19 = pcVar18 + 2;
                        unaff_r9 = pcVar17;
                        pcStack_d8 = pcVar18;
                      }
                      break;
                    case 0xb:
                      *(byte *)(*(uint *)(param_1 + 0x40) + 1) =
                           *(byte *)(*(uint *)(param_1 + 0x40) + 1) | 1;
                      if ((unaff_r6 == (code *)0x0) ||
                         (uVar15 = (uint)(byte)unaff_r5[4], unaff_r6 != (code *)(uVar15 + 1)))
                      goto code_r0x0c0b2bf4;
                      pcVar19 = unaff_r5 + 4;
                      for (; uVar15 != 0; uVar15 = uVar15 - 1) {
                        pcVar19 = pcVar19 + 1;
                        if ((byte)*pcVar19 < 2) {
                          *(uint *)(*(uint *)(param_1 + 0x40) + 0x1a4) = (uint)(byte)*pcVar19;
                          break;
                        }
                      }
                      break;
                    case 0xd:
                      pcStack_c8 = unaff_r5 + (int)(unaff_r6 + 4);
                      if ((pcStack_c8 < unaff_r5 + 4) || (unaff_r6 < (code *)0x2))
                      goto code_r0x0c0b2e7c;
                      unaff_r8 = (code *)lv_obj_class_create_obj();
                      func_0x0c4349c0(*(uint *)(param_1 + 0x40) + 0x20,0,0x28);
                      unaff_r9 = unaff_r5 + 6;
                      if ((pcStack_c8 < unaff_r9) ||
                         (unaff_r8 = (code *)(((uint)unaff_r8 & 0xff) << 8 |
                                             (uint)unaff_r8 >> 8 & 0xff),
                         pcStack_c8 + -(int)unaff_r9 < unaff_r8)) goto code_r0x0c0b2e7c;
                      pcStack_d4 = unaff_r9 + (int)unaff_r8;
                      unaff_r10 = (code *)0x0;
code_r0x0c0b2f1a:
                      if (unaff_r9 < pcStack_d4) {
                        if (1 < (uint)((int)pcStack_d4 - (int)unaff_r9)) {
                          uVar15 = lv_obj_class_create_obj(unaff_r9);
                          uVar2 = (ushort)((uVar15 & 0xff) << 8) | (ushort)(uVar15 >> 8) & 0xff;
                          pcStack_d8 = (code *)CONCAT22(pcStack_d8._2_2_,uVar2);
                          unaff_r8 = (code *)(uint)uVar2;
                          unaff_r9 = unaff_r9 + 2;
                          if (*(ushort *)(param_1 + 0x10) == 0x303) goto code_r0x0c0b2f5e;
                          goto code_r0x0c0b2f82;
                        }
                        goto code_r0x0c0b2e7c;
                      }
                      if (pcStack_c8 != unaff_r9) goto code_r0x0c0b2e7c;
                      if (unaff_r10 != (code *)0x0) {
                        *(undefined2 *)(*(uint *)(param_1 + 0x40) + (int)(unaff_r10 + 0x10) * 2) = 0
                        ;
                        pcStack_d4 = pcStack_d0;
                        break;
                      }
                      pcVar4 = (code *)0xffff9200;
                      *(ushort *)(param_1 + 0xb4) = 0x2801;
                      goto code_r0x0c0b2e86;
                    case 0x10:
                      unaff_r9 = unaff_r5 + (int)(unaff_r6 + 4);
                      if (*(int *)(*(uint *)param_1 + 0xb0) == 0) break;
                      if ((unaff_r5 + 4 <= unaff_r9) && ((code *)0x3 < unaff_r6)) {
                        unaff_r10 = unaff_r5 + 6;
                        uVar15 = lv_obj_class_create_obj();
                        if (unaff_r10 <= unaff_r9) {
                          unaff_r8 = (code *)((uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff);
                          pcVar19 = unaff_r9 + -(int)unaff_r10;
                          unaff_r9 = pcVar19;
                          if (unaff_r8 <= pcVar19) {
                            unaff_r8 = unaff_r8 + (int)unaff_r10;
                            pcVar18 = unaff_r10;
                            while (pcVar18 < unaff_r8) {
                              pcVar17 = pcVar18 + 1;
                              uVar15 = (uint)(byte)*pcVar18;
                              if ((unaff_r8 < pcVar17) ||
                                 ((uint)((int)unaff_r8 - (int)pcVar17) < uVar15))
                              goto code_r0x0c0b2e7c;
                              if (uVar15 == 0) {
                                pcVar4 = (code *)0xffff9a00;
                                *(ushort *)(param_1 + 0xb4) = 0x2f01;
                                goto code_r0x0c0b2e86;
                              }
                              pcVar18 = pcVar17 + uVar15;
                            }
                            pcStack_c8 = (code *)(*(int *)(*(uint *)param_1 + 0xb0) + -4);
                            while (pcStack_c8 = pcStack_c8 + 4, *(uint *)pcStack_c8 != 0) {
                              uVar15 = func_0x0c434888();
                              pcVar19 = unaff_r10;
                              while (pcVar19 < unaff_r8) {
                                unaff_r9 = pcVar19 + 1;
                                cVar14 = *pcVar19;
                                if (uVar15 == (byte)cVar14) {
                                  pcStack_d8 = *(code **)pcStack_c8;
                                  iVar5 = func_0x0c06674e(unaff_r9);
                                  if (iVar5 == 0) {
                                    *(code **)(param_1 + 0xf8) = pcStack_d8;
                                    goto code_r0x0c0b2dea;
                                  }
                                }
                                pcVar19 = unaff_r9 + (byte)cVar14;
                              }
                            }
                            pcVar4 = (code *)0xffff8a80;
                            *(ushort *)(param_1 + 0xb4) = 0x7801;
                            unaff_r9 = pcVar19;
                            goto code_r0x0c0b2e86;
                          }
                        }
                      }
code_r0x0c0b2e7c:
                      pcVar4 = (code *)0xffff8d00;
                      *(ushort *)(param_1 + 0xb4) = 0x3201;
code_r0x0c0b2e86:
                      *(code **)(param_1 + 0xb8) = pcVar4;
                      goto LAB_0c0b2a40;
                    case 0x16:
                      if (unaff_r6 != (code *)0x0) goto code_r0x0c0b2bf4;
                      if (*(char *)(*(uint *)param_1 + 9) == '\x01') {
                        *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x7c) = 1;
                      }
                      break;
                    case 0x17:
                      if (unaff_r6 != (code *)0x0) goto code_r0x0c0b2bf4;
                      if (*(char *)(*(uint *)param_1 + 10) == '\x01') {
                        *(undefined1 *)(*(uint *)(param_1 + 0x40) + 8) = 1;
                      }
                    }
                  }
                  else if (uVar15 == 0x36) {
                    if (*(char *)(*(uint *)param_1 + 5) != '\x01') goto code_r0x0c0b2fd8;
                    if (unaff_r6 == (code *)0x0) goto code_r0x0c0b2bf4;
                    cVar14 = unaff_r5[4];
                    if ((code *)(uint)(byte)cVar14 != unaff_r6 + -1) goto code_r0x0c0b2bf4;
                    if (param_1[0x145] != (code)0x0) {
                      if ((code *)0x20 < (code *)(uint)(byte)cVar14) goto code_r0x0c0b2fd8;
                      *(undefined1 *)(*(uint *)(param_1 + 0x40) + 0x2a4) = 1;
                      *(code *)(*(uint *)(param_1 + 0x40) + 0x2c5) = cVar14;
                      func_0x0c4349f0(*(uint *)(param_1 + 0x40) + 0x2a5,unaff_r5 + 5);
                    }
                  }
                  else if (uVar15 == 0xff01) {
                    if (*(uint *)(param_1 + 8) != 0) {
                      if (((unaff_r6 == (code *)(*(uint *)(param_1 + 0x108) + 1)) &&
                          (*(uint *)(param_1 + 0x108) == (uint)(byte)unaff_r5[4])) &&
                         (iVar5 = FUN_0c09f120(unaff_r5 + 5,param_1 + 0x118), pcVar21 = pcStack_d0,
                         iVar5 == 0)) goto code_r0x0c0b2dea;
                      goto code_r0x0c0b2d5a;
                    }
                    if ((unaff_r6 != (code *)0x1) || (unaff_r5[4] != (code)0x0))
                    goto code_r0x0c0b2d5a;
                    *(uint *)(param_1 + 0x104) = 1;
                    pcVar21 = (code *)0x1;
                  }
                  else if (uVar15 == 0x23) {
                    lv_gradient_get(apcStack_b0);
                    if (((*(int *)(*(uint *)param_1 + 0x5c) != 0) &&
                        (*(int *)(*(uint *)param_1 + 0x58) != 0)) &&
                       ((*(undefined1 *)(*(uint *)(param_1 + 0x40) + 4) = 1, unaff_r6 != (code *)0x0
                        && (*(uint *)(param_1 + 8) == 0)))) {
                      unaff_r8 = (code *)(**(code **)(*(uint *)param_1 + 0x5c))
                                                   (*(undefined4 *)(*(uint *)param_1 + 0x60),
                                                    apcStack_b0,unaff_r5 + 4,unaff_r6);
                      if (unaff_r8 == (code *)0x0) {
                        uStack_9c = *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x14);
                        func_0x0c4349f0(&uStack_98,*(uint *)(param_1 + 0x3c) + 0x18);
                        FUN_0c0afb62(*(uint *)(param_1 + 0x3c));
                        func_0x0c4349f0(*(uint *)(param_1 + 0x3c),apcStack_b0,0x80);
                        FUN_0c0a64b0(apcStack_b0,0x80);
                        **(undefined1 **)(param_1 + 0x40) = 1;
                        *(undefined1 *)(*(uint *)(param_1 + 0x40) + 4) = 0;
                      }
                      else {
                        func_0x0c0b4baa(apcStack_b0);
                      }
                    }
                  }
code_r0x0c0b2dea:
                  pcStack_cc = pcVar21;
                  unaff_r6 = pcStack_c0 + -(int)unaff_r6;
                  unaff_r5 = unaff_r5 + (int)pcVar4;
                  pcStack_c0 = unaff_r6 + -4;
                }
                if (pcStack_d4 == (code *)0x0) {
                  apcStack_b0[0] = (code *)0x201;
                  func_0x0c4349f0(*(uint *)(param_1 + 0x40) + 0x20,apcStack_b0,4);
                }
                pcVar4 = (code *)0x0;
                unaff_r5 = pcStack_bc + 2 + (int)unaff_r11;
                do {
                  if ((unaff_r5[(int)pcVar4] == (code)0x0) &&
                     ((unaff_r5 + 1)[(int)pcVar4] == (code)0xff)) {
                    if (*(uint *)(param_1 + 8) == 1) goto code_r0x0c0b2d5a;
                    *(uint *)(param_1 + 0x104) = 1;
                    break;
                  }
                  pcVar4 = pcVar4 + 2;
                } while (pcVar4 < pcStack_c4);
                uVar15 = *(uint *)(param_1 + 0x104);
                if ((uVar15 != 1) && (*(char *)(*(uint *)param_1 + 7) == '\x02'))
                goto code_r0x0c0b2d5a;
                if (*(uint *)(param_1 + 8) == 1) {
                  if (uVar15 == 1) {
                    if (pcStack_cc != (code *)0x0) goto code_r0x0c0b32b0;
                  }
                  else if ((uVar15 != 0) ||
                          ((*(char *)(*(uint *)param_1 + 7) != '\0' && (pcStack_cc != (code *)0x1)))
                          ) goto code_r0x0c0b32b0;
                }
                else {
code_r0x0c0b32b0:
                  if ((*(code **)(*(uint *)param_1 + 0xd8) != (code *)0x0) &&
                     (pcVar4 = (code *)(**(code **)(*(uint *)param_1 + 0xd8))(param_1),
                     pcVar4 != (code *)0x0)) goto LAB_0c0b2a40;
                  unaff_r6 = (code *)0x0;
                  *(undefined4 *)(*(uint *)(param_1 + 0x40) + 0x794) = 0;
                  *(undefined4 *)(*(uint *)(param_1 + 0x40) + 0x798) = 0;
                  iVar5 = *(int *)(*(uint *)param_1 + 0x14);
                  apcStack_b0[0] = (code *)0x0;
                  unaff_r9 = (code *)(iVar5 + -4);
                  if (*(char *)(*(uint *)param_1 + 0xf) == '\x01') {
                    do {
                      unaff_r8 = (code *)0x0;
                      unaff_r11 = unaff_r5 + (int)unaff_r6;
                      unaff_r10 = unaff_r9;
                      while (unaff_r10 = unaff_r10 + 4, *(uint *)unaff_r10 != 0) {
                        uVar15 = lv_obj_class_create_obj(unaff_r11);
                        uVar15 = (uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff;
                        if (uVar15 == *(uint *)unaff_r10) {
                          pcVar4 = (code *)lv_disp_get_scr_prev(param_1,uVar15,apcStack_b0);
                          if (pcVar4 != (code *)0x0) goto LAB_0c0b2a40;
                          if (apcStack_b0[0] != (code *)0x0) goto code_r0x0c0b3374;
                        }
                        unaff_r8 = unaff_r8 + 1;
                      }
                      unaff_r6 = unaff_r6 + 2;
                    } while (unaff_r6 < pcStack_c4);
                  }
                  else {
                    unaff_r8 = (code *)0x0;
                    while (unaff_r9 = unaff_r9 + 4, *(uint *)unaff_r9 != 0) {
                      unaff_r6 = (code *)0x0;
                      do {
                        uVar15 = lv_obj_class_create_obj(unaff_r5 + (int)unaff_r6);
                        uVar15 = (uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff;
                        if (uVar15 == *(uint *)unaff_r9) {
                          pcVar4 = (code *)lv_disp_get_scr_prev(param_1,uVar15,apcStack_b0);
                          if (pcVar4 != (code *)0x0) goto LAB_0c0b2a40;
                          if (apcStack_b0[0] != (code *)0x0) goto code_r0x0c0b3374;
                        }
                        unaff_r6 = unaff_r6 + 2;
                      } while (unaff_r6 < pcStack_c4);
                      unaff_r8 = unaff_r8 + 1;
                    }
                  }
                }
code_r0x0c0b2d5a:
                func_0x0c0aa374(param_1,2,0x28);
                pcVar4 = (code *)0xffff9200;
                goto LAB_0c0b2a40;
              }
            }
          }
        }
code_r0x0c0b2bf4:
        func_0x0c0aa374(param_1,2,0x32);
      }
    }
  }
code_r0x0c0b2ad2:
  pcVar4 = (code *)0xffff8d00;
LAB_0c0b2a40:
  if (param_1[0xb4] == (code)0x0) {
    return pcVar4;
  }
  pcVar4 = (code *)func_0x0c0aa3b0(param_1);
  if (pcVar4 != (code *)0x0) {
    return pcVar4;
  }
  goto LAB_0c0b2570;
code_r0x0c0b2f5e:
  iVar5 = FUN_0c0a09ac(param_1,unaff_r8);
  if ((iVar5 != 0) && (iVar5 = FUN_0c0a0992(param_1), iVar5 != 0)) {
    puVar6 = (ushort *)(iVar5 + -2);
    do {
      puVar6 = puVar6 + 1;
      if ((code *)(uint)*puVar6 == (code *)0x0) goto code_r0x0c0b2f1a;
    } while (unaff_r8 != (code *)(uint)*puVar6);
code_r0x0c0b2f82:
    if (unaff_r10 + 1 < (code *)0x14) {
      *(ushort *)(*(uint *)(param_1 + 0x40) + (int)(unaff_r10 + 0x10) * 2) = uVar2;
      unaff_r10 = unaff_r10 + 1;
    }
  }
  goto code_r0x0c0b2f1a;
code_r0x0c0b3374:
  *(undefined4 *)(*(uint *)(param_1 + 0x3c) + 0x10) = *(undefined4 *)(iVar5 + (int)unaff_r8 * 4);
  *(code **)(*(uint *)(param_1 + 0x40) + 0xc) = apcStack_b0[0];
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) + 1;
  if (*(char *)(*(uint *)param_1 + 5) == '\x01') {
    FUN_0c0a65a2(param_1);
  }
  goto LAB_0c0b2570;
  while( true ) {
    unaff_r8 = unaff_r8 + 1;
    do {
      unaff_r6 = *(code **)unaff_r6;
      if (unaff_r6 == (code *)0x0) {
        bVar27 = false;
        pcVar21 = unaff_r5;
        goto code_r0x0c132352;
      }
code_r0x0c132310:
    } while (*(uint *)(unaff_r6 + 8) == 0);
    if ((unaff_r8 == (code *)0x0) &&
       (pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,unaff_r9,8), pcVar21 != (code *)0x0))
    goto code_r0x0c1326a0;
    pcVar4 = apcStack_b0[0];
    iVar5 = func_0x0c434888(*(uint *)(unaff_r6 + 4));
    iVar8 = func_0x0c434888(*(uint *)(unaff_r6 + 8));
    if ((code *)0x1ffd < pcVar4 + iVar8 + iVar5 + 1) break;
code_r0x0c1326a6:
    uVar7 = 0x2c6560a0;
    if (unaff_r8 == (code *)0x0) {
      uVar7 = 0x2c62996e;
    }
    pcVar21 = (code *)func_0x0c13c7d0(&uStack_b4,0x2c656335,uVar7,*(uint *)(unaff_r6 + 4),
                                      *(uint *)(unaff_r6 + 8));
    if (pcVar21 != (code *)0x0) {
code_r0x0c1326a0:
      bVar27 = false;
      goto code_r0x0c132352;
    }
  }
  func_0x0c12d600(param_1,0x2c6562f7,*(uint *)(unaff_r6 + 4));
  bVar27 = true;
  pcVar21 = unaff_r5;
code_r0x0c132352:
  func_0x0c12414a(unaff_r10);
  if (pcStack_cc == (code *)0x0) {
    if (unaff_r8 != (code *)0x0) goto code_r0x0c132384;
  }
  else {
    if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
    if (!bVar27) {
      if (unaff_r8 == (code *)0x0) goto code_r0x0c132e16;
      uVar7 = 0x2c6560a0;
      goto code_r0x0c132376;
    }
    if (unaff_r8 == (code *)0x0) goto code_r0x0c132230;
code_r0x0c13238a:
    pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,0x2c77f9e2,2);
  }
  if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
code_r0x0c132230:
  if (param_1[0x3c0] != (code)0x0) {
    pcStack_78 = *(char **)(param_1 + 0x3b8);
    uStack_74 = *(uint *)(param_1 + 0x3bc);
    iVar5 = func_0x0c06e72c(&pcStack_78,&puStack_a4);
    if (iVar5 == 0) {
      func_0x0c12f298(param_1,0x2c65633d);
    }
    else {
      uVar15 = (byte)param_1[0x3c0] - 1 & 0xff;
      if (uVar15 < 3) {
code_r0x0c1326fe:
        pcVar4 = *(code **)(uVar15 * 4 + 0x2c656610);
        iVar5 = func_0x0c475bfc(*(uint *)(param_1 + 0x218),pcVar4,
                                *(undefined1 *)(uVar15 + 0x2c65661c));
        iVar8 = iStack_8c;
        if (iVar5 == 0) {
code_r0x0c13271a:
          puVar11 = puStack_a4;
          if (iVar8 == 0) {
            iVar5 = 6;
          }
          else {
            iVar5 = iVar8 + -1;
          }
code_r0x0c132722:
          func_0x0c13665c(&pcStack_78,0x50,0x2c65634f,pcVar4,*(undefined4 *)(iVar5 * 4 + 0x2c656668)
                          ,uStack_98,*(undefined4 *)(iStack_94 * 4 + 0x2c656638),iStack_90 + 0x76c,
                          uStack_9c,iStack_a0,puVar11);
          pcVar21 = (code *)func_0x0c13c7b0(&uStack_b4,&pcStack_78);
          if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
        }
        goto code_r0x0c132768;
      }
    }
    pcVar21 = (code *)0x2b;
    goto code_r0x0c1326e2;
  }
code_r0x0c132768:
  pcVar21 = (code *)func_0x0c12efac(param_1,0,&uStack_b4);
  if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
  *(uint *)(pcStack_d0 + 0x10) = 0;
  if ((pcStack_c4 == (code *)0x0) || (pcStack_c4 == (code *)0x5)) {
    *(uint *)(param_1 + 0x690) = 0;
    *(uint *)(param_1 + 0x694) = 0;
    *(uint *)(param_1 + 0x6b4) = *(uint *)(param_1 + 0x6b4) | 0x20;
  }
  unaff_r8 = *(code **)(param_1 + 0x124);
  unaff_r6 = (code *)0x0;
  if (pcStack_c4 < (code *)0x4) {
    if ((code *)0x1 < pcStack_c4) {
      if (-1 < (int)((uint)(byte)unaff_r11[0x20a] << 0x1f)) {
        uVar20 = *(uint *)(unaff_r8 + 8);
        uVar15 = *(uint *)(unaff_r8 + 0xc);
        *(uint *)(param_1 + 0xbc8) = uVar20;
        *(uint *)(param_1 + 0xbcc) = uVar15;
        if ((((uVar15 == 0xffffffff && uVar20 == 0xffffffff) || ((char)param_1[0x12d] < '\0')) ||
            ((-1 < (int)((uint)(byte)unaff_r11[0x20a] << 0x1f) &&
             (iVar5 = func_0x0c475bfc(*(uint *)(param_1 + 0x218),0x2c656378,0xe), iVar5 != 0)))) ||
           (pcVar21 = (code *)func_0x0c13c7d0(&uStack_b4,0x2c656387,uVar20,uVar15),
           pcVar21 == (code *)0x0)) {
code_r0x0c132a0c:
          unaff_r10 = (code *)0x2c63ffd7;
          unaff_r9 = *(code **)(*(uint *)unaff_r8 + 0x2c);
code_r0x0c132a18:
          do {
            if (unaff_r9 == (code *)0x0) goto code_r0x0c132a1e;
            pcVar21 = (code *)func_0x0c13c7d0(&uStack_b4,unaff_r10,*(uint *)unaff_r9);
            if (pcVar21 != (code *)0x0) break;
            unaff_r9 = *(code **)(unaff_r9 + 4);
          } while( true );
        }
        goto code_r0x0c1326e2;
      }
      pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,0x2c6563b9,0x15);
      if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
      uVar20 = 0;
      uVar15 = 0;
      pcVar21 = (code *)func_0x0c451c58(&uStack_b4,param_1,param_1 + 0xcb0,0,0,0);
      if (pcVar21 == (code *)0x0) goto code_r0x0c132938;
code_r0x0c1328e6:
      uVar7 = 0x2c6563cf;
      goto code_r0x0c132866;
    }
    if (pcStack_c4 != (code *)0x1) goto code_r0x0c1327b2;
    if ((int)((uint)(byte)unaff_r11[0x20a] << 0x1f) < 0) {
      uVar20 = 0;
      uVar15 = uVar20;
    }
    else {
      uVar15 = *(uint *)(param_1 + 0xbc8);
      uVar20 = *(uint *)(param_1 + 0xbcc);
    }
    *(uint *)(unaff_r8 + 8) = uVar15;
    *(uint *)(unaff_r8 + 0xc) = uVar20;
    if ((((uVar20 != 0xffffffff || uVar15 != 0xffffffff) && (-1 < (char)param_1[0x12d])) &&
        ((((int)((uint)(byte)unaff_r11[0x20a] << 0x1f) < 0 ||
          (iVar5 = func_0x0c475bfc(*(uint *)(param_1 + 0x218),0x2c656378,0xe), iVar5 == 0)) &&
         (pcVar21 = (code *)func_0x0c13c7d0(&uStack_b4,0x2c656387,uVar15,uVar20),
         pcVar21 != (code *)0x0)))) ||
       ((iVar5 = func_0x0c475bfc(*(uint *)(param_1 + 0x218),0x2c655648,0xc), iVar5 == 0 &&
        (pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,0x2c6563eb,0x31), pcVar21 != (code *)0x0))))
    goto code_r0x0c1326e2;
    iVar5 = func_0x0c475bfc(*(uint *)(param_1 + 0x218),0x2c655a29,6);
    if (iVar5 == 0) {
      uVar15 = 0x100001;
      if (*(uint *)(unaff_r8 + 0xc) == 0 &&
          (uint)(0x100000 < *(uint *)(unaff_r8 + 8)) <= *(uint *)(unaff_r8 + 0xc)) {
        param_1[0xc8c] = (code)((byte)param_1[0xc8c] & 0x7f);
      }
      else {
        uVar28 = func_0x0c12ef10(param_1,unaff_r11,&uStack_b4);
        uVar15 = (uint)((ulonglong)uVar28 >> 0x20);
        pcVar21 = (code *)uVar28;
        if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
      }
    }
    else {
      uVar28 = func_0x0c12eea2(iVar5,0x2c6244e2,7,0x2c654d7a,0xc);
      uVar15 = (uint)((ulonglong)uVar28 >> 0x20);
      param_1[0xc8c] = (code)((byte)param_1[0xc8c] & 0x7f | (byte)(((uint)uVar28 & 1) << 7));
    }
    if (*(uint *)(param_1 + 0x160) == 0) {
      pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,0x2c77f9e2,2);
      if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
      if (((char)param_1[0x12d] < '\0') && ((int)((uint)(byte)unaff_r11[0x20a] << 0x1f) < 0)) {
        uVar13 = 5;
        uVar7 = 0x2c6563c9;
        goto code_r0x0c132d78;
      }
      if (*(uint *)(param_1 + 0xbc8) != 0 || *(uint *)(param_1 + 0xbcc) != 0) {
        uVar24 = *(uint *)(unaff_r8 + 0xc);
        uVar20 = *(uint *)(unaff_r8 + 8) | uVar24;
        uVar15 = *(uint *)(unaff_r8 + 8);
        if (uVar20 == 0) {
          uVar24 = 0xffffffff;
          uVar15 = uVar24;
        }
        func_0x0c13bf12(param_1,uVar20,uVar15,uVar24);
        uVar20 = (byte)unaff_r11[0x20a] & 1;
        if (((byte)unaff_r11[0x20a] & 1) == 0) {
          *(code **)(unaff_r8 + 0x10) = unaff_r8 + 0x10;
          uVar15 = uVar20;
          goto code_r0x0c132c5e;
        }
      }
code_r0x0c132d88:
      uVar20 = 0;
      uVar15 = uVar20;
    }
    else {
      if (((unaff_r11[0x2df] == (code)0x14) || ((char)param_1[0xc8c] < '\0')) ||
         (uVar15 = *(uint *)(unaff_r8 + 8),
         (int)(uint)(uVar15 < 0x10000) <= (int)*(uint *)(unaff_r8 + 0xc))) {
        *(uint *)(unaff_r8 + 0x10) = *(uint *)(param_1 + 0x160);
        unaff_r8[0x1a0] = (code)0x2;
        *(undefined **)(param_1 + 0xbd0) = &UNK_0c1ab89d;
        *(code **)(param_1 + 0xbd4) = param_1;
        func_0x0c13bf12(param_1,uVar15,*(uint *)(unaff_r8 + 8),*(uint *)(unaff_r8 + 0xc));
        uVar13 = 2;
        uVar7 = 0x2c77f9e2;
code_r0x0c132d78:
        pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,uVar7,uVar13);
        if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
        goto code_r0x0c132d88;
      }
      pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,0x2c77f9e2,2);
      if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
      if ((char)param_1[0x12d] < '\0') {
        uVar24 = *(uint *)(unaff_r8 + 8);
        uVar15 = *(uint *)(unaff_r8 + 0xc);
        if (uVar24 != 0 || uVar15 != 0) {
          func_0x0c13665c(&pcStack_78,0x10,0x2c5dcad8,uVar24);
          pcVar21 = (code *)func_0x0c13c7b0(&uStack_b4,&pcStack_78);
          if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
          uVar20 = *(uint *)(unaff_r8 + 8);
          uVar26 = *(uint *)(unaff_r8 + 0xc);
          uVar15 = func_0x0c434888(&pcStack_78);
          pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,*(uint *)(param_1 + 0x160),
                                            *(uint *)(unaff_r8 + 8));
          if ((pcVar21 != (code *)0x0) ||
             (pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,0x2c77f9e2,2), pcVar21 != (code *)0x0))
          goto code_r0x0c1326e2;
          uVar25 = uVar15 + uVar20;
          uVar24 = uVar25 + 2;
          uVar15 = uVar26 + CARRY4(uVar15,uVar20) + (uint)(0xfffffffd < uVar25);
        }
        uVar28 = func_0x0c13bfb4(&uStack_b4,0x2c6563c9,5);
        uVar20 = uVar24 + 5;
        uVar15 = uVar15 + (0xfffffffa < uVar24);
      }
      else {
        uVar28 = func_0x0c13bfb4(&uStack_b4,*(uint *)(param_1 + 0x160),*(uint *)(unaff_r8 + 8));
        uVar20 = *(uint *)(unaff_r8 + 8);
        uVar15 = *(uint *)(unaff_r8 + 0xc);
      }
      pcVar21 = (code *)uVar28;
      if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
      func_0x0c13bf12(param_1,(int)((ulonglong)uVar28 >> 0x20),*(uint *)(unaff_r8 + 8),
                      *(uint *)(unaff_r8 + 0xc));
    }
code_r0x0c132c5e:
    pcVar21 = (code *)func_0x0c451c58(&uStack_b4,param_1,param_1 + 0xcb0);
    if (pcVar21 == (code *)0x0) {
      iVar5 = -(uint)(*(uint *)(unaff_r8 + 0x10) == 0);
      goto code_r0x0c13293c;
    }
    uVar7 = 0x2c65641d;
  }
  else if (pcStack_c4 == (code *)0x4) {
    if ((int)((uint)(byte)unaff_r11[0x20a] << 0x1f) < 0) {
      unaff_r9 = (code *)0x0;
      unaff_r5 = unaff_r9;
    }
    else {
      unaff_r5 = *(code **)(param_1 + 0xbc8);
      unaff_r9 = *(code **)(param_1 + 0xbcc);
    }
    *(code **)(unaff_r8 + 8) = unaff_r5;
    *(code **)(unaff_r8 + 0xc) = unaff_r9;
    if (unaff_r9 == (code *)0xffffffff && unaff_r5 == (code *)0xffffffff) {
code_r0x0c132814:
      pcVar21 = (code *)func_0x0c12ef10(param_1,unaff_r11,&uStack_b4);
      if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
    }
    else {
      if (-1 < (char)param_1[0x12d]) {
        pcVar19 = unaff_r5;
        pcVar4 = unaff_r9;
        if (-1 < (int)((uint)(byte)unaff_r11[0x20a] << 0x1f)) {
          iVar5 = func_0x0c475bfc(*(uint *)(param_1 + 0x218),0x2c656378,0xe);
          bVar27 = iVar5 == 0;
code_r0x0c132896:
          pcVar19 = unaff_r5;
          pcVar4 = unaff_r9;
          if (!bVar27) goto code_r0x0c132876;
        }
        puVar11 = (undefined *)0x2c656387;
code_r0x0c13289e:
        pcVar21 = (code *)func_0x0c13c7d0(&uStack_b4,puVar11,pcVar19,pcVar4);
code_r0x0c1328a6:
        if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
      }
code_r0x0c132876:
      if (*(uint *)(unaff_r8 + 8) != 0 || *(uint *)(unaff_r8 + 0xc) != 0) goto code_r0x0c132814;
    }
    uVar28 = func_0x0c13bfb4(&uStack_b4,0x2c77f9e2,2);
    puVar11 = (undefined *)((ulonglong)uVar28 >> 0x20);
    pcVar21 = (code *)uVar28;
    if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
code_r0x0c13283c:
    func_0x0c13bf12(param_1,puVar11,*(uint *)(unaff_r8 + 8),*(uint *)(unaff_r8 + 0xc));
    uVar20 = 0;
    uVar15 = 0;
    pcVar21 = (code *)func_0x0c451c58(&uStack_b4,param_1,param_1 + 0xcb0,0,0,0);
    if (pcVar21 == (code *)0x0) {
code_r0x0c132b0e:
      if (*(uint *)(unaff_r8 + 8) == 0 && *(uint *)(unaff_r8 + 0xc) == 0) {
        iVar5 = -1;
      }
      else {
        iVar5 = 0;
      }
code_r0x0c13293c:
      func_0x0c4518a0(param_1,0,1,iVar5,uVar20,uVar15);
      uVar15 = *(uint *)(pcStack_d0 + 0xc);
      uVar20 = *(uint *)(param_1 + 0x90);
      uVar24 = *(uint *)(param_1 + 0x94);
      if (((-1 < (int)uVar15) &&
          ((int)((uVar24 - uVar15) - (uint)(uVar20 < *(uint *)(pcStack_d0 + 8))) < 0 ==
           (SBORROW4(uVar24,uVar15) !=
           SBORROW4(uVar24 - uVar15,(uint)(uVar20 < *(uint *)(pcStack_d0 + 8)))))) &&
         (pcStack_d0[0x1a0] != (code)0x1)) {
        param_1[0x12d] = (code)((byte)param_1[0x12d] | 4);
      }
      if (uVar20 != 0 || uVar24 != 0) {
        *(uint *)(param_1 + 0x6a0) = uVar20;
        *(uint *)(param_1 + 0x6a4) = uVar24;
        iVar5 = func_0x0c13dcf8(param_1);
        if (iVar5 != 0) {
          unaff_r6 = (code *)0x2a;
        }
        if (*(uint *)(pcStack_d0 + 8) == 0 && *(uint *)(pcStack_d0 + 0xc) == 0) {
code_r0x0c132998:
          func_0x0c12d600(param_1,0x2c65645a,*(uint *)(param_1 + 0x90),*(uint *)(param_1 + 0x94),0,0
                         );
          param_1[0x12d] = (code)((byte)param_1[0x12d] | 4);
          param_1[0x100] = (code)0x0;
          *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffffd;
          func_0x0c125140(param_1);
        }
      }
      if (unaff_r11[0x2df] != (code)0x14) {
        return unaff_r6;
      }
code_r0x0c1329da:
      if ((char)param_1[0x12d] < '\0') {
        param_1[0x12d] = (code)((byte)param_1[0x12d] & 0x7f);
        return unaff_r6;
      }
      return unaff_r6;
    }
    uVar7 = 0x2c65639e;
  }
  else {
code_r0x0c1327b2:
    pcVar21 = (code *)func_0x0c13bfb4(&uStack_b4,0x2c77f9e2,2);
    if (pcVar21 != (code *)0x0) goto code_r0x0c1326e2;
    uVar20 = 0;
    uVar15 = 0;
    pcVar21 = (code *)func_0x0c451c58(&uStack_b4,param_1,param_1 + 0xcb0,0,0,0);
    if (pcVar21 == (code *)0x0) {
code_r0x0c132938:
      iVar5 = -1;
      goto code_r0x0c13293c;
    }
    uVar7 = 0x2c65643e;
  }
code_r0x0c132866:
  func_0x0c12f298(param_1,uVar7);
code_r0x0c1326e2:
  func_0x0c13bf3c(&uStack_b4);
  return pcVar21;
}


