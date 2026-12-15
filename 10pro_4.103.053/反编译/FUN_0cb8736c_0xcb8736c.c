// FUN_0cb8736c @ 0xcb8736c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0cb8736c(int param_1,int param_2,uint *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint unaff_r4;
  uint *puVar17;
  uint *unaff_r5;
  byte *unaff_r6;
  byte *pbVar18;
  uint *puVar19;
  uint **ppuVar20;
  uint **ppuVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 uStack_58;
  uint *puStack_54;
  int iStack_50;
  uint *puStack_4c;
  uint uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  int iStack_2c;
  uint *puStack_28;
  
  FUN_0cb7ceb4(*(undefined2 *)(param_1 + 0x16),0);
  if (param_2 == 0) {
    pbVar18 = (byte *)param_3[1];
    puVar16 = (uint *)0x0;
    if (*param_3 == 0) {
      puVar5 = (uint *)0x0;
    }
    else {
      if (*pbVar18 >> 3 == 6) {
        uVar8 = FUN_0cb7ef54(pbVar18,(int)&uStack_40 + 1,1);
        if (*param_3 == uVar8) {
          uVar8 = uStack_40 >> 8 & 0xff;
          uVar11 = *param_3 - uVar8;
          puVar5 = (uint *)(pbVar18 + uVar8);
          *param_3 = uVar11;
          puStack_44 = puVar5;
          if (uVar11 != 0) {
            uVar8 = 0;
            do {
              uVar7 = FUN_0cb7ef54(puVar5,(int)&uStack_40 + 1,1);
              uVar8 = uVar8 + 1 & 0xffff;
              puVar5 = (uint *)((int)puVar5 + uVar7);
              if (uVar11 < uVar7) goto LAB_0cb8743c;
              uVar11 = uVar11 - uVar7;
            } while (uVar11 != 0);
            if (uVar8 == 0) {
LAB_0cb8743c:
              pbVar18 = (byte *)param_3[1];
              puVar5 = (uint *)0x0;
            }
            else {
              puVar5 = (uint *)FUN_0cbb5f3c(uVar8 * 0x18);
              uVar8 = *param_3;
              puVar3 = puVar5;
              puVar12 = puStack_4c;
              puVar17 = puStack_44;
              puVar19 = puStack_44;
              puStack_44 = puVar16;
              while (puStack_4c = puVar3, uVar8 != 0) {
                puStack_54 = param_3;
                iStack_50 = param_1;
                uVar11 = FUN_0cb7ef54(puVar19,(int)&uStack_40 + 1,1);
                if (uVar8 < uVar11) {
LAB_0cb8757e:
                  pbVar18 = (byte *)puStack_54[1];
                  param_1 = iStack_50;
                  param_3 = puStack_54;
                  puVar16 = puStack_44;
                  puVar5 = puStack_4c;
                  goto LAB_0cb873a0;
                }
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                puVar5[3] = 0;
                puVar5[4] = 0;
                puVar5[5] = 0;
                FUN_0cb7dce8(puVar19,uVar11,&uStack_38);
                FUN_0cb7efd8(&uStack_38,puVar5,0);
                uVar7 = uStack_40 >> 8 & 0xff;
                *(undefined2 *)(puVar5 + 4) = 0x100;
                pbVar18 = (byte *)((int)puVar19 + uVar7);
                uVar7 = uVar11 - uVar7;
                uVar2 = uStack_48;
                for (; uStack_48 = uVar11, uVar7 != 0; uVar7 = uVar7 - uStack_3c) {
                  pbVar4 = pbVar18 + 3;
                  uVar1 = (ushort)((*(ushort *)(pbVar18 + 1) & 0xff) << 8) |
                          *(ushort *)(pbVar18 + 1) >> 8;
                  if (uVar1 == 0x311) {
                    uStack_3c = 2;
                    FUN_0cb7daa8(pbVar4,(int)&uStack_40 + 2,&uStack_3c,1);
                    puVar5[5] = uStack_40 >> 0x10;
                  }
                  else if ((short)uVar1 < 0x312) {
                    if (uVar1 == 4) {
                      uStack_3c = 1;
                      FUN_0cb7d018(pbVar4,3,1,&uStack_3c,(byte *)((int)puVar5 + 0x12));
                    }
                    else if (uVar1 == 9) {
                      uStack_3c = 2;
                      FUN_0cb7daa8(pbVar4,puVar5 + 4,&uStack_3c,1);
                    }
                  }
                  else if (uVar1 == 0x317) {
                    uStack_3c = 4;
                    FUN_0cb7daa8(pbVar4,puVar5 + 5,&uStack_3c,1);
                  }
                  iVar6 = FUN_0cb7ef54(pbVar4,0,1);
                  uStack_3c = iVar6 + 3;
                  if (uVar7 < uStack_3c) goto LAB_0cb8757e;
                  pbVar18 = pbVar18 + uStack_3c;
                  uVar11 = uStack_48;
                  uVar2 = uStack_48;
                }
                puVar17 = (uint *)((uint)((int)puStack_44 + 1) & 0xffff);
                puVar5 = puVar5 + 6;
                puVar19 = (uint *)((int)puVar19 + uStack_48);
                uVar8 = uVar8 - uStack_48;
                puVar3 = puStack_4c;
                param_3 = puStack_54;
                param_1 = iStack_50;
                puVar12 = puStack_4c;
                uStack_48 = uVar2;
                puStack_44 = puVar17;
              }
              pbVar18 = (byte *)param_3[1];
              puVar16 = puStack_44;
              puVar5 = puStack_4c;
              puStack_4c = puVar12;
              puStack_44 = puVar17;
            }
            goto LAB_0cb873a0;
          }
          pbVar18 = (byte *)param_3[1];
        }
        else {
          pbVar18 = (byte *)param_3[1];
          *param_3 = 0;
        }
      }
      else {
        *param_3 = 0;
      }
      puVar5 = (uint *)0x0;
    }
  }
  else {
    puVar16 = param_3;
    if (param_3 == (uint *)0x0) goto LAB_0cb873b0;
    puVar5 = (uint *)0x0;
    pbVar18 = (byte *)param_3[1];
    puVar16 = (uint *)0x0;
  }
LAB_0cb873a0:
  if (pbVar18 != (byte *)0x0) {
    FUN_0cbb5f4c(pbVar18);
  }
  FUN_0cbb5f4c(param_3);
  param_3 = puVar5;
LAB_0cb873b0:
  if (pcRam2014f840 != (code *)0x0) {
    (*pcRam2014f840)(param_1 + 0x10,param_3,puVar16);
  }
  FUN_0cbb5f4c(param_1);
  pbVar18 = pbRam20133f48;
  cVar24 = SCARRY4((int)&uStack_58,0x34);
  cVar23 = (int)&stack0xffffffdc < 0;
  puVar16 = (uint *)0x20133f48;
  if (param_3 == (uint *)0x0) {
    return pbRam20133f48;
  }
  ppuVar21 = (uint **)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar22 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar25 >> 0x20);
    pbVar4 = (byte *)uVar25;
    if (cVar23 != cVar24) goto code_r0x0ca56e66;
    ppuVar20 = &puStack_28;
    puVar5 = (uint *)(*(uint *)(pbVar4 + 4) & 0xfffffffc);
    puStack_28 = puVar16;
    if ((*(uint *)(pbVar4 + 4) & 1) == 0) {
      if ((uint *)0xf < puVar5) {
        param_3 = *(uint **)(pbVar4 + 0xc);
        pbVar18 = (byte *)param_3[2];
        if (pbVar18 != pbVar4) goto LAB_0ca56e2e;
        param_3 = (uint *)param_3[1];
        if (puVar5 < (uint *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = *(uint **)(pbVar18 + 8);
        if (param_3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar25 >> 0x20);
        *(byte **)(iVar6 + 0x14) = (byte *)(*(int *)(iVar6 + 0x14) + (int)puVar5);
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        pbVar18 = *(byte **)((int)uVar25 + 4);
        if (*(byte **)(iVar6 + 0xc) < pbVar18) {
          *(uint **)(iVar6 + 0xc) = puVar5;
        }
        return pbVar18;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar5) {
      pbVar18 = (byte *)(*(int *)(iVar6 + 8) + 1);
      *(byte **)(iVar6 + 8) = pbVar18;
      *(byte **)(iVar6 + 0x10) = (byte *)(*(int *)(iVar6 + 0x10) + (int)puVar5);
      return pbVar18;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (byte *)param_3[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)pbVar18);
      if (unaff_r6 == pbVar18) {
        if (param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (uint *)(param_3[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)param_3,(int)puVar5);
        if (puVar5 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar22 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar21 = ppuVar20;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      pbVar4 = (byte *)uVar25;
      *(undefined4 *)((int)ppuVar21 + -4) = uVar22;
      *(uint ***)((int)ppuVar21 + -8) = ppuVar21;
      *(byte **)((int)ppuVar21 + -0xc) = unaff_r6;
      *(byte **)((int)ppuVar21 + -0x10) = pbVar18;
      *(uint **)((int)ppuVar21 + -0x14) = param_3;
      param_3 = (uint *)0x0;
      ppuVar20 = (uint **)((int)ppuVar21 + -0x50);
      *(undefined4 *)((int)ppuVar21 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar21 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar21 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar21 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar21 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar21 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar21 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)ppuVar21 + -0x50));
      iVar13 = *(int *)(iVar6 + 0x14);
      *(int *)((int)ppuVar21 + -0x40) = *(int *)((int)ppuVar21 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar6 + 0x18);
      uVar22 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)ppuVar21 + -0x50) = iVar13 + 0x170;
      *(int *)((int)ppuVar21 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar21 + -0x34),uVar22);
      puVar5 = (uint *)(*(int *)((int)ppuVar21 + -0x40) + *(int *)((int)ppuVar21 + -0x3c));
      cVar23 = SBORROW4((int)puVar5,(int)*(uint **)((int)ppuVar21 + -0x50));
      *(int *)((int)ppuVar21 + -0x40) =
           *(int *)((int)ppuVar21 + -0x40) - *(int *)((int)ppuVar21 + -0x20);
      *(int *)((int)ppuVar21 + -0x3c) =
           *(int *)((int)ppuVar21 + -0x20) + *(int *)((int)ppuVar21 + -0x3c);
      if (puVar5 == *(uint **)((int)ppuVar21 + -0x50)) {
        uVar22 = *(undefined4 *)((int)ppuVar21 + -0x4c);
        uVar10 = *(undefined4 *)((int)ppuVar21 + -0x48);
        uVar15 = *(undefined4 *)((int)ppuVar21 + -0x44);
        *(undefined4 *)pbVar4 = *(undefined4 *)((int)ppuVar21 + -0x50);
        *(undefined4 *)(pbVar4 + 4) = uVar22;
        *(undefined4 *)(pbVar4 + 8) = uVar10;
        *(undefined4 *)(pbVar4 + 0xc) = uVar15;
        uVar22 = *(undefined4 *)((int)ppuVar21 + -0x3c);
        uVar10 = *(undefined4 *)((int)ppuVar21 + -0x38);
        *(undefined4 *)(pbVar4 + 0x10) = *(undefined4 *)((int)ppuVar21 + -0x40);
        *(undefined4 *)(pbVar4 + 0x14) = uVar22;
        *(undefined4 *)(pbVar4 + 0x18) = uVar10;
        return pbVar4;
      }
      uVar10 = 0xca56ef3;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar18 = (byte *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)ppuVar21 + -0x54) = uVar10;
        *(undefined1 **)((int)ppuVar21 + -0x58) = (undefined1 *)((int)ppuVar21 + -0x50);
        *(undefined4 *)((int)ppuVar21 + -0x5c) = 0;
        FUN_0ca5553c(uVar22,(undefined1 *)((int)ppuVar21 + -0x7c));
        *(undefined4 *)((int)ppuVar21 + -0x88) = *(undefined4 *)((int)ppuVar21 + -0x6c);
        *(undefined4 *)((int)ppuVar21 + -0x8c) = *(undefined4 *)((int)ppuVar21 + -0x78);
        *(undefined4 *)((int)ppuVar21 + -0x90) = *(undefined4 *)((int)ppuVar21 + -0x74);
        *(undefined4 *)((int)ppuVar21 + -0x94) = *(undefined4 *)((int)ppuVar21 + -0x7c);
        *(undefined4 *)((int)ppuVar21 + -0x98) = *(undefined4 *)((int)ppuVar21 + -0x70);
        pbVar18 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pbVar18;
      }
    } while( true );
  }
  if ((*(int *)(pbVar18 + 0x164) == 0) || (pbVar4 = (byte *)FUN_0ca55ee0(), (int)pbVar4 < 0)) {
    iVar6 = FUN_0ca42594(pbVar18);
    if (iVar6 < 0) {
      puVar12 = (uint *)0x0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar18,param_3);
      uVar8 = param_3[-1];
      unaff_r6 = (byte *)(uVar8 & 1);
      if (unaff_r6 == (byte *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar16 = (uint *)0x2ce28000;
        puStack_4c = puStack_28;
        iStack_50 = iStack_2c;
        puStack_54 = puStack_30;
        uStack_58 = uStack_34;
        uStack_48 = unaff_r4;
        puStack_44 = unaff_r5;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38);
        iVar6 = FUN_0ca42720(pbVar18);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        pbVar18 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar18;
      }
      param_3[-1] = uVar8 & 0xfffffffe;
      pbVar9 = (byte *)(uVar8 & 0xfffffffc);
      puVar5 = param_3 + -2;
      *(int *)(pbVar18 + 0x1c) = *(int *)(pbVar18 + 0x1c) - (int)pbVar9;
      pbVar4 = (byte *)((int)puVar5 + (int)pbVar9);
      puVar16 = *(uint **)(pbVar4 + 4);
      if ((int)puVar16 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (byte *)((int)puVar16 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(byte **)pbVar4 = pbVar9;
        *(uint *)(pbVar4 + 4) = (uint)puVar16 | 2;
      }
      else {
        puVar16 = (uint *)((uint)puVar16 & 0xfffffffc);
        unaff_r6 = pbVar4 + (int)puVar16;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(uint **)(pbVar4 + (int)puVar16) != puVar16) goto LAB_0ca56cd8;
        uVar8 = *(uint *)(pbVar4 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d04;
        iVar6 = *(int *)(pbVar4 + 8);
        *(int *)(uVar8 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(pbVar4 + 0xc);
        }
        pbVar9 = pbVar9 + (int)puVar16;
        param_3[-1] = param_3[-1] & 3 | (uint)pbVar9;
        *(byte **)unaff_r6 = pbVar9;
        pbVar4 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - param_3[-2]);
        puVar16 = (uint *)puVar5[1];
        unaff_r6 = (byte *)((int)puVar16 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != ((uint)puVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = puVar5[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar5[2];
        *(uint *)(uVar8 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar5[3];
        }
        puVar5[1] = puVar5[1] & 3 | (uint)(pbVar9 + ((uint)puVar16 & 0xfffffffc));
        *(byte **)pbVar4 = pbVar9 + ((uint)puVar16 & 0xfffffffc);
      }
      puVar12 = (uint *)puVar5[1];
      puVar17 = (uint *)((uint)puVar12 & 0xfffffffc);
      puVar16 = puVar12;
      if (puVar17 < (uint *)0x10) goto LAB_0ca56cec;
      puVar16 = (uint *)((int)puVar12 << 0x1f);
      if ((int)puVar16 < 0) goto LAB_0ca56cf8;
      if (puVar17 < (uint *)0x400000) {
        iVar13 = (0x1f - LZCOUNT((uint)puVar12 >> 4)) * 0x10;
        iVar6 = iVar13 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar13 = 0x120;
      }
      puVar16 = (uint *)(pbVar18 + iVar13);
      uVar25 = CONCAT44(pbVar18 + iVar6,puVar5);
      puVar19 = (uint *)(pbVar18 + iVar6);
      puVar3 = (uint *)puVar16[0xd];
      if ((uint *)puVar16[0xd] == (uint *)0x0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar12 = puVar3;
        puVar16 = (uint *)puVar12[1];
        if ((puVar16 == (uint *)0x0) ||
           (puVar16 = (uint *)((uint)puVar16 & 0xfffffffc), puVar17 <= puVar16)) {
          puVar19[2] = (uint)puVar5;
          puVar5[2] = (uint)puVar12;
          puVar5[3] = (uint)puVar19;
          puVar12[3] = (uint)puVar5;
          goto LAB_0ca56be2;
        }
        puVar16 = (uint *)puVar12[2];
        puVar19 = puVar12;
        puVar3 = puVar16;
      } while (puVar16 != (uint *)0x0);
    }
    puVar12[2] = (uint)puVar5;
    puVar5[2] = (uint)puVar16;
    puVar5[3] = (uint)puVar12;
LAB_0ca56be2:
    while (pbVar4 = (byte *)FUN_0ca42720(pbVar18), (int)pbVar4 < 0) {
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      uVar11 = (uint)uVar25;
      puVar16[0xd] = uVar11;
      *(uint *)(uVar11 + 8) = uVar8;
      *(int *)(uVar11 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return pbVar4;
}


