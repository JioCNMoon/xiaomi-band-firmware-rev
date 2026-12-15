// ke_task_schedule_patch_4 @ 0xcb62958  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * ke_task_schedule_patch_4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar15;
  int iVar16;
  uint *unaff_r6;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (param_1 == 0) goto LAB_0cb629d0;
  FUN_0cb65eb4(param_3);
  puVar15 = (undefined1 *)param_3[1];
  if ((undefined1 *)(param_3[2] + -2) < puVar15) goto FUN_0ca56d98;
  iVar6 = FUN_0cb698e4(*param_3);
  if (iVar6 != 0) {
    uVar13 = FUN_0cb6aa18(*puVar15);
    if (uVar13 < 0x42) {
      if (uVar13 == 0x26) {
        uVar1 = *(undefined1 *)(param_3[1] + 1);
        iVar11 = FUN_0cbb5f3c(uVar1);
        func_0x0cbbb388(iVar11,param_3[1] + 2,(param_3[2] - param_3[1]) + -2);
        *(char *)(iVar11 + 8) = *(char *)(param_3[1] + 1) + -0xf;
        uStack_38 = uVar13;
        FUN_0cb6ab18(iVar6,0,iVar11,uVar1);
        puVar15 = (undefined1 *)param_3[1];
        goto FUN_0ca56d98;
      }
      iVar12 = *(byte *)(uVar13 + 0x2ce9c9c0) + 0x2ce9c908;
      iVar11 = FUN_0cb6a508(puVar15 + 2,param_3[2],iVar12,0);
      if (iVar11 == 0) goto LAB_0cb629d0;
      uStack_2c = param_3[2];
      pbVar7 = (byte *)FUN_0cbb5f3c();
      uStack_38 = 0;
      FUN_0cb6a78c(puVar15 + 2,uStack_2c,pbVar7,iVar12);
      if (uVar13 < 0x23) {
        if (7 < uVar13) {
          if ((1 << (uVar13 - 8 & 0xff) & 0x510001dU) == 0) {
            if (uVar13 == 0x11) goto LAB_0cb62a8e;
            if (uVar13 != 0x13) goto LAB_0cb62aa2;
          }
          goto LAB_0cb62a56;
        }
        if ((uVar13 - 2 & 0xff) < 6) {
          switch(uVar13) {
          case 2:
LAB_0cb62a7a:
            iVar12 = FUN_0cb6f0b0(iVar6,pbVar7 + 4,0,1);
            iVar16 = *(int *)(iVar6 + 0x48);
            break;
          default:
LAB_0cb62aa2:
            iVar16 = *(int *)(iVar6 + 0x48);
            if (iVar16 != 0) {
              iVar12 = *(int *)(iVar6 + 0x60);
              if (uVar13 != 0xd) goto LAB_0cb62ad6;
              do {
                if (iVar12 == iVar16) break;
                iVar16 = *(int *)(iVar16 + -8);
              } while (iVar16 != 0);
            }
            goto LAB_0cb62aba;
          case 4:
          case 5:
          case 7:
            goto LAB_0cb62a56;
          case 6:
LAB_0cb62a8e:
            iVar12 = FUN_0cb6f0b0(iVar6,pbVar7 + 1,0);
            iVar16 = *(int *)(iVar6 + 0x48);
          }
          goto LAB_0cb62a64;
        }
LAB_0cb62bb2:
        iVar16 = *(int *)(iVar6 + 0x48);
        if (iVar16 != 0) {
          iVar12 = *(int *)(iVar6 + 0x60);
LAB_0cb62ad6:
          do {
            if (iVar16 == iVar12) break;
            if (*(byte *)(iVar16 + 0x16) == uVar13) goto LAB_0cb62ae0;
            iVar16 = *(int *)(iVar16 + -8);
          } while (iVar16 != 0);
        }
      }
      else {
        if (uVar13 == 0x24) {
          iVar12 = FUN_0cb6f080(iVar6,*(undefined2 *)(pbVar7 + 2));
          iVar16 = *(int *)(iVar6 + 0x48);
          goto LAB_0cb62a64;
        }
        if (uVar13 != 0x40) {
          if (uVar13 == 0x23) goto LAB_0cb62a7a;
          goto LAB_0cb62bb2;
        }
LAB_0cb62a56:
        iVar12 = FUN_0cb6f050(iVar6,*(undefined2 *)(pbVar7 + 2));
        iVar16 = *(int *)(iVar6 + 0x48);
LAB_0cb62a64:
        for (; (iVar16 != 0 && (iVar16 != *(int *)(iVar6 + 0x60))); iVar16 = *(int *)(iVar16 + -8))
        {
          if ((*(byte *)(iVar16 + 0x16) == uVar13) &&
             ((*(int *)(iVar16 + 8) == iVar12 ||
              (iVar8 = FUN_0cb61fac(iVar6,iVar16), iVar12 == iVar8)))) goto LAB_0cb62ae0;
        }
        puVar14 = (ushort *)0x2ce9c598;
        do {
          if ((byte)puVar14[1] == uVar13) {
            iVar16 = *(int *)(iVar6 + 0x48);
            if (iVar16 != 0) {
              do {
                if (iVar16 == *(int *)(iVar6 + 0x60)) break;
                if ((uint)*(ushort *)(iVar16 + 0x14) ==
                    ((*puVar14 & 0xff) << 8 | (uint)(*puVar14 >> 8))) goto LAB_0cb62ae0;
                iVar16 = *(int *)(iVar16 + -8);
              } while (iVar16 != 0);
            }
          }
          puVar14 = (ushort *)((int)puVar14 + 3);
        } while (puVar14 != (ushort *)0x2ce9c5b9);
      }
LAB_0cb62aba:
      uStack_38 = uVar13;
      FUN_0cb6ab18(iVar6,0,pbVar7,iVar11);
      puVar15 = (undefined1 *)param_3[1];
      goto FUN_0ca56d98;
    }
    iVar11 = *(byte *)(param_3[1] + 1) + 2;
    if (*(byte *)(param_3[1] + 1) == 0) {
      iVar11 = 3;
    }
    uVar20 = FUN_0cbb5f3c(iVar11);
    func_0x0cbbb388(uVar20,param_3[1],*(byte *)(param_3[1] + 1) + 2);
    uStack_38 = 0x7f;
    FUN_0cb6ab18(iVar6,0,uVar20,iVar11);
  }
LAB_0cb629d0:
  puVar15 = (undefined1 *)param_3[1];
FUN_0ca56d98:
  FUN_0cbb5f4c(puVar15);
  puVar5 = puRam20133f48;
  cVar23 = SCARRY4((int)&uStack_30,0xc);
  cVar22 = (int)&stack0xffffffdc < 0;
  uVar13 = 0x20133f48;
  if (param_3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar20 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar24 >> 0x20);
    puVar17 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puVar18 = &uStack_28;
    puVar4 = (undefined4 *)(puVar17[1] & 0xfffffffc);
    uStack_28 = uVar13;
    if ((puVar17[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        param_3 = (undefined4 *)puVar17[3];
        puVar5 = (uint *)param_3[2];
        if (puVar5 != puVar17) goto LAB_0ca56e2e;
        param_3 = (undefined4 *)param_3[1];
        if (puVar4 < (undefined4 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined4 *)puVar5[2];
        if (param_3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(undefined4 **)(iVar6 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (undefined4 *)(param_3[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)param_3,(int)puVar4);
        if (puVar4 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar20 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar18;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar24 >> 0x20);
      puVar17 = (uint *)uVar24;
      *(undefined4 *)((int)puVar3 + -4) = uVar20;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(undefined4 **)((int)puVar3 + -0x14) = param_3;
      param_3 = (undefined4 *)0x0;
      puVar18 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar6 + 0x18);
      uVar20 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar20);
      puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar22 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar13 = *(uint *)((int)puVar3 + -0x4c);
        uVar9 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar17 = *(uint *)((int)puVar3 + -0x50);
        puVar17[1] = uVar13;
        puVar17[2] = uVar9;
        puVar17[3] = uVar10;
        uVar13 = *(uint *)((int)puVar3 + -0x3c);
        uVar9 = *(uint *)((int)puVar3 + -0x38);
        puVar17[4] = *(uint *)((int)puVar3 + -0x40);
        puVar17[5] = uVar13;
        puVar17[6] = uVar9;
        return puVar17;
      }
      uVar21 = 0xca56ef3;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar21;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar20,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar9 = 0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar9 = param_3[-1];
      puVar3 = (uint *)(uVar9 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_3[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar4 = param_3 + -2;
      puVar5[7] = puVar5[7] - uVar9;
      puVar17 = (uint *)((int)puVar4 + uVar9);
      uVar13 = puVar17[1];
      unaff_r6 = puVar3;
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = uVar9;
        puVar17[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar17 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar17 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar10 = puVar17[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar19 = puVar17[2];
        *(uint *)(uVar10 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar17[3];
        }
        uVar9 = uVar9 + uVar13;
        param_3[-1] = param_3[-1] & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar17 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - param_3[-2]);
        uVar13 = puVar4[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar6 = puVar4[2];
        *(int *)(uVar10 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = puVar4[3];
        }
        uVar9 = uVar9 + (uVar13 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar9;
        *puVar17 = uVar9;
      }
      uVar9 = puVar4[1];
      uVar10 = uVar9 & 0xfffffffc;
      uVar13 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar9 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar6 = iVar11 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar11 = 0x120;
      }
      uVar13 = iVar11 + (int)puVar5;
      uVar24 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar19 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar13 = *(uint *)(uVar9 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
          *(undefined4 **)(uVar19 + 8) = puVar4;
          puVar4[2] = uVar9;
          puVar4[3] = uVar19;
          *(undefined4 **)(uVar9 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar9 + 8);
        uVar19 = uVar9;
        uVar2 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar9 + 8) = puVar4;
    puVar4[2] = uVar13;
    puVar4[3] = uVar9;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar24;
      *(int *)(uVar13 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar3;
LAB_0cb62ae0:
  if ((uVar13 == 0x2f) || (uVar13 == 0x41)) {
    uStack_38 = 0;
  }
  else {
    uStack_38 = (uint)*pbVar7;
  }
  uStack_34 = uVar13;
  FUN_0cb62414(iVar6,iVar16,pbVar7,iVar11);
  puVar15 = (undefined1 *)param_3[1];
  goto FUN_0ca56d98;
}


