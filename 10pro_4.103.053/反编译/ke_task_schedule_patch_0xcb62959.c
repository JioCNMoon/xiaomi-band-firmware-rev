// ke_task_schedule_patch @ 0xcb62959  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0cb62976: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb6297a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * ke_task_schedule_patch(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 *extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 extraout_r3;
  undefined1 *extraout_r3_00;
  undefined4 *extraout_r3_01;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  ushort *puVar16;
  undefined4 *puVar17;
  uint *unaff_r6;
  undefined4 **ppuVar18;
  undefined4 **ppuVar19;
  uint uVar20;
  char cVar21;
  char in_NG;
  char in_OV;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  undefined4 **ppuStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  uint *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  
  if (param_1 == 0) goto LAB_0cb629d0;
  func_0x0cb65eb4(param_3);
  puVar17 = (undefined4 *)param_3[1];
  puVar15 = (undefined4 *)(param_3[2] + -2);
  in_OV = SBORROW4((int)puVar17,(int)puVar15);
  in_NG = (int)puVar17 - (int)puVar15 < 0;
  if (puVar15 < puVar17) goto SUB_0ca56d98;
  unaff_r6 = (uint *)func_0x0cb698e4(*param_3);
  if (unaff_r6 != (uint *)0x0) {
    uVar6 = func_0x0cb6aa18(*(undefined1 *)puVar17);
    if (uVar6 < 0x42) {
      if (uVar6 == 0x26) {
        uVar1 = *(undefined1 *)(param_3[1] + 1);
        iVar3 = func_0x0cbb5f3c(uVar1);
        func_0x0cbbb388(iVar3,param_3[1] + 2,(param_3[2] - param_3[1]) + -2);
        in_OV = SBORROW4((uint)*(byte *)(param_3[1] + 1),0xf);
        iVar11 = *(byte *)(param_3[1] + 1) - 0xf;
        in_NG = iVar11 < 0;
        *(char *)(iVar3 + 8) = (char)iVar11;
        uStack_38 = uVar6;
        func_0x0cb6ab18(unaff_r6,0,iVar3,uVar1);
        puVar17 = (undefined4 *)param_3[1];
        goto SUB_0ca56d98;
      }
      iVar11 = (uint)*(byte *)(_DAT_0cb62bcc + uVar6) + _DAT_0cb62bd0;
      iVar3 = func_0x0cb6a508((undefined1 *)((int)puVar17 + 2),param_3[2],iVar11,0);
      in_NG = iVar3 < 0;
      in_OV = '\0';
      if (iVar3 == 0) goto LAB_0cb629d0;
      uStack_2c = param_3[2];
      pbVar5 = (byte *)func_0x0cbb5f3c();
      uStack_38 = 0;
      func_0x0cb6a78c((undefined1 *)((int)puVar17 + 2),uStack_2c,pbVar5,iVar11);
      if (uVar6 < 0x23) {
        if (7 < uVar6) {
          if ((1 << (uVar6 - 8 & 0xff) & _DAT_0cb62bd4) == 0) {
            if (uVar6 == 0x11) goto LAB_0cb62a8e;
            in_OV = SBORROW4(uVar6,0x13);
            if (uVar6 != 0x13) goto LAB_0cb62aa2;
          }
LAB_0cb62a56:
          iVar11 = func_0x0cb6f050(unaff_r6,*(undefined2 *)(pbVar5 + 2));
          uVar10 = unaff_r6[0x12];
          goto LAB_0cb62a64;
        }
        if ((uVar6 - 2 & 0xff) < 6) {
          in_OV = SBORROW4(uVar6 - 2,5);
          switch(uVar6) {
          case 2:
            goto LAB_0cb62a7a;
          default:
LAB_0cb62aa2:
            uVar10 = unaff_r6[0x12];
            if (uVar10 != 0) {
              uVar20 = unaff_r6[0x18];
              if (uVar6 != 0xd) goto LAB_0cb62ad6;
              do {
                in_OV = SBORROW4(uVar20,uVar10);
                if (uVar20 == uVar10) break;
                uVar10 = *(uint *)(uVar10 - 8);
                in_OV = false;
              } while (uVar10 != 0);
            }
            break;
          case 4:
          case 5:
          case 7:
            goto LAB_0cb62a56;
          case 6:
LAB_0cb62a8e:
            iVar11 = func_0x0cb6f0b0(unaff_r6,pbVar5 + 1,0);
            uVar10 = unaff_r6[0x12];
            goto LAB_0cb62a64;
          }
        }
        else {
LAB_0cb62bb2:
          uVar10 = unaff_r6[0x12];
          in_OV = false;
          if (uVar10 != 0) {
            uVar20 = unaff_r6[0x18];
LAB_0cb62ad6:
            do {
              in_OV = SBORROW4(uVar10,uVar20);
              if (uVar10 == uVar20) break;
              if (*(byte *)(uVar10 + 0x16) == uVar6) goto LAB_0cb62ae0;
              uVar10 = *(uint *)(uVar10 - 8);
              in_OV = false;
            } while (uVar10 != 0);
          }
        }
      }
      else {
        if (uVar6 == 0x24) {
          iVar11 = func_0x0cb6f080(unaff_r6,*(undefined2 *)(pbVar5 + 2));
          uVar10 = unaff_r6[0x12];
        }
        else {
          if (uVar6 == 0x40) goto LAB_0cb62a56;
          if (uVar6 != 0x23) goto LAB_0cb62bb2;
LAB_0cb62a7a:
          iVar11 = func_0x0cb6f0b0(unaff_r6,pbVar5 + 4,0,1);
          uVar10 = unaff_r6[0x12];
        }
LAB_0cb62a64:
        for (; (uVar10 != 0 && (uVar10 != unaff_r6[0x18])); uVar10 = *(uint *)(uVar10 - 8)) {
          if ((*(byte *)(uVar10 + 0x16) == uVar6) &&
             ((*(int *)(uVar10 + 8) == iVar11 ||
              (iVar13 = func_0x0cb61fac(unaff_r6,uVar10), iVar11 == iVar13)))) goto LAB_0cb62ae0;
        }
        puVar16 = _DAT_0cb62bd8;
        do {
          if ((byte)puVar16[1] == uVar6) {
            uVar10 = unaff_r6[0x12];
            if (uVar10 != 0) {
              do {
                if (uVar10 == unaff_r6[0x18]) break;
                if (*(ushort *)(uVar10 + 0x14) == (ushort)(*puVar16 << 8 | *puVar16 >> 8))
                goto LAB_0cb62ae0;
                uVar10 = *(uint *)(uVar10 - 8);
              } while (uVar10 != 0);
            }
          }
          puVar16 = (ushort *)((int)puVar16 + 3);
          in_OV = SBORROW4((int)puVar16,(int)_DAT_0cb62bd8 + 0x21);
        } while (puVar16 != (ushort *)((int)_DAT_0cb62bd8 + 0x21));
      }
      in_NG = '\0';
      uStack_38 = uVar6;
      func_0x0cb6ab18(unaff_r6,0,pbVar5,iVar3);
      puVar17 = (undefined4 *)param_3[1];
      goto SUB_0ca56d98;
    }
    iVar3 = *(byte *)(param_3[1] + 1) + 2;
    if (*(byte *)(param_3[1] + 1) == 0) {
      iVar3 = 3;
    }
    uVar8 = func_0x0cbb5f3c(iVar3);
    uVar6 = (uint)*(byte *)(param_3[1] + 1);
    in_OV = SCARRY4(uVar6,2);
    func_0x0cbbb388(uVar8,param_3[1],uVar6 + 2);
    in_NG = '\0';
    uStack_38 = 0x7f;
    func_0x0cb6ab18(unaff_r6,0,uVar8,iVar3);
  }
LAB_0cb629d0:
  puVar17 = (undefined4 *)param_3[1];
  goto SUB_0ca56d98;
LAB_0cb62ae0:
  in_OV = SBORROW4(uVar6,0x2f);
  in_NG = (int)(uVar6 - 0x2f) < 0;
  if (uVar6 == 0x2f) {
LAB_0cb62b5c:
    uStack_38 = 0;
  }
  else {
    in_OV = SBORROW4(uVar6,0x41);
    in_NG = (int)(uVar6 - 0x41) < 0;
    if (uVar6 == 0x41) goto LAB_0cb62b5c;
    uStack_38 = (uint)*pbVar5;
  }
  uStack_34 = uVar6;
  func_0x0cb62414(unaff_r6,uVar10,pbVar5,iVar3);
  puVar17 = (undefined4 *)param_3[1];
SUB_0ca56d98:
  puVar4 = (uint *)*_LAB_0ca57f9c;
  if (puVar17 == (undefined4 *)0x0) {
    return puVar4;
  }
  uStack_3c = 0xcb6297b;
  ppuVar19 = &puStack_48;
  puStack_48 = param_3;
  puStack_44 = puVar17;
  puStack_40 = auStack_30;
  iVar3 = func_0x0ca57a5c();
  if (iVar3 == 0) {
    puVar15 = (undefined4 *)0xca56dc5;
    uVar23 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar23 >> 0x20);
    puVar2 = (uint *)uVar23;
    if (in_NG != in_OV) {
      uStack_3c._0_3_ = CONCAT12((char)uVar23,(undefined2)uStack_3c);
      goto code_r0x0ca56e66;
    }
    puStack_4c = (undefined4 *)0xca56dc5;
    ppuVar18 = (undefined4 **)&uStack_60;
    puVar15 = (undefined4 *)(puVar2[1] & 0xfffffffc);
    puStack_5c = puVar17;
    puStack_58 = puVar4;
    puStack_54 = unaff_r6;
    ppuStack_50 = ppuVar19;
    if ((puVar2[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar15) {
        puVar17 = (undefined4 *)puVar2[3];
        puVar4 = (uint *)puVar17[2];
        if (puVar4 != puVar2) goto LAB_0ca56e2e;
        puVar17 = (undefined4 *)puVar17[1];
        if (puVar15 < (undefined4 *)((uint)puVar17 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar17 = (undefined4 *)puVar4[2];
        if (puVar17 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar23 >> 0x20);
        *(undefined1 **)(iVar3 + 0x14) = (undefined1 *)((int)puVar15 + *(int *)(iVar3 + 0x14));
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar4 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar4) {
          *(undefined4 **)(iVar3 + 0xc) = puVar15;
        }
        return puVar4;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar15) {
      puVar4 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar4;
      *(undefined1 **)(iVar3 + 0x10) = (undefined1 *)((int)puVar15 + *(int *)(iVar3 + 0x10));
      return puVar4;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      puVar15 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar17[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)puVar17[1] < 4) goto LAB_0ca56e04;
        puVar17 = (undefined4 *)(puVar17[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)puVar17,(int)puVar15);
        if (puVar15 <= puVar17) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      puVar15 = (undefined4 *)0xca56e63;
      uVar23 = func_0x0ca3dfe4(0x2ccfdb94);
      ppuVar19 = ppuVar18;
      if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar23 >> 0x20);
      puVar2 = (uint *)uVar23;
      ppuVar19[-1] = puVar15;
      ppuVar19[-2] = ppuVar19;
      ppuVar19[-3] = unaff_r6;
      ppuVar19[-4] = puVar4;
      ppuVar19[-5] = puVar17;
      ppuVar18 = ppuVar19 + -0x14;
      ppuVar19[-0x13] = (undefined4 *)0x0;
      ppuVar19[-0x12] = (undefined4 *)0x0;
      ppuVar19[-0x11] = (undefined4 *)0x0;
      ppuVar19[-0x10] = (undefined4 *)0x0;
      ppuVar19[-0xf] = (undefined4 *)0x0;
      ppuVar19[-0xe] = (undefined4 *)0x0;
      ppuVar19[-0x14] = (undefined4 *)0x0;
      func_0x0ca56f38(iVar3);
      func_0x0ca572b0(iVar3,0xca56dc9,ppuVar19 + -0x14);
      iVar11 = *(int *)(iVar3 + 0x14);
      ppuVar19[-0x10] = ppuVar19[-0x10] + 0x5c;
      iVar13 = *(int *)(iVar3 + 0x18);
      uVar8 = *(undefined4 *)(iVar3 + 0x164);
      ppuVar19[-0x14] = (undefined4 *)(iVar11 + 0x170);
      ppuVar19[-0xe] = (undefined4 *)(iVar13 + 0x170);
      func_0x0ca56148(ppuVar19 + -0xd,uVar8);
      iVar3 = (int)ppuVar19[-0x10] + (int)ppuVar19[-0xf];
      cVar22 = SBORROW4(iVar3,(int)ppuVar19[-0x14]);
      ppuVar19[-0x10] = (undefined4 *)((int)ppuVar19[-0x10] - (int)ppuVar19[-8]);
      ppuVar19[-0xf] = (undefined4 *)((int)ppuVar19[-8] + (int)ppuVar19[-0xf]);
      if ((undefined4 *)iVar3 == ppuVar19[-0x14]) {
        puVar17 = ppuVar19[-0x13];
        puVar15 = ppuVar19[-0x12];
        puVar14 = ppuVar19[-0x11];
        *puVar2 = (uint)ppuVar19[-0x14];
        puVar2[1] = (uint)puVar17;
        puVar2[2] = (uint)puVar15;
        puVar2[3] = (uint)puVar14;
        puVar17 = ppuVar19[-0xf];
        puVar15 = ppuVar19[-0xe];
        puVar2[4] = (uint)ppuVar19[-0x10];
        puVar2[5] = (uint)puVar17;
        puVar2[6] = (uint)puVar15;
        return puVar2;
      }
      uVar8 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar17 = (undefined4 *)0x0;
      puVar4 = (uint *)0x0;
      if (cVar22 == '\0') {
        ppuVar19[-0x15] = (undefined4 *)0xca56ef3;
        ppuVar19[-0x16] = ppuVar19 + -0x14;
        ppuVar19[-0x17] = (undefined4 *)0x0;
        func_0x0ca5553c(uVar8,ppuVar19 + -0x1f);
        ppuVar19[-0x22] = ppuVar19[-0x1b];
        ppuVar19[-0x23] = ppuVar19[-0x1e];
        ppuVar19[-0x24] = ppuVar19[-0x1d];
        ppuVar19[-0x25] = ppuVar19[-0x1f];
        ppuVar19[-0x26] = ppuVar19[-0x1c];
        puVar4 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar4;
      }
    } while( true );
  }
  puStack_4c = puStack_48;
  puStack_48 = puStack_44;
  puStack_44 = unaff_r6;
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)func_0x0ca55ee0(), (int)puVar2 < 0)) {
    iVar3 = func_0x0ca42594(puVar4);
    if (iVar3 < 0) {
      puVar15 = (undefined4 *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      puVar9 = extraout_r2;
      uVar8 = extraout_r3;
LAB_0ca56ca6:
      *(undefined4 **)(puVar9 + 8) = puVar15;
      puVar15[2] = uVar8;
      puVar15[3] = puVar9;
    }
    else {
      func_0x0ca5690c(puVar4,puVar17);
      uVar6 = puVar17[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_70,0,0x20);
        func_0x0c9e8620(0,&uStack_70,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,puVar17,uStack_70,uStack_6c,uStack_68,
                        uStack_64,uStack_60,puStack_5c,puStack_58,puStack_54);
        iVar3 = func_0x0ca42720(puVar4);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar4;
      }
      puVar17[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar15 = puVar17 + -2;
      puVar4[7] = puVar4[7] - uVar6;
      puVar2 = (uint *)((int)puVar15 + uVar6);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        if (puVar2[3] == 0) goto LAB_0ca56d04;
        uVar20 = puVar2[2];
        *(uint *)(puVar2[3] + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar10;
        puVar17[-1] = puVar17[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if ((int)(puVar17[-1] << 0x1e) < 0) {
        puVar15 = (undefined4 *)((int)puVar15 - puVar17[-2]);
        unaff_r6 = (uint *)(puVar15[1] << 0x1f);
        uVar10 = puVar15[1] & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar17[-2] != uVar10) goto LAB_0ca56ce2;
        if (puVar15[3] == 0) goto LAB_0ca56d0c;
        iVar3 = puVar15[2];
        *(int *)(puVar15[3] + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = puVar15[3];
        }
        uVar6 = uVar6 + uVar10;
        puVar15[1] = puVar15[1] & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = puVar15[1];
      uVar10 = uVar6 & 0xfffffffc;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar6 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar3 = iVar11 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar11 = 0x120;
      }
      puVar12 = (undefined1 *)(iVar11 + (int)puVar4);
      uVar23 = CONCAT44((undefined1 *)(iVar3 + (int)puVar4),puVar15);
      puVar7 = (undefined1 *)(iVar3 + (int)puVar4);
      puVar9 = *(undefined1 **)(puVar12 + 0x34);
      if (*(undefined1 **)(puVar12 + 0x34) == (undefined1 *)0x0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      for (; (*(uint *)(puVar9 + 4) != 0 && ((*(uint *)(puVar9 + 4) & 0xfffffffc) < uVar10));
          puVar9 = *(undefined1 **)(puVar9 + 8)) {
        uVar8 = 0;
        if (*(undefined1 **)(puVar9 + 8) == (undefined1 *)0x0) goto LAB_0ca56ca6;
        puVar7 = puVar9;
      }
      *(undefined4 **)(puVar7 + 8) = puVar15;
      puVar15[2] = puVar9;
      puVar15[3] = puVar7;
      *(undefined4 **)(puVar9 + 0xc) = puVar15;
    }
    while (puVar2 = (uint *)func_0x0ca42720(puVar4), (int)puVar2 < 0) {
      func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xad,unaff_r6);
LAB_0ca56cce:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
      func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
      uVar23 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
      uVar8 = extraout_r2_00;
      puVar12 = extraout_r3_00;
LAB_0ca56d14:
      iVar3 = (int)uVar23;
      *(int *)(puVar12 + 0x34) = iVar3;
      *(undefined4 *)(iVar3 + 8) = uVar8;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar2;
}


