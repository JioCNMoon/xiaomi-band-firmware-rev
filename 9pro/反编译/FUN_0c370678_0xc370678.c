//  @ 0xc370678  (thumb)

/* WARNING: Instruction at (ram,0x0c3f0f5c) overlaps instruction at (ram,0x0c3f0f5a)
    */
/* WARNING: Type propagation algorithm not settling */

int ****** FUN_0c370678(uint param_1,undefined4 param_2,int ******param_3)

{
  uint uVar1;
  int *****pppppiVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 extraout_r1;
  uint uVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  float *pfVar8;
  int ******ppppppiVar9;
  int ******ppppppiVar10;
  undefined1 uVar11;
  int *******pppppppiVar12;
  int iVar13;
  int *****pppppiVar14;
  int *******pppppppiVar15;
  int ******ppppppiVar16;
  int *******pppppppiVar17;
  int ******ppppppiVar18;
  int *******unaff_r8;
  uint uVar19;
  int ******ppppppiVar20;
  int ****ppppiVar21;
  int *****pppppiVar22;
  int ******in_r12;
  int *******pppppppiVar23;
  int *******pppppppiVar24;
  int *****pppppiVar25;
  int *******pppppppiVar26;
  bool bVar27;
  bool bVar28;
  float fVar29;
  float extraout_s0;
  float fVar30;
  float fVar31;
  float extraout_s15;
  float extraout_s15_00;
  int ******ppppppiVar32;
  float fVar33;
  undefined8 unaff_d8;
  undefined8 uVar34;
  undefined8 unaff_d9;
  float fVar35;
  undefined8 uVar36;
  int *******pppppppiStack_154;
  int *******pppppppiStack_150;
  undefined4 uStack_14c;
  int ******ppppppiStack_148;
  int *******pppppppiStack_144;
  undefined8 uStack_140;
  int *******pppppppiStack_138;
  int *******pppppppiStack_134;
  int *****pppppiStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int *****pppppiStack_120;
  uint uStack_11c;
  uint uStack_118;
  int *****pppppiStack_114;
  int ******ppppppiStack_110;
  int ******ppppppiStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  int ******appppppiStack_e8 [4];
  undefined4 uStack_d8;
  int iStack_d0;
  int *******pppppppiStack_c8;
  int *******pppppppiStack_c4;
  int *******pppppppiStack_c0;
  int *******pppppppiStack_bc;
  int *******pppppppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  char cStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int ******ppppppiStack_98;
  int *******pppppppiStack_90;
  uint auStack_8c [7];
  undefined1 uStack_70;
  int *******pppppppiStack_68;
  int *******pppppppiStack_64;
  int *******pppppppiStack_60;
  int *******pppppppiStack_5c;
  int *******pppppppiStack_58;
  int *******pppppppiStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  
  pppppiVar25 = (int *****)&pppppiStack_130;
  pppppppiVar24 = (int *******)&pppppiStack_130;
  uVar34 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_2);
  ppppppiVar18 = &pppppiStack_120;
  uVar1 = param_1;
  ppppppiVar16 = param_3;
  if (*(int *)(param_1 + 0x30) != 0) goto LAB_0c3706ba;
  uStack_124 = 0x2c73f8ca;
  uStack_128 = 0x2c5e8ede;
  uStack_12c = 0x2c73f8e1;
  pppppiStack_130 = (int *****)0x2c73f930;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f8bc,0x273);
  uVar5 = 0x273;
  while( true ) {
    while( true ) {
      ppppppiVar16 = (int ******)0x0;
      uVar1 = func_0x0c064b8a(0x2c73f3a3,uVar5);
LAB_0c3706ba:
      if (*(int *)(uVar1 + 0x20) != 0) break;
      uStack_124 = 0x2c73f5ae;
      uStack_128 = 0x2c5e8ede;
      uStack_12c = 0x2c73f8e1;
      pppppiStack_130 = (int *****)0x2c73f952;
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f8bc,0x275);
      uVar5 = 0x275;
    }
    if (*(int *)(*(int *)(uVar1 + 0x20) + 0x9c) != 0) break;
    uStack_124 = 0x2c70a6f4;
    uStack_128 = 0x2c5e8ede;
    uStack_12c = 0x2c73f8e1;
    pppppiStack_130 = (int *****)0x2c73f974;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f8bc,0x277);
    uVar5 = 0x277;
  }
  if (ppppppiVar16 == (int ******)0x0) {
    return param_3;
  }
  pppppiVar22 = ppppppiVar16[4];
  if (pppppiVar22 == (int *****)0x0) {
    return (int ******)0x0;
  }
  pppppiVar2 = (int *****)func_0x0c3643b4(pppppiVar22,0);
  uStack_b0 = 0x2c70f5d0;
  uStack_a8 = 0xffffffff;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  param_3[2] = pppppiVar2;
  cStack_ac = '\0';
  if (*(char *)(param_3 + 1) == '\b') {
    iVar13 = *(int *)(param_1 + 0x54);
    if (iVar13 != 0) {
      func_0x0c0781a8(&pppppppiStack_68,0x2c711821);
      iVar13 = FUN_0c36de42(iVar13,&pppppppiStack_68);
      func_0x0c0761d8(&pppppppiStack_68);
      if (iVar13 != 0) {
        iVar13 = 1;
      }
    }
    uVar5 = func_0x0c434888(pppppiVar22);
    func_0x0c0781a8(&pppppppiStack_90,pppppiVar22,uVar5);
    setAttrIteration(&pppppppiStack_68,param_1,&pppppppiStack_90,iVar13);
    func_0x0c0761d8(&pppppppiStack_90);
    if (((uint)pppppppiStack_64 & 0xff) != 0) {
      FUN_0c370000(&uStack_b0,&pppppppiStack_68);
      pppppppiVar17 = (int *******)&pppppppiStack_68;
      goto LAB_0c3707d2;
    }
    pppppiStack_130 = pppppiVar22;
    func_0x0c35e5e0(2,0x2c73f996,0x2c73f8bc,0x28f);
    FUN_0c36de14(&pppppppiStack_68);
  }
  else {
    iVar13 = func_0x0c434c78(pppppiVar22,0x2c73f9ec);
    if (iVar13 == 0) {
      FUN_0c370000(&uStack_b0,param_3);
    }
    else {
      if ((param_3[4] == (int *****)0x0) || (uVar1 = (uint)*(byte *)(param_3 + 1), uVar1 == 0)) {
        pppppppiStack_90 = (int *******)0x2c70f5d0;
        auStack_8c[1] = 0xffffffff;
        auStack_8c[2] = 0;
        auStack_8c[3] = 0;
        auStack_8c[4] = 0;
        auStack_8c[0] = auStack_8c[0] & 0xffffff00;
      }
      else if (uVar1 - 6 < 2) {
        if (uVar1 == 7) {
          pppppppiVar17 = (int *******)func_0x0c434c78(param_3[4],0x2c73f9f3);
          if (pppppppiVar17 == (int *******)0x0) {
            uStack_b4 = 0x100;
            uStack_50 = 0x100;
            pppppppiStack_68 = (int *******)&pppppppiStack_c8;
            uStack_48 = 0;
            uStack_4c = 0x144;
            pppppppiStack_c8 = pppppppiVar17;
            pppppppiStack_c4 = pppppppiVar17;
            pppppppiStack_c0 = pppppppiVar17;
            pppppppiStack_bc = pppppppiVar17;
            pppppppiStack_b8 = pppppppiVar17;
            pppppppiStack_64 = pppppppiVar17;
            pppppppiStack_60 = pppppppiVar17;
            pppppppiStack_5c = pppppppiVar17;
            pppppppiStack_58 = pppppppiVar17;
            pppppppiStack_54 = pppppppiVar17;
            func_0x0c35d8b8(&pppppppiStack_68);
            ppppppiStack_10c = (int ******)param_3[6];
            unaff_r8 = (int *******)0x2c748aca;
            for (pppppiVar14 = (int *****)0x0; pppppiVar14 < param_3[3];
                pppppiVar14 = (int *****)((int)pppppiVar14 + 1)) {
              ppppiVar21 = (int ****)ppppppiStack_10c[(int)pppppiVar14];
              if ((((ppppiVar21 != (int ****)0x0) && (*(char *)(ppppiVar21 + 1) == '\x05')) &&
                  (ppppiVar21[4] != (int ***)0x0)) &&
                 (iVar13 = func_0x0c434c78(ppppiVar21[4],0x2c748aca), iVar13 == 0)) {
                pppppppiStack_90 = (int *******)((uint)pppppppiStack_90 & 0xffffff00);
                uVar5 = func_0x0c41e9c8(param_1,ppppiVar21[6],&pppppppiStack_90);
                func_0x0c35d892(&pppppppiStack_68);
                func_0x0c46939a(&pppppppiStack_68,0x2c748aca);
                func_0x0c46939a(&pppppppiStack_68,uVar5);
                func_0x0c426f68(&pppppppiStack_68);
                func_0x0c070790(uVar5);
              }
            }
            func_0x0c426f28(&pppppppiStack_68);
            ppppppiStack_10c = (int ******)func_0x0c35d254(&pppppppiStack_c8);
            uVar5 = func_0x0c434888();
            func_0x0c0781a8(&uStack_d8,ppppppiStack_10c,uVar5);
            pppppiVar14 = param_3[4];
            pppppppiStack_90 = (int *******)0x2c70f5d0;
            if (-1 < (int)uStack_d8 << 0x1f) {
              iStack_d0 = (int)&uStack_d8 + 1;
            }
            auStack_8c[1] = 0xffffffff;
            auStack_8c[2] = 0;
            auStack_8c[3] = 0;
            auStack_8c[4] = 0;
            auStack_8c[0] = auStack_8c[0] & 0xffffff00;
            lvx_anim_create_snapshot_image(&pppppppiStack_90,iStack_d0);
            enqueue_event(&pppppppiStack_90,pppppiVar14);
            func_0x0c0761d8(&uStack_d8);
            func_0x0c34d6fa(&pppppppiStack_64);
            func_0x0c34d6fa(&pppppppiStack_c8);
            goto LAB_0c3708f6;
          }
          if ((param_3[4] != (int *****)0x0) && (*(char *)(param_3 + 1) != '\0')) goto LAB_0c370a36;
          func_0x0c35e5e0(3,0x2c73f9fa,0x2c65e5b1,0x2de);
          func_0x0c0781a8(&uStack_d8,0x2c62996e,0);
        }
        else {
LAB_0c370a36:
          pppppiVar14 = (int *****)0x0;
          uStack_b4 = 0x100;
          auStack_8c[5] = 0x100;
          auStack_8c[6] = 0x144;
          pppppppiStack_c8 = (int *******)0x0;
          pppppppiStack_c4 = (int *******)0x0;
          pppppppiStack_c0 = (int *******)0x0;
          pppppppiStack_bc = (int *******)0x0;
          auStack_8c[0] = 0;
          auStack_8c[1] = 0;
          auStack_8c[2] = 0;
          auStack_8c[3] = 0;
          auStack_8c[4] = 0;
          pppppppiStack_b8 = (int *******)0x0;
          uStack_70 = 0;
          pppppppiStack_90 = (int *******)&pppppppiStack_c8;
          func_0x0c45d574(&pppppppiStack_68);
          func_0x0c470234(auStack_108,5);
          func_0x0c470234(auStack_f8,5);
          func_0x0c470234(&pppppppiStack_68,3);
          ppppppiStack_10c = (int ******)param_3[4];
          uVar5 = func_0x0c434888(ppppppiStack_10c);
          func_0x0c469614(auStack_108,ppppppiStack_10c,uVar5);
          if (*(char *)(param_3 + 1) == '\x06') {
            if ((param_3[3] != (int *****)0x0) &&
               (unaff_r8 = (int *******)param_3[6], unaff_r8 != (int *******)0x0)) {
              func_0x0c470234(&uStack_d8,4);
              do {
                destroy_miwear_alarm(auStack_f8);
                ppppppiVar16 = unaff_r8[(int)pppppiVar14];
                if (ppppppiVar16 != (int ******)0x0) {
                  ppppppiStack_10c = ppppppiVar16;
                  uVar5 = func_0x0c434888(ppppppiVar16);
                  func_0x0c469614(auStack_f8,ppppppiStack_10c,uVar5);
                }
                uVar5 = func_0x0c47021c(pppppppiStack_58);
                func_0x0c4700b4(&uStack_d8,auStack_f8,uVar5);
                pppppiVar14 = (int *****)((int)pppppiVar14 + 1);
              } while (pppppiVar14 < param_3[3]);
              func_0x0c35e05c(&uStack_d8,&pppppppiStack_90);
              uVar5 = func_0x0c47021c(pppppppiStack_58);
              pppppppiVar17 = (int *******)&uStack_d8;
LAB_0c370b20:
              func_0x0c46ff28(&pppppppiStack_68,auStack_108,pppppppiVar17,uVar5);
            }
          }
          else if (*(char *)(param_3 + 1) == '\a') {
            ppppppiStack_10c = (int ******)param_3[6];
            pppppppiVar17 = appppppiStack_e8;
            func_0x0c470234(pppppppiVar17,3);
            for (; pppppiVar14 < param_3[3]; pppppiVar14 = (int *****)((int)pppppiVar14 + 1)) {
              on_cpevent_changed(&uStack_d8,*ppppppiStack_10c,&pppppppiStack_68,pppppppiVar17);
              in_r12 = (int ******)appppppiStack_e8;
            }
            func_0x0c35e05c(pppppppiVar17,&pppppppiStack_90);
            uVar5 = func_0x0c47021c(pppppppiStack_58);
            unaff_r8 = pppppppiVar17;
            goto LAB_0c370b20;
          }
          ppppppiStack_10c = (int ******)func_0x0c35d254(&pppppppiStack_c8);
          uVar5 = func_0x0c434888();
          func_0x0c0781a8(&uStack_d8,ppppppiStack_10c,uVar5);
          func_0x0c469c70(&pppppppiStack_68);
          func_0x0c34d6fa(auStack_8c);
          func_0x0c34d6fa(&pppppppiStack_c8);
        }
        if (-1 < (int)uStack_d8 << 0x1f) {
          iStack_d0 = (int)&uStack_d8 + 1;
        }
        pppppppiStack_90 = (int *******)0x2c70f5d0;
        pppppiVar14 = param_3[4];
        auStack_8c[1] = 0xffffffff;
        auStack_8c[2] = 0;
        auStack_8c[3] = 0;
        auStack_8c[4] = 0;
        auStack_8c[0] = auStack_8c[0] & 0xffffff00;
        lvx_anim_create_snapshot_image(&pppppppiStack_90,iStack_d0);
        enqueue_event(&pppppppiStack_90,pppppiVar14);
        func_0x0c0761d8(&uStack_d8);
      }
      else {
        func_0x0c4695f0(&pppppppiStack_90,param_3);
      }
LAB_0c3708f6:
      FUN_0c36de9e(&uStack_b0,&pppppppiStack_90);
      pppppppiVar17 = (int *******)&pppppppiStack_90;
LAB_0c3707d2:
      FUN_0c36de14(pppppppiVar17);
    }
    iVar13 = func_0x0c434c78(pppppiVar22,0x2c6a9baa);
    if ((iVar13 == 0) && (cStack_ac != '\x03')) {
      if (cStack_ac == '\x01') {
        if (ppppppiStack_98 == (int ******)0x0) goto LAB_0c370812;
        uVar11 = 1;
LAB_0c370826:
        uStack_50 = CONCAT31(uStack_50._1_3_,uVar11);
      }
      else {
        if (cStack_ac != '\x04') {
LAB_0c370812:
          uVar11 = 0;
          goto LAB_0c370826;
        }
        uVar36 = func_0x0c48a3a4(ppppppiStack_98);
        iVar13 = func_0x0c4865bc((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0xa0b5ed8d,0x3eb0c6f7)
        ;
        if (iVar13 == 0) goto LAB_0c370812;
        uStack_50 = uStack_50 & 0xffffff00;
      }
      pppppppiStack_54 = (int *******)0x0;
      pppppppiStack_60 = (int *******)0xffffffff;
      pppppppiStack_68 = (int *******)0x2c70f5d0;
      pppppppiStack_64 = (int *******)CONCAT31(pppppppiStack_64._1_3_,3);
      pppppppiStack_5c = pppppppiStack_54;
      pppppppiStack_58 = pppppppiStack_54;
      enqueue_event(&pppppppiStack_68,pppppiVar22);
      FUN_0c36de9e(&uStack_b0,&pppppppiStack_68);
      FUN_0c36de14(&pppppppiStack_68);
    }
    iVar13 = func_0x0c434c78(pppppiVar22,0x2c663a33);
    if (iVar13 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
        uVar1 = *(uint *)(param_1 + 0x4c);
      }
      else {
        uVar1 = (uint)(*(byte *)(param_1 + 0x48) >> 1);
      }
      if ((uVar1 == 1) && (iVar13 = func_0x0c4593c0(param_1 + 0x48,0x2c65c208,1), iVar13 == 0)) {
        *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 2;
        ppppppiVar16 = *(int *******)(param_1 + 0x74);
        in_r12 = (int ******)(param_1 + 0x78);
        uVar1 = 1;
        uVar7 = 0;
        while (in_r12 != ppppppiVar16) {
          uVar7 = uVar7 | (uint)ppppppiVar16[5];
          uVar1 = uVar1 | (uint)ppppppiVar16[4];
          ppppppiVar20 = (int ******)ppppppiVar16[1];
          ppppppiVar9 = ppppppiVar16;
          if ((int ******)ppppppiVar16[1] == (int ******)0x0) {
            do {
              ppppppiVar16 = (int ******)ppppppiVar9[2];
              bVar27 = ppppppiVar9 != (int ******)*ppppppiVar16;
              ppppppiVar9 = ppppppiVar16;
            } while (bVar27);
          }
          else {
            do {
              ppppppiVar16 = ppppppiVar20;
              ppppppiVar20 = (int ******)*ppppppiVar16;
            } while ((int ******)*ppppppiVar16 != (int ******)0x0);
          }
        }
        pppppiStack_130 = (int *****)&UNK_0c3ef061;
        pcVar6 = *(code **)(**(int **)(param_1 + 0x30) + 0x8c);
        (*pcVar6)(*(int **)(param_1 + 0x30),pcVar6,uVar1,uVar7);
      }
    }
    uVar36 = func_0x0c434c78(pppppiVar22,0x2c73f9ec);
    uVar5 = (undefined4)((ulonglong)uVar36 >> 0x20);
    if (((int)uVar36 == 0) && (cStack_ac == '\a')) {
      ppppppiStack_110 = ppppppiStack_98;
      uStack_11c = uStack_a4;
      if ((uStack_a4 == 0) && (ppppppiStack_98 == (int ******)0x0)) {
        func_0x0c35e5e0(2,0x2c73fa25,0x2c73f8bc,0x2b8);
        ppppppiVar18 = ppppppiStack_110;
        goto LAB_0c370d34;
      }
      iVar13 = 0x2c73f8bc;
      uStack_118 = ((uint)*(byte *)(param_1 + 0x1c) << 0x1e) >> 0x1f;
      ppppppiStack_10c = (int ******)0x0;
      for (uVar1 = 0; uStack_11c != uVar1; uVar1 = uVar1 + 1) {
        pppppiVar2 = ppppppiStack_110[uVar1];
        if (pppppiVar2 != (int *****)0x0) {
          if (*(char *)(pppppiVar2 + 1) != '\b') goto LAB_0c370d92;
          pppppppiVar15 = (int *******)pppppiVar2[6];
          pppppppiVar17 = (int *******)pppppiVar2[7];
          pppppiStack_114 = (int *****)pppppiVar2[4];
          iVar3 = func_0x0c35c476(param_2,uVar5,pppppppiVar15,pppppppiVar17);
          if (iVar3 == 0) {
            func_0x0c35e5e0(3,0x2c73fb0a,0x2c73f8bc,0x306);
            uVar5 = extraout_r1_02;
            goto LAB_0c370d92;
          }
          uVar5 = func_0x0c36434a(pppppiStack_114,0);
          pppppppiVar26 = (int *******)0xc370dc9;
          iVar3 = func_0x0c4696f2(0x200d5a5c,uVar5);
          if (iVar3 == 0) {
            pppppiStack_130 = pppppiStack_114;
            pppppppiVar26 = (int *******)0xc370ddb;
            func_0x0c35e5e0(3,0x2c73faa8,0x2c73fa9d,0xa3);
            iVar3 = 29999;
            fVar29 = extraout_s15_00;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0xc);
            fVar29 = extraout_s15;
          }
          ppppppiVar16 = (int ******)0x0;
          uVar7 = 0;
          pppppppiStack_c8 = (int *******)0x0;
          pppppppiStack_c4 = (int *******)0x0;
          if (iVar3 == 0x4e25) {
            pppppppiStack_c8 = (int *******)0x1;
LAB_0c370df6:
            pppppppiStack_c4 = (int *******)0x0;
            if (pppppppiStack_c8 == (int *******)0x0) {
              uStack_128 = 0;
              uStack_124 = 0;
              pppppiStack_130 = pppppiStack_114;
              func_0x0c35e5e0(2,0x2c73facd,0x2c73f8bc,0x2f9);
              uVar5 = extraout_r1_00;
            }
            else {
              unaff_r8 = (int *******)(param_1 + 0x74);
              iVar3 = func_0x0c35ba78(unaff_r8,&pppppppiStack_c8);
              if (param_1 + 0x78 == iVar3) {
                if ((int *******)0xfffffff4 < pppppppiVar17) {
                  *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + 1);
                }
                pppppppiStack_68 = pppppppiStack_c8;
                pppppppiStack_64 = pppppppiStack_c4;
                pppppppiStack_60 = pppppppiVar15;
                pppppppiStack_5c = pppppppiVar17;
                func_0x0c362b94(&pppppppiStack_90,unaff_r8,&pppppppiStack_68);
                uVar5 = extraout_r1_01;
              }
              else {
                uVar36 = on_receive_WearPacket(unaff_r8,&pppppppiStack_c8);
                func_0x0c35baf8(param_2,(int)((ulonglong)uVar36 >> 0x20),*(undefined4 *)uVar36);
                if ((int *******)0xfffffff4 < pppppppiVar17) {
                  *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + 1);
                }
                uVar36 = on_receive_WearPacket(unaff_r8,&pppppppiStack_c8);
                uVar5 = (undefined4)((ulonglong)uVar36 >> 0x20);
                *(undefined4 *)uVar36 = pppppppiVar15;
                ((undefined4 *)uVar36)[1] = pppppppiVar17;
              }
              uStack_118 = uStack_118 | (uint)pppppppiStack_c8;
              ppppppiStack_10c = (int ******)((uint)ppppppiStack_10c | (uint)pppppppiStack_c4);
            }
            goto LAB_0c370d92;
          }
          pppppppiVar12 = (int *******)(iVar3 + -0x4e24);
          bVar28 = (int *******)0x1a < pppppppiVar12;
          bVar27 = pppppppiVar12 == (int *******)0x1b;
          pppppppiVar23 = (int *******)&pppppiStack_130;
          switch(pppppppiVar12) {
          case (int *******)0x0:
            goto code_r0x0c3f0f40;
          case (int *******)0x1:
          case (int *******)0x4:
          case (int *******)0x5:
          case (int *******)0x8:
          case (int *******)0x9:
          case (int *******)0xa:
          case (int *******)0xb:
          case (int *******)0xd:
          case (int *******)0xe:
          case (int *******)0xf:
          case (int *******)0x15:
            pfVar8 = (float *)0x0;
            do {
              pppppppiVar17 = pppppppiVar12;
              fVar35 = *pfVar8;
              pfVar8 = pfVar8 + 1;
              pppppppiStack_138 = (int *******)((int)pppppppiVar17 + 1);
              fVar29 = fVar29 + fVar35;
              pppppppiVar12 = pppppppiStack_138;
            } while (pppppppiStack_138 != (int *******)0x0);
            pppppppiVar15 = (int *******)0x0;
            fVar35 = 0.0;
            do {
              pppppiVar22 = *ppppppiVar16;
              ppppppiVar16 = ppppppiVar16 + 1;
              fVar30 = (float)pppppiVar22 - fVar29 / 0.0;
              bVar27 = pppppppiVar17 != pppppppiVar15;
              fVar35 = fVar35 + fVar30 * fVar30;
              pppppppiVar15 = (int *******)((int)pppppppiVar15 + 1);
            } while (bVar27);
            uStack_140 = uVar34;
            pppppppiStack_134 = pppppppiVar26;
            ppppppiVar18 = (int ******)func_0x0c48cbac();
            if ((!NAN(fVar35 / 0.0)) && ((int)((uint)(fVar35 / 0.0 < 0.0) << 0x1f) < 0)) {
              ppppppiVar18 = (int ******)func_0x0c064120();
              *ppppppiVar18 = (int *****)0x21;
              return ppppppiVar18;
            }
            return ppppppiVar18;
          case (int *******)0x2:
            goto code_r0x0c3f0f46;
          case (int *******)0x3:
            goto code_r0x0c3f0eb8;
          case (int *******)0x6:
            goto code_r0x0c3f0f4a;
          case (int *******)0x7:
            ppppppiVar16 = (int ******)0x0;
            goto code_r0x0c3f0f34;
          case (int *******)0xc:
            pppppppiVar23 = (int *******)&pppppiStack_130;
            break;
          case (int *******)0x10:
            goto code_r0x0c3f0f50;
          case (int *******)0x11:
            ppppppiVar18 = (int ******)((uint)ppppppiStack_110 & 0xffff);
            goto code_r0x0c3f0f56;
          case (int *******)0x12:
            goto code_r0x0c3f0f62;
          case (int *******)0x13:
            goto code_r0x0c3f0f56;
          case (int *******)0x14:
            goto code_r0x0c3f0f68;
          case (int *******)0x16:
            goto code_r0x0c3f0f34;
          case (int *******)0x17:
            goto code_r0x0c3f0eb4;
          case (int *******)0x18:
            break;
          case (int *******)0x19:
            goto code_r0x0c3f0ea8;
          case (int *******)0x1a:
code_r0x0c3f0ea8:
            uStack_140 = CONCAT44(uVar1,param_1);
            uStack_14c = 0x2c73f8bc;
            pppppppiVar23 = (int *******)&pppppppiStack_154;
            pppppppiStack_154 = pppppppiVar15;
            pppppppiStack_150 = pppppppiVar17;
            ppppppiStack_148 = ppppppiVar18;
            pppppppiStack_144 = unaff_r8;
            pppppppiStack_138 = (int *******)pppppiVar22;
            pppppppiStack_134 = pppppppiVar26;
            break;
          case (int *******)0x1b:
            return pppppppiVar15[1];
          default:
            goto LAB_0c370df6;
          }
          ppppppiVar18 = (int ******)0x0;
          pppppppiVar24 = pppppppiVar23 + -4;
          *(undefined8 *)(pppppppiVar23 + -4) = uVar34;
          *(undefined8 *)(pppppppiVar23 + -2) = unaff_d9;
          pppppppiVar15 = (int *******)&UNK_0c370e30;
code_r0x0c3f0eb4:
          pppppiVar25 = (int *****)((int)pppppppiVar24 + -0xc);
          pppppppiVar17 = pppppppiVar12;
code_r0x0c3f0eb8:
          *(int *)((int)pppppiVar25 + 4) = (int)ppppppiVar18 << 2;
          func_0x0c4349f0(pppppppiVar15,0);
          ppppppiVar16 = (int ******)
                         func_0x0c4349c0(pppppppiVar17,0,*(undefined4 *)((int)pppppiVar25 + 4));
          if ((int)ppppppiVar18 < 2) {
            if (ppppppiVar18 == (int ******)0x0) {
              return ppppppiVar16;
            }
            uVar7 = 0;
            param_1 = uVar7;
          }
          else {
            param_1 = 0;
            do {
              uVar1 = param_1 + 1;
              param_1 = uVar1 & 0xffff;
            } while (1 << (uVar1 & 0xff) < (int)ppppppiVar18);
            uVar7 = 0;
            do {
              uVar1 = uVar7 + 1;
              uVar7 = uVar1 & 0xffff;
            } while (1 << (uVar1 & 0xff) < (int)ppppppiVar18);
          }
          ppppppiVar16 = (int ******)0x0;
          in_r12 = (int ******)0x1;
          iVar13 = uVar7 - 1;
          pppppppiVar26 = pppppppiVar15;
          goto code_r0x0c3f0f06;
        }
        pppppiStack_130 = pppppiVar22;
        func_0x0c35e5e0(3,0x2c73fa60,0x2c73f8bc,0x2c0);
        uVar5 = extraout_r1;
LAB_0c370d92:
      }
      pppppiStack_130 = (int *****)&UNK_0c3ef061;
      pcVar6 = *(code **)(**(int **)(param_1 + 0x30) + 0x8c);
      (*pcVar6)(*(int **)(param_1 + 0x30),pcVar6,uStack_118,ppppppiStack_10c);
    }
    else if (cStack_ac != '\0') {
      switch(cStack_ac) {
      case '\x01':
        piVar4 = *(int **)(param_1 + 0x30);
        pcVar6 = *(code **)(*piVar4 + 0x78);
code_r0x0c37109c:
        (*pcVar6)(piVar4,pppppiVar2,ppppppiStack_98);
        break;
      default:
        pppppiStack_130 = pppppiVar22;
        func_0x0c35e5e0(3,0x2c73fb37,0x2c73f8bc,0x33a);
        break;
      case '\x03':
        (**(code **)(**(int **)(param_1 + 0x30) + 0x74))
                  (*(int **)(param_1 + 0x30),pppppiVar2,(uint)ppppppiStack_98 & 0xff);
        break;
      case '\x04':
        (**(code **)(**(int **)(param_1 + 0x30) + 0x7c))
                  (ppppppiStack_98,*(int **)(param_1 + 0x30),pppppiVar2);
        break;
      case '\x05':
        if (pppppiVar2 != (int *****)0x2760) {
          if (pppppiVar2 == (int *****)0x2715) {
            iVar13 = func_0x0c434c78(ppppppiStack_98,0x2c5e95cf);
            if (iVar13 != 0) goto code_r0x0c371052;
            piVar4 = *(int **)(param_1 + 0x30);
            ppppppiStack_98 = (int ******)0x2c62996e;
            pcVar6 = *(code **)(*piVar4 + 0x70);
          }
          else {
            piVar4 = *(int **)(param_1 + 0x30);
            pcVar6 = *(code **)(*piVar4 + 0x70);
          }
          goto code_r0x0c37109c;
        }
code_r0x0c371052:
        pppppppiStack_68 = (int *******)((uint)pppppppiStack_68 & 0xffffff00);
        uVar5 = func_0x0c41e9c8(param_1,ppppppiStack_98,&pppppppiStack_68);
        (**(code **)(**(int **)(param_1 + 0x30) + 0x70))(*(int **)(param_1 + 0x30),pppppiVar2,uVar5)
        ;
        func_0x0c070790(uVar5);
      }
    }
  }
  ppppppiVar18 = (int ******)0x1;
LAB_0c370d34:
  FUN_0c36de14(&uStack_b0);
  return ppppppiVar18;
code_r0x0c3f0f40:
  do {
    *unaff_r8 = (int ******)pppppppiVar12;
    do {
      do {
        ppppppiVar16 = (int ******)((int)ppppppiVar16 + 1);
code_r0x0c3f0f46:
        bVar28 = (int ******)((uint)ppppppiVar16 & 0xffff) <= ppppppiVar18;
        bVar27 = ppppppiVar18 == (int ******)((uint)ppppppiVar16 & 0xffff);
code_r0x0c3f0f4a:
        pppppppiVar26 = pppppppiVar26 + 1;
        if (!bVar28 || bVar27) goto code_r0x0c3f0f50;
code_r0x0c3f0f06:
      } while (uVar7 == 0);
      uVar1 = 0;
      uVar19 = 0;
      do {
        if (((int)ppppppiVar16 >> (uVar1 & 0xff)) << 0x1f < 0) {
          uVar19 = uVar19 | (int)in_r12 << (iVar13 - uVar1 & 0xff) & 0xffffU;
        }
        uVar1 = uVar1 + 1;
      } while ((uVar1 & 0xffff) < uVar7);
    } while (uVar19 <= ((uint)ppppppiVar16 & 0xffff));
    unaff_r8 = pppppppiVar15 + uVar19;
code_r0x0c3f0f34:
    pppppppiVar12 = (int *******)*pppppppiVar26;
    *pppppppiVar26 = *unaff_r8;
  } while( true );
code_r0x0c3f0f50:
  if (param_1 != 0) {
code_r0x0c3f0f56:
    uVar1 = 0;
    uVar34 = 0x40490fdb;
code_r0x0c3f0f62:
    iVar13 = 1;
    do {
      unaff_r8 = (int *******)(iVar13 << (uVar1 & 0xff));
code_r0x0c3f0f68:
      ppppppiVar20 = (int ******)((uint)unaff_r8 & 0xffff);
      fVar35 = (float)uVar34 / (float)ppppppiVar20;
      fVar29 = (float)func_0x0c48c24c(fVar35);
      ppppppiVar16 = (int ******)func_0x0c48c478(fVar35);
      if (ppppppiVar20 != (int ******)0x0) {
        ppppppiVar9 = (int ******)0x0;
        fVar30 = (float)((ulonglong)uVar34 >> 0x20);
        fVar35 = 1.0;
        ppppppiVar10 = ppppppiVar9;
        do {
          while (ppppppiVar9 < ppppppiVar18) {
            uVar7 = (int)ppppppiVar20 + (int)ppppppiVar9 & 0xffff;
            ppppppiVar32 = pppppppiVar17[uVar7];
            ppppppiVar16 = pppppppiVar15[uVar7];
            pppppppiVar26 = pppppppiVar15 + (int)ppppppiVar9;
            fVar31 = -(fVar30 * (float)ppppppiVar32) + (float)ppppppiVar16 * fVar35;
            pppppppiVar15[uVar7] = (int ******)((float)*pppppppiVar26 - fVar31);
            pppppppiVar12 = pppppppiVar17 + (int)ppppppiVar9;
            fVar33 = (float)ppppppiVar32 * fVar35 + (float)ppppppiVar16 * fVar30;
            pppppppiVar17[uVar7] = (int ******)((float)*pppppppiVar12 - fVar33);
            *pppppppiVar26 = (int ******)((float)*pppppppiVar26 + fVar31);
            *pppppppiVar12 = (int ******)((float)*pppppppiVar12 + fVar33);
            ppppppiVar16 = (int ******)((int)ppppppiVar9 + ((uint)unaff_r8 & 0x7fff) * 2 & 0xffff);
            ppppppiVar9 = ppppppiVar16;
          }
          fVar31 = fVar30 * -extraout_s0;
          ppppppiVar9 = (int ******)((int)ppppppiVar10 + 1U & 0xffff);
          fVar30 = fVar29 * fVar30 + -extraout_s0 * fVar35;
          fVar35 = -fVar31 + fVar29 * fVar35;
          ppppppiVar10 = ppppppiVar9;
        } while (ppppppiVar20 != ppppppiVar9);
      }
      uVar1 = uVar1 + 1;
    } while ((uVar1 & 0xffff) < param_1);
  }
  return ppppppiVar16;
}


