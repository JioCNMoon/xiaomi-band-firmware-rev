// FUN_0cb61f20 @ 0xcb61f20  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cb61f20(int param_1,undefined4 param_2,int *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint *unaff_r6;
  byte bVar21;
  uint *in_r12;
  uint *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  char cVar25;
  char in_NG;
  char in_OV;
  char cVar26;
  undefined8 uVar27;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  puVar8 = puRam20133f48;
  if (param_1 != 0) {
    FUN_0cb5fc0c(*piRam2014f51c + 0x18,param_3);
    iVar10 = *param_3;
    uVar11 = param_3[1];
    puVar8 = (uint *)FUN_0cb5f1a4();
    if (-1 < iRam200f7ee8 << 0x1e) {
      return puVar8;
    }
    iVar9 = func_0x0cbbb1f8();
    uStack_30 = *(undefined4 *)(iVar10 + 4);
    uVar16 = uVar11;
    FUN_0ca468b8((byte *)(iVar9 + (int)puVar8),0x2cd1d9e4,0x2cd1d4c4);
    if (uVar11 != 0) {
      uVar20 = 0;
      do {
        uVar2 = *(ushort *)(iVar10 + uVar20 * 8);
        if (uVar2 < 0x100) {
          FUN_0ca4ee80(puVar8,0x2cd1d9f4);
          FUN_0cb63150(puVar8,*(undefined2 *)(iVar10 + uVar20 * 8));
        }
        else {
          FUN_0ca4ee80(puVar8,0x2cd1d9fc);
          uVar16 = (uint)(uVar2 >> 10);
          if (uVar16 == 0x3f) {
            iVar9 = func_0x0cbbb1f8(puVar8);
            FUN_0ca468b8((byte *)(iVar9 + (int)puVar8),0x2cd1da04,uVar2 & 0x3ff);
          }
          else {
            uVar16 = 0x200fbe00;
            uVar19 = 0;
            iVar9 = 0x200fbe00;
            do {
              puVar1 = (ushort *)(iVar9 + 4);
              iVar9 = iVar9 + 0x18;
              if (*puVar1 == uVar2) {
                iVar9 = func_0x0cbbb1f8(puVar8);
                uVar16 = 0x200fbe00;
                FUN_0ca468b8((byte *)(iVar9 + (int)puVar8),0x2cc086ec,
                             *(undefined4 *)(uVar19 * 0x18 + 0x200fbe00));
                break;
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 < uRam200f7ef8);
          }
        }
        uVar20 = uVar20 + 1;
        FUN_0ca4ee80(puVar8,0x2ccf4404);
      } while (uVar11 != uVar20);
    }
    uStack_28 = uVar16;
    uVar11 = func_0x0cbbb1f8(puVar8);
    if (uVar11 == 0) {
      return (uint *)0x0;
    }
    FUN_0cbb5f88(piRam2014cedc);
    FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1da1c);
    iVar10 = func_0x0cbbb1f8(0x2014cee0);
    uVar16 = 0xa0U - iVar10;
    if (uVar11 <= 0xa0U - iVar10) {
      uVar16 = uVar11;
    }
    bVar21 = (byte)*puVar8;
    puVar7 = puVar8;
    if (uVar16 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
    bVar3 = false;
    in_r12 = (uint *)((int)puVar7 + uVar16);
    puVar18 = puVar7;
    do {
      while( true ) {
        bVar21 = (byte)*puVar18;
        puVar8 = (uint *)((int)puVar18 + 1);
        if ((bVar21 != 0xd) && (bVar21 != 10)) break;
        bVar3 = true;
        puVar18 = puVar8;
        if (puVar8 == in_r12) goto LAB_0cb5f9c0;
      }
      if (bVar3) {
        puVar8 = puVar18;
        if ((uint *)((int)puVar7 + (uVar16 - 0x10000)) == puVar18) {
          if (uVar11 != uVar16) {
            pbVar17 = (byte *)((int)puVar7 + uVar16);
            in_r12 = (uint *)(uVar16 - (int)pbVar17);
            pbVar14 = pbVar17;
            goto LAB_0cb5fa9a;
          }
          if (bVar21 == 0xd) goto LAB_0cb5fada;
          goto LAB_0cb5fa4c;
        }
        break;
      }
      puVar18 = puVar8;
    } while (puVar8 != in_r12);
LAB_0cb5f9c0:
    bVar21 = (byte)*puVar8;
    uVar11 = uVar11 - ((int)puVar8 - (int)puVar7);
    goto LAB_0cb5f9ca;
  }
  if (param_3 == (int *)0x0) {
    return (uint *)0x0;
  }
  piVar5 = param_3 + -2;
  uVar11 = 0x20133f48;
  if (piVar5 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar7 = (uint *)&stack0xfffffff0;
  iVar10 = FUN_0ca57a5c();
  if (iVar10 == 0) {
    uVar23 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar10 = (int)((ulonglong)uVar27 >> 0x20);
    puVar18 = (uint *)uVar27;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puVar22 = &uStack_28;
    piVar12 = (int *)(puVar18[1] & 0xfffffffc);
    uStack_28 = uVar11;
    piStack_24 = piVar5;
    if ((puVar18[1] & 1) == 0) {
      if ((int *)0xf < piVar12) {
        piVar5 = (int *)puVar18[3];
        puVar8 = (uint *)piVar5[2];
        if (puVar8 != puVar18) goto LAB_0ca56e2e;
        piVar5 = (int *)piVar5[1];
        if (piVar12 < (int *)((uint)piVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar5 = (int *)puVar8[2];
        if (piVar5 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar10 = (int)((ulonglong)uVar27 >> 0x20);
        *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + (int)piVar12;
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        puVar8 = *(uint **)((int)uVar27 + 4);
        if (*(uint **)(iVar10 + 0xc) < puVar8) {
          *(int **)(iVar10 + 0xc) = piVar12;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar12) {
      puVar8 = (uint *)(*(int *)(iVar10 + 8) + 1);
      *(uint **)(iVar10 + 8) = puVar8;
      *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (int)piVar12;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar5[3];
      cVar26 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if ((uint)piVar5[1] < 4) goto LAB_0ca56e04;
        piVar5 = (int *)(piVar5[1] & 0xfffffffc);
        cVar26 = SBORROW4((int)piVar5,(int)piVar12);
        if (piVar12 <= piVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar23 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar22;
      if (cVar25 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar10 = (int)((ulonglong)uVar27 >> 0x20);
      puVar18 = (uint *)uVar27;
      *(undefined4 *)((int)puVar7 + -4) = uVar23;
      *(uint **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar8;
      *(int **)((int)puVar7 + -0x14) = piVar5;
      puVar22 = (uint *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar10);
      FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar9 = *(int *)(iVar10 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar10 + 0x18);
      uVar23 = *(undefined4 *)(iVar10 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar23);
      piVar12 = (int *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
      cVar26 = SBORROW4((int)piVar12,(int)*(int **)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (piVar12 == *(int **)((int)puVar7 + -0x50)) {
        uVar11 = *(uint *)((int)puVar7 + -0x4c);
        uVar16 = *(uint *)((int)puVar7 + -0x48);
        uVar20 = *(uint *)((int)puVar7 + -0x44);
        *puVar18 = *(uint *)((int)puVar7 + -0x50);
        puVar18[1] = uVar11;
        puVar18[2] = uVar16;
        puVar18[3] = uVar20;
        uVar11 = *(uint *)((int)puVar7 + -0x3c);
        uVar16 = *(uint *)((int)puVar7 + -0x38);
        puVar18[4] = *(uint *)((int)puVar7 + -0x40);
        puVar18[5] = uVar11;
        puVar18[6] = uVar16;
        return puVar18;
      }
      uVar24 = 0xca56ef3;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      piVar5 = (int *)0x0;
      if (cVar26 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar24;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar23,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar10 = FUN_0ca42594(puVar8);
    if (iVar10 < 0) {
      uVar16 = 0;
      piVar5 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,piVar5);
      uVar16 = param_3[-3];
      unaff_r6 = (uint *)(uVar16 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,in_stack_ffffffe0,in_stack_ffffffe4);
        iVar10 = FUN_0ca42720(puVar8);
        if (iVar10 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      param_3[-3] = uVar16 & 0xfffffffe;
      uVar16 = uVar16 & 0xfffffffc;
      piVar5 = param_3 + -4;
      puVar8[7] = puVar8[7] - uVar16;
      puVar7 = (uint *)((int)piVar5 + uVar16);
      uVar11 = puVar7[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar7 = uVar16;
        puVar7[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar7 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar20 = puVar7[3];
        if (uVar20 == 0) goto LAB_0ca56d04;
        uVar19 = puVar7[2];
        *(uint *)(uVar20 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar7[3];
        }
        uVar16 = uVar16 + uVar11;
        param_3[-3] = param_3[-3] & 3U | uVar16;
        *unaff_r6 = uVar16;
        puVar7 = unaff_r6;
      }
      if (param_3[-3] << 0x1e < 0) {
        piVar5 = (int *)((int)piVar5 - param_3[-4]);
        uVar11 = piVar5[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-4] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar20 = piVar5[3];
        if (uVar20 == 0) goto LAB_0ca56d0c;
        iVar10 = piVar5[2];
        *(int *)(uVar20 + 8) = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 0xc) = piVar5[3];
        }
        uVar16 = uVar16 + (uVar11 & 0xfffffffc);
        piVar5[1] = piVar5[1] & 3U | uVar16;
        *puVar7 = uVar16;
      }
      uVar16 = piVar5[1];
      uVar20 = uVar16 & 0xfffffffc;
      uVar11 = uVar16;
      if (uVar20 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar16 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar20 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar16 >> 4)) * 0x10;
        iVar10 = iVar9 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar8;
      uVar27 = CONCAT44(iVar10 + (int)puVar8,piVar5);
      uVar19 = iVar10 + (int)puVar8;
      uVar4 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar20 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar16 = uVar4;
        uVar11 = *(uint *)(uVar16 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar20 <= uVar11)) {
          *(int **)(uVar19 + 8) = piVar5;
          piVar5[2] = uVar16;
          piVar5[3] = uVar19;
          *(int **)(uVar16 + 0xc) = piVar5;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar16 + 8);
        uVar19 = uVar16;
        uVar4 = uVar11;
      } while (uVar11 != 0);
    }
    *(int **)(uVar16 + 8) = piVar5;
    piVar5[2] = uVar11;
    piVar5[3] = uVar16;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar8), (int)puVar7 < 0) {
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
      uVar20 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar27;
      *(int *)(uVar11 + 0x34) = iVar10;
      *(uint *)(iVar10 + 8) = uVar20;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return puVar7;
  while (pbVar14 = pbVar15, (byte *)((int)in_r12 + (int)pbVar15) != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar15 = pbVar14 + -1;
    if (*pbVar14 == 0x5d) {
      pbVar15 = pbVar17;
      if (pbVar14 + ((uVar16 - 1) - (int)pbVar17) != (byte *)0xffff) {
        pbVar15 = pbVar14;
      }
      break;
    }
  }
  bVar21 = pbVar15[1];
  puVar18 = (uint *)(pbVar15 + 1);
  if (bVar21 == 0xd) {
LAB_0cb5fada:
    bVar21 = *(byte *)((int)puVar18 + 1);
    uVar16 = uVar16 + 1;
    puVar18 = (uint *)((int)puVar18 + 1);
  }
  puVar8 = puVar18;
  if (((int)uVar16 < (int)uVar11) && (bVar21 == 10)) {
    puVar8 = (uint *)((int)puVar18 + 1);
    bVar21 = *(byte *)((int)puVar18 + 1);
    uVar11 = uVar11 - ((int)puVar8 - (int)puVar7);
  }
  else {
LAB_0cb5fa4c:
    uVar11 = uVar11 - ((int)puVar8 - (int)puVar7);
  }
LAB_0cb5f9ca:
  if (bVar21 != 0) {
    *(byte *)puVar8 = 0;
  }
  uVar16 = (uint)(byte)*puVar7;
  puVar18 = puVar7;
  if (uVar16 == 0x2d) {
    do {
      puVar22 = puVar18;
      puVar18 = (uint *)((int)puVar22 + 1);
    } while (*(byte *)puVar18 == 0x2d);
    iVar10 = iVar10 + (1 - (int)puVar7) + (int)puVar22;
    if (3 < iVar10) goto LAB_0cb5f9fc;
    if (iVar10 != 0) {
LAB_0cb5fa70:
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - iVar10 != iVar9);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < iVar10) goto LAB_0cb5f9fc;
    if (iVar10 != 0) goto LAB_0cb5fa70;
    if ((uVar16 < 0xe) && (-1 < (-0x2402 >> uVar16) << 0x1f)) {
      *(byte *)puVar7 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (*(byte *)((int)puVar8 + -1) == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,puVar7);
  }
  else if (*(byte *)((int)puVar8 + -1) == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,puVar7);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,puVar7);
  }
  uRam2014cee0 = 0;
  if (bVar21 != 0) {
    *(byte *)puVar8 = bVar21;
  }
  piVar5 = piRam2014cedc;
  if (uVar11 == 0) goto FUN_0cbb5fa0;
  uVar16 = uVar11;
  if (0x9f < uVar11) {
    uVar16 = 0xa0;
  }
  iVar10 = 0;
  puVar7 = puVar8;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar10 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar10) {
    if (iVar10 == 0x7fffffff) {
      iVar10 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar9 = *piRam2014cedc;
    if (iVar9 == iVar10) {
      *piRam2014cedc = iVar10 + 1;
      in_r12 = (uint *)0x0;
    }
    if (iVar9 == iVar10 && in_r12 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  puVar8 = (uint *)FUN_0ca67ffc(piVar5);
  if (-1 < (int)puVar8) {
    return puVar8;
  }
  iVar10 = -(int)puVar8;
LAB_0ca46358:
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = iVar10;
  return (uint *)0xffffffff;
}


