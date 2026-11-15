//  @ 0xc3d09a8  (thumb)

/* WARNING: Instruction at (ram,0x0c450c70) overlaps instruction at (ram,0x0c450c6e)
    */
/* WARNING: Removing unreachable block (ram,0x0c3d1440) */

code * FUN_0c3d09a8(code *param_1,code *param_2,code *param_3,code *param_4,code *param_5,
                   int param_6)

{
  code cVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  code *pcVar7;
  code *pcVar8;
  code **ppcVar9;
  char cVar10;
  code *pcVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  code *pcVar15;
  code *unaff_r4;
  code *unaff_r5;
  code *unaff_r6;
  code *unaff_r8;
  code *pcVar16;
  code *unaff_r9;
  code *unaff_r10;
  code *unaff_r11;
  int in_r12;
  int in_lr;
  bool bVar17;
  bool bVar18;
  undefined4 in_cr2;
  undefined8 uVar19;
  ulonglong uVar20;
  code *in_stack_00000068;
  code *in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_000003c8;
  undefined4 in_stack_000003cc;
  uint in_stack_000003d0;
  code *pcStack_b0;
  code *pcStack_ac;
  code *pcStack_a8;
  code *pcStack_a4;
  code *pcStack_a0;
  code *pcStack_9c;
  code *pcStack_98;
  int iStack_94;
  code *pcStack_90;
  code *pcStack_8c;
  code *pcStack_88;
  code *pcStack_84;
  code *pcStack_80;
  code *pcStack_7c;
  uint uStack_78;
  code *pcStack_74;
  code *pcStack_70;
  code *pcStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  undefined4 uStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 auStack_4c [3];
  undefined1 uStack_49;
  uint uStack_48;
  char *pcStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int iStack_38;
  code *pcStack_34;
  int iStack_30;
  code *pcStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_4;
  
  pcStack_34 = (code *)0x0;
  iStack_38 = 0;
  pcVar8 = unaff_r11;
  pcStack_90 = param_4;
  pcStack_8c = param_3;
  pcStack_88 = param_2;
  pcStack_84 = param_1;
  uVar19 = CONCAT44(param_2,param_1);
  if (param_2 == (code *)0x0) {
    pcStack_84 = (code *)&UNK_0c44fa7f;
    uVar19 = CONCAT44(param_2,param_1);
  }
LAB_0c3d14ee:
  while( true ) {
    while( true ) {
      pcVar16 = pcStack_34;
      pcVar11 = pcStack_84;
      pcVar2 = (code *)uVar19;
      if (*pcStack_90 == (code)0x0) {
        pcVar8 = pcStack_34;
        if (pcStack_8c <= pcStack_34) {
          pcVar8 = pcStack_8c + -1;
        }
        (*pcStack_84)(0,pcStack_88,pcVar8,pcStack_8c);
        return pcStack_34;
      }
      if (*pcStack_90 == (code)0x25) break;
      pcStack_34 = pcStack_34 + 1;
      uVar19 = (*pcStack_84)(*pcStack_90,pcStack_88,pcVar16,pcStack_8c);
      pcStack_90 = pcStack_90 + 1;
      unaff_r4 = pcVar11;
    }
    pcStack_90 = pcStack_90 + 1;
    if (*pcStack_90 != (code)0x25) break;
    pcStack_34 = pcStack_34 + 1;
    uVar19 = (*pcStack_84)(*pcStack_90,pcStack_88,pcVar16,pcStack_8c);
    pcStack_90 = pcStack_90 + 1;
    unaff_r4 = pcVar11;
  }
  uStack_24 = 0;
  pcVar11 = (code *)((byte)*pcStack_90 - 0x20);
  switch(pcVar11) {
  case (code *)0x0:
    pcVar8 = pcVar2 + 0xa4;
    pcStack_ac = (code *)&UNK_0c3d0a34;
    if (pcVar11 != (code *)0x1) {
      return (code *)0xffffbf80;
    }
    unaff_r5 = *(code **)(pcVar2 + 0xa8);
    unaff_r8 = pcVar8;
    pcStack_b0 = (code *)((ulonglong)uVar19 >> 0x20);
    if ((code *)0x3f0 < unaff_r5 + -0x10) {
      return (code *)0xffffbf80;
    }
    break;
  case (code *)0x1:
  case (code *)0x2:
  case (code *)0x4:
  case (code *)0x5:
  case (code *)0x6:
  case (code *)0x7:
  case (code *)0x8:
  case (code *)0x9:
  case (code *)0xa:
  case (code *)0xc:
  case (code *)0xe:
  case (code *)0xf:
    goto code_r0x0c450afa;
  case (code *)0x3:
    *(short *)(unaff_r4 + 4) = (short)unaff_r5;
    pcVar8 = pcVar2;
    break;
  case (code *)0xb:
    pcVar2 = (code *)func_0x0c0a6458();
    pcVar8 = unaff_r4 + 5;
    goto code_r0x0c450a8e;
  case (code *)0xd:
    goto code_r0x0c450a92;
  case (code *)0x10:
    func_0x0c4349f0(pcVar2,unaff_r5 + 0x1d);
    cVar1 = unaff_r5[0x1c];
    pcVar2 = (code *)func_0x0c0a6458(unaff_r4 + (byte)cVar1,unaff_r9);
    pcVar8 = unaff_r4 + (byte)cVar1 + 2;
code_r0x0c450a8e:
    unaff_r4 = pcVar8 + -(int)unaff_r8;
code_r0x0c450a92:
    *(code **)unaff_r6 = unaff_r4;
    return pcVar2;
  default:
    iStack_30 = 0;
    uStack_28 = 0;
    pcVar11 = (code *)0xc3d0b1b;
    uVar20 = FUN_0c3cfad4(*pcStack_90);
    if ((int)uVar20 == 0) {
      uVar20 = uVar20 & 0xffffffff00000000;
      if (*pcStack_90 == (code)0x2a) {
        return (code *)0xffffffff;
      }
    }
    else {
      pcVar11 = (code *)0xc3d0b2b;
      uVar20 = FUN_0c3cfb02(&pcStack_90);
      uStack_28 = (uint)uVar20;
    }
    pcStack_2c = (code *)0x0;
    if (*pcStack_90 == (code)0x2e) {
      uStack_24 = uStack_24 | 0x400;
      pcStack_90 = pcStack_90 + 1;
      pcVar11 = (code *)0xc3d0b6b;
      uVar20 = FUN_0c3cfad4(*pcStack_90);
      if ((int)uVar20 == 0) {
        uVar20 = uVar20 & 0xffffffff00000000;
        if (*pcStack_90 == (code)0x2a) {
          return (code *)0xffffffff;
        }
      }
      else {
        pcVar11 = (code *)0xc3d0b7b;
        uVar20 = FUN_0c3cfb02(&pcStack_90);
        pcStack_2c = (code *)(uint)uVar20;
      }
    }
    pcVar2 = pcStack_34;
    pcVar16 = pcStack_84;
    uVar6 = (uint)(uVar20 >> 0x20);
    pcVar3 = (code *)uVar20;
    pcVar12 = (code *)((byte)*pcStack_90 - 0x68);
    puVar5 = &UNK_0c3d0ba0;
    switch(pcVar12) {
    case (code *)0x0:
      pcVar8 = (code *)((int)pcVar3 << 8);
      goto code_r0x0c450c04;
    case (code *)0x1:
    case (code *)0x3:
    case (code *)0x5:
    case (code *)0x6:
    case (code *)0x7:
    case (code *)0x8:
    case (code *)0x9:
    case (code *)0xa:
    case (code *)0xb:
    case (code *)0xc:
    case (code *)0xd:
    case (code *)0xe:
    case (code *)0xf:
    case (code *)0x10:
    case (code *)0x11:
      goto code_r0x0c450c6a;
    case (code *)0x2:
      unaff_r4 = pcStack_74;
    case (code *)0x12:
      pcVar3 = (code *)func_0x0c09f7e4(pcVar3,0,unaff_r5,&UNK_0c3d0ba0);
      if (pcVar3 == (code *)0x0) {
        puVar5 = (undefined *)0x0;
code_r0x0c450c6a:
        while( true ) {
          pcVar8 = (code *)((uint)puVar5 & 0xff);
          puVar5 = puVar5 + 1;
          if (unaff_r4 <= pcVar8) break;
          pcVar3 = (code *)((uint)pcVar3 |
                           (uint)((byte)pcVar8[uStack_78] ^ (byte)pcVar8[(int)&pcStack_b0]));
        }
        if (pcVar3 != (code *)0x0) {
          func_0x0c0a64c4();
          pcVar3 = (code *)0xfffffff1;
        }
      }
      return pcVar3;
    case (code *)0x4:
      iVar14 = uVar6 - 0x100;
      coprocessor_storelong(1,in_cr2,uVar6);
      goto code_r0x0c450bf0;
    }
    if ((int)param_5 <= iStack_38) {
      return (code *)0xffffffff;
    }
    cVar1 = *pcStack_90;
    if ((byte)cVar1 < 0x79) {
      if ((byte)cVar1 < 0x62) {
        if ((byte)cVar1 < 0x48) {
          if (0x44 < (byte)cVar1) {
LAB_0c3d0cc8:
            if (*(int *)(iStack_38 * 8 + param_6 + 4) == 0x7fffffff) {
              uVar19 = FUN_0c3cfb4a(pcStack_84,pcStack_88,pcStack_34,pcStack_8c,uStack_28,uStack_24)
              ;
              pcStack_34 = (code *)uVar19;
              iStack_38 = iStack_38 + 1;
              pcStack_90 = pcStack_90 + 1;
              goto LAB_0c3d14ee;
            }
          }
        }
        else if (cVar1 == (code)0x58) goto LAB_0c3d0cc8;
      }
      else if ((0x4820bfU >> (uint)(byte)((char)cVar1 + 0x9e) & 1) != 0) goto LAB_0c3d0cc8;
    }
    uVar13 = (uint)(byte)*pcStack_90;
    if (uVar13 < 0x68) {
      if (0x24 < uVar13) {
        pcVar12 = (code *)(uVar13 - 0x25);
        bVar18 = (code *)0x41 < pcVar12;
        bVar17 = pcVar12 == (code *)0x42;
        pcVar7 = (code *)&UNK_0c3d0d6c;
        pcVar15 = unaff_r5;
        iStack_4 = in_lr;
        switch(pcVar12) {
        case (code *)0x0:
          pcVar3 = (code *)func_0x0c09b25c(pcVar3,*(undefined4 *)(pcVar3 + 0x30),
                                           &UNK_0c3d0d6c + *(uint *)(pcVar3 + 0x48),
                                           *(int *)(pcVar3 + 0x4c) +
                                           (uint)(0xf3c2f293 < *(uint *)(pcVar3 + 0x48)) + 0x16,0);
          break;
        case (code *)0x1:
        case (code *)0x2:
        case (code *)0x3:
        case (code *)0x4:
        case (code *)0x5:
        case (code *)0x6:
        case (code *)0x7:
        case (code *)0x8:
        case (code *)0x9:
        case (code *)0xa:
        case (code *)0xb:
        case (code *)0xc:
        case (code *)0xd:
        case (code *)0xe:
        case (code *)0xf:
        case (code *)0x10:
        case (code *)0x11:
        case (code *)0x12:
        case (code *)0x13:
        case (code *)0x14:
        case (code *)0x15:
        case (code *)0x16:
        case (code *)0x17:
        case (code *)0x18:
        case (code *)0x19:
        case (code *)0x1a:
        case (code *)0x1b:
        case (code *)0x1c:
        case (code *)0x1d:
        case (code *)0x1e:
        case (code *)0x1f:
        case (code *)0x23:
        case (code *)0x24:
        case (code *)0x25:
        case (code *)0x26:
        case (code *)0x27:
        case (code *)0x28:
        case (code *)0x29:
        case (code *)0x2a:
        case (code *)0x2b:
        case (code *)0x2c:
        case (code *)0x2d:
        case (code *)0x2e:
        case (code *)0x2f:
        case (code *)0x30:
        case (code *)0x31:
        case (code *)0x32:
        case (code *)0x34:
        case (code *)0x35:
        case (code *)0x36:
        case (code *)0x37:
        case (code *)0x38:
        case (code *)0x39:
        case (code *)0x3a:
        case (code *)0x3b:
        case (code *)0x3c:
          break;
        case (code *)0x20:
        case (code *)0x22:
        case (code *)0x40:
        case (code *)0x42:
          goto code_r0x0c4511e6;
        case (code *)0x21:
        case (code *)0x41:
          goto code_r0x0c451156;
        case (code *)0x33:
        case (code *)0x3d:
        case (code *)0x3f:
          goto code_r0x0c450e86;
        case (code *)0x3e:
          goto code_r0x0c45129a;
        default:
          goto LAB_0c3d14d4;
        }
        if ((pcVar3 == (code *)0x0) &&
           (iVar14 = func_0x0c09b2ec(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_a4),
           iVar14 == 0)) {
          pcVar11 = (code *)0x0;
          if (pcStack_a4 != (code *)0x2014b50) {
            pcVar11 = (code *)0xffffff99;
          }
        }
        else {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_88);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_84);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_80);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_7c);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2ec(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&uStack_78);
        pcStack_3c = (code *)((uStack_78 << 0xb) >> 0x1b);
        iStack_38 = ((uStack_78 << 7) >> 0x1c) - 1;
        pcStack_34 = (code *)((uStack_78 >> 0x19) + 0x7bc);
        pcStack_40 = (code *)((uStack_78 << 0x10) >> 0x1b);
        pcStack_44 = (char *)((uStack_78 << 0x15) >> 0x1a);
        uStack_48 = (uStack_78 & 0x1f) << 1;
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2ec(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_74);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2ec(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_a0);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        pcStack_70 = pcStack_a0;
        pcStack_6c = (code *)0x0;
        iVar14 = func_0x0c09b2ec(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_a0);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        pcStack_68 = pcStack_a0;
        pcStack_64 = (code *)0x0;
        iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&uStack_60);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_5c);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_58);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&iStack_54);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&iStack_50);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2ec(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),auStack_4c);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        iVar14 = func_0x0c09b2ec(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_a0);
        if (iVar14 != 0) {
          pcVar11 = (code *)0xffffffff;
        }
        pcStack_90 = pcStack_a0;
        pcStack_8c = (code *)0x0;
        if (pcVar11 != (code *)0x0) {
          return pcVar11;
        }
        pcVar11 = uStack_60;
        if (unaff_r5 != (code *)0x0) {
          pcVar16 = pcVar8;
          if (uStack_60 < pcVar8) {
            unaff_r5[(int)uStack_60] = (code)0x0;
            pcVar16 = uStack_60;
          }
          if (uStack_60 == (code *)0x0) {
            pcVar11 = (code *)-(int)pcVar16;
          }
          else {
            pcVar11 = uStack_60 + -(int)pcVar16;
            if ((pcVar8 != (code *)0x0) &&
               (pcVar8 = (code *)(**(code **)(unaff_r4 + 4))
                                           (*(undefined4 *)(unaff_r4 + 0x1c),
                                            *(undefined4 *)(unaff_r4 + 0x30),unaff_r5,pcVar16),
               pcVar16 != pcVar8)) goto code_r0x0c4517c2;
          }
        }
        if (pcStack_5c == (code *)0x0) goto code_r0x0c45175e;
        if (pcVar11 != (code *)0x0) {
          iVar14 = func_0x0c09b25c(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),pcVar11,
                                   (int)pcVar11 >> 0x1f,1);
          if (iVar14 != 0) {
            iVar14 = 1;
          }
          pcVar11 = (code *)-iVar14;
        }
        pcVar8 = (code *)0x0;
        goto code_r0x0c4516a2;
      }
LAB_0c3d14d4:
      pcStack_34 = pcStack_34 + 1;
      uVar19 = (*pcStack_84)(*pcStack_90,pcStack_88,pcVar2,pcStack_8c);
      pcStack_90 = pcStack_90 + 1;
      unaff_r4 = pcVar16;
    }
    else {
      if ((0x78 < uVar13) || (uVar13 < 0x69)) goto LAB_0c3d14d4;
      uVar6 = 1 << (uVar13 - 0x69 & 0xff);
      uVar13 = uVar6 & 0x9041;
      bVar18 = uVar13 != 0;
      if (bVar18) {
        uVar13 = 1;
      }
      cVar10 = (char)uVar13;
      if (!bVar18) {
        cVar10 = '\0';
      }
      if (cVar10 == '\0') {
        if ((uVar6 & 0x80) == 0) {
          uVar6 = uVar6 & 0x400;
          bVar18 = uVar6 != 0;
          if (bVar18) {
            uVar6 = 1;
          }
          cVar10 = (char)uVar6;
          if (!bVar18) {
            cVar10 = '\0';
          }
          if (cVar10 == '\0') goto LAB_0c3d14d4;
          pcStack_44 = *(char **)(iStack_38 * 8 + param_6 + 4);
          pcVar11 = pcStack_2c;
          if (pcStack_2c == (code *)0x0) {
            pcVar11 = (code *)0xffffffff;
          }
          uVar19 = FUN_0c3cfa9a(pcStack_44,pcVar11);
          uVar6 = (uint)uVar19;
          uStack_48 = uVar6;
          if (((uStack_24 & 0x400) != 0) && (uStack_48 = (uint)pcStack_2c, uVar6 <= pcStack_2c)) {
            uStack_48 = uVar6;
          }
          if ((uStack_24 & 2) == 0) {
            while (pcVar16 = pcStack_34, pcVar11 = pcStack_84, uVar6 = uStack_48 + 1,
                  bVar18 = uStack_48 < uStack_28, uStack_48 = uVar6, bVar18) {
              pcStack_34 = pcStack_34 + 1;
              uVar19 = (*pcStack_84)(0x20,pcStack_88,pcVar16,pcStack_8c);
              unaff_r4 = pcVar11;
            }
          }
          while ((pcVar16 = pcStack_34, pcVar11 = pcStack_84, *pcStack_44 != '\0' &&
                 (((uStack_24 & 0x400) == 0 ||
                  (uVar6 = (int)pcStack_2c - 1, bVar18 = pcStack_2c != (code *)0x0,
                  pcStack_2c = (code *)uVar6, bVar18))))) {
            cVar10 = *pcStack_44;
            pcStack_34 = pcStack_34 + 1;
            pcStack_44 = pcStack_44 + 1;
            uVar19 = (*pcStack_84)(cVar10,pcStack_88,pcVar16,pcStack_8c);
            unaff_r4 = pcVar11;
          }
          if ((uStack_24 & 2) != 0) {
            while (pcVar16 = pcStack_34, pcVar11 = pcStack_84, uVar6 = uStack_48 + 1,
                  bVar18 = uStack_48 < uStack_28, uStack_48 = uVar6, bVar18) {
              pcStack_34 = pcStack_34 + 1;
              uVar19 = (*pcStack_84)(0x20,pcStack_88,pcVar16,pcStack_8c);
              unaff_r4 = pcVar11;
            }
          }
          pcStack_90 = pcStack_90 + 1;
          iStack_38 = iStack_38 + 1;
        }
        else {
          uStack_28 = 8;
          uStack_24 = uStack_24 | 0x21;
          uStack_49 = 0;
          iStack_50 = *(int *)(iStack_38 * 8 + param_6 + 4) >> 8;
          uVar19 = FUN_0c3cfe3e(pcStack_84,pcStack_88,pcStack_34,pcStack_8c,iStack_50,0,0x10,
                                pcStack_2c,8,uStack_24);
          pcStack_34 = (code *)uVar19;
          pcStack_90 = pcStack_90 + 1;
          iStack_38 = iStack_38 + 1;
        }
      }
      else {
        if ((*pcStack_90 == (code)0x78) || (*pcStack_90 == (code)0x58)) {
          pcStack_3c = (code *)0x10;
        }
        else if (*pcStack_90 == (code)0x6f) {
          pcStack_3c = (code *)0x8;
        }
        else if (*pcStack_90 == (code)0x62) {
          pcStack_3c = (code *)0x2;
        }
        else {
          pcStack_3c = (code *)0xa;
          uStack_24 = uStack_24 & 0xffffffef;
        }
        if (*pcStack_90 == (code)0x58) {
          uStack_24 = uStack_24 | 0x20;
        }
        if ((*pcStack_90 != (code)0x69) && (*pcStack_90 != (code)0x64)) {
          uStack_24 = uStack_24 & 0xfffffff3;
        }
        if ((uStack_24 & 0x400) != 0) {
          uStack_24 = uStack_24 & 0xfffffffe;
        }
        if ((*pcStack_90 == (code)0x69) || (*pcStack_90 == (code)0x64)) {
          iVar14 = *(int *)(iStack_38 * 8 + param_6 + 4);
          uStack_60 = (code *)(iVar14 >> 8);
          iStack_38 = iStack_38 + 1;
          if ((uStack_24 & 0x200) == 0) {
            if ((uStack_24 & 0x100) == 0) {
              if ((uStack_24 & 0x40) == 0) {
                pcStack_64 = uStack_60;
                if ((uStack_24 & 0x80) != 0) {
                  pcStack_64 = (code *)(int)(short)((uint)iVar14 >> 8);
                }
              }
              else {
                pcStack_64 = (code *)((uint)uStack_60 & 0xff);
              }
              pcVar11 = pcStack_64;
              if ((int)pcStack_64 < 0) {
                pcVar11 = (code *)-(int)pcStack_64;
              }
              uVar19 = FUN_0c3cfe3e(pcStack_84,pcStack_88,pcStack_34,pcStack_8c,pcVar11,
                                    (uint)pcStack_64 >> 0x1f,pcStack_3c,pcStack_2c,uStack_28,
                                    uStack_24);
            }
            else {
              pcVar11 = uStack_60;
              if ((int)uStack_60 < 0) {
                pcVar11 = (code *)-(int)uStack_60;
              }
              pcStack_68 = uStack_60;
              uVar19 = FUN_0c3cfe3e(pcStack_84,pcStack_88,pcStack_34,pcStack_8c,pcVar11,
                                    (uint)uStack_60 >> 0x1f,pcStack_3c,pcStack_2c,uStack_28,
                                    uStack_24);
            }
          }
          else {
            pcStack_ac = (code *)(iVar14 >> 0x1f);
            unaff_r4 = uStack_60;
            unaff_r5 = pcStack_ac;
            if ((int)pcStack_ac < 0) {
              unaff_r4 = (code *)-(int)uStack_60;
              unaff_r5 = (code *)(-(uint)(uStack_60 != (code *)0x0) - (int)pcStack_ac);
              unaff_r8 = unaff_r4;
              unaff_r9 = unaff_r5;
            }
            pcStack_98 = pcStack_3c;
            iStack_94 = 0;
            pcStack_b0 = uStack_60;
            pcStack_70 = uStack_60;
            pcStack_6c = pcStack_ac;
            uVar19 = FUN_0c3cff0a(pcStack_84,pcStack_88,pcStack_34,pcStack_8c,unaff_r4,unaff_r5,
                                  (uint)pcStack_ac >> 0x1f);
          }
        }
        else {
          iVar14 = *(int *)(iStack_38 * 8 + param_6 + 4);
          pcVar11 = (code *)(iVar14 >> 8);
          iStack_38 = iStack_38 + 1;
          pcStack_58 = pcVar11;
          if ((uStack_24 & 0x200) == 0) {
            if ((uStack_24 & 0x100) == 0) {
              if ((uStack_24 & 0x40) == 0) {
                pcStack_5c = pcVar11;
                if ((uStack_24 & 0x80) != 0) {
                  pcStack_5c = (code *)((uint)pcVar11 & 0xffff);
                }
              }
              else {
                pcStack_5c = (code *)((uint)pcVar11 & 0xff);
              }
              uVar19 = FUN_0c3cfe3e(pcStack_84,pcStack_88,pcStack_34,pcStack_8c,pcStack_5c,0,
                                    pcStack_3c,pcStack_2c,uStack_28,uStack_24);
            }
            else {
              uVar19 = FUN_0c3cfe3e(pcStack_84,pcStack_88,pcStack_34,pcStack_8c,pcVar11,0,pcStack_3c
                                    ,pcStack_2c,uStack_28,uStack_24);
            }
          }
          else {
            pcVar8 = (code *)(iVar14 >> 0x1f);
            pcStack_a0 = pcStack_3c;
            pcStack_9c = (code *)0x0;
            unaff_r4 = (code *)0x0;
            uVar19 = FUN_0c3cff0a(pcStack_84,pcStack_88,pcStack_34,pcStack_8c,pcVar11,pcVar8,0);
            unaff_r10 = pcVar11;
          }
        }
        pcStack_34 = (code *)uVar19;
        pcStack_90 = pcStack_90 + 1;
      }
    }
    goto LAB_0c3d14ee;
  }
  unaff_r6 = (code *)func_0x0c0a73ec(pcVar8[0xa8]);
  if (unaff_r6 != (code *)0x0) {
    unaff_r9 = unaff_r6 + 1;
    pcVar11 = (code *)((int)unaff_r9 * 2);
code_r0x0c450afa:
    if ((code *)((int)unaff_r9 << 1) <= unaff_r5) {
      pcStack_a4 = pcVar11;
      unaff_r4 = (code *)func_0x0c0a5c84(unaff_r8,pcStack_b0,pcStack_ac,in_stack_000003c8,&uStack_60
                                        );
      if (unaff_r4 == (code *)0x0) {
        unaff_r4 = (code *)func_0x0c0a91f4((int)&uStack_60 + 1,unaff_r6,unaff_r9 + (int)&uStack_60,
                                           unaff_r5 + (-1 - (int)unaff_r6),unaff_r8[0xa8]);
        if ((unaff_r4 == (code *)0x0) &&
           (unaff_r4 = (code *)func_0x0c0a91f4(unaff_r9 + (int)&uStack_60,
                                               unaff_r5 + (-1 - (int)unaff_r6),(int)&uStack_60 + 1,
                                               unaff_r6,unaff_r8[0xa8]), unaff_r4 == (code *)0x0)) {
          iVar14 = func_0x0c0a6150(unaff_r8[0xa8]);
          if (iVar14 == 0) {
            unaff_r4 = (code *)0xffffbf80;
          }
          else {
            unaff_r4 = (code *)func_0x0c0ab878(iVar14,0,0,&pcStack_a0);
            if (unaff_r4 == (code *)0x0) {
              pcVar3 = (code *)((uint)uStack_60 & 0xff);
              pcVar12 = (code *)((int)&uStack_60 + 1 + (int)unaff_r6 * 2);
              pcVar8 = unaff_r6 + (int)&uStack_60 + 1;
              ppcVar9 = &pcStack_a0;
              do {
                pcVar11 = pcVar8 + 1;
                pcVar3 = (code *)((uint)pcVar3 | (uint)(*(byte *)ppcVar9 ^ (byte)*pcVar8));
                pcVar8 = pcVar11;
                ppcVar9 = (code **)((int)ppcVar9 + 1);
              } while (pcVar12 != pcVar11);
              pcVar11 = (code *)0x0;
              in_r12 = 0;
              pcVar8 = pcVar12 + ((int)unaff_r5 - (int)pcStack_a4);
              for (unaff_r6 = pcVar12; pcVar8 != unaff_r6; unaff_r6 = unaff_r6 + 1) {
code_r0x0c450c04:
                pcVar11 = (code *)((uint)(byte)*unaff_r6 | (uint)pcVar11);
                in_r12 = in_r12 + ((((uint)pcVar11 | -(int)pcVar11) << 0x18) >> 0x1f ^ 1);
              }
              if (pcVar12[in_r12] == (code)0x1 && pcVar3 == (code *)0x0) {
                uVar6 = (int)unaff_r5 - (int)(pcVar12 + ((in_r12 + 1) - (int)&uStack_60));
                if (in_stack_000003d0 < uVar6) {
                  unaff_r4 = (code *)0xffffbc00;
                }
                else {
                  *(uint *)pcStack_a8 = uVar6;
                  if (uVar6 != 0) {
                    func_0x0c4349f0(in_stack_000003cc);
                  }
                }
              }
              else {
                unaff_r4 = (code *)0xffffbf00;
              }
            }
          }
        }
      }
      func_0x0c0a64b0(&uStack_60,0x400);
      iVar14 = 0x40;
code_r0x0c450bf0:
      func_0x0c0a64b0(&pcStack_a0,iVar14);
      return unaff_r4;
    }
  }
  return (code *)0xffffbf80;
code_r0x0c4516a2:
  iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_9c);
  if (iVar14 != 0) {
    pcVar11 = (code *)0xffffffff;
  }
  iVar14 = func_0x0c09b2b0(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_98);
  pcVar16 = pcStack_98;
  if (iVar14 != 0) {
    pcVar11 = (code *)0xffffffff;
  }
  if (pcStack_9c == (code *)0x1) {
    if ((pcStack_64 == (code *)0x0 && pcStack_68 == (code *)0xffffffff) &&
       (iVar14 = func_0x0c09b352(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_68), iVar14 != 0
       )) {
      pcVar11 = (code *)0xffffffff;
    }
    if ((pcStack_6c == (code *)0x0 && pcStack_70 == (code *)0xffffffff) &&
       (iVar14 = func_0x0c09b352(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_70), iVar14 != 0
       )) {
      pcVar11 = (code *)0xffffffff;
    }
    if ((pcStack_8c == (code *)0x0 && pcStack_90 == (code *)0xffffffff) &&
       (iVar14 = func_0x0c09b352(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&pcStack_90), iVar14 != 0
       )) {
      pcVar11 = (code *)0xffffffff;
    }
    if (iStack_54 == -1) {
      iVar14 = func_0x0c09b2ec(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),&iStack_94);
      goto code_r0x0c45174a;
    }
  }
  else {
    iVar14 = func_0x0c09b25c(unaff_r4,*(undefined4 *)(unaff_r4 + 0x30),pcStack_98,0,1);
code_r0x0c45174a:
    if (iVar14 != 0) {
      pcVar11 = (code *)0xffffffff;
    }
  }
  pcVar8 = pcVar8 + (int)(pcVar16 + 4);
  if (pcStack_5c <= pcVar8) {
    if (pcVar11 == (code *)0x0) {
code_r0x0c45175e:
      func_0x0c4349f0(unaff_r8,&pcStack_88,0x58);
      pcVar8 = (code *)0x0;
      if (pcStack_ac != (code *)0x0) {
        *(code **)pcStack_ac = pcStack_90;
        *(code **)(pcStack_ac + 4) = pcStack_8c;
      }
    }
    else {
code_r0x0c4517c2:
      pcVar8 = (code *)0xffffffff;
    }
    return pcVar8;
  }
  goto code_r0x0c4516a2;
code_r0x0c451156:
  pcVar2 = (code *)uVar20;
  pcVar16 = pcVar7;
  if ((int)(uVar20 >> 0x20) != 7) goto code_r0x0c45112c;
  pcVar11 = pcVar7 + (int)pcStack_a8;
  pcVar16 = pcStack_ac + CARRY4((uint)pcVar7,(uint)pcStack_a8);
  if (pcVar11 == (code *)0x0 && pcVar16 == (code *)0x0) {
    while (unaff_r9 <= pcStack_9c &&
           (uint)(unaff_r10 <= unaff_r5) <= (uint)((int)unaff_r9 - (int)pcStack_9c)) {
      bVar18 = (code *)0xfffffbff < unaff_r5;
      unaff_r5 = unaff_r5 + 0x400;
      unaff_r9 = unaff_r9 + bVar18;
      bVar18 = unaff_r9 < pcStack_9c ||
               (uint)((int)pcStack_9c - (int)unaff_r9) < (uint)(unaff_r5 <= unaff_r10);
code_r0x0c450e86:
      if (!bVar18) {
        unaff_r9 = pcStack_9c;
        unaff_r5 = unaff_r10;
      }
      pcStack_a8 = pcStack_a0 + -(int)unaff_r5;
      pcStack_ac = pcStack_a4 + (-(uint)(pcStack_a0 < unaff_r5) - (int)unaff_r9);
      unaff_r8 = unaff_r5;
      if (unaff_r9 != (code *)0x0 || unaff_r9 < (code *)(uint)((code *)0x404 < unaff_r5)) {
        unaff_r8 = (code *)0x404;
      }
      iVar14 = func_0x0c09b25c(&uStack_78,unaff_r4,pcStack_a8,pcStack_ac,0);
      if ((iVar14 != 0) ||
         (pcVar11 = (code *)(*pcStack_74)(pcStack_5c,unaff_r4,pcVar8,unaff_r8), unaff_r8 != pcVar11)
         ) break;
      pcVar2 = unaff_r8 + 3;
      pcVar11 = unaff_r8 + 4;
      pcVar16 = unaff_r8 + -3;
      pcVar12 = unaff_r8 + -4 + (int)pcVar8;
code_r0x0c45112c:
      while (pcVar3 = pcVar12, pcVar7 = pcVar16 + -1, 0 < (int)pcVar16) {
        pcVar12 = pcVar3 + -1;
        pcVar16 = pcVar7;
        if (((*pcVar3 == (code)0x50) && (pcVar3[1] == (code)0x4b)) &&
           (pcVar2[(int)pcVar12 - (int)unaff_r8] == (code)0x6)) {
          uVar20 = (ulonglong)CONCAT14(pcVar11[(int)pcVar12 - (int)unaff_r8],pcVar2);
          goto code_r0x0c451156;
        }
      }
    }
    pcVar11 = (code *)0x0;
    pcVar16 = (code *)0x0;
  }
  func_0x0c070790(pcVar8);
  if (((((pcVar11 != (code *)0x0 || pcVar16 != (code *)0x0) &&
        (iVar14 = func_0x0c09b25c(&uStack_78,unaff_r4,pcVar11,pcVar16,0), iVar14 == 0)) &&
       ((iVar14 = func_0x0c09b2ec(&uStack_78,unaff_r4,&pcStack_88), iVar14 == 0 &&
        ((iVar14 = func_0x0c09b2ec(&uStack_78,unaff_r4,&pcStack_88),
         iVar14 == 0 && pcStack_88 == (code *)0x0 &&
         (iVar14 = func_0x0c09b352(&uStack_78,unaff_r4,&pcStack_80), iVar14 == 0)))))) &&
      (iVar14 = func_0x0c09b2ec(&uStack_78,unaff_r4,&pcStack_88), iVar14 == 0)) &&
     ((((pcStack_88 == (code *)0x1 &&
        (iVar14 = func_0x0c09b25c(&uStack_78,unaff_r4,pcStack_80,pcStack_7c,0), iVar14 == 0)) &&
       (iVar14 = func_0x0c09b2ec(&uStack_78,unaff_r4,&pcStack_88), iVar14 == 0)) &&
      ((pcStack_88 == (code *)0x6064b50 && (pcStack_80 != (code *)0x0 || pcStack_7c != (code *)0x0))
      )))) {
    in_stack_00000070 = 1;
    iVar14 = func_0x0c09b25c(&uStack_78,uStack_48,pcStack_80,pcStack_7c,0);
    iVar4 = func_0x0c09b2ec(&uStack_78,uStack_48,&pcStack_98);
    if (iVar4 == 0) {
      if (iVar14 != 0) {
        iVar14 = 1;
      }
      unaff_r4 = (code *)-iVar14;
    }
    else {
      unaff_r4 = (code *)0xffffffff;
    }
    iVar14 = func_0x0c09b352(&uStack_78,uStack_48,&pcStack_80);
    if (iVar14 != 0) {
      unaff_r4 = (code *)0xffffffff;
    }
    iVar14 = func_0x0c09b2b0(&uStack_78,uStack_48,&pcStack_8c);
    if (iVar14 != 0) {
      unaff_r4 = (code *)0xffffffff;
    }
    iVar14 = func_0x0c09b2b0(&uStack_78,uStack_48,&pcStack_8c);
    if (iVar14 != 0) {
      unaff_r4 = (code *)0xffffffff;
    }
    iVar14 = func_0x0c09b2ec(&uStack_78,uStack_48,&iStack_94);
    if (iVar14 != 0) {
      unaff_r4 = (code *)0xffffffff;
    }
    iVar14 = func_0x0c09b2ec(&uStack_78,uStack_48,&pcStack_90);
    if (iVar14 != 0) {
      unaff_r4 = (code *)0xffffffff;
    }
    iVar14 = func_0x0c09b352(&uStack_78,uStack_48,&pcStack_40);
    if (iVar14 != 0) {
      unaff_r4 = (code *)0xffffffff;
    }
    iVar14 = func_0x0c09b352(&uStack_78,uStack_48,&pcStack_88);
    if (iVar14 != 0) {
      unaff_r4 = (code *)0xffffffff;
    }
    if (pcStack_3c == pcStack_84 && pcStack_40 == pcStack_88) {
      if (pcStack_90 != (code *)0x0 || iStack_94 != 0) {
        unaff_r4 = (code *)0xffffff99;
      }
    }
    else {
      unaff_r4 = (code *)0xffffff99;
    }
    iVar14 = func_0x0c09b352(&uStack_78,uStack_48,&stack0xfffffff8);
    if (iVar14 != 0) {
      unaff_r4 = (code *)0xffffffff;
    }
    iVar14 = func_0x0c09b352(&uStack_78,uStack_48,&param_5);
    if (iVar14 != 0) {
      unaff_r4 = (code *)0xffffffff;
    }
    iStack_38 = 0;
    goto code_r0x0c4510ac;
  }
  uVar6 = uStack_48;
  iVar14 = func_0x0c09b25c(&uStack_78,uStack_48,0,0,2);
  if (iVar14 == 0) {
    uVar19 = func_0x0c09b290(&uStack_78,uVar6);
    pcStack_a4 = (code *)((ulonglong)uVar19 >> 0x20);
    pcStack_a0 = (code *)uVar19;
    if (pcStack_a4 != (code *)0x0 || pcStack_a4 < (code *)(uint)((code *)0xfffe < pcStack_a0)) {
      uVar19 = 0xffff;
    }
    pcStack_9c = (code *)((ulonglong)uVar19 >> 0x20);
    pcVar11 = (code *)uVar19;
    iVar14 = func_0x0c071170(0x404);
    if (iVar14 == 0) goto code_r0x0c451198;
    pcVar16 = (code *)0x4;
    pcVar2 = (code *)0x0;
code_r0x0c4512de:
    do {
      if (pcStack_9c < pcVar2 || (uint)((int)pcVar2 - (int)pcStack_9c) < (uint)(pcVar11 <= pcVar16))
      {
code_r0x0c451334:
        unaff_r5 = (code *)0x0;
        pcVar8 = (code *)0x0;
        break;
      }
      pcVar8 = pcVar16 + 0x400;
      pcVar2 = pcVar2 + ((code *)0xfffffbff < pcVar16);
      pcVar16 = pcVar8;
      if (pcStack_9c <= pcVar2 && (uint)(pcVar8 <= pcVar11) <= (uint)((int)pcStack_9c - (int)pcVar2)
         ) {
        pcVar2 = pcStack_9c;
        pcVar16 = pcVar11;
      }
      pcStack_a8 = pcStack_a0 + -(int)pcVar16;
      pcStack_ac = pcStack_a4 + (-(uint)(pcStack_a0 < pcVar16) - (int)pcVar2);
      pcVar8 = pcVar16;
      if (pcVar2 != (code *)0x0 || pcVar2 < (code *)(uint)((code *)0x404 < pcVar16)) {
        pcVar8 = (code *)0x404;
      }
      iVar4 = func_0x0c09b25c(&uStack_78,uVar6,pcStack_a8,pcStack_ac,0);
      if ((iVar4 != 0) ||
         (pcVar3 = (code *)(*pcStack_74)(pcStack_5c,uVar6,iVar14,pcVar8), pcVar8 != pcVar3))
      goto code_r0x0c451334;
      pcVar3 = pcVar8 + iVar14 + -4;
      pcVar12 = pcVar8 + -3;
      do {
        pcVar15 = pcVar3;
        pcVar7 = pcVar12 + -1;
        if ((int)pcVar12 < 1) goto code_r0x0c4512de;
        pcVar3 = pcVar15 + -1;
        pcVar12 = pcVar7;
      } while ((((*pcVar15 != (code)0x50) || (pcVar15[1] != (code)0x4b)) ||
               (pcVar8[(int)(pcVar3 + (3 - (int)pcVar8))] != (code)0x5)) ||
              (pcVar8[(int)(pcVar3 + (4 - (int)pcVar8))] != (code)0x6));
      unaff_r5 = pcVar7 + (int)pcStack_a8;
      pcVar8 = pcStack_ac + CARRY4((uint)pcVar7,(uint)pcStack_a8);
    } while (unaff_r5 == (code *)0x0 && pcVar8 == (code *)0x0);
    func_0x0c070790(iVar14);
    if (unaff_r5 == (code *)0x0 && pcVar8 == (code *)0x0) {
      unaff_r4 = (code *)0xffffffff;
    }
    else {
      unaff_r4 = (code *)0x0;
    }
  }
  else {
code_r0x0c451198:
    unaff_r5 = (code *)0x0;
    unaff_r4 = (code *)0xffffffff;
    pcVar8 = (code *)0x0;
  }
  unaff_r6 = (code *)0x0;
  in_stack_00000070 = 0;
  iVar14 = func_0x0c09b25c(&uStack_78,uStack_48,unaff_r5,pcVar8,0);
  if (iVar14 != 0) {
    unaff_r4 = (code *)0xffffffff;
  }
  iVar14 = func_0x0c09b2ec(&uStack_78,uStack_48,&pcStack_98);
  if (iVar14 != 0) {
    unaff_r4 = (code *)0xffffffff;
  }
  iVar14 = func_0x0c09b2b0(&uStack_78,uStack_48,&iStack_94);
  bVar17 = iVar14 == 0;
  uVar6 = uStack_48;
code_r0x0c4511e6:
  if (!bVar17) {
    unaff_r4 = (code *)0xffffffff;
  }
  pcVar11 = (code *)func_0x0c09b2b0(&uStack_78,uVar6,&pcStack_90);
  if (pcVar11 != unaff_r6) {
    unaff_r4 = (code *)0xffffffff;
  }
  pcVar11 = (code *)func_0x0c09b2b0(&uStack_78,uStack_48,&pcStack_98);
  if (pcVar11 != unaff_r6) {
    unaff_r4 = (code *)0xffffffff;
  }
  pcStack_40 = pcStack_98;
  pcStack_3c = unaff_r6;
  pcVar11 = (code *)func_0x0c09b2b0(&uStack_78,uStack_48,&pcStack_98);
  if (pcVar11 != unaff_r6) {
    unaff_r4 = (code *)0xffffffff;
  }
  pcStack_88 = pcStack_98;
  if (unaff_r6 == pcStack_3c && pcStack_98 == pcStack_40) {
    if (pcStack_90 != (code *)0x0 || iStack_94 != 0) {
      unaff_r4 = (code *)0xffffff99;
    }
  }
  else {
    unaff_r4 = (code *)0xffffff99;
  }
  pcStack_84 = unaff_r6;
  iVar14 = func_0x0c09b2ec(&uStack_78,uStack_48,&pcStack_98);
  unaff_r11 = pcStack_98;
  unaff_r6 = (code *)0x0;
  if (iVar14 != 0) {
    unaff_r4 = (code *)0xffffffff;
  }
  iStack_4 = 0;
  iVar14 = func_0x0c09b2ec(&uStack_78,uStack_48,&pcStack_98);
  if (iVar14 != 0) {
    unaff_r4 = (code *)0xffffffff;
  }
  param_5 = pcStack_98;
  param_6 = 0;
  pcVar3 = (code *)func_0x0c09b2b0(&uStack_78,uStack_48,&iStack_38);
  pcVar15 = unaff_r5;
code_r0x0c45129a:
  pcStack_7c = pcVar8;
  pcStack_80 = pcVar15;
  if (pcVar3 != unaff_r6) {
    unaff_r4 = (code *)0xffffffff;
  }
code_r0x0c4510ac:
  pcVar11 = param_5 + (int)unaff_r11;
  pcVar8 = (code *)(param_6 + iStack_4 + (uint)CARRY4((uint)param_5,(uint)unaff_r11));
  if ((pcVar8 < pcStack_7c || (uint)((int)pcStack_7c - (int)pcVar8) < (uint)(pcVar11 <= pcStack_80))
     && (unaff_r4 == (code *)0x0)) {
    iStack_30 = (int)pcStack_80 - (int)pcVar11;
    pcStack_2c = pcStack_7c + (-(uint)(pcStack_80 < pcVar11) - (int)pcVar8);
    in_stack_00000068 = unaff_r4;
    in_stack_0000006c = unaff_r4;
    pcVar8 = (code *)func_0x0c071170(0xf0,pcStack_7c + (-(uint)(pcVar11 > pcStack_80) - (int)pcVar8)
                                    );
    if (pcVar8 != (code *)0x0) {
      func_0x0c4349f0(pcVar8,&uStack_78,0xf0);
      func_0x0c477086(pcVar8);
    }
  }
  else {
    (*pcStack_64)(pcStack_5c,uStack_48);
    pcVar8 = (code *)0x0;
  }
  return pcVar8;
}


