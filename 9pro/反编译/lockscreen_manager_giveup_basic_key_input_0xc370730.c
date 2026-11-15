// lockscreen_manager_giveup_basic_key_input @ 0xc370730  (thumb)

/* WARNING: Instruction at (ram,0x0c3f0f5c) overlaps instruction at (ram,0x0c3f0f5a)
    */

float * lockscreen_manager_giveup_basic_key_input
                  (int param_1,undefined4 param_2,float param_3,float param_4,undefined *param_5)

{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  int unaff_r4;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  float fVar16;
  float *unaff_r7;
  float *unaff_r8;
  uint uVar17;
  uint unaff_r9;
  float fVar18;
  undefined *unaff_r11;
  float *pfVar19;
  float *in_r12;
  float **ppfVar20;
  float *pfVar21;
  float *pfVar22;
  bool bVar23;
  bool bVar24;
  float fVar25;
  float extraout_s0;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float extraout_s15;
  float extraout_s15_00;
  float fVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float *pfStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  unaff_r7[0x1c] = param_4;
  unaff_r7[0x1e] = param_3;
  unaff_r7[0x1f] = 0.0;
  cVar1 = *(char *)(unaff_r4 + 4);
  unaff_r7[0x20] = 0.0;
  unaff_r7[0x21] = 0.0;
  *(int *)(unaff_r4 + 8) = param_1;
  *(undefined1 *)(unaff_r7 + 0x1d) = 0;
  if (cVar1 == '\b') {
    iVar13 = *(int *)(unaff_r9 + 0x54);
    if (iVar13 != 0) {
      func_0x0c0781a8(unaff_r7 + 0x2e,0x2c711821);
      FUN_0c36de42(iVar13,unaff_r7 + 0x2e);
      func_0x0c0761d8(unaff_r7 + 0x2e);
    }
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0x24);
    setAttrIteration(unaff_r7 + 0x2e);
    func_0x0c0761d8(unaff_r7 + 0x24);
    if (*(char *)(unaff_r7 + 0x2f) != '\0') {
      FUN_0c370000(unaff_r7 + 0x1c,unaff_r7 + 0x2e);
      pfVar14 = unaff_r7 + 0x2e;
LAB_0c3707d2:
      FUN_0c36de14(pfVar14);
      goto LAB_0c3707ee;
    }
    param_5 = unaff_r11;
    func_0x0c35e5e0(2,0x2c73f996,0x2c73f8bc,0x28f);
    FUN_0c36de14(unaff_r7 + 0x2e);
  }
  else {
    iVar13 = func_0x0c434c78();
    if (iVar13 != 0) {
      if ((*(int *)(unaff_r4 + 0x10) == 0) || (uVar15 = (uint)*(byte *)(unaff_r4 + 4), uVar15 == 0))
      {
        unaff_r7[0x24] = 3.4242505e-12;
        unaff_r7[0x26] = -NAN;
        unaff_r7[0x27] = 0.0;
        unaff_r7[0x28] = 0.0;
        unaff_r7[0x29] = 0.0;
        *(undefined1 *)(unaff_r7 + 0x25) = 0;
      }
      else if (uVar15 - 6 < 2) {
        if (uVar15 == 7) {
          iVar13 = func_0x0c434c78(*(int *)(unaff_r4 + 0x10),0x2c73f9f3);
          if (iVar13 == 0) {
            unaff_r7[0x1b] = 3.58732e-43;
            unaff_r7[0x34] = 3.58732e-43;
            unaff_r7[0x16] = 0.0;
            unaff_r7[0x17] = 0.0;
            unaff_r7[0x18] = 0.0;
            unaff_r7[0x19] = 0.0;
            unaff_r7[0x2e] = (float)(unaff_r7 + 0x16);
            unaff_r7[0x2f] = 0.0;
            unaff_r7[0x30] = 0.0;
            unaff_r7[0x31] = 0.0;
            unaff_r7[0x32] = 0.0;
            unaff_r7[0x33] = 0.0;
            unaff_r7[0x1a] = 0.0;
            *(undefined1 *)(unaff_r7 + 0x36) = 0;
            unaff_r7[0x35] = 4.54021e-43;
            func_0x0c35d8b8(unaff_r7 + 0x2e);
            unaff_r8 = (float *)0x2c748aca;
            unaff_r7[5] = *(float *)(unaff_r4 + 0x18);
            for (uVar15 = 0; uVar15 < *(uint *)(unaff_r4 + 0xc); uVar15 = uVar15 + 1) {
              iVar13 = *(int *)((int)unaff_r7[5] + uVar15 * 4);
              if ((((iVar13 != 0) && (*(char *)(iVar13 + 4) == '\x05')) &&
                  (*(int *)(iVar13 + 0x10) != 0)) &&
                 (iVar13 = func_0x0c434c78(*(int *)(iVar13 + 0x10),0x2c748aca), iVar13 == 0)) {
                *(undefined1 *)(unaff_r7 + 0x24) = 0;
                uVar2 = func_0x0c41e9c8();
                func_0x0c35d892(unaff_r7 + 0x2e);
                func_0x0c46939a(unaff_r7 + 0x2e,0x2c748aca);
                func_0x0c46939a(unaff_r7 + 0x2e,uVar2);
                func_0x0c426f68(unaff_r7 + 0x2e);
                func_0x0c070790(uVar2);
              }
            }
            func_0x0c426f28(unaff_r7 + 0x2e);
            fVar18 = (float)func_0x0c35d254(unaff_r7 + 0x16);
            unaff_r7[5] = fVar18;
            uVar2 = func_0x0c434888();
            func_0x0c0781a8(unaff_r7 + 0x12,unaff_r7[5],uVar2);
            uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
            unaff_r7[0x24] = 3.4242505e-12;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x12) << 0x1f) < 0) {
              fVar18 = unaff_r7[0x14];
            }
            else {
              fVar18 = (float)((int)unaff_r7 + 0x49);
            }
            unaff_r7[0x26] = -NAN;
            unaff_r7[0x27] = 0.0;
            unaff_r7[0x28] = 0.0;
            unaff_r7[0x29] = 0.0;
            *(undefined1 *)(unaff_r7 + 0x25) = 0;
            lvx_anim_create_snapshot_image(unaff_r7 + 0x24,fVar18);
            enqueue_event(unaff_r7 + 0x24,uVar2);
            func_0x0c0761d8(unaff_r7 + 0x12);
            func_0x0c34d6fa(unaff_r7 + 0x2f);
            func_0x0c34d6fa(unaff_r7 + 0x16);
            goto LAB_0c3708f6;
          }
          if ((*(int *)(unaff_r4 + 0x10) != 0) && (*(char *)(unaff_r4 + 4) != '\0'))
          goto LAB_0c370a36;
          func_0x0c35e5e0(3,0x2c73f9fa,0x2c65e5b1,0x2de);
          func_0x0c0781a8(unaff_r7 + 0x12,0x2c62996e,0);
        }
        else {
LAB_0c370a36:
          uVar15 = 0;
          unaff_r7[0x1b] = 3.58732e-43;
          unaff_r7[0x2a] = 3.58732e-43;
          pfVar14 = unaff_r7 + 0x16;
          unaff_r7[0x2b] = 4.54021e-43;
          unaff_r7[0x16] = 0.0;
          unaff_r7[0x17] = 0.0;
          unaff_r7[0x18] = 0.0;
          unaff_r7[0x19] = 0.0;
          unaff_r7[0x24] = (float)pfVar14;
          unaff_r7[0x25] = 0.0;
          unaff_r7[0x26] = 0.0;
          unaff_r7[0x27] = 0.0;
          unaff_r7[0x28] = 0.0;
          unaff_r7[0x29] = 0.0;
          unaff_r7[0x1a] = 0.0;
          *(undefined1 *)(unaff_r7 + 0x2c) = 0;
          func_0x0c45d574(unaff_r7 + 0x2e);
          func_0x0c470234(unaff_r7 + 6,5);
          func_0x0c470234(unaff_r7 + 10,5);
          func_0x0c470234(unaff_r7 + 0x2e,3);
          fVar18 = *(float *)(unaff_r4 + 0x10);
          unaff_r7[5] = fVar18;
          uVar2 = func_0x0c434888(fVar18);
          func_0x0c469614(unaff_r7 + 6,unaff_r7[5],uVar2);
          if (*(char *)(unaff_r4 + 4) == '\x06') {
            if ((*(int *)(unaff_r4 + 0xc) != 0) &&
               (unaff_r8 = *(float **)(unaff_r4 + 0x18), unaff_r8 != (float *)0x0)) {
              func_0x0c470234(unaff_r7 + 0x12,4);
              do {
                destroy_miwear_alarm(unaff_r7 + 10);
                fVar18 = unaff_r8[uVar15];
                if (fVar18 != 0.0) {
                  unaff_r7[5] = fVar18;
                  uVar2 = func_0x0c434888(fVar18);
                  func_0x0c469614(unaff_r7 + 10,unaff_r7[5],uVar2);
                }
                uVar2 = func_0x0c47021c(unaff_r7[0x32]);
                func_0x0c4700b4(unaff_r7 + 0x12,unaff_r7 + 10,uVar2);
                uVar15 = uVar15 + 1;
              } while (uVar15 < *(uint *)(unaff_r4 + 0xc));
              func_0x0c35e05c(unaff_r7 + 0x12,unaff_r7 + 0x24);
              uVar2 = func_0x0c47021c(unaff_r7[0x32]);
              pfVar21 = unaff_r7 + 0x12;
LAB_0c370b20:
              func_0x0c46ff28(unaff_r7 + 0x2e,unaff_r7 + 6,pfVar21,uVar2);
            }
          }
          else if (*(char *)(unaff_r4 + 4) == '\a') {
            pfVar21 = unaff_r7 + 0xe;
            unaff_r7[5] = *(float *)(unaff_r4 + 0x18);
            func_0x0c470234(pfVar21,3);
            for (; uVar15 < *(uint *)(unaff_r4 + 0xc); uVar15 = uVar15 + 1) {
              on_cpevent_changed(unaff_r7 + 0x12,*(undefined4 *)unaff_r7[5],unaff_r7 + 0x2e,pfVar21)
              ;
              in_r12 = unaff_r7 + 0xe;
              *in_r12 = unaff_r7[0x12];
              unaff_r7[0xf] = unaff_r7[0x13];
              unaff_r7[0x10] = unaff_r7[0x14];
              unaff_r7[0x11] = unaff_r7[0x15];
            }
            func_0x0c35e05c(pfVar21,unaff_r7 + 0x24);
            uVar2 = func_0x0c47021c(unaff_r7[0x32]);
            unaff_r8 = pfVar21;
            goto LAB_0c370b20;
          }
          fVar18 = (float)func_0x0c35d254(pfVar14);
          unaff_r7[5] = fVar18;
          uVar2 = func_0x0c434888();
          func_0x0c0781a8(unaff_r7 + 0x12,unaff_r7[5],uVar2);
          func_0x0c469c70(unaff_r7 + 0x2e);
          func_0x0c34d6fa(unaff_r7 + 0x25);
          func_0x0c34d6fa(pfVar14);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x12) << 0x1f) < 0) {
          fVar18 = unaff_r7[0x14];
        }
        else {
          fVar18 = (float)((int)unaff_r7 + 0x49);
        }
        unaff_r7[0x24] = 3.4242505e-12;
        uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
        unaff_r7[0x26] = -NAN;
        unaff_r7[0x27] = 0.0;
        unaff_r7[0x28] = 0.0;
        unaff_r7[0x29] = 0.0;
        *(undefined1 *)(unaff_r7 + 0x25) = 0;
        lvx_anim_create_snapshot_image(unaff_r7 + 0x24,fVar18);
        enqueue_event(unaff_r7 + 0x24,uVar2);
        func_0x0c0761d8(unaff_r7 + 0x12);
      }
      else {
        func_0x0c4695f0(unaff_r7 + 0x24);
      }
LAB_0c3708f6:
      FUN_0c36de9e(unaff_r7 + 0x1c,unaff_r7 + 0x24);
      pfVar14 = unaff_r7 + 0x24;
      goto LAB_0c3707d2;
    }
    FUN_0c370000(unaff_r7 + 0x1c);
LAB_0c3707ee:
    iVar13 = func_0x0c434c78();
    if ((iVar13 == 0) && (cVar1 = *(char *)(unaff_r7 + 0x1d), cVar1 != '\x03')) {
      if (cVar1 == '\x01') {
        if (unaff_r7[0x22] == 0.0) goto LAB_0c370812;
        unaff_r7[0x32] = 0.0;
        unaff_r7[0x33] = 0.0;
        unaff_r7[0x2e] = 3.4242505e-12;
        unaff_r7[0x30] = -NAN;
        unaff_r7[0x31] = 0.0;
        uVar9 = 1;
LAB_0c370826:
        *(undefined1 *)(unaff_r7 + 0x34) = uVar9;
      }
      else {
        if (cVar1 != '\x04') {
LAB_0c370812:
          unaff_r7[0x2e] = 3.4242505e-12;
          uVar9 = 0;
          unaff_r7[0x30] = -NAN;
          unaff_r7[0x31] = 0.0;
          unaff_r7[0x32] = 0.0;
          unaff_r7[0x33] = 0.0;
          goto LAB_0c370826;
        }
        uVar26 = func_0x0c48a3a4((int)*(undefined8 *)(unaff_r7 + 0x22));
        iVar13 = func_0x0c4865bc((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0xa0b5ed8d,0x3eb0c6f7)
        ;
        if (iVar13 == 0) goto LAB_0c370812;
        unaff_r7[0x32] = 0.0;
        unaff_r7[0x33] = 0.0;
        unaff_r7[0x2e] = 3.4242505e-12;
        *(undefined1 *)(unaff_r7 + 0x34) = 0;
        unaff_r7[0x30] = -NAN;
        unaff_r7[0x31] = 0.0;
      }
      *(undefined1 *)(unaff_r7 + 0x2f) = 3;
      enqueue_event(unaff_r7 + 0x2e);
      FUN_0c36de9e(unaff_r7 + 0x1c,unaff_r7 + 0x2e);
      FUN_0c36de14(unaff_r7 + 0x2e);
    }
    iVar13 = func_0x0c434c78();
    if (iVar13 == 0) {
      if ((int)((uint)*(byte *)(unaff_r9 + 0x48) << 0x1f) < 0) {
        uVar15 = *(uint *)(unaff_r9 + 0x4c);
      }
      else {
        uVar15 = (uint)(*(byte *)(unaff_r9 + 0x48) >> 1);
      }
      if ((uVar15 == 1) && (iVar13 = func_0x0c4593c0(unaff_r9 + 0x48,0x2c65c208,1), iVar13 == 0)) {
        *(byte *)(unaff_r9 + 0x1c) = *(byte *)(unaff_r9 + 0x1c) | 2;
        pfVar14 = *(float **)(unaff_r9 + 0x74);
        in_r12 = (float *)(unaff_r9 + 0x78);
        uVar15 = 1;
        uVar10 = 0;
        while (in_r12 != pfVar14) {
          uVar10 = uVar10 | (uint)pfVar14[5];
          uVar15 = uVar15 | (uint)pfVar14[4];
          pfVar21 = (float *)pfVar14[1];
          pfVar3 = pfVar14;
          if ((float *)pfVar14[1] == (float *)0x0) {
            do {
              pfVar14 = (float *)pfVar3[2];
              bVar23 = pfVar3 != (float *)*pfVar14;
              pfVar3 = pfVar14;
            } while (bVar23);
          }
          else {
            do {
              pfVar14 = pfVar21;
              pfVar21 = (float *)*pfVar14;
            } while ((float *)*pfVar14 != (float *)0x0);
          }
        }
        param_5 = &UNK_0c3ef061;
        pcVar6 = *(code **)(**(int **)(unaff_r9 + 0x30) + 0x8c);
        (*pcVar6)(*(int **)(unaff_r9 + 0x30),pcVar6,uVar15,uVar10);
      }
    }
    iVar13 = func_0x0c434c78();
    cVar1 = *(char *)(unaff_r7 + 0x1d);
    if ((iVar13 == 0) && (cVar1 == '\a')) {
      unaff_r7[4] = unaff_r7[0x22];
      unaff_r7[1] = unaff_r7[0x1f];
      if ((unaff_r7[0x1f] == 0.0) && (unaff_r7[4] == 0.0)) {
        func_0x0c35e5e0(2,0x2c73fa25,0x2c73f8bc,0x2b8);
        pfVar14 = (float *)unaff_r7[4];
        goto LAB_0c370d34;
      }
      iVar13 = 0x2c73f8bc;
      unaff_r7[2] = (float)(((uint)*(byte *)(unaff_r9 + 0x1c) << 0x1e) >> 0x1f);
      unaff_r7[5] = 0.0;
      for (fVar18 = 0.0; unaff_r7[1] != fVar18; fVar18 = (float)((int)fVar18 + 1)) {
        iVar11 = *(int *)((int)unaff_r7[4] + (int)fVar18 * 4);
        if (iVar11 != 0) {
          if (*(char *)(iVar11 + 4) != '\b') goto LAB_0c370d92;
          pfVar14 = *(float **)(iVar11 + 0x18);
          fVar16 = *(float *)(iVar11 + 0x1c);
          unaff_r7[3] = *(float *)(iVar11 + 0x10);
          iVar11 = func_0x0c35c476();
          if (iVar11 == 0) {
            func_0x0c35e5e0(3,0x2c73fb0a,0x2c73f8bc,0x306);
            goto LAB_0c370d92;
          }
          uVar2 = func_0x0c36434a(unaff_r7[3],0);
          pfVar21 = (float *)0xc370dc9;
          iVar11 = func_0x0c4696f2(0x200d5a5c,uVar2);
          if (iVar11 == 0) {
            param_5 = (undefined *)unaff_r7[3];
            pfVar21 = (float *)0xc370ddb;
            func_0x0c35e5e0(3,0x2c73faa8,0x2c73fa9d,0xa3);
            iVar11 = 29999;
            fVar25 = extraout_s15_00;
          }
          else {
            iVar11 = *(int *)(iVar11 + 0xc);
            fVar25 = extraout_s15;
          }
          pfVar3 = (float *)0x0;
          uVar15 = 0;
          unaff_r7[0x16] = 0.0;
          unaff_r7[0x17] = 0.0;
          if (iVar11 == 0x4e25) {
            unaff_r7[0x16] = 1.4013e-45;
            unaff_r7[0x17] = 0.0;
LAB_0c370df6:
            if (unaff_r7[0x16] == 0.0 && unaff_r7[0x17] == 0.0) {
              param_5 = (undefined *)unaff_r7[3];
              func_0x0c35e5e0(2,0x2c73facd,0x2c73f8bc,0x2f9);
            }
            else {
              unaff_r8 = (float *)(unaff_r9 + 0x74);
              iVar11 = func_0x0c35ba78(unaff_r8,unaff_r7 + 0x16);
              if (unaff_r9 + 0x78 == iVar11) {
                if (0xfffffff4 < (uint)fVar16) {
                  *pfVar14 = (float)((int)*pfVar14 + 1);
                }
                unaff_r7[0x2e] = unaff_r7[0x16];
                unaff_r7[0x2f] = unaff_r7[0x17];
                unaff_r7[0x30] = (float)pfVar14;
                unaff_r7[0x31] = fVar16;
                func_0x0c362b94(unaff_r7 + 0x24,unaff_r8,unaff_r7 + 0x2e);
              }
              else {
                on_receive_WearPacket(unaff_r8,unaff_r7 + 0x16);
                func_0x0c35baf8();
                if (0xfffffff4 < (uint)fVar16) {
                  *pfVar14 = (float)((int)*pfVar14 + 1);
                }
                puVar4 = (undefined4 *)on_receive_WearPacket(unaff_r8,unaff_r7 + 0x16);
                *puVar4 = pfVar14;
                puVar4[1] = fVar16;
              }
              unaff_r7[2] = (float)((uint)unaff_r7[2] | (uint)unaff_r7[0x16]);
              unaff_r7[5] = (float)((uint)unaff_r7[5] | (uint)unaff_r7[0x17]);
            }
            goto LAB_0c370d92;
          }
          fVar12 = (float)(iVar11 - 0x4e24);
          bVar24 = 0x1a < (uint)fVar12;
          bVar23 = fVar12 == 3.78351e-44;
          ppfVar20 = (float **)register0x00000054;
          switch(fVar12) {
          case 0.0:
            goto code_r0x0c3f0f40;
          case 1.4013e-45:
          case 5.60519e-45:
          case 7.00649e-45:
          case 1.12104e-44:
          case 1.26117e-44:
          case 1.4013e-44:
          case 1.54143e-44:
          case 1.82169e-44:
          case 1.96182e-44:
          case 2.10195e-44:
          case 2.94273e-44:
            pfVar14 = (float *)0x0;
            do {
              fVar18 = fVar12;
              fVar16 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              fVar12 = (float)((int)fVar18 + 1);
              fVar25 = fVar25 + fVar16;
            } while (fVar12 != 0.0);
            fVar16 = 0.0;
            fVar12 = 0.0;
            do {
              fVar27 = *pfVar3;
              pfVar3 = pfVar3 + 1;
              fVar27 = fVar27 - fVar25 / 0.0;
              bVar23 = fVar18 != fVar16;
              fVar12 = fVar12 + fVar27 * fVar27;
              fVar16 = (float)((int)fVar16 + 1);
            } while (bVar23);
            pfVar14 = (float *)func_0x0c48cbac();
            if ((!NAN(fVar12 / 0.0)) && ((int)((uint)(fVar12 / 0.0 < 0.0) << 0x1f) < 0)) {
              pfVar14 = (float *)func_0x0c064120();
              *pfVar14 = 4.62428e-44;
              return pfVar14;
            }
            return pfVar14;
          case 2.8026e-45:
            goto code_r0x0c3f0f46;
          case 4.2039e-45:
            goto code_r0x0c3f0eb8;
          case 8.40779e-45:
            goto code_r0x0c3f0f4a;
          case 9.80909e-45:
            pfVar3 = (float *)0x0;
            goto code_r0x0c3f0f34;
          case 1.68156e-44:
            break;
          case 2.24208e-44:
            goto code_r0x0c3f0f50;
          case 2.38221e-44:
            unaff_r7 = (float *)(uint)*(ushort *)(unaff_r7 + 4);
            goto code_r0x0c3f0f56;
          case 2.52234e-44:
            goto code_r0x0c3f0f62;
          case 2.66247e-44:
            goto code_r0x0c3f0f56;
          case 2.8026e-44:
            goto code_r0x0c3f0f68;
          case 3.08286e-44:
            goto code_r0x0c3f0f34;
          case 3.22299e-44:
            goto code_r0x0c3f0eb4;
          case 3.36312e-44:
            break;
          case 3.50325e-44:
            goto code_r0x0c3f0ea8;
          case 3.64338e-44:
code_r0x0c3f0ea8:
            uStack_1c = 0x2c73f8bc;
            ppfVar20 = &pfStack_24;
            pfStack_24 = pfVar14;
            fStack_20 = fVar16;
            break;
          case 3.78351e-44:
            return (float *)pfVar14[1];
          default:
            goto LAB_0c370df6;
          }
          unaff_r7 = (float *)0x0;
          register0x00000054 = (BADSPACEBASE *)(ppfVar20 + -4);
          *(undefined8 *)(ppfVar20 + -4) = unaff_d8;
          *(undefined8 *)(ppfVar20 + -2) = unaff_d9;
          pfVar14 = (float *)&UNK_0c370e30;
code_r0x0c3f0eb4:
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xc);
          fVar16 = fVar12;
code_r0x0c3f0eb8:
          *(int *)((int)register0x00000054 + 4) = (int)unaff_r7 << 2;
          func_0x0c4349f0(pfVar14,0);
          pfVar21 = (float *)func_0x0c4349c0(fVar16,0,*(undefined4 *)((int)register0x00000054 + 4));
          if ((int)unaff_r7 < 2) {
            if (unaff_r7 == (float *)0x0) {
              return pfVar21;
            }
            uVar15 = 0;
            unaff_r9 = uVar15;
          }
          else {
            unaff_r9 = 0;
            do {
              uVar15 = unaff_r9 + 1;
              unaff_r9 = uVar15 & 0xffff;
            } while (1 << (uVar15 & 0xff) < (int)unaff_r7);
            uVar15 = 0;
            do {
              uVar10 = uVar15 + 1;
              uVar15 = uVar10 & 0xffff;
            } while (1 << (uVar10 & 0xff) < (int)unaff_r7);
          }
          pfVar3 = (float *)0x0;
          in_r12 = (float *)0x1;
          iVar13 = uVar15 - 1;
          pfVar21 = pfVar14;
          goto code_r0x0c3f0f06;
        }
        param_5 = unaff_r11;
        func_0x0c35e5e0(3,0x2c73fa60,0x2c73f8bc,0x2c0);
LAB_0c370d92:
      }
      param_5 = &UNK_0c3ef061;
      pcVar6 = *(code **)(**(int **)(unaff_r9 + 0x30) + 0x8c);
      (*pcVar6)(*(int **)(unaff_r9 + 0x30),pcVar6,unaff_r7[2],unaff_r7[5]);
    }
    else if (cVar1 != '\0') {
      switch(cVar1) {
      case '\x01':
        piVar5 = *(int **)(unaff_r9 + 0x30);
        fVar18 = unaff_r7[0x22];
        pcVar6 = *(code **)(*piVar5 + 0x78);
code_r0x0c37109c:
        (*pcVar6)(piVar5,param_1,fVar18);
        break;
      default:
        param_5 = unaff_r11;
        func_0x0c35e5e0(3,0x2c73fb37,0x2c73f8bc,0x33a);
        break;
      case '\x03':
        (**(code **)(**(int **)(unaff_r9 + 0x30) + 0x74))
                  (*(int **)(unaff_r9 + 0x30),param_1,*(undefined1 *)(unaff_r7 + 0x22));
        break;
      case '\x04':
        (**(code **)(**(int **)(unaff_r9 + 0x30) + 0x7c))
                  ((int)*(undefined8 *)(unaff_r7 + 0x22),*(int **)(unaff_r9 + 0x30),param_1);
        break;
      case '\x05':
        fVar18 = unaff_r7[0x22];
        if (param_1 != 0x2760) {
          if (param_1 == 0x2715) {
            iVar13 = func_0x0c434c78(fVar18,0x2c5e95cf);
            if (iVar13 != 0) goto code_r0x0c371052;
            piVar5 = *(int **)(unaff_r9 + 0x30);
            fVar18 = 3.2201702e-12;
            pcVar6 = *(code **)(*piVar5 + 0x70);
          }
          else {
            piVar5 = *(int **)(unaff_r9 + 0x30);
            pcVar6 = *(code **)(*piVar5 + 0x70);
          }
          goto code_r0x0c37109c;
        }
code_r0x0c371052:
        *(undefined1 *)(unaff_r7 + 0x2e) = 0;
        uVar2 = func_0x0c41e9c8();
        (**(code **)(**(int **)(unaff_r9 + 0x30) + 0x70))(*(int **)(unaff_r9 + 0x30),param_1,uVar2);
        func_0x0c070790(uVar2);
      }
    }
  }
  pfVar14 = (float *)0x1;
LAB_0c370d34:
  FUN_0c36de14(unaff_r7 + 0x1c);
  return pfVar14;
code_r0x0c3f0f40:
  do {
    *unaff_r8 = fVar12;
    do {
      do {
        pfVar3 = (float *)((int)pfVar3 + 1);
code_r0x0c3f0f46:
        bVar24 = (float *)((uint)pfVar3 & 0xffff) <= unaff_r7;
        bVar23 = unaff_r7 == (float *)((uint)pfVar3 & 0xffff);
code_r0x0c3f0f4a:
        pfVar21 = pfVar21 + 1;
        if (!bVar24 || bVar23) goto code_r0x0c3f0f50;
code_r0x0c3f0f06:
      } while (uVar15 == 0);
      uVar10 = 0;
      uVar17 = 0;
      do {
        if (((int)pfVar3 >> (uVar10 & 0xff)) << 0x1f < 0) {
          uVar17 = uVar17 | (int)in_r12 << (iVar13 - uVar10 & 0xff) & 0xffffU;
        }
        uVar10 = uVar10 + 1;
      } while ((uVar10 & 0xffff) < uVar15);
    } while (uVar17 <= ((uint)pfVar3 & 0xffff));
    unaff_r8 = pfVar14 + uVar17;
code_r0x0c3f0f34:
    fVar12 = *pfVar21;
    *pfVar21 = *unaff_r8;
  } while( true );
code_r0x0c3f0f50:
  if (unaff_r9 != 0) {
code_r0x0c3f0f56:
    fVar18 = 0.0;
    unaff_d8 = 0x40490fdb;
code_r0x0c3f0f62:
    iVar13 = 1;
    do {
      unaff_r8 = (float *)(iVar13 << ((uint)fVar18 & 0xff));
code_r0x0c3f0f68:
      pfVar21 = (float *)((uint)unaff_r8 & 0xffff);
      fVar12 = (float)unaff_d8 / (float)pfVar21;
      fVar25 = (float)func_0x0c48c24c(fVar12);
      pfVar3 = (float *)func_0x0c48c478(fVar12);
      if (pfVar21 != (float *)0x0) {
        pfVar7 = (float *)0x0;
        fVar27 = (float)((ulonglong)unaff_d8 >> 0x20);
        fVar12 = 1.0;
        pfVar8 = pfVar7;
        do {
          while (pfVar7 < unaff_r7) {
            uVar15 = (int)pfVar21 + (int)pfVar7 & 0xffff;
            pfVar3 = (float *)((int)fVar16 + uVar15 * 4);
            fVar30 = *pfVar3;
            fVar28 = pfVar14[uVar15];
            pfVar19 = pfVar14 + (int)pfVar7;
            fVar29 = -(fVar27 * fVar30) + fVar28 * fVar12;
            pfVar14[uVar15] = *pfVar19 - fVar29;
            pfVar22 = (float *)((int)fVar16 + (int)pfVar7 * 4);
            fVar28 = fVar30 * fVar12 + fVar28 * fVar27;
            *pfVar3 = *pfVar22 - fVar28;
            *pfVar19 = *pfVar19 + fVar29;
            *pfVar22 = *pfVar22 + fVar28;
            pfVar3 = (float *)((int)pfVar7 + ((uint)unaff_r8 & 0x7fff) * 2 & 0xffff);
            pfVar7 = pfVar3;
          }
          fVar28 = fVar27 * -extraout_s0;
          pfVar7 = (float *)((int)pfVar8 + 1U & 0xffff);
          fVar27 = fVar25 * fVar27 + -extraout_s0 * fVar12;
          fVar12 = -fVar28 + fVar25 * fVar12;
          pfVar8 = pfVar7;
        } while (pfVar21 != pfVar7);
      }
      fVar18 = (float)((int)fVar18 + 1);
    } while (((uint)fVar18 & 0xffff) < unaff_r9);
  }
  return pfVar3;
}


