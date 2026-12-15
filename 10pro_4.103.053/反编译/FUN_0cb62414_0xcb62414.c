// FUN_0cb62414 @ 0xcb62414  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb62414(int param_1,int *param_2,short *param_3,uint param_4,short param_5,
                   ushort param_6)

{
  uint uVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  short *psVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  ushort uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar15;
  undefined2 uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  bool bVar24;
  char cVar25;
  undefined8 uVar26;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  
  uVar17 = (uint)param_6;
  uStack_38 = uVar17;
  FUN_0cb66260(param_1,param_2,5,param_5);
  piVar13 = *(int **)(param_1 + 0x60);
  bVar24 = piVar13 == param_2;
  if (bVar24) {
    piVar13 = (int *)param_2[-2];
  }
  if (bVar24) {
    *(int **)(param_1 + 0x60) = piVar13;
  }
  FUN_0cb5fd00(param_1 + 0x48,param_2);
  if (*param_2 == 0) {
LAB_0cb62466:
    if (param_5 == 0xb) {
      if (param_3 != (short *)0x0) goto LAB_0cb62472;
    }
    else if (param_5 == 0) {
LAB_0cb62472:
      uVar10 = *(ushort *)(param_2 + 5);
      puVar7 = (ushort *)param_2[1];
      if (uVar10 < 0x2042) {
        if (0x2005 < uVar10) {
          switch(uVar10) {
          case 0x2006:
            FUN_0cb6dc28(param_1);
            uVar10 = *(ushort *)(param_2 + 5);
            break;
          case 0x200b:
            FUN_0cb6dbdc(param_1,*(char *)((int)puVar7 + 7));
            uVar10 = *(ushort *)(param_2 + 5);
            break;
          case 0x2011:
          case 0x2012:
          case 0x2027:
          case 0x2028:
            FUN_0cb6ccbc(param_1,uVar10,puVar7,0);
            uVar10 = *(ushort *)(param_2 + 5);
            break;
          case 0x202d:
            FUN_0cb6dbfc(param_1);
            uVar10 = *(ushort *)(param_2 + 5);
            break;
          case 0x2035:
            FUN_0cb6dcc0(param_1);
            uVar10 = *(ushort *)(param_2 + 5);
            break;
          case 0x2036:
            FUN_0cb6dc54(param_1);
            uVar10 = *(ushort *)(param_2 + 5);
            break;
          case 0x2039:
            FUN_0cb6dd0c(param_1);
            uVar10 = *(ushort *)(param_2 + 5);
            break;
          case 0x203c:
            FUN_0cb6ddac(param_1);
            uVar10 = *(ushort *)(param_2 + 5);
            break;
          case 0x203d:
            FUN_0cb6dde0(param_1);
            uVar10 = *(ushort *)(param_2 + 5);
            break;
          case 0x2041:
            FUN_0cb6dbdc(param_1,*(char *)((int)puVar7 + 1));
LAB_0cb62514:
            uVar10 = *(ushort *)(param_2 + 5);
          }
          goto LAB_0cb62516;
        }
        if (uVar10 == 0xc7a) {
          if ((char)*puVar7 == '\x01') {
            uVar6 = *(uint *)(param_1 + 0x8c) | 0x4000;
          }
          else {
            uVar6 = *(uint *)(param_1 + 0x8c) & 0xffffbfff;
          }
          *(uint *)(param_1 + 0x8c) = uVar6;
          uVar10 = *(ushort *)(param_2 + 5);
          goto LAB_0cb62516;
        }
        if (uVar10 < 0xc7b) {
          if (uVar10 == 0xc18) {
            *(uint *)(param_1 + 0x90) = (uint)*puVar7;
            uVar10 = *(ushort *)(param_2 + 5);
          }
          else if (uVar10 < 0xc19) {
            if (uVar10 == 0xc05) {
              iVar14 = FUN_0cb6ac6c(puVar7);
              if (iVar14 == 0) {
                *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 8;
                uVar10 = *(ushort *)(param_2 + 5);
              }
              else {
                if (1 < (iVar14 - 1U & 0xff)) goto LAB_0cb62514;
                *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffff7;
                uVar10 = *(ushort *)(param_2 + 5);
              }
            }
            else {
              if (uVar10 != 0xc16) goto LAB_0cb62520;
              *(uint *)(param_1 + 0x94) = (uint)*puVar7;
              uVar10 = *(ushort *)(param_2 + 5);
            }
          }
          else {
            if (uVar10 != 0xc56) goto LAB_0cb62520;
            if ((char)*puVar7 == '\x01') {
              uVar6 = *(uint *)(param_1 + 0x8c) | 0x2000;
            }
            else {
              uVar6 = *(uint *)(param_1 + 0x8c) & 0xffffdfff;
            }
            *(uint *)(param_1 + 0x8c) = uVar6;
            uVar10 = *(ushort *)(param_2 + 5);
          }
          goto LAB_0cb62516;
        }
        if (uVar10 == 0xc81) {
          *(uint *)(param_1 + 0x98) = (uint)*puVar7;
          uVar10 = *(ushort *)(param_2 + 5);
          goto LAB_0cb62516;
        }
        if (uVar10 == 0x1802) {
          if ((char)*puVar7 != '\0') {
            *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 4;
            uVar10 = *(ushort *)(param_2 + 5);
            goto LAB_0cb62516;
          }
        }
        else if (uVar10 == 0xc7f) {
          *(uint *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + (uint)*puVar7;
          uVar10 = *(ushort *)(param_2 + 5);
          goto LAB_0cb62516;
        }
      }
      else {
LAB_0cb62516:
        if ((((uVar10 & 0xfc00) == 0xfc00) && (uVar17 == 0x41)) &&
           (*(char *)(param_1 + 0x149) == '\0')) {
          *(undefined1 *)(param_1 + 0x149) = 1;
        }
      }
LAB_0cb62520:
      param_5 = 0;
      goto LAB_0cb62522;
    }
  }
  else {
    FUN_0cb602e0();
    FUN_0cbb5f4c();
    if (param_5 != 0x103) goto LAB_0cb62466;
    if ((short)param_2[5] == 0x401) {
      uVar16 = 0x402;
      puStack_2c = (undefined4 *)0x0;
      uStack_30 = 0x110008;
LAB_0cb626ce:
      iVar14 = FUN_0cb5fbec(0x1c);
      *(undefined1 *)(iVar14 + 0x16) = 0xd;
      *(undefined4 **)(iVar14 + 4) = puStack_2c;
      *(undefined4 *)(iVar14 + 8) = 0;
      *(undefined4 *)(iVar14 + 0x10) = uStack_30;
      *(undefined2 *)(iVar14 + 0x14) = uVar16;
      uStack_38 = 0;
      FUN_0cb66260(param_1,iVar14,4);
      FUN_0cb5fc68(param_1 + 0x48,*(undefined4 *)(param_1 + 0x60),iVar14);
      *(int *)(param_1 + 0x60) = iVar14;
    }
    else if ((short)param_2[5] == 0x419) {
      puStack_2c = (undefined4 *)FUN_0cbb5f3c(6);
      uVar16 = 0x41a;
      uStack_30 = 0x61009f;
      puVar9 = (undefined4 *)param_2[1];
      *puStack_2c = *puVar9;
      *(undefined2 *)(puStack_2c + 1) = *(undefined2 *)(puVar9 + 1);
      goto LAB_0cb626ce;
    }
  }
  FUN_0cbb5f4c(param_3);
  iVar15 = param_2[1];
  iVar14 = param_2[5];
  if (iVar15 == 0) {
    param_3 = (short *)FUN_0cbb5f3c(4);
    param_4 = 4;
    *param_3 = param_5;
    param_3[1] = (short)iVar14;
  }
  else {
    puVar9 = (undefined4 *)(param_2[4] & 0xffff);
    if (-1 < (int)((uint)*(byte *)((int)param_2 + 0x17) << 0x1f)) {
      bVar2 = FUN_0cb6a508(iVar15,iVar15 + 0xffff,puVar9 + 0xb3a728a,3);
      puVar9 = (undefined4 *)(uint)bVar2;
    }
    puStack_2c = puVar9;
    param_3 = (short *)FUN_0cbb5f3c(puVar9 + 1);
    param_3[1] = (short)iVar14;
    *param_3 = param_5;
    func_0x0cbbb388(param_3 + 2,iVar15,puStack_2c);
    param_4 = (uint)(puVar9 + 1) & 0xffff;
  }
  uVar17 = 0x70;
LAB_0cb62522:
  if ((int)((uint)*(byte *)((int)param_2 + 0x17) << 0x1d) < 0) {
    FUN_0cbb5f4c(param_3);
  }
  else {
    uStack_38 = uVar17 | (uint)*(ushort *)(param_2 + 5) << 0x10;
    FUN_0cb6ab18(param_1,param_2[2],param_3,param_4);
  }
  if (param_5 != 0x104) {
    FUN_0cb62300(param_1);
  }
  if (param_2[3] != 0) {
    if (param_2[2] != 0) {
      for (iVar14 = *(int *)(param_1 + 0x48); iVar14 != 0; iVar14 = *(int *)(iVar14 + -8)) {
        if (param_2[2] == *(int *)(iVar14 + 8)) {
          *(int *)(iVar14 + 0xc) = param_2[3];
          goto FUN_0ca56d98;
        }
      }
    }
    iVar15 = param_2[1];
    iVar14 = param_2[5];
    if (iVar15 == 0) {
      psVar5 = (short *)FUN_0cbb5f3c(4);
      uVar17 = 4;
      *psVar5 = param_5;
      psVar5[1] = (short)iVar14;
    }
    else {
      uVar17 = param_2[4] & 0xffff;
      if (-1 < (int)((uint)*(byte *)((int)param_2 + 0x17) << 0x1f)) {
        bVar2 = FUN_0cb6a508(iVar15,iVar15 + 0xffff,uVar17 + 0x2ce9ca28,3);
        uVar17 = (uint)bVar2;
      }
      psVar5 = (short *)FUN_0cbb5f3c(uVar17 + 4);
      *psVar5 = param_5;
      psVar5[1] = (short)iVar14;
      func_0x0cbbb388(psVar5 + 2,iVar15,uVar17);
      uVar17 = uVar17 + 4 & 0xffff;
    }
    (*(code *)param_2[3])(0,param_2[2],psVar5,uVar17);
  }
FUN_0ca56d98:
  FUN_0cbb5f4c(param_2[1]);
  puVar4 = puRam20133f48;
  piVar13 = param_2 + -2;
  cVar25 = SCARRY4((int)&uStack_30,0xc);
  cVar23 = (int)&stack0xffffffdc < 0;
  uVar17 = 0x20133f48;
  if (piVar13 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar14 = FUN_0ca57a5c();
  if (iVar14 == 0) {
    uVar21 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar14 = (int)((ulonglong)uVar26 >> 0x20);
    puVar18 = (uint *)uVar26;
    if (cVar23 != cVar25) goto code_r0x0ca56e66;
    puVar19 = &uStack_28;
    piVar11 = (int *)(puVar18[1] & 0xfffffffc);
    uStack_28 = uVar17;
    if ((puVar18[1] & 1) == 0) {
      if ((int *)0xf < piVar11) {
        piVar13 = (int *)puVar18[3];
        puVar4 = (uint *)piVar13[2];
        if (puVar4 != puVar18) goto LAB_0ca56e2e;
        piVar13 = (int *)piVar13[1];
        if (piVar11 < (int *)((uint)piVar13 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar13 = (int *)puVar4[2];
        if (piVar13 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar14 = (int)((ulonglong)uVar26 >> 0x20);
        *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)piVar11;
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        puVar4 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar14 + 0xc) < puVar4) {
          *(int **)(iVar14 + 0xc) = piVar11;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar11) {
      puVar4 = (uint *)(*(int *)(iVar14 + 8) + 1);
      *(uint **)(iVar14 + 8) = puVar4;
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)piVar11;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar13[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)piVar13[1] < 4) goto LAB_0ca56e04;
        piVar13 = (int *)(piVar13[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)piVar13,(int)piVar11);
        if (piVar11 <= piVar13) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar21 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar19;
      if (cVar25 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar14 = (int)((ulonglong)uVar26 >> 0x20);
      puVar18 = (uint *)uVar26;
      *(undefined4 *)((int)puVar3 + -4) = uVar21;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(int **)((int)puVar3 + -0x14) = piVar13;
      piVar13 = (int *)0x0;
      puVar19 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar14);
      FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar15 = *(int *)(iVar14 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar14 + 0x18);
      uVar21 = *(undefined4 *)(iVar14 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar15 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar21);
      piVar11 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar23 = SBORROW4((int)piVar11,(int)*(int **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (piVar11 == *(int **)((int)puVar3 + -0x50)) {
        uVar17 = *(uint *)((int)puVar3 + -0x4c);
        uVar6 = *(uint *)((int)puVar3 + -0x48);
        uVar8 = *(uint *)((int)puVar3 + -0x44);
        *puVar18 = *(uint *)((int)puVar3 + -0x50);
        puVar18[1] = uVar17;
        puVar18[2] = uVar6;
        puVar18[3] = uVar8;
        uVar17 = *(uint *)((int)puVar3 + -0x3c);
        uVar6 = *(uint *)((int)puVar3 + -0x38);
        puVar18[4] = *(uint *)((int)puVar3 + -0x40);
        puVar18[5] = uVar17;
        puVar18[6] = uVar6;
        return puVar18;
      }
      uVar22 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar14 = FUN_0ca42594(puVar4);
    if (iVar14 < 0) {
      uVar6 = 0;
      piVar13 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,piVar13);
      uVar6 = param_2[-3];
      puVar3 = (uint *)(uVar6 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar17 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar13,uStack_38,uStack_34,uStack_30,puStack_2c
                     ,uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar14 = FUN_0ca42720(puVar4);
        if (iVar14 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_2[-3] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar13 = param_2 + -4;
      puVar4[7] = puVar4[7] - uVar6;
      puVar18 = (uint *)((int)piVar13 + uVar6);
      uVar17 = puVar18[1];
      unaff_r6 = puVar3;
      if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar18 = uVar6;
        puVar18[1] = uVar17 | 2;
      }
      else {
        uVar17 = uVar17 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar18 + uVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar18 + uVar17) != uVar17) goto LAB_0ca56cd8;
        uVar8 = puVar18[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar20 = puVar18[2];
        *(uint *)(uVar8 + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar18[3];
        }
        uVar6 = uVar6 + uVar17;
        param_2[-3] = param_2[-3] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar18 = unaff_r6;
      }
      if (param_2[-3] << 0x1e < 0) {
        piVar13 = (int *)((int)piVar13 - param_2[-4]);
        uVar17 = piVar13[1];
        unaff_r6 = (uint *)(uVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_2[-4] != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar13[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar14 = piVar13[2];
        *(int *)(uVar8 + 8) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 0xc) = piVar13[3];
        }
        uVar6 = uVar6 + (uVar17 & 0xfffffffc);
        piVar13[1] = piVar13[1] & 3U | uVar6;
        *puVar18 = uVar6;
      }
      uVar6 = piVar13[1];
      uVar8 = uVar6 & 0xfffffffc;
      uVar17 = uVar6;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar17 = uVar6 << 0x1f;
      if ((int)uVar17 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar15 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar14 = iVar15 + 0x2c;
      }
      else {
        iVar14 = 0x14c;
        iVar15 = 0x120;
      }
      uVar17 = iVar15 + (int)puVar4;
      uVar26 = CONCAT44(iVar14 + (int)puVar4,piVar13);
      uVar20 = iVar14 + (int)puVar4;
      uVar1 = *(uint *)(uVar17 + 0x34);
      if (*(uint *)(uVar17 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar17 = *(uint *)(uVar6 + 4);
        if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar8 <= uVar17)) {
          *(int **)(uVar20 + 8) = piVar13;
          piVar13[2] = uVar6;
          piVar13[3] = uVar20;
          *(int **)(uVar6 + 0xc) = piVar13;
          goto LAB_0ca56be2;
        }
        uVar17 = *(uint *)(uVar6 + 8);
        uVar20 = uVar6;
        uVar1 = uVar17;
      } while (uVar17 != 0);
    }
    *(int **)(uVar6 + 8) = piVar13;
    piVar13[2] = uVar17;
    piVar13[3] = uVar6;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
      unaff_r6 = puVar3;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar26;
      *(int *)(uVar17 + 0x34) = iVar14;
      *(uint *)(iVar14 + 8) = uVar8;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar3;
}


