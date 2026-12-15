// FUN_0c671c74 @ 0xc671c74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54bff6) */

int FUN_0c671c74(undefined4 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 **ppuVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 unaff_r4;
  undefined1 **ppuVar10;
  undefined2 uStack_128;
  undefined4 uStack_126;
  undefined4 uStack_122;
  undefined2 uStack_11e;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10b;
  undefined4 uStack_107;
  undefined4 uStack_103;
  undefined4 uStack_ff;
  undefined4 uStack_fb;
  undefined2 uStack_f7;
  undefined1 auStack_f5 [29];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined2 uStack_c8;
  undefined1 uStack_c6;
  undefined1 uStack_c5;
  undefined2 uStack_c4;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  undefined2 uStack_c0;
  undefined1 uStack_be;
  undefined1 uStack_bd;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined2 uStack_a6;
  int iStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined2 uStack_97;
  undefined4 uStack_95;
  undefined1 uStack_91;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  undefined4 uStack_8d;
  undefined1 uStack_89;
  undefined1 **ppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_35;
  undefined4 uStack_31;
  undefined4 uStack_2d;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined4 uStack_26;
  undefined1 uStack_1f;
  undefined4 uStack_20;
  undefined1 uVar11;
  
  if (param_1 == (undefined4 *)0x0) {
    uStack_d8 = 0x2cdccbd8;
    iVar7 = FUN_0ca4ef40(6,0,0x2cc5ca64,0x2cc5eb3c);
    return iVar7;
  }
  iVar7 = FUN_0ca4eea8(0x2cc58d50,0x2cc58d4c,3);
  if (iVar7 == 0) {
    FUN_0c671894(param_1);
    iVar7 = FUN_0c65f4d0(0x2cc5c9b4);
    uStack_cc = 0xd;
    uStack_d4 = 0x2cc5c9b4;
    uStack_d8 = 0x2cdccbc4;
    uStack_d0 = iVar7;
    FUN_0ca4ef40(6,0,0x2cc5ca80,0x2cc5eb3c);
    if (iVar7 == 0xd) {
      uStack_c8 = 0;
      uStack_c6 = 0;
      uStack_c5 = 0;
      uStack_bc = 0;
      uStack_c4 = uStack_c8;
      uStack_c2 = uStack_c6;
      uStack_c1 = uStack_c5;
      uStack_c0 = uStack_c8;
      uStack_be = uStack_c6;
      uStack_bd = uStack_c5;
      iVar7 = FUN_0c65f300(0x2cc5c9b4,0,&uStack_c8,0xd);
      if (iVar7 == 0) {
        *(undefined1 *)((int)param_1 + 3) = uStack_c6;
        *(undefined2 *)param_1 = uStack_c8;
        *(uint *)((int)param_1 + 10) = CONCAT13(uStack_c2,CONCAT21(uStack_c4,uStack_c5));
        *(uint *)((int)param_1 + 0x119) = CONCAT13(uStack_be,CONCAT21(uStack_c0,uStack_c1));
        *(ushort *)((int)param_1 + 7) = CONCAT11(uStack_bc,uStack_bd);
      }
    }
    cVar1 = FUN_0c8f6fe8();
    *(char *)((int)param_1 + 5) = '\x02' - cVar1;
    iVar7 = FUN_0c54c948(0x2cc5cab0,0);
    if (iVar7 == 0) {
      uVar11 = 2;
    }
    else {
      uVar11 = 1;
    }
    *(undefined1 *)((int)param_1 + 6) = uVar11;
    uVar8 = FUN_0c65f4d0(0x2cc5c9f0);
    uStack_cc = 0x60;
    uStack_d4 = 0x2cc5c9f0;
    uStack_d8 = 0x2cdccbc4;
    uStack_d0 = uVar8;
    FUN_0ca4ef40(6,0,0x2cc5cacc,0x2cc5eb3c);
    if (uVar8 - 1 < 0x60) {
      FUN_0c65f300(0x2cc5c9f0,0,(int)param_1 + 0x11,uVar8);
      *(short *)((int)param_1 + 0xf) = (short)(uVar8 >> 3);
    }
    iVar7 = FUN_0c66fb34(param_1,0x129);
    if (iVar7 == 0) {
      return 0;
    }
    FUN_0c65f510(0x2cc5c9b4);
    FUN_0c65f510(0x2cc5c9f0);
    iVar7 = func_0x0c5975d8();
    uVar8 = iVar7 + 1;
    if (0x7f < uVar8) {
      return -7;
    }
    iVar7 = FUN_0ca3ffd0(0x2cc5cab0);
    if (iVar7 != 0) {
      iVar7 = FUN_0ca40198(0x2cc5cab0);
      if (-1 < iVar7) {
        return iVar7;
      }
      piVar5 = (int *)FUN_0ca40254();
      return -*piVar5;
    }
    while( true ) {
      func_0x0c595e30(&uStack_90,0x2cdbc134,0x6e);
      iVar7 = FUN_0ca21698(1,0x80001,0);
      if (iVar7 < 0) {
        piVar5 = (int *)FUN_0ca40254();
        iVar3 = *piVar5;
      }
      else {
        iVar3 = FUN_0ca5cb7c(iVar7,&uStack_90,0x6e);
        if (-1 < iVar3) goto LAB_0c54bf32;
        piVar5 = (int *)FUN_0ca40254();
        iVar3 = *piVar5;
        FUN_0ca2661c(iVar7);
      }
      iVar7 = -iVar3;
      if (iVar7 != -2) break;
      FUN_0ca545cc(1000);
    }
    if (0 < iVar3) {
      return iVar7;
    }
LAB_0c54bf32:
    ppuStack_88 = &puStack_a0;
    uStack_a8 = 0x44;
    uStack_9c = 2;
    uStack_90 = 0;
    uStack_8e = 0;
    uStack_8d = 0;
    uStack_89 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_98 = 0xb0;
    uStack_97 = 0xc5ca;
    uStack_a7 = (undefined1)uVar8;
    uStack_95._1_3_ = (undefined3)uVar8;
    uStack_95 = CONCAT31(uStack_95._1_3_,0x2c);
    uStack_91 = (undefined1)(uVar8 >> 0x18);
    uStack_78 = 0;
    uStack_84 = 2;
    puStack_a0 = &uStack_a8;
    iVar3 = FUN_0ca5d2b0(iVar7,&uStack_90,0);
    if (-1 < iVar3) {
      iVar4 = FUN_0ca5ce20(iVar7,&iStack_a4,4,0);
      iVar3 = iStack_a4;
      if (3 < iVar4) goto LAB_0c54bf7e;
      if (-1 < iVar4) {
        iVar3 = -0x16;
        goto LAB_0c54bf7e;
      }
    }
    piVar5 = (int *)FUN_0ca40254();
    iVar3 = -*piVar5;
LAB_0c54bf7e:
    FUN_0ca2661c(iVar7);
    return iVar3;
  }
  iVar7 = FUN_0ca4eea8(0x2cc58d50,0x2cc58d50,3);
  if (iVar7 == 0) {
    FUN_0c671894(param_1);
    iVar7 = FUN_0c65f4d0(0x2cc5c9b4);
    uStack_cc = 0xa1;
    uStack_d4 = 0x2cc5c9b4;
    uStack_d8 = 0x2cdccbb0;
    uStack_d0 = iVar7;
    FUN_0ca4ef40(6,0,0x2cc5caf8,0x2cc5eb3c);
    if (iVar7 == 0xa1) {
      func_0x0c596e18(&uStack_c8,0,0xa1);
      iVar7 = FUN_0c65f300(0x2cc5c9b4,0,&uStack_c8,0xa1);
      if (iVar7 == 0) {
        *(undefined2 *)param_1 = uStack_c8;
        *(uint *)((int)param_1 + 10) = CONCAT22(uStack_c4,CONCAT11(uStack_c5,uStack_c6));
        *(uint *)((int)param_1 + 0x119) = CONCAT22(uStack_c0,CONCAT11(uStack_c1,uStack_c2));
        *(ushort *)((int)param_1 + 7) = CONCAT11(uStack_bd,uStack_be);
        *(undefined4 *)((int)param_1 + 0x7f) = uStack_b4;
        *(uint *)((int)param_1 + 0x87) = CONCAT13(uStack_a8,uStack_ac._1_3_);
        *(uint *)((int)param_1 + 0x77) =
             CONCAT13(uStack_b9,CONCAT12(uStack_ba,CONCAT11(uStack_bb,uStack_bc)));
        *(uint *)((int)param_1 + 0x8b) =
             CONCAT13((undefined1)iStack_a4,CONCAT21(uStack_a6,uStack_a7));
        *(undefined4 *)((int)param_1 + 0x7b) = uStack_b8;
        *(uint *)((int)param_1 + 0x8f) = CONCAT13(puStack_a0._0_1_,iStack_a4._1_3_);
        *(undefined4 *)((int)param_1 + 0x83) = uStack_b0;
        *(undefined1 *)(param_1 + 1) = (undefined1)uStack_ac;
        *(uint *)((int)param_1 + 0x93) = CONCAT13((undefined1)uStack_9c,puStack_a0._1_3_);
        *(uint *)((int)param_1 + 0x97) = CONCAT13(uStack_98,uStack_9c._1_3_);
        *(undefined2 *)((int)param_1 + 0x9b) = uStack_97;
        func_0x0c595e30((int)param_1 + 0x9d,&uStack_95,0x60);
        *(undefined4 *)((int)param_1 + 0x101) = uStack_31;
        *(undefined4 *)((int)param_1 + 0xfd) = uStack_35;
        *(undefined4 *)((int)param_1 + 0x105) = uStack_2d;
        *(undefined1 *)((int)param_1 + 5) = uStack_29;
        *(undefined1 *)((int)param_1 + 2) = uStack_28;
      }
    }
    uVar8 = FUN_0c65f4d0(0x2cc5c9f0);
    uStack_cc = 0x60;
    uStack_d4 = 0x2cc5c9f0;
    uStack_d8 = 0x2cdccbb0;
    uStack_d0 = uVar8;
    FUN_0ca4ef40(6,0,0x2cc5cb28,0x2cc5eb3c);
    if (uVar8 - 1 < 0x60) {
      FUN_0c65f300(0x2cc5c9f0,0,(int)param_1 + 0x11,uVar8);
      *(short *)((int)param_1 + 0xf) = (short)(uVar8 >> 3);
    }
    iVar7 = FUN_0c54c764(0x2cc5ca04,0);
    if (iVar7 == 0) {
      uVar11 = 2;
    }
    else {
      uVar11 = 1;
    }
    *(undefined1 *)((int)param_1 + 3) = uVar11;
    uVar9 = FUN_0c54c948(0x2cc5ca28,7);
    *(undefined4 *)((int)param_1 + 0x111) = uVar9;
    uVar2 = FUN_0c54c948(0x2cc5ca3c,0);
    *(undefined2 *)((int)param_1 + 0x109) = uVar2;
    uVar2 = FUN_0c54c948(0x2cc5ca50,0);
    *(undefined2 *)((int)param_1 + 0x10b) = uVar2;
    iVar7 = FUN_0c66fb34(param_1,0x129);
    if (iVar7 == 0) {
      return 0;
    }
    FUN_0c65f510(0x2cc5c9b4);
    FUN_0c65f510(0x2cc5c9f0);
    FUN_0c54bedc(0x2cc5ca04);
    FUN_0c54bedc(0x2cc5ca28);
    FUN_0c54bedc(0x2cc5ca3c);
    uVar9 = 0x2cc5ca50;
  }
  else {
    iVar7 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e34,3);
    if ((iVar7 != 0) && (iVar7 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e38,3), iVar7 != 0)) {
      iVar7 = FUN_0ca4eea8(0x2cc58d50,0x2cc5cc48,3);
      if (iVar7 != 0) {
        *param_1 = 0x2020202;
        param_1[1] = 0x2020202;
        *(undefined2 *)(param_1 + 2) = 0x202;
        *(undefined1 *)((int)param_1 + 10) = 0;
        *(undefined1 *)((int)param_1 + 0xb) = 0;
        *(undefined1 *)(param_1 + 3) = 0;
        *(undefined1 *)((int)param_1 + 0xd) = 0;
        *(undefined1 *)((int)param_1 + 0xe) = 0;
        *(undefined1 *)((int)param_1 + 0xf) = 0;
        *(undefined1 *)(param_1 + 4) = 0;
        func_0x0c596e18((int)param_1 + 0x11,0,0x60);
        *(undefined1 *)((int)param_1 + 0x71) = 0;
        *(undefined1 *)((int)param_1 + 0x72) = 0;
        *(undefined1 *)((int)param_1 + 0x73) = 0;
        *(undefined1 *)(param_1 + 0x1d) = 0;
        *(undefined1 *)((int)param_1 + 0x75) = 0;
        *(undefined1 *)((int)param_1 + 0x76) = 0;
        *(undefined4 *)((int)param_1 + 0x77) = 0;
        *(undefined4 *)((int)param_1 + 0x7b) = 0;
        *(undefined4 *)((int)param_1 + 0x7f) = 0;
        *(undefined4 *)((int)param_1 + 0x83) = 0;
        *(undefined4 *)((int)param_1 + 0x87) = 0;
        *(undefined4 *)((int)param_1 + 0x8b) = 0;
        *(undefined4 *)((int)param_1 + 0x8f) = 0;
        *(undefined4 *)((int)param_1 + 0x93) = 0;
        *(undefined1 *)((int)param_1 + 0x97) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)((int)param_1 + 0x99) = 0;
        *(undefined1 *)((int)param_1 + 0x9a) = 0;
        *(undefined1 *)((int)param_1 + 0x9b) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        iVar7 = func_0x0c596e18((int)param_1 + 0x9d,0,0x60);
        *(undefined4 *)((int)param_1 + 0xfd) = 0;
        *(undefined4 *)((int)param_1 + 0x101) = 0;
        *(undefined4 *)((int)param_1 + 0x105) = 0;
        *(undefined4 *)((int)param_1 + 0x109) = 0;
        *(undefined1 *)((int)param_1 + 0x10d) = 0;
        *(undefined1 *)((int)param_1 + 0x10e) = 0;
        *(undefined1 *)((int)param_1 + 0x10f) = 0;
        *(undefined1 *)(param_1 + 0x44) = 0;
        *(undefined1 *)((int)param_1 + 0x111) = 7;
        *(undefined1 *)((int)param_1 + 0x112) = 0;
        *(undefined1 *)((int)param_1 + 0x113) = 0;
        *(undefined1 *)(param_1 + 0x45) = 0;
        *(undefined1 *)((int)param_1 + 0x115) = 0;
        *(undefined1 *)((int)param_1 + 0x116) = 0;
        *(undefined2 *)((int)param_1 + 0x117) = 0;
        *(undefined1 *)((int)param_1 + 0x119) = 0;
        *(undefined1 *)((int)param_1 + 0x11a) = 0;
        *(undefined1 *)((int)param_1 + 0x11b) = 0;
        *(undefined1 *)(param_1 + 0x47) = 0;
        *(undefined4 *)((int)param_1 + 0x11d) = 0;
        *(undefined4 *)((int)param_1 + 0x121) = 0;
        *(undefined4 *)((int)param_1 + 0x125) = 0;
        return iVar7;
      }
      if (param_1 != (undefined4 *)0x0) {
        FUN_0c671894();
      }
      iVar7 = FUN_0c65f4d0(0x2cc5c9b4);
      FUN_0ca4ef40(6,0,0x2cc5c9c0,0x2cc5eb3c,0x2cdccb88,0x2cc5c9b4,iVar7,0x110);
      if (iVar7 == 0x110) {
        func_0x0c596e18(&uStack_128,0,0x110);
        iVar7 = FUN_0c65f300(0x2cc5c9b4,0,&uStack_128,0x110);
        if (iVar7 == 0) {
          *(undefined4 *)((int)param_1 + 0x119) = uStack_122;
          *(undefined4 *)((int)param_1 + 10) = uStack_126;
          *(undefined2 *)param_1 = uStack_128;
          *(undefined2 *)((int)param_1 + 7) = uStack_11e;
          *(undefined4 *)((int)param_1 + 0x87) = uStack_10b;
          *(undefined4 *)((int)param_1 + 0x97) = uStack_fb;
          *(char *)(param_1 + 1) = '\x02' - uStack_84._1_1_;
          *(undefined2 *)((int)param_1 + 0x9b) = uStack_f7;
          *(undefined4 *)((int)param_1 + 0x8b) = uStack_107;
          *(undefined4 *)((int)param_1 + 0x8f) = uStack_103;
          *(undefined4 *)((int)param_1 + 0x93) = uStack_ff;
          *(undefined4 *)((int)param_1 + 0x77) = uStack_11c;
          *(undefined4 *)((int)param_1 + 0x7b) = uStack_118;
          *(undefined4 *)((int)param_1 + 0x7f) = uStack_114;
          *(undefined4 *)((int)param_1 + 0x83) = uStack_110;
          func_0x0c595e30((int)param_1 + 0x9d,auStack_f5,0x60);
          *(uint *)((int)param_1 + 0x101) = CONCAT13(uStack_8e,CONCAT21(uStack_90,uStack_91));
          *(undefined4 *)((int)param_1 + 0x105) = uStack_8d;
          *(undefined4 *)((int)param_1 + 0xfd) = uStack_95;
          *(undefined1 ***)((int)param_1 + 0x72) = ppuStack_88;
          uVar11 = (undefined1)((uint)unaff_r4 >> 0x18);
          *(undefined1 *)((int)param_1 + 0x76) = (undefined1)uStack_84;
          *(undefined1 *)((int)param_1 + 0x71) = uStack_89;
          *(undefined1 *)((int)param_1 + 0xe) = uStack_1f;
          *(short *)((int)param_1 + 5) = (short)unaff_r4;
          *(undefined1 *)((int)param_1 + 2) = uVar11;
          *(undefined1 *)((int)param_1 + 9) = uVar11;
        }
      }
      uVar8 = FUN_0c65f4d0(0x2cc5c9f0);
      FUN_0ca4ef40(6,0,0x2cc58d08,0x2cc5eb3c,0x2cdccb88,0x2cc5c9f0,uVar8,0x60);
      if (uVar8 - 1 < 0x60) {
        FUN_0c65f300(0x2cc5c9f0,0,(int)param_1 + 0x11,uVar8);
        *(short *)((int)param_1 + 0xf) = (short)(uVar8 >> 3);
      }
      iVar7 = FUN_0c54c764(0x2cc5ca04,0);
      if (iVar7 == 0) {
        uVar11 = 2;
      }
      else {
        uVar11 = 1;
      }
      *(undefined1 *)((int)param_1 + 3) = uVar11;
      uVar9 = FUN_0c54c948(0x2cc5ca28,7);
      *(undefined4 *)((int)param_1 + 0x111) = uVar9;
      uVar2 = FUN_0c54c948(0x2cc5ca3c,0);
      *(undefined2 *)((int)param_1 + 0x109) = uVar2;
      uVar2 = FUN_0c54c948(0x2cc5ca50,0);
      *(undefined2 *)((int)param_1 + 0x10b) = uVar2;
      iVar7 = FUN_0c66fb34(param_1,0x129);
      if (iVar7 == 0) {
        return 0;
      }
      FUN_0c65f510(0x2cc5c9b4);
      FUN_0c65f510(0x2cc5c9f0);
      FUN_0c54bedc(0x2cc5ca04);
      FUN_0c54bedc(0x2cc5ca28);
      FUN_0c54bedc(0x2cc5ca3c);
      FUN_0c54bedc(0x2cc5ca50);
      goto FUN_0c54c278;
    }
    FUN_0c671894(param_1);
    iVar7 = FUN_0c65f4d0(0x2cc5c9b4);
    uStack_cc = 0xa6;
    uStack_d4 = 0x2cc5c9b4;
    uStack_d8 = 0x2cdccb9c;
    uStack_d0 = iVar7;
    FUN_0ca4ef40(6,0,0x2cc5cb54,0x2cc5eb3c);
    if (iVar7 == 0xa6) {
      func_0x0c596e18(&uStack_c8,0,0xa6);
      iVar7 = FUN_0c65f300(0x2cc5c9b4,0,&uStack_c8,0xa6);
      if (iVar7 == 0) {
        *(undefined2 *)param_1 = uStack_c8;
        *(undefined1 *)((int)param_1 + 0x115) = uStack_b9;
        *(uint *)((int)param_1 + 5) =
             CONCAT13(uStack_bc,CONCAT12(uStack_bd,CONCAT11(uStack_ba,uStack_bb)));
        *(undefined1 *)((int)param_1 + 0x116) = (undefined1)uStack_b8;
        *(undefined2 *)((int)param_1 + 0x117) = uStack_b8._1_2_;
        *(undefined1 *)((int)param_1 + 9) = uStack_b8._3_1_;
        *(undefined4 *)((int)param_1 + 0x7b) = uStack_b0;
        *(undefined4 *)((int)param_1 + 0x7f) = uStack_ac;
        *(undefined4 *)((int)param_1 + 0x77) = uStack_b4;
        *(uint *)((int)param_1 + 0x83) = CONCAT22(uStack_a6,CONCAT11(uStack_a7,uStack_a8));
        *(undefined1 *)((int)param_1 + 2) = uStack_c6;
        *(uint *)((int)param_1 + 10) = CONCAT13(uStack_c2,CONCAT21(uStack_c4,uStack_c5));
        *(uint *)((int)param_1 + 0x119) = CONCAT13(uStack_be,CONCAT21(uStack_c0,uStack_c1));
        *(int *)((int)param_1 + 0x87) = iStack_a4;
        *(undefined1 **)((int)param_1 + 0x8b) = puStack_a0;
        *(undefined4 *)((int)param_1 + 0x8f) = uStack_9c;
        *(uint *)((int)param_1 + 0x93) =
             CONCAT13((undefined1)uStack_95,CONCAT21(uStack_97,uStack_98));
        *(uint *)((int)param_1 + 0x97) = CONCAT13(uStack_91,uStack_95._1_3_);
        *(undefined2 *)((int)param_1 + 0x9b) = uStack_90;
        func_0x0c595e30((int)param_1 + 0x9d,&uStack_8e,0x60);
        *(uint *)((int)param_1 + 0xfd) = CONCAT31((undefined3)uStack_2d,uStack_31._3_1_);
        *(uint *)((int)param_1 + 0x101) =
             CONCAT13(uStack_27,CONCAT12(uStack_28,CONCAT11(uStack_29,uStack_2d._3_1_)));
        *(undefined4 *)((int)param_1 + 0x105) = uStack_26;
      }
    }
    uVar8 = FUN_0c65f4d0(0x2cc5c9f0);
    uStack_cc = 0x60;
    uStack_d4 = 0x2cc5c9f0;
    uStack_d8 = 0x2cdccb9c;
    uStack_d0 = uVar8;
    FUN_0ca4ef40(6,0,0x2cc58e3c,0x2cc5eb3c);
    if (uVar8 - 1 < 0x60) {
      FUN_0c65f300(0x2cc5c9f0,0,(int)param_1 + 0x11,uVar8);
      *(short *)((int)param_1 + 0xf) = (short)(uVar8 >> 3);
    }
    iVar7 = FUN_0c54c764(0x2cc5ca04,0);
    if (iVar7 == 0) {
      uVar11 = 2;
    }
    else {
      uVar11 = 1;
    }
    *(undefined1 *)((int)param_1 + 3) = uVar11;
    iVar7 = FUN_0c54c764(0x2cc5cb84);
    if (iVar7 == 0) {
      uVar11 = 2;
    }
    else {
      uVar11 = 1;
    }
    *(undefined1 *)(param_1 + 1) = uVar11;
    uVar2 = FUN_0c54c948(0x2cc5cba4);
    *(undefined2 *)((int)param_1 + 0x109) = uVar2;
    uVar2 = FUN_0c54c948(0x2cc5cbc4,0);
    *(undefined2 *)((int)param_1 + 0x10b) = uVar2;
    uVar9 = FUN_0c54c948(0x2cc5cbe4,0);
    *(undefined4 *)((int)param_1 + 0x10d) = uVar9;
    iVar7 = FUN_0c66fb34(param_1,0x129);
    if (iVar7 == 0) {
      return 0;
    }
    FUN_0c65f510(0x2cc5c9b4);
    FUN_0c65f510(0x2cc5c9f0);
    FUN_0c54bedc(0x2cc5ca04);
    FUN_0c54bedc(0x2cc5cb84);
    FUN_0c54bedc(0x2cc5cba4);
    FUN_0c54bedc(0x2cc5cbc4);
    FUN_0c54bedc(0x2cc5cbe4);
    FUN_0c54bedc(0x2cc5cc00);
    uVar9 = 0x2cc5cc24;
  }
  FUN_0c54bedc(uVar9);
FUN_0c54c278:
  while( true ) {
    func_0x0c595e30(&ppuStack_88,0x2cdbc134,0x6e);
    ppuVar6 = (undefined1 **)FUN_0ca21698(1,0x80001,0);
    if ((int)ppuVar6 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      iVar7 = *piVar5;
    }
    else {
      iVar7 = FUN_0ca5cb7c(ppuVar6,&ppuStack_88,0x6e);
      if (-1 < iVar7) goto LAB_0c54c2aa;
      piVar5 = (int *)FUN_0ca40254();
      iVar7 = *piVar5;
      FUN_0ca2661c(ppuVar6);
    }
    ppuVar6 = (undefined1 **)-iVar7;
    if (ppuVar6 != (undefined1 **)0xfffffffe) break;
    FUN_0ca545cc(1000);
  }
  if (-1 < (int)ppuVar6) {
LAB_0c54c2aa:
    iVar7 = FUN_0ca5cf98(ppuVar6,0x2cd296dc,1,0);
    if ((iVar7 < 0) ||
       (uVar8 = FUN_0ca5ce20(ppuVar6,&ppuStack_88,4,0), ppuVar10 = ppuStack_88, uVar8 < 4)) {
      piVar5 = (int *)FUN_0ca40254();
      ppuVar10 = (undefined1 **)-*piVar5;
    }
    FUN_0ca2661c(ppuVar6);
    ppuVar6 = ppuVar10;
  }
  return (int)ppuVar6;
}


