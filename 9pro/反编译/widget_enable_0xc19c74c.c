// widget_enable @ 0xc19c74c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void widget_enable(uint param_1,int param_2)

{
  undefined1 *puVar1;
  ushort *puVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 auVar5 [4];
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined *puVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  ushort *puVar22;
  int iVar23;
  undefined4 *puVar24;
  int *piVar25;
  int *piVar26;
  uint *puVar27;
  int *piVar28;
  ushort *puVar29;
  uint uVar30;
  int iVar31;
  bool bVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_314;
  undefined2 auStack_310 [2];
  int iStack_30c;
  int iStack_308;
  int iStack_304;
  undefined1 auStack_2f8 [4];
  undefined4 *puStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  int iStack_2d0;
  undefined4 uStack_2cc;
  int aiStack_2c8 [3];
  undefined2 uStack_2bc;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined2 uStack_188;
  ushort uStack_186;
  short sStack_180;
  ushort *puStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined1 uStack_160;
  
  func_0x0c5119c4(&uStack_328,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  uStack_2e8 = uStack_328;
  uStack_2e4 = uStack_324;
  uStack_2e0 = uStack_320;
  uStack_2dc = uStack_31c;
  func_0x0c4349c0(&uStack_188,0,0x150);
  iVar6 = func_0x0c512758(&uStack_2e8,0x2c7cd844,&uStack_188);
  if (iVar6 == 0) {
    func_0x0c06b0e8(3,0x2c675631,0x2c674cc0);
    return;
  }
  uVar15 = (uint)uStack_186;
  puVar16 = (undefined *)(uint)uStack_188._1_1_;
  func_0x0c06b0e8(7,0x2c675642,0x2c674cc0,(char)uStack_188,puVar16,uVar15);
  if ((char)uStack_188 != '\b') {
    uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
    if (uStack_188 == 0x210) {
      uVar8 = widget_day22_enable();
      uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
      if (sStack_180 == 3) {
        func_0x0c06b0e8(6,0x2c6759d2,0x2c674cc0,uVar8,uStack_170,uStack_16c,uStack_168,uStack_160);
        func_0x0c068350(&uStack_288,0x80,0x2c6759f8,uVar8,uStack_170,uStack_16c,uStack_168,
                        uStack_160);
        iVar6 = func_0x0c417d3a(0x2c5dc7bd,&uStack_288);
        uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
        if (iVar6 != 0) {
          func_0x0c06b0e8(3,0x2c675a11,0x2c674cc0);
          uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
        }
      }
    }
    goto LAB_0c19c7e2;
  }
  uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
  if (0x4e < uStack_188._1_1_) goto LAB_0c19c7e2;
  if (uStack_188._1_1_ < 0x47) {
    if (uStack_188._1_1_ < 6) {
      uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
      if (uStack_188._1_1_ == 0) goto LAB_0c19c7e2;
      switch(uStack_188._1_1_) {
      case 2:
        *(undefined1 *)(param_1 + 0x139) = 0;
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x24);
        on_signal(0x2c67160f,&UNK_0c21aa85,param_1 + 0x24,1);
        on_signal(0x2c6724a8,&UNK_0c21aa85,param_1 + 0x24,1);
        func_0x0c06b0e8(6,0x2c6756ed,0x2c674cc0,
                        (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) * -0x49249249,puVar16,
                        uVar15);
        func_0x0c4349c0(&uStack_288,0,0x10);
        uStack_288 = create_worldclock_list();
        FUN_0c187aaa(0x2c67304c,*(undefined4 *)(param_1 + 0x78),&uStack_288);
        iVar6 = *(int *)(param_1 + 0x24);
        if (iVar6 + 0x46U < *(uint *)(param_1 + 0x28)) {
          iVar14 = 10;
        }
        else {
          iVar14 = (*(uint *)(param_1 + 0x28) - iVar6) * -0x49249249;
        }
        *(int *)(param_1 + 0x4c) = iVar14 * 7 + iVar6;
        func_0x0c47e928(aiStack_2c8);
        uStack_2d8 = 0;
        iStack_2d4 = 0;
        iStack_2d0 = 0;
        iVar6 = func_0x0c440cc4(aiStack_2c8,&uStack_2d8,2);
        if (iVar6 == 0) {
          func_0x0c06b0e8(3,0x2c675702,0x2c674cc0,0);
        }
        else {
          func_0x0c3b9cb4(*(undefined4 *)(param_1 + 0x14),10,uStack_2d8,iVar6,&UNK_0c218a51,param_1)
          ;
        }
        auStack_2f8 = (undefined1  [4])0x1;
        puStack_2f4 = (undefined4 *)0x0;
        iVar6 = func_0x0c2ff0fc(*(undefined4 *)(param_1 + 0x6c),auStack_2f8,8);
        if (iVar6 == 8) {
          uVar8 = 0x2c675719;
code_r0x0c19c9d4:
          uVar17 = 7;
        }
        else {
          uVar17 = 3;
          uVar8 = 0x2c67572c;
        }
        func_0x0c06b0e8(uVar17,uVar8,0x2c674cc0);
        break;
      case 3:
      case 4:
        if ((ushort)(sStack_180 - 2U) < 2) {
          uVar4 = *puStack_178;
          uVar19 = uVar4 / 7;
          func_0x0c474b60(aiStack_2c8,uVar19);
          uStack_288._0_4_ = (int *)0x0;
          uStack_288._4_4_ = (undefined4 *)0x0;
          uStack_280 = 0;
          if (6 < uVar4) {
            FUN_0c19a44c(&uStack_288,uVar19);
          }
          func_0x0c06b0e8(7,0x2c675741,0x2c674cc0,uVar19,puVar16,uVar15);
          puVar22 = puStack_178 + 1;
          for (uVar15 = 0; iVar6 = aiStack_2c8[0], uVar19 != uVar15; uVar15 = uVar15 + 1) {
            iVar10 = aiStack_2c8[0] + uVar15 * 0xc;
            loader_get_cur_theme_color_group_count(puVar22,iVar10);
            iVar14 = uVar15 * 7;
            *(undefined4 *)((int)(int *)uStack_288 + iVar14) = *(undefined4 *)puVar22;
            *(ushort *)((int)(int *)uStack_288 + iVar14 + 4) = puVar22[2];
            *(char *)((int)(int *)uStack_288 + iVar14 + 6) = (char)puVar22[3];
            if ((int)((uint)*(byte *)(iVar6 + uVar15 * 0xc) << 0x1f) < 0) {
              iVar10 = *(int *)(iVar10 + 8);
            }
            else {
              iVar10 = iVar10 + 1;
            }
            func_0x0c06b0e8(7,0x2c67575e,0x2c674cc0,*(undefined4 *)puVar22,iVar10);
            puVar22 = (ushort *)((int)puVar22 + 7);
          }
          monitor_start(param_1,aiStack_2c8,&uStack_288);
          FUN_0c187518(&uStack_288);
          recover_dnd_mode(aiStack_2c8);
        }
        if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
          *(undefined1 *)(param_1 + 0x138) = 1;
        }
        uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
        if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
          *(undefined1 *)(param_1 + 0x139) = 1;
          uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
        }
        goto LAB_0c19c7e2;
      case 5:
        uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
        if (1 < (ushort)(sStack_180 - 2U)) goto LAB_0c19c7e2;
        puVar9 = (uint *)(puStack_178 + 1);
        uVar4 = *puStack_178;
        uStack_2d8 = 0;
        iStack_2d4 = 0;
        iStack_2d0 = 0;
        func_0x0c06b0e8(7,0x2c675793,0x2c674cc0,uVar4 / 7,puVar16,uVar15);
        puVar27 = (uint *)((uVar4 / 7) * 7 + (int)puVar9);
        for (; puVar27 != puVar9; puVar9 = (uint *)((int)puVar9 + 7)) {
          loader_get_cur_theme_color_group_count(puVar9,&uStack_2d8);
          FUN_0c1987de(param_1 + 0x58,&uStack_2d8);
          if (*(char *)((int)puVar9 + 6) == '\x01') {
            uVar33 = FUN_0c187bc0();
            if ((int)(uint)(*puVar9 < (uint)uVar33) <= -(int)((ulonglong)uVar33 >> 0x20)) {
              func_0x0c4349c0(&uStack_288,0,0x10);
              uStack_280 = CONCAT31(uStack_280._1_3_,2);
              uVar34 = create_worldclock_list();
              uStack_288 = uVar34;
              FUN_0c187aaa(0x2c67304c,*(undefined4 *)(param_1 + 0x78),&uStack_288);
            }
          }
          bVar3 = *(byte *)((int)puVar9 + 6);
          if (*(char *)((int)puVar9 + 6) < '\0') {
            puVar7 = (undefined4 *)0x0;
            func_0x0c4349c0(aiStack_2c8,0,0x3c);
            uVar18 = *puVar9;
            bVar3 = *(byte *)((int)puVar9 + 6);
            uVar19 = puVar9[1];
            uStack_288._0_4_ = (int *)0x0;
            func_0x0c4349c0((int)&uStack_288 + 4,0,0x3c);
            func_0x0c45c9dc(&uStack_288);
            iVar14 = func_0x0c2fe30c(&uStack_288,0x401);
            if (iVar14 < 0) {
              puVar7 = (undefined4 *)func_0x0c064120();
              puVar16 = (undefined *)func_0x0c068494(*puVar7);
              puVar9 = (uint *)func_0x0c064120();
              uVar15 = *puVar9;
              func_0x0c06b0e8(3,0x2c640361,0x2c63f7f5,0x2c6763b0,puVar16,uVar15);
              goto code_r0x0c19ccfc;
            }
            auStack_2f8 = (undefined1  [4])0x0;
            puStack_2f4 = (undefined4 *)0x0;
            iVar10 = func_0x0c2ff458(iVar14,auStack_2f8,8);
            if (iVar10 != 8) {
              puVar7 = (undefined4 *)func_0x0c064120();
              puVar16 = (undefined *)func_0x0c068494(*puVar7);
              puVar27 = (uint *)func_0x0c064120();
              uVar15 = *puVar27;
              func_0x0c06b0e8(3,0x2c640381,0x2c63f7f5,0x2c6763b0,puVar16,uVar15);
              iVar6 = 0;
              iVar10 = 0;
              goto code_r0x0c19cdb0;
            }
            iVar31 = (int)auStack_2f8 * ((uint)puStack_2f4 & 0xff);
            iVar10 = func_0x0c071170(iVar31);
            if (iVar10 == 0) {
              puVar7 = (undefined4 *)func_0x0c064120();
              puVar16 = (undefined *)*puVar7;
              uVar8 = 0x2c6757b0;
            }
            else {
              iVar11 = func_0x0c2ff458(iVar14,iVar10,iVar31);
              iVar23 = iVar10;
              if (iVar31 - iVar11 == 0) goto code_r0x0c19ce5e;
              puVar7 = (undefined4 *)func_0x0c064120();
              puVar16 = (undefined *)*puVar7;
              uVar8 = 0x2c6757ca;
            }
            func_0x0c06b0e8(3,uVar8,0x2c63f7f5,0x2c6763b0,puVar16);
            goto code_r0x0c19ce48;
          }
          if ((bVar3 & 0x83) == 1) {
            uVar19 = bVar3 & 0x7c;
            if ((bVar3 & 0x7c) == 0) {
              uVar18 = *puVar9;
              uVar33 = FUN_0c187bc0();
              iVar14 = (int)((ulonglong)uVar33 >> 0x20);
              bVar32 = uVar18 < (uint)uVar33;
              if ((int)((uVar19 - iVar14) - (uint)bVar32) < 0 !=
                  (SBORROW4(uVar19,iVar14) != SBORROW4(uVar19 - iVar14,(uint)bVar32)))
              goto code_r0x0c19ced8;
            }
            else {
code_r0x0c19ced8:
              if ((((*(byte *)((int)puVar9 + 6) & 0x7c) != 0x20) || (*puVar9 != uRam200be3c4)) ||
                 (cRam200be3c3 != '\0')) goto code_r0x0c19cf2a;
              func_0x0c06b0e8(6,0x2c67583b,0x2c674cc0);
            }
            iVar10 = uStack_2d8 << 0x1f;
            iVar14 = iVar10;
            if (iVar10 < 0) {
              iVar14 = iStack_2d0;
            }
            uVar8 = 0x2c675873;
            if (iVar10 >= 0) {
              iVar14 = (int)&uStack_2d8 + 1;
            }
          }
          else {
code_r0x0c19cf2a:
            iVar14 = iStack_2d0;
            if (-1 < (int)(uStack_2d8 << 0x1f)) {
              iVar14 = (int)&uStack_2d8 + 1;
            }
            func_0x0c064a70(iVar14);
            uVar8 = 0x2c67585f;
            iVar14 = iStack_2d0;
            if (-1 < (int)(uStack_2d8 << 0x1f)) {
              iVar14 = (int)&uStack_2d8 + 1;
            }
          }
          func_0x0c06b0e8(6,uVar8,0x2c674cc0,iVar14);
        }
        goto code_r0x0c19ce16;
      default:
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
        auStack_2f8 = (undefined1  [4])(param_1 + 0x18);
        puStack_2f4 = (undefined4 *)(param_1 + 0x58);
        *(undefined1 *)(param_1 + 0x138) = 0;
        on_signal(0x2c67160f,&UNK_0c21a8d5,auStack_2f8,1);
        on_signal(0x2c6724a8,&UNK_0c21a8d5,auStack_2f8,1);
        func_0x0c06b0e8(6,0x2c675661,0x2c674cc0,
                        (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18)) * -0x49249249,puVar16,
                        uVar15);
        func_0x0c4349c0(&uStack_288,0,0x10);
        uStack_280 = CONCAT31(uStack_280._1_3_,1);
        uStack_288 = create_worldclock_list();
        if (sStack_180 == 5) {
          func_0x0c06b0e8(7,0x2c675678,0x2c674cc0,(uint)puStack_178 & 0xff);
          uStack_280._0_2_ = CONCAT11(puStack_178._0_1_,(undefined1)uStack_280);
        }
        FUN_0c187aaa(0x2c67304c,*(undefined4 *)(param_1 + 0x78),&uStack_288);
        iVar6 = *(int *)(param_1 + 0x18);
        if (iVar6 + 0x46U < *(uint *)(param_1 + 0x1c)) {
          iVar14 = 10;
        }
        else {
          iVar14 = (*(uint *)(param_1 + 0x1c) - iVar6) * -0x49249249;
        }
        *(int *)(param_1 + 0x48) = iVar6;
        *(int *)(param_1 + 0x48) = iVar14 * 7 + iVar6;
        func_0x0c47e928(aiStack_2c8);
        uStack_2d8 = 0;
        iStack_2d4 = 0;
        iStack_2d0 = 0;
        iVar6 = func_0x0c440cc4(aiStack_2c8,&uStack_2d8,1);
        if (iVar6 == 0) {
          func_0x0c06b0e8(3,0x2c6756a1,0x2c674cc0,0);
        }
        else {
          func_0x0c3b9cb4(*(undefined4 *)(param_1 + 0x14),10,uStack_2d8,iVar6,&UNK_0c218a51,param_1)
          ;
        }
        iStack_308 = 1;
        iStack_304 = 0;
        iVar6 = func_0x0c2ff0fc(*(undefined4 *)(param_1 + 0x68),&iStack_308,8);
        if (iVar6 == 8) {
          uVar8 = 0x2c6756d6;
          goto code_r0x0c19c9d4;
        }
        puVar7 = (undefined4 *)func_0x0c064120();
        uVar17 = *puVar7;
        puVar7 = (undefined4 *)func_0x0c064120();
        uVar8 = func_0x0c068494(*puVar7);
        func_0x0c06b0e8(3,0x2c6756ba,0x2c674cc0,uVar17,uVar8);
      }
      FUN_0c187518(&uStack_2d8);
      FUN_0c187518(aiStack_2c8);
      goto LAB_0c19c7e2;
    }
    if (uStack_188._1_1_ == 0x30) {
      func_0x0c06b0e8(7,0x2c6758bd,0x2c674cc0,(uint)puStack_178 & 0xff,puVar16,uVar15);
      uStack_288 = create_worldclock_list();
      func_0x0c4349f0(&uStack_280,&puStack_178,0x48);
      uVar17 = 0x2c676420;
      uVar8 = *(undefined4 *)(param_1 + 0x70);
    }
    else {
      uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
      if (uStack_188._1_1_ != 0x31) goto LAB_0c19c7e2;
      func_0x0c06b0e8(7,0x2c6758d2,0x2c674cc0,0x31,puVar16,uVar15);
      uStack_288 = create_worldclock_list();
      func_0x0c4349f0(&uStack_280,&puStack_178,0x70);
      uVar17 = 0x2c676418;
      uVar8 = *(undefined4 *)(param_1 + 0x74);
    }
LAB_0c19cfba:
    FUN_0c187aaa(uVar17,uVar8,&uStack_288);
  }
  else {
    switch(uStack_188._1_1_) {
    case 0x49:
    case 0x4a:
      func_0x0c06b0e8(6,0x2c6758f1,0x2c674cc0,sStack_180,puVar16,uVar15);
      uVar4 = *puStack_178;
      uVar19 = uVar4 / 0xb;
      func_0x0c474b60(&iStack_308,uVar19);
      auStack_2f8 = (undefined1  [4])0x0;
      puStack_2f4 = (undefined4 *)0x0;
      puStack_2f0 = (undefined4 *)0x0;
      if (10 < uVar4) {
        auStack_2f8 = (undefined1  [4])func_0x0c4916d8(uVar19 * 0xb);
        puStack_2f0 = (undefined4 *)(uVar19 * 0xb + (int)auStack_2f8);
        for (puStack_2f4 = (undefined4 *)auStack_2f8; puStack_2f4 != puStack_2f0;
            puStack_2f4 = (undefined4 *)((int)puStack_2f4 + 0xb)) {
          puStack_2f4[1] = 0;
          *puStack_2f4 = 0;
          *(undefined4 *)((int)puStack_2f4 + 7) = 0;
        }
      }
      func_0x0c06b0e8(6,0x2c675741,0x2c674cc0,uVar19,puVar16,uVar15);
      puVar22 = puStack_178 + 1;
      for (uVar18 = 0; iVar14 = iStack_304, iVar6 = iStack_308, uVar19 != uVar18;
          uVar18 = uVar18 + 1) {
        iVar10 = uVar18 * 0xb;
        iVar14 = iStack_308 + uVar18 * 0xc;
        for (uVar30 = 0; auVar5 = auStack_2f8,
            uVar30 < (uint)((iRam200be63c - iRam200be638 >> 2) * -0x55555555); uVar30 = uVar30 + 1)
        {
          iVar31 = (int)auStack_2f8 + iVar10;
          get_watchface_resource(iRam200be638 + uVar30 * 0xc,iVar31);
          uVar15 = ((uint)(byte)puVar22[3] << 0x19) >> 0x1b;
          uVar8 = *(undefined4 *)((int)auVar5 + iVar10);
          func_0x0c06b0e8(6,0x2c675903,0x2c674cc0,((uint)*(byte *)(iVar31 + 6) << 0x19) >> 0x1b,
                          uVar8,uVar15);
          if ((*(int *)((int)auVar5 + iVar10) == *(int *)puVar22) &&
             (((*(byte *)(iVar31 + 6) ^ (byte)puVar22[3]) & 0x7c) == 0)) {
            func_0x0c477d7a(iVar14,iRam200be638 + uVar30 * 0xc);
            *(undefined4 *)((int)auStack_2f8 + iVar10) = *(undefined4 *)puVar22;
            *(undefined4 *)((int)auStack_2f8 + iVar10 + 4) = *(undefined4 *)(puVar22 + 2);
            *(ushort *)((int)auStack_2f8 + iVar10 + 8) = puVar22[4];
            *(char *)((int)auStack_2f8 + iVar10 + 10) = (char)puVar22[5];
            func_0x0c06b0e8(6,0x2c675925,0x2c674cc0,*(undefined4 *)((int)auStack_2f8 + iVar10 + 7),
                            uVar8,uVar15);
          }
        }
        if ((*(byte *)(iVar6 + uVar18 * 0xc) & 1) == 0) {
          iVar14 = iVar14 + 1;
        }
        else {
          iVar14 = *(int *)(iVar14 + 8);
        }
        func_0x0c06b0e8(6,0x2c675935,0x2c674cc0,(byte)puVar22[3] >> 7,iVar14,uVar15);
        puVar22 = (ushort *)((int)puVar22 + 0xb);
      }
      iVar10 = iStack_304 - iStack_308 >> 2;
      iVar31 = iVar10 * -0x55555555;
      uStack_2d8 = 0;
      iStack_2d4 = 0;
      aiStack_2c8[0] = 0;
      aiStack_2c8[1] = 0;
      iStack_2d0 = 0;
      uStack_314 = 0;
      aiStack_2c8[2] = 0;
      if (iVar31 != 0) {
        pressure_global_reminder(aiStack_2c8,iVar31);
      }
      iVar23 = 0;
      uStack_288._0_4_ = (undefined4 *)0x0;
      uStack_288._4_4_ = (undefined4 *)0x0;
      uStack_280 = 0;
      if (iVar31 != 0) {
        FUN_0c19a39c(&uStack_288,iVar31);
        FUN_0c19893e(&uStack_288,iVar31);
        iVar11 = iVar6 + 1;
        do {
          iVar13 = iVar23 * 0xb + (int)auStack_2f8;
          puVar12 = (undefined2 *)FUN_0c17fd9c(0xd);
          puVar7 = (int *)uStack_288;
          ((int *)uStack_288)[iVar23] = (int)puVar12;
          *puVar12 = 0xb;
          func_0x0c4349f0(((int *)uStack_288)[iVar23] + 2,iVar13,0xb);
          *(undefined1 *)(aiStack_2c8[0] + iVar23 * 0x14) = 4;
          iVar20 = aiStack_2c8[0] + iVar23 * 0x14;
          uVar8 = puVar7[iVar23];
          *(undefined2 *)(iVar20 + 0xc) = 4;
          *(undefined4 *)(iVar20 + 4) = uVar8;
          *(undefined4 **)(iVar20 + 8) = &uStack_314;
          iVar23 = iVar23 + 1;
          iVar13 = iVar11;
          if ((int)((uint)*(byte *)(iVar11 + -1) << 0x1f) < 0) {
            iVar13 = *(int *)(iVar11 + 7);
          }
          *(int *)(iVar20 + 0x10) = iVar13;
          iVar11 = iVar11 + 0xc;
        } while (iVar31 - iVar23 != 0);
      }
      iStack_30c = aiStack_2c8[0];
      auStack_310[0] = (undefined2)iVar31;
      widget_structure_update(&uStack_2d8,iVar10 * 0x51 + 200);
      iVar10 = func_0x0c3b5020(4,6,auStack_310,8,uStack_2d8,iStack_2d4 - uStack_2d8);
      puVar7 = uStack_288._4_4_;
      for (puVar24 = (int *)uStack_288; puVar7 != puVar24; puVar24 = puVar24 + 1) {
        FUN_0c17fdac(*puVar24);
      }
      FUN_0c187518(&uStack_288);
      FUN_0c187518(aiStack_2c8);
      func_0x0c06b0e8(6,0x2c675402,0x2c674cc0,iVar31);
      for (iVar6 = iVar6 + 1; iVar14 != iVar6 + -1; iVar6 = iVar6 + 0xc) {
        iVar31 = iVar6;
        if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
          iVar31 = *(int *)(iVar6 + 7);
        }
        func_0x0c06b0e8(6,0x2c675414,0x2c674cc0,iVar31);
      }
      if (iVar10 == 0) {
        func_0x0c06b0e8(3,0x2c675459,0x2c674cc0);
      }
      else {
        func_0x0c3b9cb4(*(undefined4 *)(param_1 + 0x14),0xb,uStack_2d8,iVar10,&UNK_0c218a51,param_1)
        ;
      }
      FUN_0c187518(&uStack_2d8);
      iVar6 = iRam200be638;
      iVar14 = iRam200be63c;
      while (iVar6 != iVar14) {
        iVar14 = iVar14 + -0xc;
        func_0x0c0761d8(iVar14);
      }
      iRam200be63c = iVar6;
      FUN_0c187518(auStack_2f8);
      recover_dnd_mode(&iStack_308);
      break;
    case 0x4b:
      func_0x0c06b0e8(6,0x2c675884,0x2c674cc0,sStack_180,puVar16,uVar15);
      if ((ushort)(sStack_180 - 2U) < 2) {
        puVar22 = puStack_178 + 1;
        uVar4 = *puStack_178;
        auStack_2f8 = (undefined1  [4])0x0;
        puStack_2f4 = (undefined4 *)0x0;
        puStack_2f0 = (undefined4 *)0x0;
        func_0x0c06b0e8(6,0x2c675793,0x2c674cc0,uVar4 / 0xb,puVar16,uVar15);
        puVar29 = (ushort *)((uVar4 / 0xb) * 0xb + (int)puVar22);
        while (puVar29 != puVar22) {
          aiStack_2c8[0] = 0;
          func_0x0c4349c0(aiStack_2c8 + 1,0,0x3c);
          uStack_288._0_4_ = (int *)0x0;
          func_0x0c4349c0((int)&uStack_288 + 4,0,0xfc);
          uStack_2d8 = 0;
          iStack_2d4 = 0;
          iStack_2d0 = 0;
          uStack_2cc = 0;
          func_0x0c068350(&uStack_2d8,0x10);
          puVar1 = (undefined1 *)((int)puVar22 + 5);
          puVar2 = puVar22 + 3;
          uVar8 = *(undefined4 *)puVar22;
          puVar22 = (ushort *)((int)puVar22 + 0xb);
          func_0x0c068350(&uStack_288,0x100,0x2c675896,&uStack_2d8,uVar8,
                          ((uint)(byte)*puVar2 << 0x19) >> 0x1b,0x2c6ba1d2,*puVar1);
          func_0x0c068350(aiStack_2c8,0x40,0x2c7099f7,0x2c63f2f6,0x2c67161d,&uStack_288);
          func_0x0c0783be(auStack_2f8,aiStack_2c8);
          FUN_0c1987de(param_1 + 0x58,auStack_2f8);
          puVar7 = puStack_2f0;
          if (-1 < (int)auStack_2f8 << 0x1f) {
            puVar7 = (undefined4 *)(auStack_2f8 + 1);
          }
          func_0x0c06b0e8(6,0x2c6758ad,0x2c674cc0,puVar7);
          puVar7 = puStack_2f0;
          if (-1 < (int)auStack_2f8 << 0x1f) {
            puVar7 = (undefined4 *)(auStack_2f8 + 1);
          }
          func_0x0c064a70(puVar7);
        }
        func_0x0c0761d8(auStack_2f8);
      }
      uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288) & 0xffffffffffffff00;
      uVar17 = 0x2c67300c;
      uVar8 = uRam200a1a9c;
      goto LAB_0c19cfba;
    case 0x4d:
      if (((uint)puStack_178 & 0xffff) != 0) {
        iVar6 = 0;
        do {
          if (*piStack_174 == 0x67) {
            func_0x0c4349f0(0x200a1aa0,piStack_174,0x10);
            break;
          }
          iVar6 = iVar6 + 1;
          piStack_174 = piStack_174 + 4;
        } while (iVar6 < (int)((uint)puStack_178 & 0xffff));
        uStack_288._0_4_ = (int *)CONCAT31(uStack_288._1_3_,bRam200a1aa8);
        FUN_0c187aaa(0x2c676408,uRam200a1a98,&uStack_288);
        puVar16 = (undefined *)(uint)bRam200a1aa8;
        func_0x0c06b0e8(6,0x2c6759a7,0x2c674cc0,uRam200a1aa0,puVar16,uVar15);
      }
    case 0x4e:
      puVar12 = (undefined2 *)switch_watchface_dial(1,0xe8);
      *puVar12 = 0x3e;
      bVar3 = bRam200a1aa8;
      *(undefined4 *)(puVar12 + 6) = 0x200a1aa0;
      puVar12[4] = (ushort)bVar3;
      func_0x0c06b0e8(6,0x2c6759c0,0x2c674cc0,uRam200a1aa0,puVar16,uVar15);
      uStack_288._0_4_ = (int *)0x0;
      uStack_288._4_4_ = (undefined4 *)0x0;
      uStack_280 = 0;
      widget_structure_update(&uStack_288,0x128);
      uVar8 = func_0x0c513b5c(0x4e,puVar12,(int *)uStack_288,
                              (int)uStack_288._4_4_ - (int)(int *)uStack_288);
      func_0x0c3b9cb4(*(undefined4 *)(param_1 + 0x14),10,(int *)uStack_288,uVar8,0,0);
      FUN_0c17fdac(puVar12);
      FUN_0c187518(&uStack_288);
      break;
    default:
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
      uStack_2d8 = param_1 + 0x30;
      iStack_2d4 = param_1 + 0x58;
      on_signal(0x2c67160f,&UNK_0c21c179,&uStack_2d8,1);
      func_0x0c06b0e8(6,0x2c67595a,0x2c674cc0,
                      (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) * -0x45d1745d,puVar16,
                      uVar15);
      iVar6 = *(int *)(param_1 + 0x30);
      if (iVar6 + 0x6eU < *(uint *)(param_1 + 0x34)) {
        iVar14 = 10;
      }
      else {
        iVar14 = (*(uint *)(param_1 + 0x34) - iVar6) * -0x45d1745d;
      }
      *(int *)(param_1 + 0x50) = iVar6;
      *(int *)(param_1 + 0x50) = iVar14 * 0xb + iVar6;
      func_0x0c47e97c(&uStack_288);
      aiStack_2c8[0] = 0;
      aiStack_2c8[1] = 0;
      aiStack_2c8[2] = 0;
      iVar6 = func_0x0c440d50(&uStack_288,aiStack_2c8,0x47);
      if (iVar6 == 0) {
        func_0x0c06b0e8(3,0x2c6756a1,0x2c674cc0,0);
      }
      else {
        puVar16 = &UNK_0c218a51;
        uVar15 = param_1;
        func_0x0c3b9cb4(*(undefined4 *)(param_1 + 0x14),10,aiStack_2c8[0],iVar6,&UNK_0c218a51,
                        param_1);
      }
      FUN_0c187518(aiStack_2c8);
      FUN_0c187518(&uStack_288);
    case 0x48:
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
      on_signal(0x2c67160f,&UNK_0c21c401,param_1 + 0x3c,1);
      func_0x0c06b0e8(6,0x2c675975,0x2c674cc0,
                      (*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c)) * -0x45d1745d,puVar16,
                      uVar15);
      iVar6 = *(int *)(param_1 + 0x3c);
      if (iVar6 + 0x6eU < *(uint *)(param_1 + 0x40)) {
        iVar14 = 10;
      }
      else {
        iVar14 = (*(uint *)(param_1 + 0x40) - iVar6) * -0x45d1745d;
      }
      *(int *)(param_1 + 0x54) = iVar14 * 0xb + iVar6;
      func_0x0c47e97c(&uStack_288);
      aiStack_2c8[0] = 0;
      aiStack_2c8[1] = 0;
      aiStack_2c8[2] = 0;
      iVar6 = func_0x0c440d50(&uStack_288,aiStack_2c8,0x48);
      if (iVar6 == 0) {
        func_0x0c06b0e8(3,0x2c675702,0x2c674cc0,0);
      }
      else {
        uVar15 = param_1;
        func_0x0c3b9cb4(*(undefined4 *)(param_1 + 0x14),10,aiStack_2c8[0],iVar6,&UNK_0c218a51,
                        param_1);
      }
      FUN_0c187518(aiStack_2c8);
      FUN_0c187518(&uStack_288);
    case 0x4c:
      uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
      if (puStack_178 != (ushort *)0x0) {
        func_0x0c4349f0(0x200a1aa0,&puStack_178,0x10);
        uStack_288._0_4_ = (int *)CONCAT31(uStack_288._1_3_,bRam200a1aa8);
        FUN_0c187aaa(0x2c676408,uRam200a1a98,&uStack_288);
        func_0x0c06b0e8(6,0x2c67598e,0x2c674cc0,uRam200a1aa0,bRam200a1aa8,uVar15);
        uStack_288 = CONCAT44(uStack_288._4_4_,(int *)uStack_288);
      }
    }
  }
LAB_0c19c7e2:
  uStack_2d8 = CONCAT22(uStack_2d8._2_2_,uStack_188);
  puVar7 = (undefined4 *)tv_nodata_create(param_1 + 0x13c,&uStack_2d8);
  uStack_288._4_4_ = (undefined4 *)0x0;
  uStack_280 = 0;
  piVar28 = (int *)((int)&uStack_288 + 4);
  piVar21 = (int *)*puVar7;
  uStack_288._0_4_ = piVar28;
  while (piVar26 = (int *)uStack_288, puVar7 + 1 != piVar21) {
    update_allday_label_tick_zero_hour(aiStack_2c8,&uStack_288,piVar28,piVar21 + 4,piVar21 + 4);
    piVar26 = (int *)piVar21[1];
    piVar25 = piVar21;
    if ((int *)piVar21[1] == (int *)0x0) {
      do {
        piVar21 = (int *)piVar25[2];
        bVar32 = piVar25 != (int *)*piVar21;
        piVar25 = piVar21;
      } while (bVar32);
    }
    else {
      do {
        piVar21 = piVar26;
        piVar26 = (int *)*piVar21;
      } while ((int *)*piVar21 != (int *)0x0);
    }
  }
  while (piVar26 != piVar28) {
    (**(code **)(*(int *)piVar26[4] + 0x2c))((int *)piVar26[4],&uStack_188);
    piVar21 = (int *)piVar26[1];
    piVar25 = piVar26;
    if ((int *)piVar26[1] == (int *)0x0) {
      do {
        piVar26 = (int *)piVar25[2];
        bVar32 = piVar25 != (int *)*piVar26;
        piVar25 = piVar26;
      } while (bVar32);
    }
    else {
      do {
        piVar26 = piVar21;
        piVar21 = (int *)*piVar26;
      } while ((int *)*piVar26 != (int *)0x0);
    }
  }
  func_0x0c5128a4(0x2c7cd844,&uStack_188);
  page_out_timer_cb(&uStack_288);
  return;
code_r0x0c19ce5e:
  if ((undefined1  [4])puVar7 == auStack_2f8) goto code_r0x0c19ce48;
  if ((uVar18 == *(uint *)(iVar23 + 8)) &&
     (uStack_2bc = CONCAT11((char)uVar19,(byte)(((uint)bVar3 << 0x19) >> 0x1b)),
     uStack_2bc == *(short *)(iVar23 + 0xc))) goto code_r0x0c19cdb0;
  puVar7 = (undefined4 *)((int)puVar7 + 1);
  iVar23 = iVar23 + 0x3c;
  goto code_r0x0c19ce5e;
code_r0x0c19ce48:
  iVar6 = 0;
code_r0x0c19cdb0:
  func_0x0c070790(iVar10);
  func_0x0c2fdba4(iVar14);
  if (iVar6 == 0) {
code_r0x0c19ccfc:
    iVar6 = iStack_2d0;
    if (-1 < (int)(uStack_2d8 << 0x1f)) {
      iVar6 = (int)&uStack_2d8 + 1;
    }
    func_0x0c064a70(iVar6);
    iVar6 = iStack_2d0;
    if (-1 < (int)(uStack_2d8 << 0x1f)) {
      iVar6 = (int)&uStack_2d8 + 1;
    }
    func_0x0c06b0e8(6,0x2c675826,0x2c674cc0,iVar6,puVar16,uVar15);
  }
  else {
    uStack_288._0_4_ = (int *)0x0;
    func_0x0c4349c0((int)&uStack_288 + 4,0,0xfc);
    func_0x0c44ee10(puVar9,&uStack_288);
    iVar6 = iStack_2d0;
    if (-1 < (int)(uStack_2d8 << 0x1f)) {
      iVar6 = (int)&uStack_2d8 + 1;
    }
    iVar6 = func_0x0c2ff490(iVar6,&uStack_288);
    if (iVar6 == 0) {
      iVar6 = iStack_2d0;
      if (-1 < (int)((uStack_2d8 & 0xff) << 0x1f)) {
        iVar6 = (int)&uStack_2d8 + 1;
      }
      func_0x0c06b0e8(6,0x2c6757e7,0x2c674cc0,iVar6,&uStack_288);
    }
    else {
      iVar6 = iStack_2d0;
      if (-1 < (int)((uStack_2d8 & 0xff) << 0x1f)) {
        iVar6 = (int)&uStack_2d8 + 1;
      }
      puVar7 = (undefined4 *)func_0x0c064120();
      uVar17 = *puVar7;
      puVar7 = (undefined4 *)func_0x0c064120();
      uVar8 = func_0x0c068494(*puVar7);
      func_0x0c06b0e8(3,0x2c675801,0x2c674cc0,iVar6,&uStack_288,uVar17,uVar8);
    }
  }
code_r0x0c19ce16:
  func_0x0c0761d8(&uStack_2d8);
  goto LAB_0c19c7e2;
}


