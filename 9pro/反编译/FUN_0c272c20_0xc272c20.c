//  @ 0xc272c20  (thumb)

/* WARNING: Instruction at (ram,0x0c2f2d32) overlaps instruction at (ram,0x0c2f2d30)
    */
/* WARNING: Removing unreachable block (ram,0x0c2f3386) */

void FUN_0c272c20(ushort *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  uint *puVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int *unaff_r8;
  int *piVar21;
  int iVar22;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  float fVar23;
  float extraout_s14_01;
  undefined4 uVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar16 = (byte)param_1[0xa2] & 2;
  if (((byte)param_1[0xa2] & 2) != 0) {
    return;
  }
  uVar2 = *param_1;
  if (0xf < uVar2) {
    if (uVar2 == 0x16) {
      if ((char)param_1[8] == '\0') {
        uVar6 = 1;
      }
      else {
        uVar6 = 2;
      }
      uVar6 = uVar6 | 0x50100;
LAB_0c272d2c:
      func_0x0c25e6b8(uVar6,uVar16);
      return;
    }
    goto LAB_0c272c70;
  }
  if (uVar2 < 10) {
    if (uVar2 < 2) {
      uVar6 = func_0x0c2606ac(0xc);
      if (uVar6 < 7) {
        switch(uVar6) {
        case 1:
        case 3:
          uVar6 = 1;
          break;
        case 2:
          goto LAB_0c273012;
        default:
LAB_0c272ffe:
          func_0x0c06b0e8(4,0x2c6b9d88,0x2c6bf31a,0x2c6bc4c5,uVar6);
LAB_0c272c70:
          func_0x0c06b0e8(4,0x2c6b9dcb,0x2c6bf31a,0x2c6bc890,*param_1);
          return;
        case 6:
          uVar6 = 6;
        }
      }
      else {
        if (uVar6 != 0x14d) goto LAB_0c272ffe;
LAB_0c273012:
        uVar6 = 2;
      }
      if (*param_1 != 0) {
        uVar16 = *(uint *)(param_1 + 10) / 0x3c;
        uVar13 = *(uint *)(param_1 + 10) % 0x3c;
        if (uVar13 == 0) {
          iVar15 = 2;
        }
        else {
          iVar15 = 4;
        }
        uVar6 = uVar6 | iVar15 << 8 | 0x20000;
        if (uVar13 != 0) {
LAB_0c272de2:
          func_0x0c25e6b8(uVar6,2,uVar16,uVar13);
          return;
        }
        goto LAB_0c272e48;
      }
      fVar23 = (float)*(uint *)(param_1 + 0xc);
      if (*(uint *)(param_1 + 0xc) < 1000) {
        iVar15 = 3;
      }
      else {
        uVar16 = FUN_0c2716f8(fVar23 / 1000.0);
        iVar15 = 1;
        fVar23 = extraout_s14_01;
      }
      uVar26 = func_0x0c486028(fVar23);
      func_0x0c06b0e8(6,0x2c6b9dae,0x2c6bf31a,0x2c6bc607,uVar26,uVar16);
      uVar6 = uVar6 | iVar15 << 8 | 0x20000;
      goto LAB_0c272da8;
    }
    switch(uVar2) {
    case 3:
      uVar16 = (uint)(byte)param_1[0x13];
      uVar6 = uVar16;
      if (2 < uVar16) {
        uVar6 = 3;
      }
      uVar13 = *(uint *)(param_1 + 0xe) % 0x3c;
      if (uVar16 < 3) {
        uVar6 = uVar6 + 1 & 0xff;
      }
      uVar16 = *(uint *)(param_1 + 0xe) / 0x3c & 0xffff;
      uVar6 = uVar6 | 0x40300;
      goto LAB_0c272de2;
    case 4:
      fVar23 = *(float *)(param_1 + 0x10) * 100.0;
      uStack_34 = ((uint)(0.0 < fVar23) * (int)fVar23) % 100;
      if ((byte)param_1[0x13] < 3) {
        uVar6 = (uint)(byte)((byte)param_1[0x13] + 1);
      }
      else {
        uVar6 = 3;
      }
      if (uStack_34 != 0) {
        uStack_34 = 1;
      }
      uVar6 = uVar6 | 0x40400;
      func_0x0c486028(*(float *)(param_1 + 0x10));
      uVar16 = uStack_34;
      break;
    case 5:
      if ((byte)param_1[0x13] < 3) {
        uVar6 = (uint)(byte)((byte)param_1[0x13] + 1);
      }
      else {
        uVar6 = 3;
      }
      uVar16 = (uint)(byte)param_1[0x12];
      uVar6 = uVar6 | 0x40500;
      goto LAB_0c272e48;
    case 6:
      uVar16 = 0;
      uVar6 = 0x40101;
      goto LAB_0c272d2c;
    case 7:
      uVar16 = *(uint *)(param_1 + 10) / 0x3c;
      uVar6 = 0x40601;
LAB_0c272e48:
      func_0x0c25e6b8(uVar6,1,uVar16);
      return;
    case 8:
      uStack_34 = FUN_0c2716f8((float)*(uint *)(param_1 + 0xc) / 1000.0);
      func_0x0c486028(extraout_s14_00);
      uVar6 = 0x40602;
      uVar16 = uStack_34;
      break;
    case 9:
      fVar23 = (float)*(uint *)(param_1 + 0xc);
      if (*(uint *)(param_1 + 0xc) < 1000) {
        uVar6 = 2;
      }
      else {
        fVar23 = fVar23 / 1000.0;
        uVar16 = ((uint)(0.0 < fVar23 * 100.0) * (int)(fVar23 * 100.0)) % 100;
        if (uVar16 != 0) {
          uVar16 = 1;
        }
        uVar6 = 1;
      }
      fVar25 = *(float *)(param_1 + 0x14);
      uVar24 = *(undefined4 *)(param_1 + 0x16);
      uStack_40 = func_0x0c486028();
      uStack_48 = ((uint)(0.0 < fVar25 * 100.0) * (int)(fVar25 * 100.0)) % 100;
      if (uStack_48 != 0) {
        uStack_48 = 1;
      }
      func_0x0c486028(uVar24);
      uStack_4c = extraout_r1;
      func_0x0c486028(fVar23);
      func_0x0c25e6b8(uVar6 | 0x40900,8,uVar16);
      return;
    default:
      uStack_34 = FUN_0c2716f8((float)*(uint *)(param_1 + 0xc) / 1000.0);
      func_0x0c486028(extraout_s14);
      uVar6 = 0x40201;
      uVar16 = uStack_34;
    }
LAB_0c272da8:
    func_0x0c25e6b8(uVar6,2,uVar16);
    return;
  }
  uVar16 = *(uint *)(param_1 + 0xc);
  if (uVar16 < 0x96) {
    if (uVar16 < 100) {
      if (uVar16 < 0x5a) {
        puVar17 = (undefined4 *)0x1;
      }
      else {
        puVar17 = (undefined4 *)0x2;
      }
    }
    else {
      puVar17 = (undefined4 *)0x3;
    }
  }
  else {
    puVar17 = (undefined4 *)0x4;
  }
  func_0x0c2606ac(0xc);
  iVar15 = *param_1 - 10;
  piVar20 = (int *)&UNK_0c272cc4;
  switch(iVar15) {
  case 0:
code_r0x0c2f2ce4:
    *(int *)(param_1 + 4) = iVar15;
    if (iVar15 != 0) {
      iRam200ce85c = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee384);
      param_1 = (ushort *)0x200ce85c;
      if (((iRam200ce85c != 0) &&
          (iRam200ce860 = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee362), iRam200ce860 != 0)) &&
         (iRam200ce864 = func_0x0c3d6fb0(iRam200ce85c,0x2c6ee37f), iRam200ce864 != 0)) {
        iRam200cea40 = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee38d);
        unaff_r8 = (int *)0x200cea40;
        if (iRam200cea40 != 0) goto code_r0x0c2f2d34;
      }
    }
    break;
  case 1:
    puVar17 = &uStack_4c;
code_r0x0c2f2d34:
    iVar15 = func_0x0c3b6c90(puVar17);
    if (iVar15 == 0) {
      func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78,puVar17);
    }
    iVar15 = func_0x0c3b6c90(*(undefined4 *)param_1);
  case 2:
    if (iVar15 == 0) {
      func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78,*(undefined4 *)param_1);
    }
code_r0x0c2f2d62:
    iVar15 = func_0x0c3b6c90(*(undefined4 *)(param_1 + 2));
    if (iVar15 == 0) {
      func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c6efd78,*(undefined4 *)(param_1 + 2));
    }
    iVar18 = *piVar20;
    iVar15 = *unaff_r8;
    iVar14 = iVar18 + 0x70;
    *(int *)(iVar18 + 0x70) = iVar14;
    *(int *)(iVar18 + 0x74) = iVar14;
    if ((iVar15 == 0) || (iVar18 == 0)) {
      func_0x0c06b0e8(3,0x2c6ee3a1,0x2c69dc67,0x2c6efa92);
code_r0x0c2f2d9a:
      *(undefined4 *)(iVar18 + 0x40) = 0;
    }
    else {
      iVar15 = func_0x0c2e94d4();
      if (iVar15 == 0) goto code_r0x0c2f2d9a;
      iVar19 = func_0x0c088ad8();
      if (iVar19 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c6efe5a,0x2c77eb99);
code_r0x0c2f3400:
        while (iVar14 != *(int *)(iVar18 + 0x74)) {
          iVar19 = func_0x0c28b4ce(iVar14);
          if (*(int *)(iVar19 + 0xa4) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iVar19 + 0xa4) = 0;
          }
          func_0x0c070790(iVar19);
        }
        iVar14 = -1;
      }
      else {
        iVar7 = func_0x0c083584(iVar19,0x2c6ee3ca);
        if (iVar7 == 0) {
          uVar24 = 0x2c5dfed8;
code_r0x0c2f2ff4:
          func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c6efe5a,uVar24);
code_r0x0c2f3000:
          func_0x0c0834a4(iVar19);
          goto code_r0x0c2f3400;
        }
        iVar8 = func_0x0c083584(iVar7,0x2c6ee3d6);
        if (iVar8 == 0) {
          uVar24 = 0x2c6ee3e7;
          goto code_r0x0c2f2ff4;
        }
        func_0x0c068350(iVar18,0x40,0x2c64bb12,*(undefined4 *)(iVar8 + 0x10));
        iVar7 = func_0x0c083584(iVar7,0x2c6ee3f0);
        if (iVar7 == 0) {
          uVar24 = 0x2c6ee3f7;
          goto code_r0x0c2f2ff4;
        }
        uVar24 = func_0x0c065b16(*(undefined4 *)(iVar7 + 0x10));
        *(undefined4 *)(iVar18 + 0x40) = uVar24;
        iVar7 = func_0x0c083584(iVar19,0x2c6ee400);
        if (iVar7 == 0) {
          uVar24 = 0x2c663489;
          goto code_r0x0c2f2ff4;
        }
        uStack_34 = func_0x0c0834f0();
        if ((int)uStack_34 < 1) {
          uVar24 = 0x2c6ee40f;
code_r0x0c2f2e28:
          func_0x0c06b0e8(3,uVar24,0x2c69dc67,0x2c6efe5a);
          goto code_r0x0c2f3000;
        }
        uVar16 = 0;
        do {
          puVar17 = (undefined4 *)func_0x0c07110c(1,0xc4);
          if (puVar17 == (undefined4 *)0x0) {
            uVar24 = 0x2c6ee438;
            goto code_r0x0c2f2ff4;
          }
          *puVar17 = *(undefined4 *)(iVar18 + 0x70);
          puVar17[1] = iVar14;
          *(undefined4 **)(*(int *)(iVar18 + 0x70) + 4) = puVar17;
          *(undefined4 **)(iVar18 + 0x70) = puVar17;
          iVar8 = func_0x0c083504(iVar7,uVar16);
          if (iVar8 == 0) {
            uVar24 = 0x2c79bcac;
            goto code_r0x0c2f2ff4;
          }
          iVar9 = func_0x0c083584(iVar8,0x2c6b2cb2);
          if (iVar9 == 0) {
            uVar24 = 0x2c6b2cb2;
            goto code_r0x0c2f2ff4;
          }
          func_0x0c068350(puVar17 + 2,0x40,0x2c64bb12,*(undefined4 *)(iVar9 + 0x10));
          iVar9 = func_0x0c083584(iVar8,0x2c661ff0);
          if (iVar9 == 0) {
            uVar24 = 0x2c661ff0;
            goto code_r0x0c2f2ff4;
          }
          func_0x0c068350(puVar17 + 0x12,0x40,0x2c64bb12,*(undefined4 *)(iVar9 + 0x10));
          iVar9 = func_0x0c083584(iVar8,0x2c6ee442);
          if ((iVar9 != 0) && (iStack_30 = func_0x0c0834f0(), 0 < iStack_30)) {
            iVar10 = func_0x0c07110c(iStack_30,8);
            if (iVar10 == 0) {
              uVar24 = 0x2c6ee453;
              goto code_r0x0c2f2e28;
            }
            iVar22 = 0;
            piVar20 = (int *)(iVar10 + 4);
            do {
              iVar11 = func_0x0c083504(iVar9,iVar22);
              if (iVar11 == 0) {
                uVar24 = 0x2c6ee480;
                goto code_r0x0c2f2e28;
              }
              iStack_38 = iVar11;
              iVar11 = func_0x0c083584(iVar11,0x2c79d653);
              uVar4 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
              *(undefined1 *)(piVar20 + -1) = uVar4;
              iStack_38 = func_0x0c083584(iStack_38,0x2c6ee447);
              iVar11 = func_0x0c434888(*(undefined4 *)(iStack_38 + 0x10));
              iVar11 = func_0x0c07110c(1,iVar11 + 1);
              if (iVar11 == 0) {
                uVar24 = 0x2c6ee4b2;
                goto code_r0x0c2f2e28;
              }
              puVar1 = (undefined4 *)(iStack_38 + 0x10);
              iStack_38 = iVar11;
              func_0x0c068300(iVar11,0x2c64bb12,*puVar1);
              iVar22 = iVar22 + 1;
              *piVar20 = iStack_38;
              piVar20 = piVar20 + 2;
            } while (iStack_30 != iVar22);
            puVar17[0x2c] = iStack_30;
            puVar17[0x2d] = iVar10;
          }
          uVar24 = 0x2c6584c1;
          iVar9 = func_0x0c083584(iVar8,0x2c6584c1);
          if (iVar9 == 0) goto code_r0x0c2f2ff4;
          uVar12 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          uVar24 = 0x2c6240ea;
          puVar17[0x23] = uVar12;
          iVar9 = func_0x0c083584(iVar8,0x2c6240ea);
          if (iVar9 == 0) goto code_r0x0c2f2ff4;
          uVar4 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          uVar24 = 0x2c69dccd;
          *(undefined1 *)(puVar17 + 0x22) = uVar4;
          iVar9 = func_0x0c083584(iVar8,0x2c69dccd);
          if (iVar9 == 0) goto code_r0x0c2f2ff4;
          iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          if (iVar9 != 0) {
            iVar9 = 1;
          }
          *(char *)(puVar17 + 0x24) = (char)iVar9;
          iVar9 = func_0x0c083584(iVar8,0x2c6ee4d5);
          if (iVar9 == 0) {
            uVar24 = 0x2c6c2c06;
            goto code_r0x0c2f2ff4;
          }
          iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          if (iVar9 != 0) {
            iVar9 = 1;
          }
          uVar24 = 0x2c75d342;
          *(char *)((int)puVar17 + 0x91) = (char)iVar9;
          iVar9 = func_0x0c083584(iVar8,0x2c75d342);
          if (iVar9 == 0) goto code_r0x0c2f2ff4;
          iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          if (iVar9 != 0) {
            iVar9 = 1;
          }
          *(char *)((int)puVar17 + 0x92) = (char)iVar9;
          iVar9 = func_0x0c083584(iVar8,0x2c6ee4df);
          if (iVar9 == 0) {
            uVar24 = 0x2c6ee4e7;
            goto code_r0x0c2f2ff4;
          }
          iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          if (iVar9 != 0) {
            iVar9 = 1;
          }
          *(char *)((int)puVar17 + 0x93) = (char)iVar9;
          iVar9 = func_0x0c083584(iVar8,0x2c6ee4ed);
          if (iVar9 == 0) {
            uVar24 = 0x2c6986c9;
            goto code_r0x0c2f2ff4;
          }
          iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          if (iVar9 != 0) {
            iVar9 = 1;
          }
          *(char *)(puVar17 + 0x25) = (char)iVar9;
          iVar9 = func_0x0c083584(iVar8,0x2c6ee4f9);
          if (iVar9 == 0) {
            uVar24 = 0x2c6ee501;
            goto code_r0x0c2f2ff4;
          }
          iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          if (iVar9 != 0) {
            iVar9 = 1;
          }
          *(char *)((int)puVar17 + 0x95) = (char)iVar9;
          iVar9 = func_0x0c083584(iVar8,0x2c639de7);
          if (iVar9 != 0) {
            iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
            if (iVar9 != 0) {
              iVar9 = 1;
            }
            *(char *)((int)puVar17 + 0x97) = (char)iVar9;
          }
          iVar9 = func_0x0c083584(iVar8,0x2c6ee50b);
          if (iVar9 != 0) {
            uVar5 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
            *(undefined2 *)(puVar17 + 0x2e) = uVar5;
          }
          iVar9 = func_0x0c083584(iVar8,0x2c6ee51d);
          if (iVar9 != 0) {
            iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
            if (iVar9 != 0) {
              iVar9 = 1;
            }
            *(char *)((int)puVar17 + 0x96) = (char)iVar9;
          }
          iVar9 = func_0x0c083584(iVar8,0x2c6ee52d);
          if (iVar9 != 0) {
            iVar9 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          }
          uVar24 = 0x2c6ee53a;
          puVar17[0x2f] = iVar9;
          iVar9 = func_0x0c083584(iVar8,0x2c6ee53a);
          if (iVar9 == 0) goto code_r0x0c2f2ff4;
          uVar24 = func_0x0c065b16(*(undefined4 *)(iVar9 + 0x10));
          puVar17[0x26] = uVar24;
          iVar9 = func_0x0c083584(iVar8,0x2c6ee551);
          if (iVar9 == 0) {
code_r0x0c2f316a:
            uVar24 = 0x2c64c038;
            goto code_r0x0c2f2ff4;
          }
          iVar10 = func_0x0c0834f0();
          puVar17[0x28] = iVar10;
          if (iVar10 != 0) {
            iVar22 = func_0x0c07110c(iVar10,4);
            puVar17[0x29] = iVar22;
            if (iVar22 == 0) {
              uVar24 = 0x2c6ee546;
              goto code_r0x0c2f2ff4;
            }
            iVar22 = 0;
            do {
              iVar11 = func_0x0c083504(iVar9,iVar22);
              if (iVar11 == 0) goto code_r0x0c2f31ec;
              uVar24 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
              *(undefined4 *)(puVar17[0x29] + iVar22 * 4) = uVar24;
              iVar22 = iVar22 + 1;
            } while (iVar10 != iVar22);
          }
          uVar24 = 0x2c6ee578;
          iVar9 = func_0x0c083584(iVar8,0x2c6ee578);
          if (iVar9 == 0) goto code_r0x0c2f2ff4;
          iVar10 = func_0x0c0834f0();
          puVar17[0x2a] = iVar10;
          if (iVar10 != 0) {
            iVar22 = func_0x0c07110c(iVar10,4);
            puVar17[0x2b] = iVar22;
            if (iVar22 == 0) {
              uVar24 = 0x2c6ee56d;
              goto code_r0x0c2f2ff4;
            }
            iVar22 = 0;
            do {
              iVar11 = func_0x0c083504(iVar9,iVar22);
              if (iVar11 == 0) goto code_r0x0c2f31ec;
              uVar24 = func_0x0c065b16(*(undefined4 *)(iVar11 + 0x10));
              *(undefined4 *)(puVar17[0x2b] + iVar22 * 4) = uVar24;
              iVar22 = iVar22 + 1;
            } while (iVar10 != iVar22);
          }
          iVar8 = func_0x0c083584(iVar8,0x2c6ee55d);
          if (iVar8 == 0) goto code_r0x0c2f316a;
          iVar9 = func_0x0c0834f0();
          if (0 < iVar9) {
            iVar10 = func_0x0c07110c(iVar9,0x41);
            puVar17[0x27] = iVar10;
            if (iVar10 == 0) {
              uVar24 = 0x2c6ee58a;
              goto code_r0x0c2f2e28;
            }
            iVar10 = 0;
            do {
              iVar11 = puVar17[0x27] + iVar10 * 0x41;
              uVar24 = func_0x0c083504(iVar8,iVar10);
              iVar22 = func_0x0c083584(uVar24,0x2c661ff0);
              if (iVar22 == 0) {
                uVar24 = 0x2c6ee5b6;
                goto code_r0x0c2f2ff4;
              }
              func_0x0c068350(iVar11,0x40,0x2c64bb12,*(undefined4 *)(iVar22 + 0x10));
              iVar22 = func_0x0c083584(uVar24,0x2c6240ea);
              if (iVar22 == 0) {
                uVar24 = 0x2c6ee5c1;
                goto code_r0x0c2f2e28;
              }
              uVar4 = func_0x0c065b16(*(undefined4 *)(iVar22 + 0x10));
              iVar10 = iVar10 + 1;
              *(undefined1 *)(iVar11 + 0x40) = uVar4;
            } while (iVar9 != iVar10);
          }
          uVar16 = uVar16 + 1;
        } while (uStack_34 != uVar16);
        func_0x0c0834a4(iVar19);
        iVar14 = 0;
      }
      func_0x0c070790(iVar15);
      if (iVar14 != 0) goto code_r0x0c2f2d9a;
    }
    iVar15 = iRam200cacd0;
    iVar14 = func_0x0c3b4f74(iRam200cacd0,0x200ca6d0);
    if ((iVar14 == 0) && (*(int *)(iVar15 + 0x40) == 1)) {
      uVar24 = 0x2c6ee5f3;
    }
    else {
      func_0x0c06b0e8(6,0x2c6ee632,0x2c69dc67,0x2c6efd65);
      *(undefined4 *)(iVar15 + 0x40) = 0;
      func_0x0c068350(iVar15,0x40,0x2c64bb12,0x200ca6d0);
      func_0x0c46dfc0(iRam200cea40,iVar15,iRam200cacd0 + 0x70);
      func_0x0c4349c0(&stack0xffffffec,0,0xfc);
      piVar20 = *(int **)(iRam200cacd0 + 0x74);
      piVar21 = (int *)(*(int **)(iRam200cacd0 + 0x74))[1];
      while (piVar20 != (int *)(iRam200cacd0 + 0x70)) {
        uVar24 = 0x2c6c81d7;
        func_0x0c068350(&stack0xffffffe8,0x100,0x2c6c4c33,
                        *(undefined4 *)((uint)*(byte *)(piVar20 + 0x22) * 4 + 0x200cec9c),
                        piVar20 + 2,0x2c6c81d7);
        iVar14 = func_0x0c06e7a6(&stack0xffffffe8,0);
        if ((iVar14 != 0) && (*(byte *)(piVar20 + 0x22) < 3)) {
          func_0x0c4349c0(&stack0xffffffe8,0,0x100);
          func_0x0c068350(&stack0xffffffe8,0x100,0x2c77db45,
                          *(undefined4 *)((uint)*(byte *)(piVar20 + 0x22) * 4 + 0x200ce85c),
                          piVar20 + 2,uVar24);
          iVar14 = func_0x0c434888(&stack0xffffffe8);
          if (iVar14 != 0) {
            func_0x0c3b4314(&stack0xffffffe8);
            func_0x0c06b0e8(6,0x2c6ee66f,0x2c69dc67,0x2c6efcc5,&stack0xffffffe8);
          }
          iVar14 = *piVar20;
          *(int *)piVar20[1] = iVar14;
          *(int *)(iVar14 + 4) = piVar20[1];
          *piVar20 = 0;
          piVar20[1] = 0;
          func_0x0c3d2c8c(piVar20);
        }
        piVar20 = piVar21;
        piVar21 = (int *)piVar21[1];
      }
      func_0x0c4600fc(iRam200cec9c,0);
      func_0x0c4600fc(iRam200ceca0,1);
      func_0x0c4600fc(uRam200ceca4,2);
      func_0x0c3da4d8(0);
      func_0x0c3da4d8(1);
      iVar14 = iRam200cacd0;
      *(undefined4 *)(iVar15 + 0x40) = 1;
      func_0x0c46dfc0(iRam200cea40,iVar15,iVar14 + 0x70);
      uVar24 = 0x2c6ee6a4;
    }
    func_0x0c06b0e8(6,uVar24,0x2c69dc67,0x2c6efd65);
    iVar15 = iRam200cacd0;
    iVar14 = iRam200cacd0 + 0x70;
    func_0x0c4349c0(&stack0xffffffec,0,0x3c);
    for (iVar15 = *(int *)(iVar15 + 0x74); iVar18 = iRam200cacd0, iVar14 != iVar15;
        iVar15 = *(int *)(iVar15 + 4)) {
      if (*(int *)(iVar15 + 0xbc) != 0) {
        func_0x0c4349f0(&stack0xffffffe8,iVar15 + 8,0x40);
      }
    }
    iVar19 = iRam200cacd0 + 0x70;
    iVar14 = *(int *)(iRam200cacd0 + 0x74);
    for (iVar15 = iVar14; iVar19 != iVar15; iVar15 = *(int *)(iVar15 + 4)) {
      if ((*(char *)(iVar15 + 0x88) != '\x02') && (*(char *)(iVar15 + 0x90) != '\0'))
      goto code_r0x0c2f33b4;
    }
    iVar15 = 0;
code_r0x0c2f33b4:
    *(int *)(iRam200cacd0 + 0x44) = iVar15;
    for (iVar15 = iVar14; iVar19 != iVar15; iVar15 = *(int *)(iVar15 + 4)) {
      if ((*(char *)(iVar15 + 0x88) == '\x02') && (*(char *)(iVar15 + 0x90) != '\0'))
      goto code_r0x0c2f33d2;
    }
    iVar15 = 0;
code_r0x0c2f33d2:
    *(int *)(iVar18 + 0x48) = iVar15;
    for (; iVar14 != iVar19; iVar14 = *(int *)(iVar14 + 4)) {
      iVar15 = func_0x0c3d5d80(iVar14 + 8);
      if (iVar15 != 0) {
        *(int *)(iVar14 + 0xc0) = iVar15;
      }
    }
    func_0x0c3de0b4(&UNK_0c453079);
    break;
  case 3:
    *(undefined1 *)((int)puVar17 + 2) = 1;
    iVar15 = *(int *)param_1;
    if ((iVar15 != 0) &&
       (iVar14 = func_0x0c41d7c0(0x2c648d75,&stack0xffffffe8,0x2c6af372), -1 < iVar14)) {
      iVar14 = func_0x0c434c78(&stack0xffffffe8,0x2c68ec59);
      uRam200d19d1 = iVar14 == 0;
      *(undefined1 *)(iVar15 + 9) = uRam200d19d1;
    }
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c367dbd,*(undefined4 *)param_1);
    *(undefined1 *)(*(int *)param_1 + 3) = 1;
    func_0x0c4349c0(0x200cc360,0,0xb8);
    func_0x0c09993c(*unaff_r8,0x200cc3b8);
    func_0x0c434594(9,&UNK_0c36b1b1);
    func_0x0c3c8980(&UNK_0c3669e5);
    func_0x0c3b4678(&UNK_0c3669f9);
    func_0x0c3b4534(7,&UNK_0c36a6d1,0);
    if (*(int *)param_1 != 0) {
      func_0x0c2e6be4();
    }
    func_0x0c3b4534(4,&UNK_0c367ed9,*(undefined4 *)param_1,0);
    func_0x0c3b4534(5,&UNK_0c367ed9,*(undefined4 *)param_1,0);
    func_0x0c3b4534(9,&UNK_0c367ed9,*(undefined4 *)param_1,0);
    uRam200c932e = func_0x0c41d95c(0x2c643b2e,0);
    uRam200d1644 = uRam200c932e;
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c367f41);
    iVar15 = func_0x0c41d95c(0x2c63f2a0,0xffffffff);
    if (iVar15 == 0) {
      uRam200d16f4 = 1;
    }
    else if (iVar15 == 1) {
      uRam200d16f4 = 2;
    }
    else {
      uRam200d16f4 = 0;
    }
    iVar15 = func_0x0c41d95c(0x2c643b43,0xffffffff);
    if (iVar15 == -1) {
      func_0x0c06b0e8(3,0x2c6ee2e4,0x2c6e92a0,0x2c6efaec);
      iVar15 = 0;
    }
    *(int *)(*(int *)param_1 + 0xc) = iVar15;
    iVar15 = func_0x0c41d7c0(0x2c643b5a,0x200d10f4,0x2c62996e);
    if (iVar15 < 0) {
      func_0x0c06b0e8(3,0x2c6ea5aa,0x2c6e92a0,0x2c6efacf,0x2c643b5a);
    }
    func_0x0c3dbca6(0x2c6418a8,&UNK_0c3666ff,*(undefined4 *)param_1);
    func_0x0c2e6818(0);
    func_0x0c3b4534(0x11,&UNK_0c366819,*(undefined4 *)param_1,0);
    func_0x0c2e6720(0);
    func_0x0c3b4534(0x14,&UNK_0c366721,0);
    puRam200d1274 = &UNK_0c464275;
    func_0x0c3e4274(*(char *)(*(int *)param_1 + 2) == '\x02');
    uRam200d1254 = 0xffffffff;
    uRam200d1258 = 0xffffffff;
    uRam200d125c = 0xffffffff;
    uRam200d1260 = 0xffffffff;
    uRam200d1264 = 0xffffffff;
    uRam200d1268 = 0xffffffff;
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c368071);
    iVar15 = *(int *)param_1;
    if (iVar15 != 0) {
      iVar14 = func_0x0c41d874(0x2c6ee305,1);
      if (iVar14 == 0) {
        *(undefined1 *)(iVar15 + 0x14) = 0;
      }
      else {
        *(undefined1 *)(iVar15 + 0x14) = 1;
      }
    }
    uRam200d2f56 = 0xe6;
    piVar20 = (int *)0x200cacd0;
    uRam200d2f54 = 0x148;
    uRam200d2790 = 0x200d2790;
    uRam200d2794 = 0x200d2790;
    iRam200cacd0 = func_0x0c071170(0x78);
    if (iRam200cacd0 == 0) {
      func_0x0c06b0e8(3,0x2c6ee324,0x2c69dc67,0x2c6efd86);
    }
    else {
      puVar17 = (undefined4 *)0x2c6ee34f;
      func_0x0c4349c0(iRam200cacd0,0,0x78);
      iRam200cec9c = func_0x0c3d6fb0(0x2c6ee34f,0x2c62996e);
      param_1 = (ushort *)0x200cec9c;
      if ((iRam200cec9c != 0) &&
         (iRam200ceca0 = func_0x0c3d6fb0(0x2c6ee36a,0x2c6ee362), iRam200ceca0 != 0)) {
        iVar15 = func_0x0c3d6fb0(0x2c6ee34f,0x2c6ee37f);
        goto code_r0x0c2f2ce4;
      }
    }
    break;
  case 4:
  case 5:
    goto code_r0x0c2f2d62;
  default:
    goto LAB_0c272c70;
  }
  func_0x0c1f2ae0(uRam200c8d8c);
  iVar15 = func_0x0c06e7a6(0x2c6ee6cd,0);
  if (iVar15 < 0) {
    func_0x0c06b0e8(3,0x2c68ad5d,0x2c6e919f,0x2c6efadf);
    func_0x0c3b6c90(0x2c6ee6cd);
    iVar15 = func_0x0c41d874(0x2c6a1f78,0);
    if (iVar15 == 0) {
      uRam200d124c = 1;
    }
    if (cRam200bd30c != '\0') {
      uRam200d124c = 2;
      uRam200d1250 = func_0x0c06b470(0);
    }
    func_0x0c06b0e8(6,0x2c6ee6e4,0x2c6e919f,0x2c6efb29,uRam200d124c);
    func_0x0c3b7478(0x2c6e927d,0x2c6e9274,0x200d124c,8);
  }
  else {
    func_0x0c3b7514(0x2c6e927d,0x2c6e9274,0x200d124c,8);
  }
  func_0x0c3b4534(8,&UNK_0c367d81,0);
  func_0x0c3e9fd8(2,2,&UNK_0c3696c1,0);
  func_0x0c3e9fd8(2,1,&UNK_0c369755,0);
  func_0x0c3e9fd8(2,6,&UNK_0c369dcd,0);
  func_0x0c3e9fd8(2,0x50,&UNK_0c3699cd,0);
  func_0x0c3e9fd8(2,0,&UNK_0c369b15);
  func_0x0c3e9fd8(2,0x3f,&UNK_0c367b7d,0);
  func_0x0c3e9fd8(8,0x1d,&UNK_0c369635,0);
  func_0x0c3e9fd8(0xb,4,&UNK_0c369b8d,0);
  func_0x0c3e9fd8(0xd,0,&UNK_0c369c0d);
  func_0x0c3e9fd8(0xd,1,&UNK_0c34a76d,0);
  func_0x0c3e9fd8(0xd,4,&UNK_0c367c61,0);
  func_0x0c434594(5,&UNK_0c369e75);
  func_0x0c3e9fd8(2,0x15,&UNK_0c369869,0);
  func_0x0c3e9fd8(2,9,&UNK_0c369931,0);
  func_0x0c09993c(uRam200c8d8c,0x200c8ad8);
  func_0x0c099a74(0x200c8ad8,0xc2693f5,0x14,0,0x14,0);
  if (iRam200d2808 == 0) {
    iRam200d2808 = 1;
    iVar15 = func_0x0c3e9fd8(8,0,0xc26b015);
    if (iVar15 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c685446,0x2c6efb61,0);
    }
  }
  func_0x0c1f1f64();
  func_0x0c1f1f64();
  func_0x0c06b0e8(6,0x2c6859a0,0x2c6ee6fe,0x2c6efdcc,uRam200ba452,uRam200ba45a,uRam200ba464,
                  uRam200ba462,uRam200ba45c,uRam200ba466);
  uVar16 = (uint)bRam200ba457;
  uVar26 = func_0x0c486028(uRam200ba44e);
  uVar27 = func_0x0c486028(uRam200ba45e);
  func_0x0c06b0e8(6,0x2c685a1a,0x2c6ee6fe,0x2c6efdcc,uRam200ba456,uRam200ba458,uVar27,uVar26,uVar16)
  ;
  func_0x0c06b0e8(6,0x2c6ee70c,0x2c6ee6fe,0x2c6efdcc,uRam200ba467,uRam200ba468,uRam200ba469,
                  uRam200ba46a);
  func_0x0c06b0e8(6,0x2c6ee768,0x2c6ee6fe,0x2c6efdcc,uRam200c8b30,uRam200c8b34,uRam200c8b38,
                  uRam200c8b3c,uRam200c8b40,uRam200c8b44);
  func_0x0c3b4534(0x2e,0xc272235,0);
  func_0x0c3e9fd8(0x11,6,&UNK_0c439ef5,0);
  func_0x0c3e9fd8(0x11,7,&UNK_0c439ef5,0);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c43a579,0);
  uVar24 = uRam200c8d8c;
  func_0x0c06b0e8(6,0x2c6ee7dd,0x2c69f2e0,0x2c6efc15);
  iVar15 = func_0x0c3002bc(0x2c6ee802,0x407,0x1b6,&stack0xffffffe8);
  if (iVar15 < 0) {
    uVar24 = 0x2c6ee81a;
  }
  else {
    iVar14 = func_0x0c092900(uVar24,0x200d2e8c,iVar15);
    if (iVar14 == 0) {
      iVar14 = func_0x0c0930c0(0x200d2e8c,1,&UNK_0c4641a9);
      if (iVar14 != 0) {
        func_0x0c083370(iVar15);
        func_0x0c06b0e8(3,0x2c6ee84e,0x2c69f2e0,0x2c6efc15);
      }
      func_0x0c09993c(uRam200c8d8c,0x200cb6d0);
      func_0x0c09993c(uRam200c8d8c,0x200d2798);
      goto code_r0x0c2f37c8;
    }
    func_0x0c083370(iVar15);
    uVar24 = 0x2c6ee831;
  }
  func_0x0c06b0e8(3,uVar24,0x2c69f2e0,0x2c6efc15);
code_r0x0c2f37c8:
  if (cRam200cada0 != '\0') {
    func_0x0c3e9fd8(2,0x50,&UNK_0c4624cd,0);
    func_0x0c434594(0xd,&UNK_0c461fa9);
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c45e101,0);
    func_0x0c3b4534(10,&UNK_0c462569,0);
    puVar3 = puRam200d27f0;
    if (puRam200d27f0 == (uint *)0x0) {
      func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efd0f);
    }
    else {
      if (puRam200d27f0[1] != 0 || puRam200d27f0[1] < (uint)(5 < *puRam200d27f0)) {
        func_0x0c3b5b28();
      }
      uVar26 = func_0x0c3b59ec(&stack0xffffffe8);
      uVar16 = (uint)((ulonglong)uVar26 >> 0x20);
      if (uVar16 == 0 && (5 < (uint)uVar26) <= uVar16) {
        func_0x0c06b0e8(3,0x2c6ee89b,0x2c6ee86c,0x2c6efc8d,uVar26);
      }
      *(undefined8 *)puVar3 = uVar26;
    }
  }
  func_0x0c09993c(uRam200c8d8c,0x200d11b0);
  iVar15 = func_0x0c2e6c48();
  if (iVar15 != 0) {
    uRam200d1638 = func_0x0c3b4534(0x2201,&UNK_0c3681e5,0);
    uRam200d1778 = func_0x0c3b4534(0x11,&UNK_0c36856d,0);
  }
  return;
code_r0x0c2f31ec:
  uVar24 = 0x2c748ffd;
  goto code_r0x0c2f2ff4;
}


