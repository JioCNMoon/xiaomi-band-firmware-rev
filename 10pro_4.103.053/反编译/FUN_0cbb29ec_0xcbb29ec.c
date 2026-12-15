// FUN_0cbb29ec @ 0xcbb29ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb29ec(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  short sVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined2 uVar17;
  undefined4 unaff_r4;
  int *piVar18;
  undefined4 unaff_r5;
  undefined1 uVar19;
  uint *puVar20;
  uint *unaff_r6;
  short *psVar21;
  short *psVar22;
  uint *puVar23;
  uint *puVar24;
  undefined1 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  char cVar28;
  char cVar29;
  undefined8 uVar30;
  uint *puStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uVar8 = (uint)(param_3 << 8) >> 0x18;
  if (piRam2014fb30 == (int *)0x0) {
LAB_0cbb2a0c:
    if (uVar8 == 2) goto FUN_0ca56d98;
    goto LAB_0cbb2a10;
  }
  piVar18 = (int *)((uint)(param_3 << 0x10) >> 0x18);
  uVar19 = (undefined1)((uint)piVar18 & 0x18);
  if ((((((uint)piVar18 & 0x18) != 0) ||
       (piVar16 = *(int **)(*piRam2014fb30 + (((uint)piVar18 & 0x1f) + 2) * 4),
       piVar16 == (int *)0x0)) || ((piVar16[2] & 0xff00U) != 0x300)) ||
     (iVar7 = piVar16[6], iVar7 == 0)) goto LAB_0cbb2a0c;
  if (uVar8 == 2) {
    cVar28 = *(char *)((int)param_4 + 2);
    if (((cVar28 == '\0') || (cVar28 == '\n')) && (iVar14 = *(int *)(iVar7 + 8), iVar14 != 0)) {
      if (*(short *)(iVar7 + 4) != 0x1812) {
        *(undefined4 *)(iVar7 + 0x1c) = 0xcbb22fd;
        uStack_30 = 0xcbb22fd;
        uStack_2c = CONCAT13(1,CONCAT12((char)((uint)param_3 >> 8),(short)param_1));
        FUN_0cb98ba4(&uStack_30,*(undefined2 *)(iVar14 + 4));
        goto FUN_0ca56d98;
      }
      uVar1 = *(ushort *)(piVar16 + 3);
      if ((uVar1 & 0x1000) == 0) {
        piStack_34 = (int *)(iVar7 + 8);
        uStack_2c = uVar1 & 0x1000;
LAB_0cbb2ba6:
        piVar2 = piStack_34;
        puStack_40 = param_4;
        piStack_3c = piVar16;
        piStack_38 = piVar18;
        uStack_30 = uStack_2c;
        do {
          if ((int)((uint)*(ushort *)(iVar14 + 2) << 0x1c) < 0) {
            iVar15 = FUN_0ca4ed90(iVar14 + 7,0x2ce9d6ec,0xc);
            if ((iVar15 == 0) && (iVar15 = FUN_0ca4ed90(iVar14 + 0x15,0x2ce9d6fa,2), iVar15 == 0)) {
              sVar4 = *(short *)(iVar14 + 0x13);
              goto LAB_0cbb2bc4;
            }
            iVar15 = *(int *)(iVar14 + -4);
          }
          else {
            sVar4 = *(short *)(iVar14 + 7);
LAB_0cbb2bc4:
            iVar15 = *(int *)(iVar14 + -4);
            if (((sVar4 == 0x2a4d) || (sVar4 == 0x2a22)) || (sVar4 == 0x2a33)) {
              FUN_0cb5ff10(piVar2,iVar14);
              FUN_0cb5fdd0(&uStack_30,iVar14);
            }
          }
          piVar16 = piStack_3c;
          piVar18 = piStack_38;
          iVar14 = iVar15;
          param_4 = puStack_40;
        } while (iVar15 != 0);
      }
      else {
        if (*(short *)(iVar7 + 0x2e) == 0) {
          if ((int)((uint)uVar1 << 0x1e) < 0) {
            *(undefined2 *)(iVar7 + 0x32) = 0;
            cVar28 = *(char *)((int)param_4 + 2);
            goto LAB_0cbb2a50;
          }
          *(ushort *)(piVar16 + 3) = uVar1 & 0xefff;
          piStack_34 = (int *)(iVar7 + 8);
          iVar14 = *piStack_34;
        }
        else {
          piStack_34 = (int *)(iVar7 + 8);
          piStack_38 = piVar18;
          do {
            iVar15 = *(int *)(iVar14 + -4);
            if ((int)((uint)*(ushort *)(iVar14 + 2) << 0x1c) < 0) {
              iVar9 = FUN_0ca4ed90(iVar14 + 7,0x2ce9d6ec,0xc);
              if ((iVar9 == 0) && (iVar9 = FUN_0ca4ed90(iVar14 + 0x15,0x2ce9d6fa,2), iVar9 == 0)) {
                sVar4 = *(short *)(iVar14 + 0x13);
                goto LAB_0cbb2b78;
              }
LAB_0cbb2d08:
              FUN_0cb5ff10(piStack_34,iVar14);
              FUN_0cbb5f4c(iVar14 + -4);
            }
            else {
              sVar4 = *(short *)(iVar14 + 7);
LAB_0cbb2b78:
              if (((sVar4 != 0x2a22) && (sVar4 != 0x2a33)) && (sVar4 != 0x2a4a)) goto LAB_0cbb2d08;
            }
            iVar14 = iVar15;
          } while (iVar15 != 0);
          iVar14 = *(int *)(iVar7 + 8);
          piVar18 = piStack_38;
        }
        uStack_30 = 0;
        uStack_2c = 0;
        if (iVar14 != 0) goto LAB_0cbb2ba6;
      }
      *(uint *)(iVar7 + 0x18) = uStack_30;
      piStack_38 = piVar16;
      FUN_0cb5fea0(piStack_34,&uStack_30);
      psVar11 = *(short **)(iVar7 + 0x14);
      psVar22 = psVar11;
      if (*(int *)(iVar7 + 0x10) == 0) {
        psVar22 = *(short **)(iVar7 + 0x18);
      }
      if (psVar22 != (short *)0x0) {
        do {
          psVar21 = psVar22;
          psVar22 = *(short **)(psVar21 + -2);
          if (psVar22 == (short *)0x0) {
            psVar11 = (short *)0x0;
            if (*(ushort *)(iVar7 + 2) < (ushort)(psVar21[2] + 1U)) goto LAB_0cbb2d32;
            break;
          }
        } while ((ushort)(*psVar22 - 1U) < (ushort)(psVar21[2] + 1U));
        *(undefined4 *)(iVar7 + 0x1c) = 0xcbb28dd;
        uStack_30 = 0xcbb28dd;
        uStack_2c = CONCAT13(1,CONCAT12((char)piVar18,(short)param_1));
        FUN_0cb98b70(&uStack_30);
        *(short **)(iVar7 + 0x10) = psVar21;
        *(short **)(iVar7 + 0x14) = psVar22;
        goto FUN_0ca56d98;
      }
LAB_0cbb2d32:
      *(short **)(iVar7 + 0x14) = psVar11;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      piStack_34 = piStack_38;
      sVar4 = FUN_0cbb25d4(piVar18,param_1,iVar7);
      if (sVar4 == 0) goto FUN_0ca56d98;
      cVar28 = *(char *)((int)param_4 + 2);
      piVar16 = piStack_34;
    }
LAB_0cbb2a50:
    FUN_0cbb2158(piVar16,cVar28);
    goto FUN_0ca56d98;
  }
  iVar14 = *(int *)(iVar7 + 0x20);
  if ((int)((uint)*(ushort *)((int)param_4 + 2) << 0x1c) < 0) {
    iVar15 = FUN_0ca4ed90((int)param_4 + 7,0x2ce9d6ec,0xc);
    if ((iVar15 == 0) && (iVar15 = FUN_0ca4ed90((int)param_4 + 0x15,0x2ce9d6fa,2), iVar15 == 0)) {
      uVar17 = *(undefined2 *)((int)param_4 + 0x13);
      goto LAB_0cbb2aa6;
    }
    goto LAB_0cbb2b1e;
  }
  uVar17 = *(undefined2 *)((int)param_4 + 7);
LAB_0cbb2aa6:
  switch(uVar17) {
  case 0x2a22:
    uVar19 = 1;
    uVar25 = 0x41;
    *(byte *)(iVar14 + 0xc) = *(byte *)(iVar14 + 0xc) | 0x40;
    break;
  default:
    goto LAB_0cbb2b1e;
  case 0x2a32:
    uVar17 = 0x4201;
    goto LAB_0cbb2b22;
  case 0x2a33:
    uVar19 = 2;
    uVar25 = 0x81;
    *(byte *)(iVar14 + 0xc) = *(byte *)(iVar14 + 0xc) | 0x80;
    break;
  case 0x2a4a:
    *(short *)(iVar7 + 0x2a) = (short)param_4[1];
    goto LAB_0cbb2c96;
  case 0x2a4b:
    *(short *)(iVar7 + 0x2c) = (short)param_4[1];
LAB_0cbb2c96:
    uVar25 = 0xff;
    break;
  case 0x2a4c:
    *(short *)(iVar7 + 0x30) = (short)param_4[1];
    goto LAB_0cbb2b1e;
  case 0x2a4d:
    uVar25 = 0;
    break;
  case 0x2a4e:
    *(short *)(iVar7 + 0x2e) = (short)param_4[1];
    *(ushort *)(iVar14 + 2) = *(ushort *)(iVar14 + 2) | 4;
LAB_0cbb2b1e:
    uVar17 = 0xff00;
LAB_0cbb2b22:
    uVar8 = (uint)*(ushort *)(iVar7 + 0x32);
    if (uVar8 < 8) {
      *(ushort *)(iVar7 + 0x32) = *(ushort *)(iVar7 + 0x32) + 1;
      *(short *)(iVar7 + 0x34 + uVar8 * 8 + 2) = (short)param_4[1];
      *(undefined2 *)(iVar7 + 0x34 + uVar8 * 8) = uVar17;
    }
    goto LAB_0cbb2a10;
  }
  uVar8 = (uint)*(ushort *)(iVar7 + 0x32);
  if (uVar8 < 8) {
    *(ushort *)(iVar7 + 0x32) = *(ushort *)(iVar7 + 0x32) + 1;
    iVar14 = iVar7 + 0x34 + uVar8 * 8;
    puVar6 = (uint *)(iVar7 + 8);
    *(short *)(iVar14 + 2) = (short)param_4[1];
    *(undefined1 *)(iVar14 + 1) = uVar25;
    *(undefined1 *)(iVar7 + 0x34 + uVar8 * 8) = uVar19;
    if (*(int *)(iVar7 + 0xc) != 0) {
      *(uint **)(*(int *)(iVar7 + 0xc) + -4) = param_4;
      param_4[-1] = 0;
      *(uint **)(iVar7 + 0xc) = param_4;
      return puVar6;
    }
    *puVar6 = (uint)param_4;
    *(uint **)(iVar7 + 0xc) = param_4;
    return puVar6;
  }
LAB_0cbb2a10:
  param_4 = param_4 + -1;
FUN_0ca56d98:
  puVar6 = puRam20133f48;
  cVar29 = SCARRY4((int)&puStack_40,0x1c);
  cVar28 = (int)&stack0xffffffdc < 0;
  uVar8 = 0x20133f48;
  if (param_4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar26 = 0xca56dc5;
    uVar30 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    puVar20 = (uint *)uVar30;
    if (cVar28 != cVar29) goto code_r0x0ca56e66;
    puVar24 = &uStack_28;
    puVar23 = (uint *)(puVar20[1] & 0xfffffffc);
    uStack_28 = uVar8;
    if ((puVar20[1] & 1) == 0) {
      if ((uint *)0xf < puVar23) {
        param_4 = (uint *)puVar20[3];
        puVar6 = (uint *)param_4[2];
        if (puVar6 != puVar20) goto LAB_0ca56e2e;
        param_4 = (uint *)param_4[1];
        if (puVar23 < (uint *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (uint *)puVar6[2];
        if (param_4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar30 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar23;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(uint **)((int)uVar30 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar6) {
          *(uint **)(iVar7 + 0xc) = puVar23;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar23) {
      puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar6;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar23;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar30 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_4[3];
      cVar28 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (param_4[1] < 4) goto LAB_0ca56e04;
        param_4 = (uint *)(param_4[1] & 0xfffffffc);
        cVar28 = SBORROW4((int)param_4,(int)puVar23);
        if (puVar23 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar29 = '\0';
      uVar26 = 0xca56e63;
      uVar30 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar24;
      if (cVar29 != cVar28) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar30 >> 0x20);
      puVar20 = (uint *)uVar30;
      *(undefined4 *)((int)puVar5 + -4) = uVar26;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar6;
      *(uint **)((int)puVar5 + -0x14) = param_4;
      param_4 = (uint *)0x0;
      puVar24 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar14 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar15 = *(int *)(iVar7 + 0x18);
      uVar26 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar14 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar15 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar26);
      puVar23 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar28 = SBORROW4((int)puVar23,(int)*(uint **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar23 == *(uint **)((int)puVar5 + -0x50)) {
        uVar8 = *(uint *)((int)puVar5 + -0x4c);
        uVar10 = *(uint *)((int)puVar5 + -0x48);
        uVar12 = *(uint *)((int)puVar5 + -0x44);
        *puVar20 = *(uint *)((int)puVar5 + -0x50);
        puVar20[1] = uVar8;
        puVar20[2] = uVar10;
        puVar20[3] = uVar12;
        uVar8 = *(uint *)((int)puVar5 + -0x3c);
        uVar10 = *(uint *)((int)puVar5 + -0x38);
        puVar20[4] = *(uint *)((int)puVar5 + -0x40);
        puVar20[5] = uVar8;
        puVar20[6] = uVar10;
        return puVar20;
      }
      uVar27 = 0xca56ef3;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar28 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar27;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar26,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      uVar10 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_4);
      uVar10 = param_4[-1];
      puVar20 = (uint *)(uVar10 & 1);
      if (puVar20 == (uint *)0x0) {
        func_0x0cbbb510(&piStack_38,0,0x20);
        FUN_0c9e8620(0,&piStack_38,8,0);
        uVar8 = 0x2ce28000;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,piStack_38,piStack_34,uStack_30,
                     uStack_2c,uStack_28,unaff_r4,unaff_r5);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      param_4[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar5 = param_4 + -2;
      puVar6[7] = puVar6[7] - uVar10;
      puVar23 = (uint *)((int)puVar5 + uVar10);
      uVar8 = puVar23[1];
      unaff_r6 = puVar20;
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar23 = uVar10;
        puVar23[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar23 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar23 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar12 = puVar23[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar13 = puVar23[2];
        *(uint *)(uVar12 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar23[3];
        }
        uVar10 = uVar10 + uVar8;
        param_4[-1] = param_4[-1] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar23 = unaff_r6;
      }
      if ((int)(param_4[-1] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - param_4[-2]);
        uVar8 = puVar5[1];
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_4[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = puVar5[3];
        if (uVar12 == 0) goto LAB_0ca56d0c;
        uVar13 = puVar5[2];
        *(uint *)(uVar12 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar5[3];
        }
        uVar10 = uVar10 + (uVar8 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar10;
        *puVar23 = uVar10;
      }
      uVar10 = puVar5[1];
      uVar12 = uVar10 & 0xfffffffc;
      uVar8 = uVar10;
      if (uVar12 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar10 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar12 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar7 = iVar14 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar14 = 0x120;
      }
      uVar8 = iVar14 + (int)puVar6;
      uVar30 = CONCAT44(iVar7 + (int)puVar6,puVar5);
      uVar13 = iVar7 + (int)puVar6;
      uVar3 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar3;
        uVar8 = *(uint *)(uVar10 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar12 <= uVar8)) {
          *(uint **)(uVar13 + 8) = puVar5;
          puVar5[2] = uVar10;
          puVar5[3] = uVar13;
          *(uint **)(uVar10 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar10 + 8);
        uVar13 = uVar10;
        uVar3 = uVar8;
      } while (uVar8 != 0);
    }
    *(uint **)(uVar10 + 8) = puVar5;
    puVar5[2] = uVar8;
    puVar5[3] = uVar10;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar6), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar20 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar20);
      unaff_r6 = puVar20;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar30 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar30;
      *(int *)(uVar8 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar12;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar30 >> 0x20);
    }
  }
  return puVar5;
}


