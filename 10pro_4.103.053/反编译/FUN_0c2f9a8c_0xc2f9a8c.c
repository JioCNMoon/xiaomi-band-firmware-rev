// FUN_0c2f9a8c @ 0xc2f9a8c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c2f9a8c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined2 *param_5,int *param_6)

{
  short sVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined2 *puVar24;
  code *pcVar25;
  undefined1 *puVar26;
  int *piVar27;
  uint uVar28;
  code *pcVar29;
  uint uVar30;
  int *piVar31;
  int *unaff_r4;
  int iVar32;
  undefined4 uVar33;
  int iVar34;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined2 *puVar35;
  byte *unaff_r8;
  undefined4 unaff_r9;
  uint uVar36;
  int iVar37;
  ushort *puVar38;
  undefined4 unaff_r10;
  int *piVar39;
  int *unaff_r11;
  undefined4 uVar40;
  undefined2 *puVar41;
  uint uVar42;
  undefined *puVar43;
  undefined4 uVar44;
  uint uVar45;
  undefined *in_lr;
  bool bVar46;
  char in_NG;
  char in_ZR;
  undefined1 in_CY;
  char in_OV;
  undefined4 in_cr6;
  undefined8 uVar47;
  
  pcVar29 = *(code **)(param_1 + 0x9c);
  uVar15 = *(undefined4 *)pcVar29;
  if (!(bool)in_CY) {
    if (in_NG != in_OV) {
      unaff_r8 = unaff_r8 + 0x3b;
      register0x00000054 = (BADSPACEBASE *)(uint)*unaff_r8;
    }
    piVar39 = unaff_r4;
    if ((bool)in_NG) {
      piVar39 = unaff_r4 + unaff_r6 * -0x80000;
      *unaff_r4 = unaff_r6;
    }
    if (in_NG != in_OV) {
      in_lr = (undefined *)0xc2db270;
      uVar15 = func_0x0e086e74();
    }
    if ((bool)in_CY) {
      in_lr = (undefined *)0xc2db274;
      uVar15 = func_0x0c2db3c4();
    }
    if ((bool)in_ZR || in_NG != in_OV) {
      in_lr = &UNK_0c2db278;
      uVar15 = func_0x0cdf527c();
    }
    if (in_ZR != '\0') {
code_r0x0c2db298:
      bVar46 = false;
      iVar32 = (int)*(short *)((int)piVar39 + 0x16);
      uVar47 = func_0x0c475932();
      iVar7 = (int)uVar47;
      if ((bool)in_OV) {
        iVar7 = 0x2000000c - ((int)param_3 + (uint)!(bool)in_CY);
      }
      else {
        *(int *)((ulonglong)uVar47 >> 0x20) = iVar7;
      }
      pcVar25 = pcVar29;
      if (bVar46) {
        pcVar25 = pcVar29 + -0x103;
        *(int **)pcVar29 = unaff_r11;
      }
      iVar17 = piVar39[7];
      sVar1 = (short)((uint)pcVar25 >> 0x10);
      if (bVar46 != (bool)in_OV) {
        iVar17 = (int)sVar1 * (int)sVar1 + unaff_r6;
      }
      if (!(bool)in_OV) {
        piVar39[0x10] = iVar17;
        if (bVar46) {
          *param_3 = piVar39;
        }
        return iVar7;
      }
      if (!(bool)in_OV) {
        if (((uint)pcVar25 & 0x80) == 0) {
          uVar30 = 6;
        }
        else {
          uVar30 = 7;
        }
        *(int *)(iVar32 + 8) = iVar7;
        iVar7 = FUN_0cb79d5c(piVar39,uVar30 | (uint)*(ushort *)(iVar32 + 0x24) << 0x10);
        if ((*(uint *)(iVar32 + 0x20) & 0x40) == 0) {
          uVar5 = 4;
        }
        else {
          uVar5 = 3;
        }
        *(undefined1 *)(iVar32 + 0x26) = uVar5;
        return iVar7;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (!(bool)in_NG) {
      software_interrupt(0x80f1b3);
    }
    if (in_NG == in_OV) {
      return 10;
    }
    in_CY = ((uint)param_3 & 0x10000000) != 0;
    param_3 = (undefined4 *)((int)param_3 * 0x10);
    if ((bool)in_OV) {
      *(undefined **)pcVar29 = in_lr;
      *(undefined4 *)(pcVar29 + -4) = unaff_r10;
      *(undefined4 *)(pcVar29 + -8) = unaff_r9;
      *(undefined4 **)(pcVar29 + -0xc) = param_3;
      *(code **)(pcVar29 + -0x10) = pcVar29;
      *(undefined4 *)(pcVar29 + -0x14) = uVar15;
    }
    puVar43 = &UNK_0c2db289;
    uVar47 = (*pcVar29)();
    uVar30 = uRam0000000c;
    unaff_r6 = (int)uVar47;
    if (unaff_r6 != 0) {
      coprocessor_storelong(8,in_cr6,param_3 + 0x62);
      piVar39[10] = unaff_r6;
      goto code_r0x0c2db298;
    }
    *(undefined **)((int)register0x00000054 + -4) = puVar43;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
    *(byte **)((int)register0x00000054 + -0xc) = unaff_r8;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
    *(undefined4 **)((int)register0x00000054 + -0x18) = param_3;
    *(int **)((int)register0x00000054 + -0x1c) = piVar39;
    uVar18 = (int)((ulonglong)uVar47 >> 0x20) + iRam00000030 + iRam00000054;
    if (uVar18 <= uRam0000000c) {
      return 0;
    }
    if ((int)uRam0000000c < 0) {
      return 6;
    }
    uVar18 = uVar18 + 1 & 0xfffffffe;
    if ((int)uVar18 < 0) {
      return 6;
    }
    if (uVar18 == 0) {
      if (iRam00000034 != 0) {
        (**(code **)(iRam00000000 + 8))(iRam00000000,iRam00000034);
      }
      uRam0000000c = 0;
      iRam00000034 = 0;
      iRam00000058 = 0;
      return 0;
    }
    if (0x3ffffff < (int)uVar18) {
      return 10;
    }
    if (uRam0000000c == 0) {
      iVar32 = (**(code **)(iRam00000000 + 4))(iRam00000000,uVar18 << 5);
      if (iVar32 == 0) {
        iRam00000034 = 0;
        return 0x40;
      }
      iVar7 = 0;
    }
    else {
      iVar7 = uRam0000000c << 5;
      pcVar29 = *(code **)(iRam00000000 + 0xc);
      *(int *)((int)register0x00000054 + -0x24) = iRam00000034;
      iVar32 = (*pcVar29)(iRam00000000,iVar7);
      if (iVar32 == 0) {
        iRam00000034 = *(int *)((int)register0x00000054 + -0x24);
        return 0x40;
      }
      if ((int)uVar18 <= (int)uVar30) goto LAB_0c2db366;
    }
    func_0x0c596e18(iVar32 + iVar7,0,(uVar18 - uVar30) * 0x20);
LAB_0c2db366:
    iRam00000058 = iVar32 + iRam00000030 * 0x20;
    uRam0000000c = uVar18;
    iRam00000034 = iVar32;
    return 0;
  }
code_r0x0c2f5372:
  *(undefined4 *)(unaff_r7 + 0xc0) = uVar15;
  if (pcVar29 == (code *)0x0) {
    iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(unaff_r5 + 0x14));
    *(int *)(unaff_r7 + 300) = iVar7;
    if (iVar7 == 0) {
      iVar7 = FUN_0c2ddaf4(unaff_r11,0x32);
      *(int *)(unaff_r7 + 300) = iVar7;
      if (iVar7 == 0) {
        iVar7 = FUN_0c2dde40(unaff_r11,unaff_r4);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5286;
        param_5 = *(undefined2 **)(unaff_r7 + 0x44);
        if (iVar7 == 0) {
          iVar32 = 2;
        }
        else {
          iVar32 = 4;
        }
        param_6 = unaff_r4;
        uVar15 = FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),2,param_5,
                              *(undefined4 *)(unaff_r7 + 0xc0));
        *(undefined4 *)(unaff_r7 + 200) = uVar15;
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5286;
        iVar37 = *(int *)(unaff_r7 + 0x88);
        iVar34 = *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x14);
        iVar17 = 0;
        while( true ) {
          if (*(int *)(unaff_r7 + 0xc0) <= iVar17) goto LAB_0c2f5474;
          iVar8 = FUN_0c2ddad0(unaff_r11,iVar34);
          iVar34 = iVar34 + iVar32;
          *(int *)(unaff_r7 + 300) = iVar8;
          if (iVar8 != 0) goto LAB_0c2f5286;
          if (iVar7 == 0) {
            iVar8 = FUN_0c2dde40();
            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5286;
            iVar8 = iVar8 << 1;
          }
          else {
            iVar8 = FUN_0c2dde90(unaff_r11,unaff_r4);
            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5286;
          }
          iVar8 = FUN_0c2ddad0(unaff_r11,*(int *)(iVar37 + 0x14) + iVar8);
          *(int *)(unaff_r7 + 300) = iVar8;
          if (iVar8 != 0) break;
          iVar8 = FUN_0c2ddaf4(unaff_r11,2);
          *(int *)(unaff_r7 + 300) = iVar8;
          if (iVar8 != 0) break;
          uVar6 = FUN_0c2dde40(unaff_r11,unaff_r4);
          *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar17 * 2) = uVar6;
          iVar17 = iVar17 + 1;
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5286;
        }
      }
    }
LAB_0c2f546a:
    if (*(int *)(unaff_r7 + 300) == 0) {
LAB_0c2f5474:
      *(undefined4 *)(unaff_r7 + 0xe4) = 0;
      uVar30 = FUN_0c2dddf4(unaff_r11);
      if (*(undefined2 **)(unaff_r7 + 0xe4) == (undefined2 *)0x0) {
        puVar26 = (undefined1 *)0x0;
        puVar10 = puVar26;
        if (3 < (uVar30 & 0xff)) {
LAB_0c2f5920:
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          puVar9 = (undefined1 *)0x0;
          goto LAB_0c2f5250;
        }
        if (uVar30 == 0) {
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          puVar26 = (undefined1 *)0x0;
          puVar10 = (undefined1 *)0x0;
          puVar9 = (undefined1 *)0x0;
          goto LAB_0c2f5250;
        }
        if (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x80)) goto LAB_0c2f5920;
        if (*(uint *)(unaff_r7 + 0x80) == 0) {
          puVar26 = *(undefined1 **)(unaff_r7 + 0x80);
          *(undefined1 **)(unaff_r7 + 0xa0) = puVar26;
          puVar10 = puVar26;
          puVar9 = puVar26;
          goto LAB_0c2f5250;
        }
        uVar15 = *(undefined4 *)(unaff_r7 + 0xd4);
        param_5 = *(undefined2 **)(unaff_r7 + 0xe4);
        param_6 = (int *)(unaff_r7 + 0xe4);
        puVar9 = (undefined1 *)FUN_0c2de088(uVar15,2,0);
        if (*(undefined2 **)(unaff_r7 + 0xe4) != (undefined2 *)0x0) {
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          goto LAB_0c2f5250;
        }
        param_5 = *(undefined2 **)(unaff_r7 + 0xe4);
        param_6 = (int *)(unaff_r7 + 0xe4);
        puVar10 = (undefined1 *)FUN_0c2de088(uVar15,2,0,*(undefined4 *)(unaff_r7 + 0xc0));
        iVar7 = *(int *)(unaff_r7 + 0xe4);
        if (iVar7 != 0) {
LAB_0c2f5514:
          puVar26 = (undefined1 *)0x0;
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          goto LAB_0c2f5250;
        }
        do {
          uVar6 = FUN_0c2dde40(unaff_r11,unaff_r7 + 0xe4);
          if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c2f5514;
          iVar32 = *(int *)(unaff_r7 + 0x80);
          *(undefined2 *)(puVar9 + iVar7 * 2) = uVar6;
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar32);
        iVar7 = 0;
        do {
          if ((uVar30 & 1) == 0) {
            uVar6 = FUN_0c2dde40(unaff_r11,unaff_r7 + 0xe4);
            if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c2f5514;
          }
          else {
            uVar6 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar7 * 2);
          }
          *(undefined2 *)(puVar10 + iVar7 * 2) = uVar6;
          iVar32 = *(int *)(unaff_r7 + 0x80);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar32);
        for (; iVar32 < *(int *)(unaff_r7 + 0xc0); iVar32 = iVar32 + 1) {
          if ((uVar30 & 2) == 0) {
            uVar6 = FUN_0c2dde40(unaff_r11,unaff_r7 + 0xe4);
            if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c2f5514;
          }
          else {
            uVar6 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar32 * 2);
          }
          *(undefined2 *)(puVar10 + iVar32 * 2) = uVar6;
        }
        param_6 = (int *)(unaff_r7 + 0xe4);
        iVar7 = (*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0xc0)) * 2;
        param_5 = (undefined2 *)0x0;
        puVar26 = (undefined1 *)FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,0);
        if (*(int *)(unaff_r7 + 0xe4) != 0) {
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          goto LAB_0c2f5250;
        }
        puVar35 = (undefined2 *)(puVar10 + -2);
        puVar14 = puVar26;
        for (iVar32 = 0; iVar32 < *(int *)(unaff_r7 + 0xc0); iVar32 = iVar32 + 1) {
          puVar13 = puVar14;
          if (iVar32 < *(int *)(unaff_r7 + 0x80)) {
            puVar13 = puVar14 + 2;
            *puVar14 = (char)((ushort)*(undefined2 *)(puVar9 + iVar32 * 2) >> 8);
            puVar14[1] = (char)*(undefined2 *)(puVar9 + iVar32 * 2);
          }
          puVar35 = puVar35 + 1;
          puVar14 = puVar13 + 2;
          *puVar13 = (char)((ushort)*puVar35 >> 8);
          puVar13[1] = (char)*puVar35;
        }
        uVar47 = FUN_0c2ecdec(puVar26,iVar7);
        *(undefined4 *)(unaff_r7 + 300) = 0;
        uVar30 = (int)((ulonglong)uVar47 >> 0x20) + *(int *)(unaff_r7 + 0x94);
        *(int *)(unaff_r7 + 0xa0) = (int)uVar47;
        if (0x1e00000 < uVar30) goto LAB_0c2f5250;
        puVar35 = *(undefined2 **)(unaff_r7 + 0xb4);
        if (*(uint *)(unaff_r7 + 0xa4) < uVar30) {
          param_6 = (int *)(unaff_r7 + 300);
          param_5 = puVar35;
          puVar35 = (undefined2 *)
                    FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,*(undefined4 *)(unaff_r7 + 0xa4)
                                 ,uVar30);
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5250;
          *(uint *)(unaff_r7 + 0xa4) = uVar30;
        }
        *(undefined2 **)(unaff_r7 + 0x98) = puVar35;
        func_0x0c595e30((int)puVar35 + *(int *)(unaff_r7 + 0x94),puVar26,iVar7);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5250;
        uVar15 = *(undefined4 *)(unaff_r7 + 0xd4);
        FUN_0c2de558(uVar15,puVar9);
        FUN_0c2de558(uVar15,puVar10);
        FUN_0c2de558(uVar15,puVar26);
        *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x98);
        iVar7 = *(int *)(unaff_r7 + 0xe4);
      }
      else {
        puVar9 = (undefined1 *)0x0;
        puVar26 = (undefined1 *)0x0;
        puVar10 = (undefined1 *)0x0;
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
LAB_0c2f5250:
        uVar15 = *(undefined4 *)(unaff_r7 + 0xd4);
        FUN_0c2de558(uVar15,puVar9);
        FUN_0c2de558(uVar15,puVar10);
        FUN_0c2de558(uVar15,puVar26);
        if (*(int *)(unaff_r7 + 0xe4) == 0) {
          *(undefined4 *)(unaff_r7 + 0xe4) = 8;
        }
        iVar7 = *(int *)(unaff_r7 + 0xe4);
        uVar30 = *(uint *)(unaff_r7 + 0x94);
      }
      while (iVar7 == 0) {
LAB_0c2f5012:
        puVar20 = *(undefined4 **)(unaff_r7 + 0x60);
        uVar18 = *(uint *)(unaff_r7 + 0xa0);
        *puVar20 = *(undefined4 *)(unaff_r7 + 0x14);
        puVar20[3] = *(undefined4 *)(unaff_r7 + 0x18);
        iVar7 = *(int *)(unaff_r7 + 0x4c);
        puVar20[1] = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                     uVar18 >> 0x18;
        uVar21 = *(uint *)(unaff_r7 + 0x94);
        puVar20[2] = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                     uVar21 >> 0x18;
        *(undefined4 *)(unaff_r7 + 300) = 0;
        uVar21 = *(int *)(unaff_r7 + 0x48) + 0x10;
        if (uVar21 < 0x1e00001) {
          if (*(uint *)(unaff_r7 + 0xa4) < uVar21) {
            param_5 = *(undefined2 **)(unaff_r7 + 0xb4);
            param_6 = (int *)(unaff_r7 + 300);
            uVar15 = FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                  *(undefined4 *)(unaff_r7 + 0xa4),uVar21);
            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5210;
            *(undefined4 *)(unaff_r7 + 0xb4) = uVar15;
            *(uint *)(unaff_r7 + 0xa4) = uVar21;
          }
          puVar20 = *(undefined4 **)(unaff_r7 + 0x60);
          iVar32 = *(int *)(unaff_r7 + 0x48);
          uVar33 = *puVar20;
          uVar15 = puVar20[1];
          uVar40 = puVar20[2];
          uVar44 = puVar20[3];
          puVar35 = *(undefined2 **)(unaff_r7 + 0xb4);
          *(uint *)(unaff_r7 + 0x48) = uVar21;
          *(undefined4 *)((int)puVar35 + iVar32) = uVar33;
          *(undefined4 *)((int)puVar35 + iVar32 + 4) = uVar15;
          *(undefined4 *)((int)puVar35 + iVar32 + 8) = uVar40;
          *(undefined4 *)((int)puVar35 + iVar32 + 0xc) = uVar44;
        }
        else {
LAB_0c2f5210:
          puVar35 = *(undefined2 **)(unaff_r7 + 0xb4);
        }
        iVar32 = 0;
        pbVar22 = *(byte **)(unaff_r7 + 0x60);
        do {
          pbVar23 = pbVar22 + 4;
          iVar32 = iVar32 + ((uint)pbVar22[1] << 0x10 | (uint)*pbVar22 << 0x18 | (uint)pbVar22[3] |
                            (uint)pbVar22[2] << 8);
          pbVar22 = pbVar23;
        } while (*(byte **)(unaff_r7 + 0x60) + 0x10 != pbVar23);
        *(uint *)(unaff_r7 + 0x4c) = iVar7 + uVar18 + iVar32;
        uVar18 = uVar30 + 3 & 0xfffffffc;
        *(undefined2 *)(unaff_r7 + 0xe4) = 0;
        *(undefined1 *)(unaff_r7 + 0xe6) = 0;
        if (uVar18 - uVar30 != 0) {
          *(undefined4 *)(unaff_r7 + 300) = 0;
          if (uVar18 < 0x1e00001) {
            if (*(uint *)(unaff_r7 + 0xa4) < uVar18) {
              param_5 = *(undefined2 **)(unaff_r7 + 0xb4);
              param_6 = (int *)(unaff_r7 + 300);
              uVar15 = FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                    *(undefined4 *)(unaff_r7 + 0xa4),uVar18);
              *(undefined4 *)(unaff_r7 + 0xb4) = uVar15;
              if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5134;
              *(uint *)(unaff_r7 + 0xa4) = uVar18;
            }
            func_0x0c595e30(*(int *)(unaff_r7 + 0xb4) + uVar30,(undefined2 *)(unaff_r7 + 0xe4),
                            uVar18 - uVar30);
            uVar30 = uVar18;
            if (*(int *)(unaff_r7 + 300) == 0) goto LAB_0c2f50c0;
          }
LAB_0c2f5134:
          piVar39 = *(int **)(unaff_r7 + 0xa8);
          iVar7 = *(int *)(unaff_r7 + 0xac);
          iVar32 = *(int *)(unaff_r7 + 0xb0);
          goto LAB_0c2f513e;
        }
LAB_0c2f50c0:
        if (uVar30 < (uint)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x94))) break;
        *(uint *)(unaff_r7 + 0x94) = uVar30;
        if (*(int **)(unaff_r7 + 0x58) == *(int **)(unaff_r7 + 0x50)) {
          piVar39 = *(int **)(unaff_r7 + 0xa8);
          iVar7 = *(int *)(unaff_r7 + 0xac);
          iVar32 = *(int *)(unaff_r7 + 0xb0);
          puVar35 = *(undefined2 **)(unaff_r7 + 0xb4);
          piVar27 = *(int **)(unaff_r7 + 0xc);
          goto LAB_0c2f56ba;
        }
        iVar7 = **(int **)(unaff_r7 + 0x50);
        iVar32 = *(int *)(iVar7 + 0x14);
        uVar21 = *(uint *)(iVar7 + 0x10);
        *(int **)(unaff_r7 + 0x50) = *(int **)(unaff_r7 + 0x50) + 1;
        uVar18 = *(uint *)(iVar7 + 0x18);
        uVar15 = *(undefined4 *)(iVar7 + 0x1c);
        uVar36 = *(uint *)(iVar7 + 4);
        uVar30 = *(uint *)(iVar7 + 8);
        *(uint *)(unaff_r7 + 0x10) = uVar30;
        *(uint *)(unaff_r7 + 0x14) =
             uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 | (uVar36 >> 0x10 & 0xff) << 8 |
             uVar36 >> 0x18;
        *(uint *)(unaff_r7 + 0x18) =
             uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
             uVar30 >> 0x18;
        puVar35 = (undefined2 *)FUN_0c2ddad0(unaff_r11,iVar32);
        *(undefined2 **)(unaff_r7 + 0xdc) = puVar35;
        if (puVar35 != (undefined2 *)0x0) {
          iVar32 = *(int *)(unaff_r7 + 0xb0);
          puVar35 = *(undefined2 **)(unaff_r7 + 0xb4);
          piVar39 = *(int **)(unaff_r7 + 0xa8);
          iVar7 = *(int *)(unaff_r7 + 0xac);
          goto LAB_0c2f514a;
        }
        if (*(uint *)(unaff_r7 + 0x40) < iVar32 + uVar18) {
          iVar32 = *(int *)(unaff_r7 + 0xb0);
          puVar35 = *(undefined2 **)(unaff_r7 + 0xb4);
          piVar39 = *(int **)(unaff_r7 + 0xa8);
          iVar7 = *(int *)(unaff_r7 + 0xac);
          goto LAB_0c2f5144;
        }
        if (uVar36 == 0x68686561) {
          *(undefined4 *)(unaff_r7 + 300) = 0;
          iVar7 = FUN_0c2ddaf4(unaff_r11,0x22);
          *(int *)(unaff_r7 + 300) = iVar7;
          if (iVar7 != 0) break;
          uVar33 = FUN_0c2dde40(unaff_r11,unaff_r7 + 300);
          *(undefined4 *)(unaff_r7 + 0x80) = uVar33;
          if (*(int *)(unaff_r7 + 300) != 0) break;
          if (-1 < (int)(uVar21 << 0x17)) goto LAB_0c2f52be;
LAB_0c2f52dc:
          if (uVar36 != 0x6c6f6361) {
            if (uVar36 != 0x686d7478) break;
            if (*(int *)(unaff_r7 + 0x9c) != 0) goto LAB_0c2f5474;
            *(undefined4 *)(unaff_r7 + 300) = 0;
            piVar39 = *(int **)(unaff_r7 + 0xbc);
            goto LAB_0c2f530e;
          }
          uVar30 = *(uint *)(unaff_r7 + 0x94);
          *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x34);
          *(undefined4 *)(unaff_r7 + 0x94) = uVar15;
          goto LAB_0c2f5012;
        }
        if ((uVar21 & 0x100) != 0) {
          if (uVar36 != 0x676c7966) goto LAB_0c2f52dc;
          *(undefined4 *)(unaff_r7 + 0xe0) = 0;
          iVar7 = FUN_0c2ddb24(unaff_r11);
          piVar39 = (int *)(unaff_r7 + 0xe0);
          param_5 = puVar35;
          param_6 = piVar39;
          uVar15 = FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),0xc,0,7);
          *(undefined4 *)(unaff_r7 + 0x90) = uVar15;
          if (*piVar39 == 0) {
            iVar32 = FUN_0c2ddaf4(unaff_r11,4);
            *piVar39 = iVar32;
            if (iVar32 != 0) goto LAB_0c2f55c8;
            iVar32 = FUN_0c2dde40(unaff_r11,piVar39);
            *(int *)(unaff_r7 + 0x68) = iVar32;
            if (*piVar39 != 0) goto LAB_0c2f55c8;
            iVar17 = FUN_0c2dde40(unaff_r11,piVar39);
            *(int *)(unaff_r7 + 0x30) = iVar17;
            if (*piVar39 != 0) goto LAB_0c2f55c8;
            if (iVar17 == 0) {
              iVar17 = 2;
            }
            else {
              iVar17 = 4;
            }
            *(int *)(unaff_r7 + 0x2c) = iVar17;
            if ((iVar32 * iVar17 + iVar17 != *(int *)(*(int *)(unaff_r7 + 0x6c) + 8)) ||
               (*(uint *)(*(int *)(unaff_r7 + 0x88) + 0xc) < 0x24)) {
LAB_0c2f5692:
              *(undefined4 *)(unaff_r7 + 0x9c) = 0;
              *(undefined4 *)(unaff_r7 + 0xa0) = 0;
              *(undefined4 *)(unaff_r7 + 0xc0) = 0;
              *(undefined4 *)(unaff_r7 + 0x98) = 0;
              *(undefined4 *)(unaff_r7 + 0x7c) = 0;
LAB_0c2f56a2:
              *piVar39 = 8;
              goto LAB_0c2f55e0;
            }
            piVar27 = *(int **)(unaff_r7 + 0x90);
            iVar17 = 0x24;
            piVar31 = piVar27 + 0x15;
            do {
              uVar30 = FUN_0c2dde90(unaff_r11,piVar39);
              puVar35 = (undefined2 *)*piVar39;
              iVar34 = iVar7 + iVar17;
              if (puVar35 != (undefined2 *)0x0) {
                *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                *(undefined4 *)(unaff_r7 + 0xc0) = 0;
                *(undefined4 *)(unaff_r7 + 0x98) = 0;
                *(undefined4 *)(unaff_r7 + 0x7c) = 0;
                goto LAB_0c2f596c;
              }
              uVar18 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0xc) - iVar17;
              iVar17 = iVar17 + uVar30;
              if (uVar18 < uVar30) goto LAB_0c2f5692;
              piVar27[2] = uVar30;
              *piVar27 = iVar34;
              piVar27[1] = iVar34;
              piVar27 = piVar27 + 3;
            } while (piVar31 != piVar27);
            uVar33 = *(undefined4 *)(unaff_r7 + 0xd4);
            param_5 = puVar35;
            param_6 = piVar39;
            uVar15 = FUN_0c2de088(uVar33,4,0,iVar32 + 1);
            puVar35 = (undefined2 *)*piVar39;
            *(undefined4 *)(unaff_r7 + 0x7c) = uVar15;
            if (puVar35 != (undefined2 *)0x0) {
              *(undefined4 *)(unaff_r7 + 0xc0) = 0;
              goto LAB_0c2f55d6;
            }
            iVar17 = *(int *)(unaff_r7 + 0x90);
            iVar34 = *(int *)(unaff_r7 + 0x68);
            iVar7 = *(int *)(iVar17 + 0x40);
            *(int *)(unaff_r7 + 0x28) = iVar7;
            *(uint *)(iVar17 + 0x40) = iVar7 + (iVar34 + 0x1fU >> 5) * 4;
            param_5 = puVar35;
            param_6 = piVar39;
            puVar35 = (undefined2 *)FUN_0c2de088(uVar33,1,0,0x1400);
            *(undefined2 **)(unaff_r7 + 0xc0) = puVar35;
            if ((undefined2 *)*piVar39 != (undefined2 *)0x0) goto LAB_0c2f55d6;
            param_5 = (undefined2 *)*piVar39;
            param_6 = piVar39;
            uVar15 = FUN_0c2de088(uVar33,2,0,iVar34);
            *(undefined4 *)(unaff_r7 + 200) = uVar15;
            if (*piVar39 != 0) goto LAB_0c2f55d6;
            *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x94);
            *(undefined4 *)(unaff_r7 + 0xa0) = 0;
            *(undefined4 *)(unaff_r7 + 0x78) = 0x1400;
            *(undefined4 *)(unaff_r7 + 0xc0) = 0;
            *(int *)(unaff_r7 + 8) = iVar32 + 1;
            while (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x68)) {
              iVar7 = FUN_0c2ddad0(unaff_r11,
                                   *(int *)(unaff_r7 + 0x28) + (*(uint *)(unaff_r7 + 0xc0) >> 3));
              *piVar39 = iVar7;
              if (iVar7 != 0) {
LAB_0c2f625e:
                *(undefined2 **)(unaff_r7 + 0xc0) = puVar35;
                *(undefined4 *)(unaff_r7 + 0x98) = 0;
                *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                goto LAB_0c2f55e0;
              }
              bVar4 = FUN_0c2dddf4(unaff_r11,piVar39);
              if (*piVar39 != 0) goto LAB_0c2f625e;
              uVar30 = 0x80 >> (*(uint *)(unaff_r7 + 0xc0) & 7) & (uint)bVar4;
              iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar17 + 4));
              *piVar39 = iVar7;
              if (iVar7 != 0) goto LAB_0c2f625e;
              iVar7 = FUN_0c2dde40(unaff_r11,piVar39);
              puVar24 = (undefined2 *)*piVar39;
              *(int *)(unaff_r7 + 0x84) = iVar7;
              if (puVar24 != (undefined2 *)0x0) goto LAB_0c2f625e;
              *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 2;
              if (iVar7 == 0xffff) {
                puVar38 = (ushort *)(unaff_r7 + 0xe4);
                *puVar38 = 0;
                if (uVar30 != 0) {
                  iVar32 = *(int *)(iVar17 + 0x34);
                  *(undefined4 *)(unaff_r7 + 300) = 0;
                  iVar7 = FUN_0c2ddad0(unaff_r11,iVar32);
                  *(int *)(unaff_r7 + 300) = iVar7;
                  if (iVar7 == 0) {
                    uVar30 = 0x20;
                    *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                    while ((uVar30 & 0x20) != 0) {
                      uVar30 = FUN_0c2dde40(unaff_r11,unaff_r7 + 300);
                      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5962;
                      if ((uVar30 & 1) == 0) {
                        iVar7 = 4;
                      }
                      else {
                        iVar7 = 6;
                      }
                      *(uint *)(unaff_r7 + 0x9c) =
                           *(uint *)(unaff_r7 + 0x9c) | (uVar30 << 0x17) >> 0x1f;
                      if ((uVar30 & 8) == 0) {
                        if ((uVar30 & 0x40) == 0) {
                          if ((uVar30 & 0x80) != 0) {
                            iVar7 = iVar7 + 8;
                          }
                        }
                        else {
                          iVar7 = iVar7 + 4;
                        }
                      }
                      else {
                        iVar7 = iVar7 + 2;
                      }
                      iVar7 = FUN_0c2ddaf4(unaff_r11,iVar7);
                      *(int *)(unaff_r7 + 300) = iVar7;
                      if (iVar7 != 0) goto LAB_0c2f5962;
                    }
                    iVar7 = FUN_0c2ddb24(unaff_r11);
                    *(int *)(unaff_r7 + 0x98) = iVar7 - iVar32;
                    if (*(int *)(unaff_r7 + 300) == 0) {
                      if (*(int *)(unaff_r7 + 0x9c) == 0) {
LAB_0c2f5c2e:
                        uVar2 = *puVar38;
                        uVar30 = (uint)uVar2;
                        uVar18 = uVar30 + 0xc + *(int *)(unaff_r7 + 0x98);
                        if (*(uint *)(unaff_r7 + 0x78) < uVar18) {
                          param_5 = puVar35;
                          param_6 = piVar39;
                          puVar35 = (undefined2 *)
                                    FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                                 *(uint *)(unaff_r7 + 0x78),uVar18);
                          if (*piVar39 != 0) goto LAB_0c2f5962;
                        }
                        else {
                          uVar18 = *(uint *)(unaff_r7 + 0x78);
                        }
                        *puVar35 = 0xffff;
                        iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar17 + 0x40));
                        *piVar39 = iVar7;
                        if (iVar7 == 0) {
                          uVar15 = FUN_0c2dde40(unaff_r11,piVar39);
                          *(undefined4 *)(unaff_r7 + 0x70) = uVar15;
                          if (*piVar39 == 0) {
                            iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar17 + 0x40));
                            *piVar39 = iVar7;
                            if (iVar7 == 0) {
                              iVar7 = FUN_0c2ddb34(unaff_r11,puVar35 + 1,8);
                              *piVar39 = iVar7;
                              if (iVar7 == 0) {
                                *(int *)(iVar17 + 0x40) = *(int *)(iVar17 + 0x40) + 8;
                                iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar17 + 0x34));
                                *piVar39 = iVar7;
                                if (iVar7 == 0) {
                                  iVar32 = *(int *)(unaff_r7 + 0x98);
                                  iVar7 = FUN_0c2ddb34(unaff_r11,puVar35 + 5,iVar32);
                                  *piVar39 = iVar7;
                                  if (iVar7 == 0) {
                                    *(int *)(iVar17 + 0x34) = *(int *)(iVar17 + 0x34) + iVar32;
                                    iVar7 = iVar32 + 10;
                                    if (*(int *)(unaff_r7 + 0x9c) == 0) {
LAB_0c2f5ce8:
                                      *(uint *)(unaff_r7 + 0x78) = uVar18;
                                      goto LAB_0c2f585e;
                                    }
                                    *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x98) + 0xc;
                                    *(char *)((int)puVar35 + iVar7) = (char)(uVar2 >> 8);
                                    *(char *)((int)puVar35 + iVar32 + 0xb) = (char)uVar2;
                                    iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar17 + 0x4c));
                                    *piVar39 = iVar7;
                                    if (iVar7 == 0) {
                                      iVar7 = FUN_0c2ddb34(unaff_r11,
                                                           (int)puVar35 + *(int *)(unaff_r7 + 0x9c),
                                                           uVar30);
                                      *piVar39 = iVar7;
                                      if (iVar7 == 0) {
                                        iVar7 = *(int *)(unaff_r7 + 0x9c) + uVar30;
                                        *(uint *)(iVar17 + 0x4c) = *(int *)(iVar17 + 0x4c) + uVar30;
                                        goto LAB_0c2f5ce8;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
                        iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar17 + 0x28));
                        *piVar39 = iVar7;
                        if (iVar7 == 0) {
                          iVar7 = FUN_0c2ee920(unaff_r11,puVar38);
                          *piVar39 = iVar7;
                          if (iVar7 == 0) {
                            uVar15 = FUN_0c2ddb24(unaff_r11);
                            *(undefined4 *)(iVar17 + 0x28) = uVar15;
                            goto LAB_0c2f5c2e;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c2f5962:
                *(undefined2 **)(unaff_r7 + 0xc0) = puVar35;
                goto LAB_0c2f5966;
              }
              if (*(int *)(unaff_r7 + 0x84) != 0) {
                param_5 = puVar24;
                param_6 = piVar39;
                uVar15 = FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),2);
                *(undefined4 *)(unaff_r7 + 0x98) = uVar15;
                if (*piVar39 == 0) {
                  iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar17 + 0x10));
                  *piVar39 = iVar7;
                  if (iVar7 == 0) {
                    puVar38 = (ushort *)(unaff_r7 + 0xe4);
                    uVar18 = 0;
                    uVar21 = 0;
                    do {
                      *(ushort **)(unaff_r7 + 0x9c) = puVar38;
                      iVar7 = FUN_0c2ee920(unaff_r11);
                      *piVar39 = iVar7;
                      if (iVar7 != 0) {
LAB_0c2f624a:
                        *(undefined2 **)(unaff_r7 + 0xc0) = puVar35;
                        goto LAB_0c2f624e;
                      }
                      puVar38 = *(ushort **)(unaff_r7 + 0x9c);
                      uVar2 = *puVar38;
                      uVar36 = (uint)uVar2;
                      bVar46 = CARRY4(uVar18,uVar36);
                      uVar18 = uVar18 + uVar36;
                      *(ushort *)(*(int *)(unaff_r7 + 0x98) + uVar21 * 2) = uVar2;
                      puVar24 = (undefined2 *)(uint)bVar46;
                      uVar21 = uVar21 + 1;
                      if (bVar46) goto LAB_0c2f624a;
                    } while (uVar21 < *(uint *)(unaff_r7 + 0x84));
                    *(uint *)(unaff_r7 + 0x9c) = uVar18;
                    *(uint *)(unaff_r7 + 100) = uVar18;
                    uVar15 = FUN_0c2ddb24(unaff_r11);
                    uVar18 = *(uint *)(unaff_r7 + 0x9c);
                    *(undefined4 *)(iVar17 + 0x10) = uVar15;
                    if (uVar18 <= *(uint *)(iVar17 + 0x20)) {
                      iVar7 = *(int *)(iVar17 + 0x24);
                      iVar32 = *(int *)(iVar17 + 0x28);
                      iVar34 = *unaff_r11;
                      *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(iVar17 + 0x2c);
                      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(iVar17 + 0x1c);
                      *(int *)(unaff_r7 + 0x3c) = iVar34 + iVar32;
                      if ((uint)(iVar32 - iVar7) <= *(uint *)(unaff_r7 + 0x9c)) {
                        *(uint *)(unaff_r7 + 0x38) = (*(uint *)(unaff_r7 + 0x9c) + iVar7) - iVar32;
                        *(uint *)(unaff_r7 + 0x70) = uVar18;
                        param_5 = puVar24;
                        param_6 = piVar39;
                        puVar20 = (undefined4 *)
                                  FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),0xc,puVar24);
                        *(undefined4 **)(unaff_r7 + 0x9c) = puVar20;
                        if ((*piVar39 == 0) &&
                           (uVar18 = *(uint *)(unaff_r7 + 0x70),
                           uVar18 <= *(uint *)(unaff_r7 + 0x38))) {
                          iVar34 = *(int *)(unaff_r7 + 0x74) + iVar34;
                          *(undefined2 **)(unaff_r7 + 0x70) = puVar35;
                          *(int *)(unaff_r7 + 0x74) = iVar17;
                          *(int *)(unaff_r7 + 0x54) = iVar34;
                          *(uint *)(unaff_r7 + 0x20) = uVar18 + iVar34;
                          *(undefined4 **)(unaff_r7 + 0x1c) = puVar20;
                          *(undefined2 **)(unaff_r7 + 4) = puVar24;
                          puVar35 = puVar24;
                          puVar41 = puVar24;
                          while (*(int *)(unaff_r7 + 0x20) != *(int *)(unaff_r7 + 0x54)) {
                            bVar4 = **(byte **)(unaff_r7 + 0x54);
                            uVar21 = (uint)bVar4;
                            *(byte **)(unaff_r7 + 0x54) = *(byte **)(unaff_r7 + 0x54) + 1;
                            uVar18 = uVar21 & 0x7f;
                            *(uint *)(unaff_r7 + 0x24) = (~uVar21 << 0x18) >> 0x1f;
                            if (uVar18 < 0x54) {
                              uVar36 = 1;
                            }
                            else if (uVar18 < 0x78) {
                              uVar36 = 2;
                            }
                            else if (uVar18 < 0x7c) {
                              uVar36 = 3;
                            }
                            else {
                              uVar36 = 4;
                            }
                            if ((*(undefined2 **)(unaff_r7 + 0x38) <
                                 (undefined2 *)((int)puVar41 + uVar36)) ||
                               (CARRY4((uint)puVar41,uVar36))) {
LAB_0c2f5cfc:
                              *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                              *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x70);
                              goto LAB_0c2f596c;
                            }
                            bVar3 = *(byte *)(*(int *)(unaff_r7 + 0x3c) + (int)puVar41);
                            uVar19 = (uint)bVar3;
                            if (9 < uVar18) {
                              if (uVar18 < 0x14) {
                                uVar28 = ((uVar18 - 10) * 0x80 & 0x700) + uVar19;
                                if ((bVar4 & 1) == 0) {
                                  uVar28 = -uVar28;
                                  uVar19 = uVar21 & 1;
                                  goto LAB_0c2f5b56;
                                }
                                uVar19 = 0;
                              }
                              else {
                                if (uVar18 < 0x54) {
                                  uVar28 = (uVar18 - 0x14 & 0x30) + 1 + (uint)(bVar3 >> 4);
                                  if ((bVar4 & 1) == 0) {
                                    uVar28 = -uVar28;
                                  }
                                  uVar19 = (uVar19 & 0xf) + ((uVar18 - 0x14) * 4 & 0x30) + 1;
                                }
                                else {
                                  iVar7 = *(int *)(unaff_r7 + 0x3c);
                                  uVar21 = (uint)*(byte *)((int)puVar41 + iVar7 + 1);
                                  if (uVar18 < 0x78) {
                                    uVar28 = uVar19 + ((uVar18 - 0x54) / 0xc) * 0x100 + 1;
                                    if ((bVar4 & 1) == 0) {
                                      uVar28 = -uVar28;
                                    }
                                    uVar19 = uVar21 + ((int)((uVar18 - 0x54) % 0xc) >> 2) * 0x100 +
                                             1;
                                  }
                                  else if (uVar18 < 0x7c) {
                                    uVar28 = ((int)uVar21 >> 4) + uVar19 * 0x10;
                                    if ((bVar4 & 1) == 0) {
                                      uVar28 = -uVar28;
                                    }
                                    uVar19 = (uint)*(byte *)((int)puVar41 + iVar7 + 2) +
                                             (uVar21 & 0xf) * 0x100;
                                  }
                                  else {
                                    uVar28 = uVar21 + uVar19 * 0x100;
                                    if ((bVar4 & 1) == 0) {
                                      uVar28 = -uVar28;
                                    }
                                    uVar19 = (uint)*(byte *)((int)puVar41 + iVar7 + 3) +
                                             (uint)*(byte *)((int)puVar41 + iVar7 + 2) * 0x100;
                                  }
                                }
                                if ((bVar4 & 2) == 0) {
                                  uVar19 = -uVar19;
                                }
                              }
                              if ((int)puVar35 < 1) goto LAB_0c2f5d94;
                              if ((int)uVar28 <= 0x7fffffff - (int)puVar35) goto LAB_0c2f5b5e;
                              goto LAB_0c2f5cfc;
                            }
                            uVar19 = uVar19 + (uVar21 & 0xe) * 0x80;
                            if ((bVar4 & 1) == 0) {
                              uVar19 = -uVar19;
                              uVar28 = uVar21 & 1;
                            }
                            else {
                              uVar28 = 0;
                            }
LAB_0c2f5b56:
                            if ((int)puVar35 < 1) {
LAB_0c2f5d94:
                              if ((puVar35 != (undefined2 *)0x0) &&
                                 ((int)uVar28 < -0x80000000 - (int)puVar35)) goto LAB_0c2f5cfc;
                            }
LAB_0c2f5b5e:
                            puVar35 = (undefined2 *)((int)puVar35 + uVar28);
                            if ((int)puVar24 < 1) {
                              if ((puVar24 != (undefined2 *)0x0) &&
                                 ((int)uVar19 < -0x80000000 - (int)puVar24)) goto LAB_0c2f5cfc;
                            }
                            else if (0x7fffffff - (int)puVar24 < (int)uVar19) goto LAB_0c2f5cfc;
                            uVar15 = *(undefined4 *)(unaff_r7 + 0x24);
                            puVar24 = (undefined2 *)((int)puVar24 + uVar19);
                            *puVar20 = puVar35;
                            puVar20[1] = puVar24;
                            *(char *)(puVar20 + 2) = (char)uVar15;
                            puVar20 = puVar20 + 3;
                            puVar41 = (undefined2 *)((int)puVar41 + uVar36);
                          }
                          puVar35 = *(undefined2 **)(unaff_r7 + 0x70);
                          iVar32 = *(int *)(unaff_r7 + 0x74);
                          uVar18 = *(uint *)(unaff_r7 + 4);
                          *(int *)(iVar32 + 0x1c) =
                               *(int *)(iVar32 + 0x1c) + *(int *)(unaff_r7 + 100);
                          *(int *)(iVar32 + 0x28) = (int)puVar41 + *(int *)(iVar32 + 0x28);
                          iVar7 = FUN_0c2ddad0(unaff_r11);
                          *piVar39 = iVar7;
                          if (iVar7 == 0) {
                            iVar7 = FUN_0c2ee920(unaff_r11,unaff_r7 + 300);
                            *piVar39 = iVar7;
                            if (iVar7 == 0) {
                              uVar15 = FUN_0c2ddb24(unaff_r11);
                              uVar21 = *(uint *)(unaff_r7 + 100);
                              *(undefined4 *)(iVar32 + 0x28) = uVar15;
                              if (uVar21 < 0x8000000) {
                                uVar2 = *(ushort *)(unaff_r7 + 300);
                                uVar36 = (uint)uVar2;
                                iVar7 = uVar36 + (*(int *)(unaff_r7 + 0x84) + 6) * 2;
                                uVar21 = uVar21 * 5 + iVar7;
                                *(int *)(unaff_r7 + 0x54) = iVar7;
                                *(uint *)(unaff_r7 + 0x74) = uVar21;
                                if (*(uint *)(unaff_r7 + 0x78) < uVar21) {
                                  param_5 = puVar35;
                                  param_6 = piVar39;
                                  puVar35 = (undefined2 *)
                                            FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1);
                                  if (*piVar39 != 0) goto LAB_0c2f5f72;
                                }
                                else {
                                  *(undefined4 *)(unaff_r7 + 0x74) =
                                       *(undefined4 *)(unaff_r7 + 0x78);
                                }
                                uVar15 = *(undefined4 *)(unaff_r7 + 0x84);
                                *(char *)((int)puVar35 + 1) = (char)uVar15;
                                *(char *)puVar35 = (char)((uint)uVar15 >> 8);
                                if (uVar30 == 0) {
                                  if (*(int *)(unaff_r7 + 100) == 0) {
                                    uVar21 = *(uint *)(unaff_r7 + 100);
                                    uVar30 = 0;
                                  }
                                  else {
                                    uVar30 = **(uint **)(unaff_r7 + 0x9c);
                                    uVar21 = (*(uint **)(unaff_r7 + 0x9c))[1];
                                  }
                                  uVar42 = 1;
                                  *(int *)(unaff_r7 + 0x78) = iVar32;
                                  uVar19 = uVar21;
                                  uVar28 = uVar30;
                                  puVar12 = *(uint **)(unaff_r7 + 0x9c);
                                  while (puVar11 = puVar12 + 3, uVar42 < *(uint *)(unaff_r7 + 100))
                                  {
                                    uVar45 = *puVar11;
                                    uVar42 = uVar42 + 1;
                                    if ((int)uVar45 <= (int)uVar28) {
                                      uVar28 = uVar45;
                                    }
                                    if ((int)uVar30 < (int)uVar45) {
                                      uVar30 = uVar45;
                                    }
                                    uVar45 = puVar12[4];
                                    if ((int)uVar45 <= (int)uVar21) {
                                      uVar21 = uVar45;
                                    }
                                    puVar12 = puVar11;
                                    if ((int)uVar19 < (int)uVar45) {
                                      uVar19 = uVar45;
                                    }
                                  }
                                  iVar32 = *(int *)(unaff_r7 + 0x78);
                                  *(uint *)(unaff_r7 + 0x78) = uVar19;
                                  *(uint *)(unaff_r7 + 0x70) = uVar28 & 0xffff;
                                  iVar7 = *(int *)(unaff_r7 + 0x78);
                                  *(uint *)(puVar35 + 1) =
                                       (int)uVar28 >> 8 & 0xffU | (uVar28 & 0xff) << 8 |
                                       ((int)uVar21 >> 8 & 0xffU) << 0x10 | uVar21 << 0x18;
                                  *(uint *)(puVar35 + 3) =
                                       (int)uVar30 >> 8 & 0xffU | (uVar30 & 0xff) << 8 |
                                       (iVar7 >> 8 & 0xffU) << 0x10 | iVar7 << 0x18;
LAB_0c2f5f3c:
                                  puVar24 = puVar35 + 6;
                                  iVar7 = **(ushort **)(unaff_r7 + 0x98) - 1;
                                  uVar30 = 0;
                                  while( true ) {
                                    *(char *)(puVar24 + -1) = (char)((uint)iVar7 >> 8);
                                    uVar21 = *(uint *)(unaff_r7 + 0x84);
                                    uVar19 = uVar30 + 1;
                                    *(char *)((int)puVar24 + -1) = (char)iVar7;
                                    if (uVar21 <= uVar19) break;
                                    puVar24 = puVar24 + 1;
                                    iVar7 = iVar7 + (uint)*(ushort *)
                                                           (*(int *)(unaff_r7 + 0x98) + uVar19 * 2);
                                    uVar30 = uVar19;
                                    if (0xffff < iVar7) goto LAB_0c2f5f72;
                                  }
                                  *(char *)((int)puVar24 + 1) = (char)uVar2;
                                  *(char *)puVar24 = (char)(uVar2 >> 8);
                                  iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar32 + 0x4c));
                                  *piVar39 = iVar7;
                                  if (iVar7 == 0) {
                                    iVar7 = FUN_0c2ddb34(unaff_r11,puVar35 + uVar30 + 7,uVar36);
                                    *piVar39 = iVar7;
                                    if (iVar7 == 0) {
                                      piVar27 = *(int **)(unaff_r7 + 0x9c);
                                      iVar7 = *(int *)(iVar32 + 0x4c);
                                      *(int **)(unaff_r7 + 0x38) =
                                           piVar27 + *(int *)(unaff_r7 + 100) * 3;
                                      *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
                                      uVar21 = *(uint *)(unaff_r7 + 0x54);
                                      *(uint *)(iVar32 + 0x4c) = iVar7 + uVar36;
                                      *(int **)(unaff_r7 + 0x78) = unaff_r11;
                                      *(int *)(unaff_r7 + 100) = iVar32;
                                      *(undefined4 *)(unaff_r7 + 0x24) = 0;
                                      cVar16 = '\0';
                                      iVar7 = 0;
                                      uVar30 = 0;
                                      iVar32 = 0;
                                      for (; *(int **)(unaff_r7 + 0x38) != piVar27;
                                          piVar27 = piVar27 + 3) {
                                        uVar36 = (uint)*(byte *)(piVar27 + 2);
                                        iVar17 = piVar27[1];
                                        if (uVar36 != 0) {
                                          uVar36 = 1;
                                        }
                                        iVar32 = iVar17 - iVar32;
                                        iVar7 = *piVar27 - iVar7;
                                        *(int *)(unaff_r7 + 0x54) = *piVar27;
                                        if (iVar7 == 0) {
                                          uVar36 = uVar36 | 0x10;
                                        }
                                        else if (iVar7 + 0xffU < 0x1ff) {
                                          if (iVar7 < 1) {
                                            uVar19 = 2;
                                          }
                                          else {
                                            uVar19 = 0x12;
                                          }
                                          uVar18 = uVar18 + 1;
                                          uVar36 = uVar19 | uVar36;
                                        }
                                        else {
                                          uVar18 = uVar18 + 2;
                                        }
                                        if (iVar32 == 0) {
                                          uVar36 = uVar36 | 0x20;
                                        }
                                        else if (iVar32 + 0xffU < 0x1ff) {
                                          if (iVar32 < 1) {
                                            uVar19 = 4;
                                          }
                                          else {
                                            uVar19 = 0x24;
                                          }
                                          uVar30 = uVar30 + 1;
                                          uVar36 = uVar36 | uVar19;
                                        }
                                        else {
                                          uVar30 = uVar30 + 2;
                                        }
                                        if (*(uint *)(unaff_r7 + 0x3c) == uVar36) {
                                          if (cVar16 == -1) {
LAB_0c2f6012:
                                            if (uVar21 < *(uint *)(unaff_r7 + 0x74)) {
                                              *(char *)((int)puVar35 + uVar21) = cVar16;
                                              uVar21 = uVar21 + 1;
                                              goto LAB_0c2f601c;
                                            }
                                            goto LAB_0c2f60dc;
                                          }
                                          cVar16 = cVar16 + '\x01';
                                          *(byte *)((int)puVar35 + (uVar21 - 1)) =
                                               *(byte *)((int)puVar35 + (uVar21 - 1)) | 8;
                                        }
                                        else {
                                          if (cVar16 != '\0') goto LAB_0c2f6012;
LAB_0c2f601c:
                                          if (*(uint *)(unaff_r7 + 0x74) <= uVar21) {
LAB_0c2f60dc:
                                            unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                            *(undefined4 *)(unaff_r7 + 0x90) =
                                                 *(undefined4 *)(unaff_r7 + 100);
                                            *(undefined2 **)(unaff_r7 + 0xc0) = puVar35;
                                            goto LAB_0c2f596c;
                                          }
                                          cVar16 = '\0';
                                          *(char *)((int)puVar35 + uVar21) = (char)uVar36;
                                          uVar21 = uVar21 + 1;
                                        }
                                        iVar7 = *(int *)(unaff_r7 + 0x54);
                                        *(uint *)(unaff_r7 + 0x3c) = uVar36;
                                        iVar32 = iVar17;
                                      }
                                      unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                      uVar15 = *(undefined4 *)(unaff_r7 + 100);
                                      iVar32 = *(int *)(unaff_r7 + 0x24);
                                      *(uint *)(unaff_r7 + 0x54) = uVar21;
                                      if (cVar16 != '\0') {
                                        if (*(uint *)(unaff_r7 + 0x74) <= uVar21) goto LAB_0c2f5f72;
                                        *(char *)((int)puVar35 + uVar21) = cVar16;
                                        *(uint *)(unaff_r7 + 0x54) = uVar21 + 1;
                                      }
                                      if (!CARRY4(uVar18,uVar30)) {
                                        uVar21 = *(uint *)(unaff_r7 + 0x54);
                                        if ((!CARRY4(uVar18 + uVar30,uVar21)) &&
                                           (uVar18 + uVar30 + uVar21 <= *(uint *)(unaff_r7 + 0x74)))
                                        {
                                          *(undefined4 *)(unaff_r7 + 100) = uVar15;
                                          piVar31 = *(int **)(unaff_r7 + 0x1c);
                                          iVar7 = uVar18 + uVar21;
                                          *(int **)(unaff_r7 + 0x78) = unaff_r11;
                                          iVar17 = 0;
                                          for (; piVar27 != piVar31; piVar31 = piVar31 + 3) {
                                            iVar34 = *piVar31;
                                            iVar37 = piVar31[1];
                                            iVar32 = iVar34 - iVar32;
                                            iVar17 = iVar37 - iVar17;
                                            if (iVar32 != 0) {
                                              cVar16 = (char)iVar32;
                                              if (iVar32 + 0xffU < 0x1ff) {
                                                if (iVar32 < 0) {
                                                  cVar16 = -cVar16;
                                                }
                                                *(char *)((int)puVar35 + uVar21) = cVar16;
                                                uVar21 = uVar21 + 1;
                                              }
                                              else {
                                                *(char *)((int)puVar35 + uVar21) =
                                                     (char)((uint)iVar32 >> 8);
                                                ((char *)((int)puVar35 + uVar21))[1] = cVar16;
                                                uVar21 = uVar21 + 2;
                                              }
                                            }
                                            if (iVar17 != 0) {
                                              cVar16 = (char)iVar17;
                                              if (iVar17 + 0xffU < 0x1ff) {
                                                if (iVar17 < 0) {
                                                  cVar16 = -cVar16;
                                                }
                                                *(char *)((int)puVar35 + iVar7) = cVar16;
                                                iVar7 = iVar7 + 1;
                                              }
                                              else {
                                                *(char *)((int)puVar35 + iVar7) =
                                                     (char)((uint)iVar17 >> 8);
                                                ((char *)((int)puVar35 + iVar7))[1] = cVar16;
                                                iVar7 = iVar7 + 2;
                                              }
                                            }
                                            iVar32 = iVar34;
                                            iVar17 = iVar37;
                                          }
                                          uVar15 = *(undefined4 *)(unaff_r7 + 0xd4);
                                          unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                          iVar17 = *(int *)(unaff_r7 + 100);
                                          FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0x9c));
                                          FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0x98));
                                          *(undefined4 *)(unaff_r7 + 0x78) =
                                               *(undefined4 *)(unaff_r7 + 0x74);
                                          goto LAB_0c2f585e;
                                        }
                                      }
                                    }
                                  }
                                }
                                else {
                                  iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar32 + 0x40));
                                  *piVar39 = iVar7;
                                  if (iVar7 == 0) {
                                    uVar15 = FUN_0c2dde40(unaff_r11,piVar39);
                                    *(undefined4 *)(unaff_r7 + 0x70) = uVar15;
                                    if (*piVar39 == 0) {
                                      iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar32 + 0x40))
                                      ;
                                      *piVar39 = iVar7;
                                      if (iVar7 == 0) {
                                        iVar7 = FUN_0c2ddb34(unaff_r11,puVar35 + 1,8);
                                        *piVar39 = iVar7;
                                        if (iVar7 == 0) {
                                          *(int *)(iVar32 + 0x40) = *(int *)(iVar32 + 0x40) + 8;
                                          goto LAB_0c2f5f3c;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LAB_0c2f5f72:
                        *(undefined2 **)(unaff_r7 + 0xc0) = puVar35;
                        goto LAB_0c2f596c;
                      }
                    }
                  }
                }
                *(undefined2 **)(unaff_r7 + 0xc0) = puVar35;
LAB_0c2f624e:
                *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                goto LAB_0c2f596c;
              }
              if (uVar30 != 0) {
                *(undefined2 **)(unaff_r7 + 0xc0) = puVar35;
                *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x84);
                goto LAB_0c2f56a2;
              }
              iVar7 = *(int *)(unaff_r7 + 0x84);
              *(int *)(unaff_r7 + 0x70) = iVar7;
LAB_0c2f585e:
              iVar32 = *(int *)(unaff_r7 + 0x8c);
              *(int *)(*(int *)(unaff_r7 + 0x7c) + *(int *)(unaff_r7 + 0xc0) * 4) =
                   iVar32 - *(int *)(unaff_r7 + 0x94);
              uVar30 = iVar32 + iVar7;
              *(undefined4 *)(unaff_r7 + 300) = 0;
              if (0x1e00000 < uVar30) goto LAB_0c2f5962;
              if (*(uint *)(unaff_r7 + 0xa4) < uVar30) {
                param_5 = *(undefined2 **)(unaff_r7 + 0xb4);
                param_6 = (int *)(unaff_r7 + 300);
                uVar15 = FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                      *(undefined4 *)(unaff_r7 + 0xa4),uVar30);
                if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5962;
                *(undefined4 *)(unaff_r7 + 0xb4) = uVar15;
                *(uint *)(unaff_r7 + 0xa4) = uVar30;
              }
              func_0x0c595e30(*(int *)(unaff_r7 + 0x8c) + *(int *)(unaff_r7 + 0xb4),puVar35,iVar7);
              if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5962;
              uVar18 = uVar30 + 3 & 0xfffffffc;
              *(undefined2 *)(unaff_r7 + 0xe4) = 0;
              *(undefined1 *)(unaff_r7 + 0xe6) = 0;
              *(uint *)(unaff_r7 + 0x8c) = uVar18;
              *(uint *)(unaff_r7 + 0x9c) = uVar18 - uVar30;
              if (uVar18 - uVar30 == 0) {
                uVar15 = *(undefined4 *)(unaff_r7 + 0xb4);
                *(uint *)(unaff_r7 + 0x8c) = uVar30;
              }
              else {
                puVar24 = *(undefined2 **)(unaff_r7 + 0xb4);
                if (*(uint *)(unaff_r7 + 0xa4) < uVar18) {
                  param_6 = (int *)(unaff_r7 + 300);
                  param_5 = puVar24;
                  puVar24 = (undefined2 *)
                            FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                         *(uint *)(unaff_r7 + 0xa4),*(undefined4 *)(unaff_r7 + 0x8c)
                                        );
                  if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5962;
                  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
                }
                uVar15 = *(undefined4 *)(unaff_r7 + 0x9c);
                *(undefined2 **)(unaff_r7 + 0x9c) = puVar24;
                func_0x0c595e30((int)puVar24 + uVar30,unaff_r7 + 0xe4,uVar15);
                uVar15 = *(undefined4 *)(unaff_r7 + 0x9c);
                if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f5962;
              }
              *(undefined4 *)(unaff_r7 + 0xb4) = uVar15;
              iVar7 = FUN_0c2ecdec(puVar35,iVar7);
              *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0xa0) + iVar7;
              uVar15 = *(undefined4 *)(unaff_r7 + 0xb4);
              if (*(int *)(unaff_r7 + 0x84) != 0) {
                *(short *)(*(int *)(unaff_r7 + 200) + *(int *)(unaff_r7 + 0xc0) * 2) =
                     (short)*(undefined4 *)(unaff_r7 + 0x70);
              }
              *(undefined4 *)(unaff_r7 + 0xb4) = uVar15;
              *(int *)(unaff_r7 + 0xc0) = *(int *)(unaff_r7 + 0xc0) + 1;
            }
            iVar32 = *(int *)(unaff_r7 + 0x88);
            uVar30 = *(uint *)(unaff_r7 + 8);
            iVar34 = *(int *)(unaff_r7 + 0x8c);
            iVar7 = uVar30 * *(int *)(unaff_r7 + 0x2c);
            iVar17 = *(int *)(iVar32 + 0x1c);
            *(undefined2 **)(unaff_r7 + 0xc0) = puVar35;
            *(int *)(iVar32 + 8) = iVar34 - iVar17;
            piVar27 = (int *)(unaff_r7 + 0xe4);
            *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c) = iVar34;
            uVar15 = *(undefined4 *)(iVar32 + 8);
            *(int *)(unaff_r7 + 0x9c) = iVar7;
            *(undefined4 *)(*(int *)(unaff_r7 + 0x7c) + *(int *)(unaff_r7 + 0x68) * 4) = uVar15;
            param_5 = (undefined2 *)0x0;
            *piVar27 = 0;
            param_6 = piVar27;
            puVar9 = (undefined1 *)FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,0,iVar7);
            if (*piVar27 == 0) {
              uVar18 = 0;
              puVar26 = puVar9;
              do {
                iVar7 = *(int *)(*(int *)(unaff_r7 + 0x7c) + uVar18 * 4);
                if (*(int *)(unaff_r7 + 0x30) == 0) {
                  uVar5 = (undefined1)((uint)(iVar7 << 0xf) >> 0x18);
                  puVar10 = puVar26 + 2;
                  iVar32 = 0x17;
                }
                else {
                  uVar5 = (undefined1)((uint)iVar7 >> 0x18);
                  puVar26[3] = (char)iVar7;
                  puVar26[2] = (char)((uint)iVar7 >> 8);
                  iVar32 = 8;
                  puVar10 = puVar26 + 4;
                }
                uVar18 = uVar18 + 1;
                puVar26[1] = (char)((uint)(iVar7 << iVar32) >> 0x18);
                *puVar26 = uVar5;
                puVar26 = puVar10;
              } while (uVar18 < uVar30);
              uVar47 = FUN_0c2ecdec(puVar9,*(undefined4 *)(unaff_r7 + 0x9c));
              *(undefined4 *)(unaff_r7 + 300) = 0;
              uVar30 = (int)((ulonglong)uVar47 >> 0x20) + *(int *)(unaff_r7 + 0x8c);
              *(int *)(unaff_r7 + 0x34) = (int)uVar47;
              if (0x1e00000 < uVar30) {
LAB_0c2f64e2:
                if (*piVar27 == 0) {
                  *piVar27 = 8;
                }
                goto LAB_0c2f64ea;
              }
              if (*(uint *)(unaff_r7 + 0xa4) < uVar30) {
                param_5 = *(undefined2 **)(unaff_r7 + 0xb4);
                param_6 = (int *)(unaff_r7 + 300);
                iVar7 = FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                     *(undefined4 *)(unaff_r7 + 0xa4),uVar30);
                if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f64e2;
                *(uint *)(unaff_r7 + 0xa4) = uVar30;
              }
              else {
                iVar7 = *(int *)(unaff_r7 + 0xb4);
              }
              func_0x0c595e30(iVar7 + *(int *)(unaff_r7 + 0x8c),puVar9,
                              *(undefined4 *)(unaff_r7 + 0x9c));
              if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2f64e2;
              FUN_0c2de558(*(undefined4 *)(unaff_r7 + 0xd4),puVar9);
              iVar32 = *piVar27;
              *(int *)(unaff_r7 + 0xb4) = iVar7;
            }
            else {
LAB_0c2f64ea:
              FUN_0c2de558(*(undefined4 *)(unaff_r7 + 0xd4),puVar9);
              uVar30 = *(uint *)(unaff_r7 + 0x8c);
              iVar32 = *piVar27;
            }
            if (iVar32 != 0) {
LAB_0c2f5966:
              *(undefined4 *)(unaff_r7 + 0x98) = 0;
              *(undefined4 *)(unaff_r7 + 0x9c) = 0;
LAB_0c2f596c:
              if (*piVar39 == 0) goto LAB_0c2f56a2;
              goto LAB_0c2f55e0;
            }
            uVar15 = *(undefined4 *)(unaff_r7 + 0xd4);
            *(uint *)(*(int *)(unaff_r7 + 0x6c) + 8) =
                 uVar30 - *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c);
            FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0x90));
            FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0x7c));
            FUN_0c2de558(uVar15,0);
            FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0xc0));
            FUN_0c2de558(uVar15,0);
            *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
            iVar7 = *piVar39;
          }
          else {
LAB_0c2f55c8:
            *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc0);
            *(undefined4 *)(unaff_r7 + 0xc0) = 0;
            *(undefined4 *)(unaff_r7 + 0x7c) = 0;
LAB_0c2f55d6:
            *(undefined4 *)(unaff_r7 + 0x9c) = 0;
            *(undefined4 *)(unaff_r7 + 0xa0) = 0;
            *(undefined4 *)(unaff_r7 + 0x98) = 0;
LAB_0c2f55e0:
            uVar15 = *(undefined4 *)(unaff_r7 + 0xd4);
            FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0x90));
            FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0x7c));
            FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0x98));
            FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0xc0));
            FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0x9c));
            uVar30 = *(uint *)(unaff_r7 + 0x94);
            *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
            iVar7 = *piVar39;
          }
          if (iVar7 != 0) break;
          *(undefined4 *)(unaff_r7 + 0x9c) = 1;
          goto LAB_0c2f5012;
        }
        if (uVar36 == 0x68656164) {
          if (uVar18 < 0xc) break;
          iVar32 = *(int *)(unaff_r7 + 0xc4) + iVar32;
          *(undefined4 *)(iVar32 + 8) = 0;
          goto LAB_0c2f4fc8;
        }
LAB_0c2f52be:
        iVar32 = *(int *)(unaff_r7 + 0xc4) + iVar32;
LAB_0c2f4fc8:
        uVar15 = FUN_0c2ecdec(iVar32,uVar18);
        *(undefined4 *)(unaff_r7 + 300) = 0;
        *(undefined4 *)(unaff_r7 + 0xa0) = uVar15;
        uVar30 = uVar18 + *(int *)(unaff_r7 + 0x94);
        if (0x1e00000 < uVar30) break;
        if (*(uint *)(unaff_r7 + 0xa4) < uVar30) {
          param_5 = *(undefined2 **)(unaff_r7 + 0xb4);
          param_6 = (int *)(unaff_r7 + 300);
          uVar15 = FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1,*(undefined4 *)(unaff_r7 + 0xa4),
                                uVar30);
          if (*(int *)(unaff_r7 + 300) != 0) break;
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar15;
          *(uint *)(unaff_r7 + 0xa4) = uVar30;
        }
        func_0x0c595e30(*(int *)(unaff_r7 + 0xb4) + *(int *)(unaff_r7 + 0x94),iVar32,uVar18);
        iVar7 = *(int *)(unaff_r7 + 300);
      }
    }
  }
LAB_0c2f5286:
  iVar32 = *(int *)(unaff_r7 + 0xb0);
  puVar35 = *(undefined2 **)(unaff_r7 + 0xb4);
  piVar39 = *(int **)(unaff_r7 + 0xa8);
  iVar7 = *(int *)(unaff_r7 + 0xac);
LAB_0c2f513e:
  if (*(int *)(unaff_r7 + 0xdc) == 0) {
LAB_0c2f5144:
    *(undefined4 *)(unaff_r7 + 0xdc) = 8;
  }
LAB_0c2f514a:
  uVar15 = *(undefined4 *)(unaff_r7 + 0x60);
  goto LAB_0c2f514c;
  while (piVar39 = piVar27, *(int **)(unaff_r7 + 0x58) != piVar27) {
LAB_0c2f530e:
    piVar27 = piVar39 + 1;
    iVar7 = *piVar39;
    if (*(int *)(iVar7 + 4) == 0x6d617870) goto LAB_0c2f531c;
  }
  iVar7 = 0;
LAB_0c2f531c:
  piVar39 = *(int **)(unaff_r7 + 0xbc);
  while( true ) {
    piVar27 = piVar39 + 1;
    unaff_r5 = *piVar39;
    if (*(int *)(unaff_r5 + 4) == 0x68656164) break;
    piVar39 = piVar27;
    if (*(int **)(unaff_r7 + 0x58) == piVar27) goto LAB_0c2f5286;
  }
  if ((iVar7 == 0) || (*(int *)(unaff_r7 + 0x44) != 0)) goto LAB_0c2f5286;
  iVar7 = FUN_0c2ddad0(unaff_r11,*(undefined4 *)(iVar7 + 0x14));
  *(int *)(unaff_r7 + 300) = iVar7;
  if (iVar7 != 0) goto LAB_0c2f546a;
  iVar7 = FUN_0c2ddaf4(unaff_r11,8);
  *(int *)(unaff_r7 + 300) = iVar7;
  if (iVar7 == 0) goto code_r0x0c2f5362;
  goto LAB_0c2f546a;
code_r0x0c2f5362:
  unaff_r4 = (int *)(unaff_r7 + 300);
  uVar15 = FUN_0c2dde40(unaff_r11,unaff_r4);
  pcVar29 = *(code **)(unaff_r7 + 300);
  goto code_r0x0c2f5372;
  while( true ) {
    iVar17 = *piVar27;
    piVar27 = piVar27 + 1;
    if (*(int *)(iVar17 + 4) == 0x68656164) break;
LAB_0c2f56ba:
    if (*(int **)(unaff_r7 + 0x50) == piVar27) goto LAB_0c2f513e;
  }
  if (*(uint *)(iVar17 + 8) < 0xc) goto LAB_0c2f513e;
  uVar30 = 0xb1b0afba - *(int *)(unaff_r7 + 0x4c);
  *(uint *)((int)puVar35 + *(int *)(iVar17 + 0x1c) + 8) =
       uVar30 * 0x1000000 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
       uVar30 >> 0x18;
  uVar15 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x94);
LAB_0c2f514c:
  uVar33 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2de558(uVar33,uVar15);
  uVar15 = *(undefined4 *)(unaff_r7 + 0x5c);
  FUN_0c2ddab4(uVar15);
  FUN_0c2de558(uVar33,uVar15);
  *(int *)(unaff_r7 + 0xd8) = *(int *)(unaff_r7 + 0xdc);
  if (*(int *)(unaff_r7 + 0xdc) == 0) {
    if (*(uint *)(unaff_r7 + 0x124) < *(uint *)(unaff_r7 + 0xa4)) {
      param_6 = (int *)(unaff_r7 + 0xd8);
      param_5 = puVar35;
      puVar35 = (undefined2 *)FUN_0c2de088(*(undefined4 *)(unaff_r7 + 0xd4),1);
      if (*(int *)(unaff_r7 + 0xd8) != 0) goto LAB_0c2f47b4;
    }
    FUN_0c2dda98(iVar32,puVar35,*(undefined4 *)(unaff_r7 + 0x124));
    uVar15 = *(undefined4 *)(*(int *)(unaff_r7 + 0xd0) + 0x1c);
    iVar17 = *(int *)(unaff_r7 + 0xcc);
    *(undefined4 *)(iVar32 + 0x18) = 0xc2f203d;
    *(undefined4 *)(iVar32 + 0x1c) = uVar15;
    FUN_0c2db604(*(undefined4 *)(iVar17 + 0x68),(uint)(*(int *)(iVar17 + 8) << 0x15) >> 0x1f);
    *(int *)(iVar17 + 0x68) = iVar32;
    *(uint *)(iVar17 + 8) = *(uint *)(iVar17 + 8) & 0xfffffbff;
    *piVar39 = *piVar39 >> 0x1f;
  }
LAB_0c2f47b4:
  uVar15 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0xb8));
  FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0xbc));
  FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 0xc4));
  FUN_0c2de558(uVar15,*(undefined4 *)(unaff_r7 + 200));
  iVar17 = *(int *)(unaff_r7 + 0x128);
  if (iVar17 != 0) {
    if (*(short *)(unaff_r7 + 0x120) != 0) {
      do {
        FUN_0c2de558(uVar15,*(undefined4 *)(iVar17 + 8));
        *(undefined4 *)(iVar17 + 8) = 0;
        iVar7 = iVar7 + 1;
        iVar17 = iVar17 + 0xc;
      } while (iVar7 < (int)(uint)*(ushort *)(unaff_r7 + 0x120));
      iVar17 = *(int *)(unaff_r7 + 0x128);
    }
    FUN_0c2de558(*(undefined4 *)(unaff_r7 + 0xd4),iVar17);
    *(undefined4 *)(unaff_r7 + 0x128) = 0;
  }
  iVar7 = *(int *)(unaff_r7 + 0xd8);
  if (iVar7 != 0) {
    FUN_0c2de558(*(undefined4 *)(unaff_r7 + 0xd4),puVar35);
    if (iVar32 != 0) {
      FUN_0c2ddab4(iVar32);
      FUN_0c2de558(*(undefined4 *)(unaff_r7 + 0xd4),iVar32);
    }
    iVar7 = *(int *)(unaff_r7 + 0xd8);
  }
  return iVar7;
}


