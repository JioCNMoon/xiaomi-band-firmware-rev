// FUN_0c825e08 @ 0xc825e08  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c825e08(undefined4 param_1,uint *param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *unaff_r6;
  uint *puVar19;
  uint *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 auStack_220 [2];
  undefined1 auStack_218 [248];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [184];
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  if (param_2 == (uint *)0x0) {
    return param_2;
  }
  if (param_3 == 0) {
    if (param_2 == (uint *)0x0) {
      auStack_220[0] = 0x2cdffc50;
      puVar9 = (uint *)FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
      return puVar9;
    }
    puVar9 = (uint *)FUN_0c8aeb3c();
    if ((puVar9 != (uint *)0x0) && (*(char *)((int)puVar9 + 0x9a) != '\0')) {
      puVar9 = (uint *)FUN_0c8aebfc(param_2);
      if (puVar9 != (uint *)0x0) {
        uVar14 = puVar9[0xf];
        cVar24 = '\0';
        if (uVar14 == 0) {
          auStack_220[0] = 0x2cdffc50;
          cVar23 = '\0';
          FUN_0ca4ef40(6,0,0x2ccc9d04,0x2cc66bd0);
          FUN_0c8c26dc(param_2[0x13]);
        }
        else {
          cVar23 = (int)puVar9[0xe] < 0;
          cVar24 = '\0';
          if (puVar9[0xe] != 0) {
            uVar13 = puVar9[0x10];
            cVar24 = SBORROW4(uVar14,uVar13);
            cVar23 = (int)(uVar14 - uVar13) < 0;
            if (uVar13 < uVar14) {
              func_0x0c596e18(auStack_218,0,0x100);
              FUN_0c8b1d54(param_2,auStack_218,0x100);
              iVar7 = func_0x0c5975d8(auStack_218);
              FUN_0ca468b8(auStack_218 + iVar7,0x2cc9316c,
                           *(undefined4 *)(puVar9[0xe] + puVar9[0x10] * 0x14 + 4));
              auStack_220[0] = param_4;
              if (*(int *)(puVar9[0xe] + puVar9[0x10] * 0x14 + 8) == 0) {
                FUN_0c8c2684(param_2[0x13],auStack_218);
              }
              else {
                func_0x0c596e18(auStack_118,0);
                FUN_0c8b1d54(param_2,auStack_118);
                iVar7 = func_0x0c5975d8(auStack_118);
                FUN_0ca468b8(auStack_118 + iVar7,0x2cc9316c,
                             *(undefined4 *)(puVar9[0xe] + puVar9[0x10] * 0x14 + 8));
                FUN_0c8c2684(param_2[0x13],auStack_218,auStack_118,puVar9[0x10]);
              }
              if (puVar9[0xf] != 0) {
                uVar13 = 0;
                uVar14 = puVar9[0xe];
                do {
                  uVar13 = uVar13 + 1;
                  if ((*(int *)(uVar14 + 8) != 0) ||
                     (pcVar1 = (char *)(uVar14 + 0xc), uVar14 = uVar14 + 0x14, *pcVar1 != '\0')) {
                    uVar14 = puVar9[3];
                    bVar2 = *(byte *)(puVar9[0xe] + puVar9[0x10] * 0x14 + 0xc);
                    goto LAB_0c8d39dc;
                  }
                } while (uVar13 != puVar9[0xf]);
              }
              uVar14 = puVar9[3];
              bVar2 = (byte)uVar14;
LAB_0c8d39dc:
              uVar13 = (uint)bVar2;
              cVar24 = SBORROW4(uVar13,uVar14);
              cVar23 = (int)(uVar13 - uVar14) < 0;
              if (uVar13 != uVar14) {
                uVar14 = puVar9[2];
                cVar24 = SBORROW4(uVar13,uVar14);
                cVar23 = (int)(uVar13 - uVar14) < 0;
                if (uVar14 <= uVar13) {
                  uVar13 = 0;
                }
                puVar9[3] = uVar13;
                FUN_0c8af6f4(param_2,puVar9);
                FUN_0c8c2978(param_2[0x13],puVar9[3]);
              }
            }
          }
        }
        goto FUN_0c8af6dc;
      }
      auStack_220[0] = 0x2cdffc50;
      puVar9 = (uint *)FUN_0ca4ef40(3,0,0x2cccc264,0x2cc66bd0);
    }
    return puVar9;
  }
  if (param_2 == (uint *)0x0) {
    puVar9 = (uint *)FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffc90);
    return puVar9;
  }
  puVar9 = (uint *)FUN_0c8aeb3c();
  if (((puVar9 == (uint *)0x0) || (*(char *)((int)puVar9 + 0x93) == '\0')) ||
     (puVar9 = (uint *)FUN_0c8aebfc(param_2), puVar9 == (uint *)0x0)) {
    return puVar9;
  }
  uVar14 = puVar9[0xd];
  if ((uVar14 == 0) || (puVar9[0xc] == 0)) {
    uVar14 = puVar9[0xb];
    cVar23 = (int)uVar14 < 0;
    cVar24 = '\0';
    if (uVar14 != 0) {
      cVar23 = (int)puVar9[10] < 0;
      cVar24 = '\0';
      if (puVar9[10] != 0) {
        uVar13 = puVar9[9];
        cVar24 = SBORROW4(uVar14,uVar13);
        cVar23 = (int)(uVar14 - uVar13) < 0;
        if (uVar13 < uVar14) {
          func_0x0c596e18(auStack_120,0);
          FUN_0c8b1ca4(param_2,auStack_120);
          FUN_0ca4ee80(auStack_120,*(undefined4 *)(puVar9[10] + puVar9[9] * 4));
          puVar10 = (undefined1 *)ps_record_2(1,0x1c);
          cVar24 = '\0';
          if (puVar10 == (undefined1 *)0x0) {
            cVar23 = '\0';
            FUN_0ca4ef40(3,0,0x2ccc6d58,0x2cc66bd0,0x2cdffc68);
            FUN_0c8c25f0(param_2[0x13],0);
          }
          else {
            iVar7 = FUN_0c8fd2c8(auStack_120);
            cVar24 = '\0';
            if (iVar7 == 0) {
              FUN_0ca57f88(puVar10);
              cVar23 = '\0';
              FUN_0ca4ef40(3,0,0x2ccc6d9c,0x2cc66bd0,0x2cdffc68);
              FUN_0c8c25f0(param_2[0x13],0);
            }
            else {
              uVar4 = FUN_0c874aec();
              puVar10[1] = uVar4;
              uVar5 = FUN_0c8fcb48();
              *(undefined2 *)(puVar10 + 4) = uVar5;
              uVar5 = FUN_0c8fcb58();
              *(undefined2 *)(puVar10 + 6) = uVar5;
              *puVar10 = 0x19;
              sVar6 = FUN_0c8fcb48();
              iVar12 = func_0x0c595d38(puVar10[1]);
              *(short *)(puVar10 + 8) = (short)(iVar12 + 7 >> 3) * sVar6;
              *(int *)(puVar10 + 0x10) = iVar7;
              iVar7 = func_0x0c595d38(puVar10[1]);
              uVar14 = param_2[0x13];
              *(uint *)(puVar10 + 0xc) =
                   (uint)*(ushort *)(puVar10 + 6) *
                   (uint)*(ushort *)(puVar10 + 4) * ((uint)(iVar7 << 0x15) >> 0x18);
              iVar7 = FUN_0c8c25f0(uVar14,puVar10);
              cVar23 = iVar7 < 0;
              cVar24 = '\0';
              if ((bool)cVar23) {
                if (*(int *)(puVar10 + 0x10) != 0) {
                  FUN_0ca57f88();
                }
                FUN_0ca57f88(puVar10);
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar13 = puVar9[9];
    cVar24 = SBORROW4(uVar14,uVar13);
    cVar23 = (int)(uVar14 - uVar13) < 0;
    if (uVar13 < uVar14) {
      func_0x0c596e18(auStack_220,0,0x100);
      FUN_0c8b1ca4(param_2,auStack_220,0x100);
      FUN_0ca4ee80(auStack_220,*(undefined4 *)(puVar9[0xc] + puVar9[9] * 0x14 + 4));
      FUN_0ca4ee80(auStack_220,0x2cc88768);
      if (*(int *)(puVar9[0xc] + puVar9[9] * 0x14 + 8) == 0) {
        FUN_0c8c262c(param_2[0x13],auStack_220,0,puVar9[9],param_4);
      }
      else {
        func_0x0c596e18(auStack_120,0);
        FUN_0c8b1ca4(param_2,auStack_120);
        FUN_0ca4ee80(auStack_120,*(undefined4 *)(puVar9[0xc] + puVar9[9] * 0x14 + 8));
        FUN_0ca4ee80(auStack_120,0x2cc88768);
        FUN_0c8c262c(param_2[0x13],auStack_220,auStack_120,puVar9[9],param_4);
      }
      if (puVar9[0xd] != 0) {
        uVar13 = 0;
        uVar14 = puVar9[0xc];
        do {
          uVar13 = uVar13 + 1;
          if ((*(int *)(uVar14 + 8) != 0) ||
             (pcVar1 = (char *)(uVar14 + 0xc), uVar14 = uVar14 + 0x14, *pcVar1 != '\0')) {
            uVar14 = puVar9[3];
            bVar2 = *(byte *)(puVar9[0xc] + puVar9[9] * 0x14 + 0xc);
            goto LAB_0c8d376e;
          }
        } while (uVar13 != puVar9[0xd]);
      }
      uVar14 = puVar9[3];
      bVar2 = (byte)uVar14;
LAB_0c8d376e:
      uVar13 = (uint)bVar2;
      cVar24 = SBORROW4(uVar13,uVar14);
      cVar23 = (int)(uVar13 - uVar14) < 0;
      if (uVar13 != uVar14) {
        uVar14 = puVar9[2];
        cVar24 = SBORROW4(uVar13,uVar14);
        cVar23 = (int)(uVar13 - uVar14) < 0;
        if (uVar14 <= uVar13) {
          uVar13 = 0;
        }
        puVar9[3] = uVar13;
        FUN_0c8af6f4(param_2,puVar9);
        FUN_0c8c2978(param_2[0x13],puVar9[3]);
      }
    }
  }
FUN_0c8af6dc:
  if (puVar9 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar14 = puVar9[0xb];
  if (uVar14 != 0) {
    uVar17 = 0;
    uVar13 = puVar9[10];
    do {
      iVar7 = *(int *)(uVar13 + uVar17 * 4);
      while (iVar7 != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(puVar9[10] + uVar17 * 4) = 0;
        uVar14 = puVar9[0xb];
        uVar17 = uVar17 + 1;
        cVar24 = SBORROW4(uVar17,uVar14);
        cVar23 = (int)(uVar17 - uVar14) < 0;
        if (uVar14 <= uVar17) goto LAB_0c8adfca;
        uVar13 = puVar9[10];
        iVar7 = *(int *)(uVar13 + uVar17 * 4);
      }
      uVar17 = uVar17 + 1;
      cVar24 = SBORROW4(uVar17,uVar14);
      cVar23 = (int)(uVar17 - uVar14) < 0;
    } while (uVar17 < uVar14);
  }
LAB_0c8adfca:
  if (puVar9[0xd] != 0) {
    iVar7 = 0;
    uVar13 = 0;
    uVar14 = puVar9[0xc];
    do {
      iVar8 = *(int *)(uVar14 + iVar7);
      iVar12 = uVar14 + iVar7;
      while( true ) {
        if (iVar8 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar9[0xc] + iVar7) = 0;
          uVar14 = puVar9[0xc];
          iVar12 = uVar14 + iVar7;
        }
        if (*(int *)(iVar12 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar9[0xc] + iVar7 + 4) = 0;
          uVar14 = puVar9[0xc];
          iVar12 = uVar14 + iVar7;
        }
        if (*(int *)(iVar12 + 8) == 0) break;
        FUN_0ca57f88();
        uVar13 = uVar13 + 1;
        *(undefined4 *)(puVar9[0xc] + iVar7 + 8) = 0;
        uVar14 = puVar9[0xd];
        iVar7 = iVar7 + 0x14;
        cVar24 = SBORROW4(uVar13,uVar14);
        cVar23 = (int)(uVar13 - uVar14) < 0;
        if (uVar14 <= uVar13) goto LAB_0c8ae030;
        uVar14 = puVar9[0xc];
        iVar8 = *(int *)(uVar14 + iVar7);
        iVar12 = uVar14 + iVar7;
      }
      uVar17 = puVar9[0xd];
      uVar13 = uVar13 + 1;
      cVar24 = SBORROW4(uVar17,uVar13);
      cVar23 = (int)(uVar17 - uVar13) < 0;
      iVar7 = iVar7 + 0x14;
    } while (uVar13 < uVar17);
  }
LAB_0c8ae030:
  if (puVar9[0xf] != 0) {
    iVar7 = 0;
    uVar13 = 0;
    uVar14 = puVar9[0xe];
    do {
      iVar8 = *(int *)(uVar14 + iVar7);
      iVar12 = uVar14 + iVar7;
      while( true ) {
        if (iVar8 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar9[0xe] + iVar7) = 0;
          uVar14 = puVar9[0xe];
          iVar12 = uVar14 + iVar7;
        }
        if (*(int *)(iVar12 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar9[0xe] + iVar7 + 4) = 0;
          uVar14 = puVar9[0xe];
          iVar12 = uVar14 + iVar7;
        }
        if (*(int *)(iVar12 + 8) == 0) break;
        FUN_0ca57f88();
        uVar13 = uVar13 + 1;
        *(undefined4 *)(puVar9[0xe] + iVar7 + 8) = 0;
        uVar14 = puVar9[0xf];
        iVar7 = iVar7 + 0x14;
        cVar24 = SBORROW4(uVar14,uVar13);
        cVar23 = (int)(uVar14 - uVar13) < 0;
        if (uVar14 <= uVar13) goto LAB_0c8ae096;
        uVar14 = puVar9[0xe];
        iVar8 = *(int *)(uVar14 + iVar7);
        iVar12 = uVar14 + iVar7;
      }
      uVar17 = puVar9[0xf];
      uVar13 = uVar13 + 1;
      cVar24 = SBORROW4(uVar17,uVar13);
      cVar23 = (int)(uVar17 - uVar13) < 0;
      iVar7 = iVar7 + 0x14;
    } while (uVar13 < uVar17);
  }
LAB_0c8ae096:
  if (puVar9[10] != 0) {
    FUN_0ca57f88();
    cVar23 = '\0';
    puVar9[10] = 0;
  }
  if (puVar9[0xc] != 0) {
    FUN_0ca57f88();
    cVar23 = '\0';
    puVar9[0xc] = 0;
  }
  if (puVar9[0xe] != 0) {
    FUN_0ca57f88();
    cVar23 = '\0';
    puVar9[0xe] = 0;
  }
  if (puVar9[0x1c] != 0) {
    FUN_0ca57f88();
    cVar23 = '\0';
    puVar9[0x1c] = 0;
  }
  if (puVar9[0x1e] != 0) {
    FUN_0ca57f88();
    cVar23 = '\0';
    puVar9[0x1e] = 0;
  }
  if ((puVar9[0x20] != 0) && (FUN_0c8adf0c(), puVar9[0x20] != 0)) {
    FUN_0ca57f88();
    cVar23 = '\0';
    puVar9[0x20] = 0;
  }
  uVar14 = puVar9[0x22];
  if ((uVar14 != 0) && (puVar9[0x21] != 0)) {
    uVar13 = 0;
    do {
      iVar7 = uVar14 + uVar13 * 0x10;
      if (*(int *)(iVar7 + 4) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar7 + 4) = 0;
      }
      if (*(int *)(iVar7 + 0xc) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar7 + 0xc) = 0;
      }
      uVar17 = puVar9[0x21];
      uVar13 = uVar13 + 1;
      cVar24 = SBORROW4(uVar17,uVar13);
      cVar23 = (int)(uVar17 - uVar13) < 0;
      uVar14 = puVar9[0x22];
    } while (uVar13 < uVar17);
    if (uVar14 != 0) {
      FUN_0ca57f88();
    }
  }
  puVar18 = puRam20133f48;
  uVar14 = 0x20133f48;
  if (puVar9 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar11 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar21 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar25 >> 0x20);
    puVar19 = (uint *)uVar25;
    if (cVar23 != cVar24) goto code_r0x0ca56e66;
    puStack_20 = puVar18;
    puVar20 = &uStack_28;
    puVar16 = (uint *)(puVar19[1] & 0xfffffffc);
    uStack_28 = uVar14;
    puStack_24 = puVar9;
    if ((puVar19[1] & 1) == 0) {
      if ((uint *)0xf < puVar16) {
        puVar9 = (uint *)puVar19[3];
        puVar18 = (uint *)puVar9[2];
        if (puVar18 != puVar19) goto LAB_0ca56e2e;
        puVar9 = (uint *)puVar9[1];
        if (puVar16 < (uint *)((uint)puVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar9 = (uint *)puVar18[2];
        if (puVar9 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar25 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar16;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar9 = *(uint **)((int)uVar25 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar9) {
          *(uint **)(iVar7 + 0xc) = puVar16;
        }
        return puVar9;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar16) {
      puVar9 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar9;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar16;
      return puVar9;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar9[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar18);
      if (unaff_r6 == puVar18) {
        if (puVar9[1] < 4) goto LAB_0ca56e04;
        puVar9 = (uint *)(puVar9[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar9,(int)puVar16);
        if (puVar16 <= puVar9) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar21 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar11 = puVar20;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar25 >> 0x20);
      puVar19 = (uint *)uVar25;
      *(undefined4 *)((int)puVar11 + -4) = uVar21;
      *(uint **)((int)puVar11 + -8) = puVar11;
      *(uint **)((int)puVar11 + -0xc) = unaff_r6;
      *(uint **)((int)puVar11 + -0x10) = puVar18;
      *(uint **)((int)puVar11 + -0x14) = puVar9;
      puVar20 = (uint *)((int)puVar11 + -0x50);
      *(undefined4 *)((int)puVar11 + -0x4c) = 0;
      *(undefined4 *)((int)puVar11 + -0x48) = 0;
      *(undefined4 *)((int)puVar11 + -0x44) = 0;
      *(undefined4 *)((int)puVar11 + -0x40) = 0;
      *(undefined4 *)((int)puVar11 + -0x3c) = 0;
      *(undefined4 *)((int)puVar11 + -0x38) = 0;
      *(undefined4 *)((int)puVar11 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar11 + -0x50));
      iVar12 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar11 + -0x40) = *(int *)((int)puVar11 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar7 + 0x18);
      uVar21 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar11 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar11 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar11 + -0x34),uVar21);
      puVar16 = (uint *)(*(int *)((int)puVar11 + -0x40) + *(int *)((int)puVar11 + -0x3c));
      cVar23 = SBORROW4((int)puVar16,(int)*(uint **)((int)puVar11 + -0x50));
      *(int *)((int)puVar11 + -0x40) =
           *(int *)((int)puVar11 + -0x40) - *(int *)((int)puVar11 + -0x20);
      *(int *)((int)puVar11 + -0x3c) =
           *(int *)((int)puVar11 + -0x20) + *(int *)((int)puVar11 + -0x3c);
      if (puVar16 == *(uint **)((int)puVar11 + -0x50)) {
        uVar14 = *(uint *)((int)puVar11 + -0x4c);
        uVar13 = *(uint *)((int)puVar11 + -0x48);
        uVar17 = *(uint *)((int)puVar11 + -0x44);
        *puVar19 = *(uint *)((int)puVar11 + -0x50);
        puVar19[1] = uVar14;
        puVar19[2] = uVar13;
        puVar19[3] = uVar17;
        uVar14 = *(uint *)((int)puVar11 + -0x3c);
        uVar13 = *(uint *)((int)puVar11 + -0x38);
        puVar19[4] = *(uint *)((int)puVar11 + -0x40);
        puVar19[5] = uVar14;
        puVar19[6] = uVar13;
        return puVar19;
      }
      uVar22 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar18 = (uint *)0x0;
      puVar9 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar11 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar11 + -0x58) = (undefined1 *)((int)puVar11 + -0x50);
        *(undefined4 *)((int)puVar11 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar11 + -0x7c));
        *(undefined4 *)((int)puVar11 + -0x88) = *(undefined4 *)((int)puVar11 + -0x6c);
        *(undefined4 *)((int)puVar11 + -0x8c) = *(undefined4 *)((int)puVar11 + -0x78);
        *(undefined4 *)((int)puVar11 + -0x90) = *(undefined4 *)((int)puVar11 + -0x74);
        *(undefined4 *)((int)puVar11 + -0x94) = *(undefined4 *)((int)puVar11 + -0x7c);
        *(undefined4 *)((int)puVar11 + -0x98) = *(undefined4 *)((int)puVar11 + -0x70);
        puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar9;
      }
    } while( true );
  }
  if ((puVar18[0x59] == 0) || (puVar11 = (uint *)FUN_0ca55ee0(), (int)puVar11 < 0)) {
    iVar7 = FUN_0ca42594(puVar18);
    if (iVar7 < 0) {
      uVar13 = 0;
      puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar18,puVar9);
      uVar13 = puVar9[-1];
      unaff_r6 = (uint *)(uVar13 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puStack_44 = puStack_20;
        uVar14 = 0x2ce28000;
        puStack_48 = puStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        puStack_60 = puVar9;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar7 = FUN_0ca42720(puVar18);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar9;
      }
      puVar9[-1] = uVar13 & 0xfffffffe;
      uVar13 = uVar13 & 0xfffffffc;
      puVar11 = puVar9 + -2;
      puVar18[7] = puVar18[7] - uVar13;
      puVar19 = (uint *)((int)puVar11 + uVar13);
      uVar14 = puVar19[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar19 = uVar13;
        puVar19[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar19 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar19 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar17 = puVar19[3];
        if (uVar17 == 0) goto LAB_0ca56d04;
        uVar15 = puVar19[2];
        *(uint *)(uVar17 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar19[3];
        }
        uVar13 = uVar13 + uVar14;
        puVar9[-1] = puVar9[-1] & 3 | uVar13;
        *unaff_r6 = uVar13;
        puVar19 = unaff_r6;
      }
      if ((int)(puVar9[-1] << 0x1e) < 0) {
        puVar11 = (uint *)((int)puVar11 - puVar9[-2]);
        uVar14 = puVar11[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar9[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar17 = puVar11[3];
        if (uVar17 == 0) goto LAB_0ca56d0c;
        uVar15 = puVar11[2];
        *(uint *)(uVar17 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar11[3];
        }
        uVar13 = uVar13 + (uVar14 & 0xfffffffc);
        puVar11[1] = puVar11[1] & 3 | uVar13;
        *puVar19 = uVar13;
      }
      uVar13 = puVar11[1];
      uVar17 = uVar13 & 0xfffffffc;
      uVar14 = uVar13;
      if (uVar17 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar13 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar17 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
        iVar7 = iVar12 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar12 = 0x120;
      }
      uVar14 = iVar12 + (int)puVar18;
      uVar25 = CONCAT44(iVar7 + (int)puVar18,puVar11);
      uVar15 = iVar7 + (int)puVar18;
      uVar3 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar17 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar13 = uVar3;
        uVar14 = *(uint *)(uVar13 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar17 <= uVar14)) {
          *(uint **)(uVar15 + 8) = puVar11;
          puVar11[2] = uVar13;
          puVar11[3] = uVar15;
          *(uint **)(uVar13 + 0xc) = puVar11;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar13 + 8);
        uVar15 = uVar13;
        uVar3 = uVar14;
      } while (uVar14 != 0);
    }
    *(uint **)(uVar13 + 8) = puVar11;
    puVar11[2] = uVar14;
    puVar11[3] = uVar13;
LAB_0ca56be2:
    while (puVar11 = (uint *)FUN_0ca42720(puVar18), (int)puVar11 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar17 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar25;
      *(int *)(uVar14 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar17;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar11;
}


