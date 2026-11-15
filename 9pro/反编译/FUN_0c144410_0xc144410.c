//  @ 0xc144410  (thumb)

/* WARNING: Instruction at (ram,0x0c1c51c2) overlaps instruction at (ram,0x0c1c51c0)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c144410(char *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  short sVar1;
  ushort uVar2;
  uint **ppuVar3;
  uint **ppuVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined *puVar13;
  uint *puVar14;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint *extraout_r1_01;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  ushort uVar19;
  short sVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  uint *unaff_r6;
  uint **ppuVar28;
  uint *puVar29;
  uint in_r12;
  uint **ppuVar30;
  uint **ppuVar31;
  uint **ppuVar32;
  uint **ppuVar33;
  uint **ppuVar34;
  uint **ppuVar35;
  uint **ppuVar36;
  uint **ppuVar37;
  uint **ppuVar38;
  uint **ppuVar39;
  uint **ppuVar40;
  uint **ppuVar41;
  uint **ppuVar42;
  undefined *in_lr;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  bool bVar46;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  ulonglong uVar47;
  undefined8 uVar48;
  undefined1 auStack_280 [8];
  uint auStack_278 [4];
  uint *puStack_268;
  undefined1 auStack_264 [16];
  uint *puStack_254;
  byte abStack_1e2 [190];
  undefined8 uStack_124;
  uint *puStack_104;
  uint *puStack_100;
  uint *puStack_fc;
  uint *puStack_f8;
  undefined *puStack_f4;
  uint *puStack_f0;
  uint *puStack_ec;
  uint **ppuStack_e8;
  uint **ppuStack_e4;
  uint uStack_e0;
  byte *pbStack_dc;
  uint *puStack_d8;
  uint uStack_d4;
  byte *pbStack_d0;
  undefined4 uStack_cc;
  uint *puStack_c8;
  uint uStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  uint *apuStack_b8 [3];
  undefined4 uStack_ac;
  uint *apuStack_a8 [2];
  uint uStack_a0;
  uint uStack_9c;
  uint *puStack_98;
  uint *puStack_94;
  uint *puStack_90;
  uint uStack_8c;
  uint uStack_60;
  uint uStack_5c;
  
  uVar47 = CONCAT44(param_2,param_1);
  ppuVar31 = &puStack_f0;
  ppuVar42 = &puStack_f0;
  ppuVar34 = &puStack_f0;
  ppuVar30 = &puStack_f0;
  ppuVar28 = (uint **)&uStack_e0;
  *(byte *)param_3 = 0;
  uStack_cc = param_3;
  if (*param_1 == '-') {
    if (param_1[1] == '-') {
      param_1 = param_1 + 2;
      goto LAB_0c14443a;
    }
    puVar29 = (uint *)0x1;
    puVar25 = (uint *)0xffffffff;
    apuStack_b8[1] = (uint *)(param_1 + 1);
    apuStack_b8[0] = (uint *)0x0;
  }
  else {
LAB_0c14443a:
    uVar6 = func_0x0c434888(param_1);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6);
    iVar7 = func_0x0c066608(param_1,0x2c659750,3);
    bVar44 = iVar7 != 0;
    if (!bVar44) {
      param_1 = param_1 + 3;
    }
    puVar29 = (uint *)(uint)bVar44;
    uStack_c4 = (uint)!bVar44;
    unaff_r6 = (uint *)0x0;
    puVar25 = (uint *)0xffffffff;
    apuStack_b8[0] = (uint *)0x0;
    puStack_c0 = (undefined4 *)0x2c65cb08;
    puStack_bc = (uint *)0x0;
    apuStack_b8[1] = (uint *)0x0;
    do {
      puStack_c8 = (uint *)puStack_c0[1];
      in_lr = (undefined *)0xc14447d;
      uVar47 = alarm_del_cb(puStack_c8,param_1,uVar6);
      if ((int)uVar47 != 0) {
        in_lr = (undefined *)0xc144489;
        uVar47 = free_incoming_data(puStack_c8,param_1);
        unaff_r6 = (uint *)((int)unaff_r6 + 1);
        puVar25 = puStack_bc;
        if ((int)uVar47 != 0) {
          apuStack_b8[1] = *(uint **)((int)puStack_bc * 0xc + 0x2c65cb08);
          apuStack_b8[0] = (uint *)0x1;
          goto LAB_0c14449c;
        }
        apuStack_b8[1] = (uint *)*puStack_c0;
        apuStack_b8[0] = (uint *)0x1;
      }
      puStack_bc = (uint *)((int)puStack_bc + 1);
      puStack_c0 = puStack_c0 + 3;
    } while (puStack_bc != (uint *)0xfe);
    if (1 < (int)unaff_r6) {
      return (uint *)0x1;
    }
    if (puVar25 == (uint *)0xffffffff) {
      return (uint *)0x2;
    }
LAB_0c14449c:
    if ((uStack_c4 != 0) && (*(char *)((int)puVar25 * 0xc + 0x2c65cb10) != '\x01')) {
      return (uint *)0x12;
    }
  }
  uStack_d4 = (int)puVar29 << 2;
  puStack_d8 = (uint *)((uint)puVar29 ^ 1);
  puStack_bc = puStack_d8;
  if (apuStack_b8[0] == (uint *)0x0) {
    puStack_d8 = (uint *)0x1;
  }
  puStack_c0 = apuStack_b8[1];
code_r0x0c14451c:
  puVar14 = (uint *)(uVar47 >> 0x20);
  uVar6 = (undefined4)uVar47;
  puVar21 = (uint *)((int)puStack_c0 + 1);
  puVar26 = (uint *)(uint)(byte)*puStack_c0;
  puStack_c0 = puVar21;
  if (apuStack_b8[0] == (uint *)0x0) {
    apuStack_b8[1] = (uint *)0x0;
  }
  else {
    apuStack_b8[1] = (uint *)(uint)*(byte *)puVar21;
  }
  if (puVar25 == (uint *)0xffffffff) {
    puVar25 = (uint *)0x0;
    while (puVar14 = (uint *)0x2c65cb08,
          (uint *)(uint)**(byte **)((int)puVar25 * 0xc + 0x2c65cb08) != puVar26) {
      puVar25 = (uint *)((int)puVar25 + 1);
      if (puVar25 == (uint *)0xfe) {
        return (uint *)0x2;
      }
    }
  }
  uVar47 = CONCAT44(puVar14,uVar6);
  bVar5 = *(byte *)((int)puVar25 * 0xc + 0x2c65cb10);
  if (bVar5 < 2) {
    if ((bVar5 == 0) && (puVar29 == (uint *)0x0)) {
      return (uint *)0x10;
    }
    uStack_c4 = 0;
  }
  else {
    if ((apuStack_b8[0] == (uint *)0x0) && (*(byte *)puVar21 != 0)) {
      uStack_c4 = 1;
      param_2 = puStack_c0;
    }
    else {
      if (param_2 == (uint *)0x0) {
        return (uint *)0x3;
      }
      *(byte *)uStack_cc = 1;
      uStack_c4 = 0;
      puVar14 = uStack_cc;
    }
    uVar47 = CONCAT44(puVar14,uVar6);
    if (((bVar5 == 3) && (uVar47 = CONCAT44(puVar14,uVar6), (byte)*param_2 == 0x2d)) &&
       (uVar47 = CONCAT44(puVar14,uVar6), *(byte *)((int)param_2 + 1) != 0)) {
      in_lr = (undefined *)0xc144599;
      uVar47 = battery_aod_mode(param_4,0x2c659754,param_2);
    }
  }
  puVar14 = (uint *)(uVar47 >> 0x20);
  puVar21 = (uint *)uVar47;
  bVar5 = (byte)puVar29;
  switch(puVar26) {
  case (uint *)0x23:
    bVar44 = apuStack_b8[1] == (uint *)0x6d;
    if (bVar44) {
      apuStack_b8[1] = puStack_bc;
    }
    if (bVar44) {
      *(byte *)((int)param_4 + 5) = (byte)apuStack_b8[1];
    }
    else {
      param_4[7] = (uint)puVar29;
    }
    break;
  case (uint *)0x24:
    puVar16 = (uint *)((int)apuStack_b8[1] + -0x21);
    bVar45 = (uint *)0x5c < puVar16;
    bVar46 = SBORROW4((int)puVar16,0x5d);
    bVar43 = (int)((int)apuStack_b8[1] + -0x7e) < 0;
    bVar44 = puVar16 == (uint *)0x5d;
    puVar15 = (uint *)&UNK_0c144d4c;
    puVar24 = puVar16;
    ppuVar32 = &puStack_f0;
    ppuVar33 = &puStack_f0;
    ppuVar35 = &puStack_f0;
    ppuVar3 = &puStack_f0;
    ppuVar36 = &puStack_f0;
    ppuVar37 = &puStack_f0;
    ppuVar38 = &puStack_f0;
    ppuVar4 = &puStack_f0;
    ppuVar39 = &puStack_f0;
    ppuVar40 = &puStack_f0;
    ppuVar41 = &puStack_f0;
    switch(puVar16) {
    case (uint *)0x0:
      goto code_r0x0c1c501a;
    case (uint *)0x1:
    case (uint *)0x3:
    case (uint *)0x4:
    case (uint *)0x5:
    case (uint *)0x6:
    case (uint *)0x7:
    case (uint *)0x8:
    case (uint *)0x9:
    case (uint *)0xa:
    case (uint *)0xb:
    case (uint *)0xc:
    case (uint *)0xd:
    case (uint *)0xe:
    case (uint *)0x19:
    case (uint *)0x1a:
    case (uint *)0x1b:
    case (uint *)0x1c:
    case (uint *)0x1d:
    case (uint *)0x1e:
    case (uint *)0x1f:
    case (uint *)0x3a:
    case (uint *)0x3b:
    case (uint *)0x3c:
    case (uint *)0x3d:
    case (uint *)0x3e:
    case (uint *)0x3f:
    case (uint *)0x5a:
    case (uint *)0x5b:
    case (uint *)0x5c:
code_r0x0c1c4748:
      uStack_d4 = (uint)unaff_r6 & 2;
      uStack_9c = CONCAT31(uStack_9c._1_3_,
                           (byte)puVar15 |
                           (byte)(((uint)*(byte *)(*puVar16 + 0x10) << 0x1c) >> 0x1f));
      if (uStack_d4 != 0) {
        param_2[2] = *param_2;
        param_2[3] = param_2[1];
        uVar19 = (*(ushort *)((int)param_2 + 10) + *(ushort *)((int)param_2 + 0x12)) - 1;
        if ((short)*(ushort *)((int)param_2 + 6) <= (short)uVar19) {
          uVar19 = *(ushort *)((int)param_2 + 6);
        }
        *(ushort *)((int)param_2 + 0xe) = uVar19;
      }
      goto code_r0x0c1c47a6;
    case (uint *)0x2:
      goto code_r0x0c1c524a;
    case (uint *)0xf:
      goto code_r0x0c1c5252;
    case (uint *)0x10:
      ((byte *)((int)apuStack_b8[1] + -0x1d))[0] = 0x4c;
      ((byte *)((int)apuStack_b8[1] + -0x1d))[1] = 0x4d;
      goto code_r0x0c1c525c;
    case (uint *)0x11:
      goto code_r0x0c1c4f78;
    case (uint *)0x12:
      goto code_r0x0c1c5264;
    case (uint *)0x13:
      puVar21 = (uint *)((int)puVar21 + 0x96);
      goto code_r0x0c1c526c;
    case (uint *)0x14:
      goto code_r0x0c1c528a;
    case (uint *)0x15:
      goto code_r0x0c1c540a;
    case (uint *)0x16:
      goto code_r0x0c1c52ae;
    case (uint *)0x17:
      goto code_r0x0c1c52b6;
    case (uint *)0x18:
      goto code_r0x0c1c52e6;
    case (uint *)0x20:
      goto code_r0x0c1c52fc;
    case (uint *)0x21:
      goto code_r0x0c1c5320;
    case (uint *)0x22:
      goto code_r0x0c1c5336;
    case (uint *)0x23:
      goto code_r0x0c1c533e;
    case (uint *)0x24:
      goto code_r0x0c1c5360;
    case (uint *)0x25:
      goto code_r0x0c1c5380;
    case (uint *)0x26:
      goto code_r0x0c1c5396;
    case (uint *)0x27:
      goto code_r0x0c1c53d0;
    case (uint *)0x28:
      goto code_r0x0c1c5282;
    case (uint *)0x29:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (uint *)0x2a:
      goto code_r0x0c1c5424;
    case (uint *)0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (uint *)0x2c:
      goto code_r0x0c1c5442;
    case (uint *)0x2d:
      goto code_r0x0c1c546e;
    case (uint *)0x2e:
      puVar21 = (uint *)((int)puVar21 >> 0x20);
      goto code_r0x0c1c546e;
    case (uint *)0x2f:
      goto code_r0x0c1c549c;
    case (uint *)0x30:
      goto code_r0x0c1c54c2;
    case (uint *)0x31:
      goto code_r0x0c1c5518;
    case (uint *)0x32:
      goto code_r0x0c1c552e;
    case (uint *)0x33:
      goto code_r0x0c1c4f48;
    case (uint *)0x34:
      goto code_r0x0c1c555c;
    case (uint *)0x35:
      uVar47 = CONCAT44(puVar14,(uint)puVar21 >> 0x1c);
      break;
    case (uint *)0x36:
      goto code_r0x0c1c5572;
    case (uint *)0x37:
      puVar25 = (uint *)0x5135300;
      goto code_r0x0c1c5580;
    case (uint *)0x38:
      goto code_r0x0c1c55a0;
    case (uint *)0x39:
      goto code_r0x0c1c55c6;
    case (uint *)0x40:
      goto code_r0x0c1c4ec4;
    case (uint *)0x41:
      puVar21 = (uint *)0xc;
      goto code_r0x0c1c4ecc;
    case (uint *)0x42:
      goto code_r0x0c1c4ef2;
    case (uint *)0x43:
      ppuVar28 = &puStack_104;
      param_2 = (uint *)&UNK_0c144d4c;
      puVar15 = uStack_cc;
    case (uint *)0x44:
      param_4 = (uint *)(uint)*(byte *)((int)puVar15 + 0x12);
      unaff_r6 = puVar21;
      param_5 = puVar14;
code_r0x0c1c4fb8:
      uVar47 = CONCAT44(puVar15 + 2,ppuVar28 + 2);
      break;
    case (uint *)0x45:
      goto code_r0x0c1c4fb8;
    case (uint *)0x46:
      break;
    case (uint *)0x47:
      goto code_r0x0c1c4fde;
    case (uint *)0x48:
      puVar25 = puVar14;
      goto code_r0x0c1c5000;
    case (uint *)0x49:
      goto code_r0x0c1c51f6;
    case (uint *)0x4a:
      goto code_r0x0c1c5022;
    case (uint *)0x4b:
      goto code_r0x0c1c5036;
    case (uint *)0x4c:
      goto code_r0x0c1c5058;
    case (uint *)0x4d:
    case (uint *)0x4e:
      goto code_r0x0c1c5084;
    case (uint *)0x4f:
      goto code_r0x0c1c508c;
    case (uint *)0x50:
      goto code_r0x0c1c5094;
    case (uint *)0x51:
      uVar23 = (uint)puVar21 >> 4;
      goto code_r0x0c1c509e;
    case (uint *)0x52:
      goto code_r0x0c1c50d8;
    case (uint *)0x53:
      goto code_r0x0c1c4f20;
    case (uint *)0x54:
      goto code_r0x0c1c515e;
    case (uint *)0x55:
      goto code_r0x0c1c5182;
    case (uint *)0x56:
      goto code_r0x0c1c519c;
    case (uint *)0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (uint *)0x58:
      HintPreloadInstruction((byte *)((int)apuStack_b8[1] + 0x7e5));
      goto code_r0x0c1c51c6;
    case (uint *)0x59:
      puStack_f4 = in_lr;
      puStack_f8 = puVar29;
      puStack_fc = param_4;
      puStack_100 = param_5;
      puStack_104 = param_2;
      uStack_124 = unaff_d8;
      ppuVar31 = (uint **)auStack_280;
      ppuVar28 = (uint **)auStack_278;
      puStack_254 = puVar16;
      puVar26 = (uint *)&UNK_0c144d4c;
      param_5 = (uint *)((uint)puStack_f0 & 0xffff);
      puVar25 = (uint *)((uint)puStack_ec & 0xffff);
      puStack_268 = puVar14;
      unaff_r6 = puVar21;
      if ((byte)puVar14[4] < 3) {
        return puVar21;
      }
code_r0x0c1c524a:
      puVar16 = (uint *)(int)(short)(ushort)puVar14[1];
      ppuVar28[5] = puVar16;
      bVar44 = puVar16 == (uint *)0x0;
      ppuVar32 = ppuVar31;
code_r0x0c1c5252:
      if (bVar44) {
        return puVar21;
      }
      ppuVar30 = ppuVar32;
      if (param_5 == puVar25) {
        return puVar21;
      }
code_r0x0c1c525c:
      puVar29 = ppuVar28[9];
      puVar21 = (uint *)(ppuVar28 + 0x25);
      bVar46 = SBORROW4((int)puVar16,(int)puVar29);
      bVar43 = (int)puVar16 - (int)puVar29 < 0;
      bVar44 = puVar16 == puVar29;
      ppuVar33 = ppuVar30;
code_r0x0c1c5264:
      if (!bVar44 && bVar43 == bVar46) {
        puVar16 = (uint *)(int)(short)ppuVar28[9];
      }
      ppuVar34 = ppuVar33;
      if (!bVar44 && bVar43 == bVar46) {
        ppuVar28[5] = puVar16;
      }
code_r0x0c1c526c:
      func_0x0c1c3e7c(puVar21);
      *(byte *)((int)ppuVar28 + 0x96) =
           (byte)(((uint)*(byte *)((int)ppuVar28[4] + 0x11) << 0x1e) >> 0x1e);
      puVar15 = *(uint **)((int)ppuVar28[4] + 0xc);
      puVar16 = (uint *)(uint)*(byte *)((int)ppuVar28[4] + 0x10);
      ppuVar35 = ppuVar34;
code_r0x0c1c5282:
      if (puVar15 == (uint *)0x0) {
        *(char *)((int)ppuVar28 + 0x97) = (char)puVar16;
        ppuVar28[0x26] = (uint *)*ppuVar28[4];
      }
      else {
        puVar14 = (uint *)0x0;
        ppuVar3 = ppuVar35;
code_r0x0c1c528a:
        ppuVar35 = ppuVar3;
        ppuVar28[0x2c] = puVar15;
        *(char *)((int)ppuVar28 + 0x97) = (char)puVar14;
        *(char *)(ppuVar28 + 0x2f) = (char)puVar16;
      }
      puVar15 = (uint *)(uint)(ushort)*puVar26;
      uVar19 = *(ushort *)((int)puVar26 + 2);
      *(ushort *)(ppuVar28 + 0xd) = (ushort)*puVar26 - (short)ppuVar28[9];
      uVar47 = (ulonglong)CONCAT24(uVar19,ppuVar28 + 0xb);
      *(ushort *)((int)ppuVar28 + 0x36) = uVar19 - (short)ppuVar28[9];
      puVar16 = (uint *)((int)ppuVar28[9] - 1);
      ppuVar36 = ppuVar35;
code_r0x0c1c52ae:
      puVar21 = (uint *)uVar47;
      puVar15 = (uint *)((int)puVar15 + ((uint)puVar16 & 0xffff));
      puVar16 = (uint *)((int)(uVar47 >> 0x20) + ((uint)puVar16 & 0xffff));
      ppuVar37 = ppuVar36;
code_r0x0c1c52b6:
      *(short *)(ppuVar28 + 0xe) = (short)puVar15;
      *(short *)((int)ppuVar28 + 0x3a) = (short)puVar16;
      func_0x0c1ba580(puVar21,ppuVar28 + 0xd);
      uVar27 = (uint)*(ushort *)((int)ppuVar28[4] + 4);
      uVar22 = (ushort)ppuVar28[0xc] - uVar27;
      uVar23 = (ushort)ppuVar28[0xb] + uVar27;
      *(short *)(ppuVar28 + 0xc) = (short)uVar22;
      puVar15 = (uint *)(((uVar22 & 0xffff) + 1) - (uVar23 & 0xffff));
      uVar47 = CONCAT44(*(ushort *)((int)ppuVar28 + 0x2e) + uVar27,uVar23) & 0xffffffff0000ffff;
      puVar16 = (uint *)(*(ushort *)((int)ppuVar28 + 0x32) - uVar27);
      ppuVar38 = ppuVar37;
code_r0x0c1c52e6:
      sVar20 = (short)(uVar47 >> 0x20);
      *(short *)(ppuVar28 + 0xb) = (short)uVar47;
      *(short *)((int)ppuVar28 + 0x2e) = sVar20;
      *(short *)((int)ppuVar28 + 0x32) = (short)puVar16;
      if ((short)puVar15 < 1) {
code_r0x0c1c53ac:
        ppuVar28[2] = (uint *)0x0;
        ppuVar28[3] = (uint *)0xffffffff;
      }
      else {
        puVar16 = (uint *)(int)(short)(((short)puVar16 + 1) - sVar20);
        ppuVar4 = ppuVar38;
code_r0x0c1c52fc:
        ppuVar38 = ppuVar4;
        if ((int)puVar16 < 1) goto code_r0x0c1c53ac;
        func_0x0c1c4b88(ppuVar28 + 0x19,ppuVar28 + 0xb,0x7fff,1);
        uVar23 = func_0x0c1c191c(ppuVar28 + 0x19,0);
        puVar16 = (uint *)0x1;
        ppuVar28[3] = (uint *)uVar23;
        ppuVar39 = ppuVar38;
code_r0x0c1c5320:
        ppuVar28[2] = puVar16;
        ppuVar38 = ppuVar39;
      }
      func_0x0c1c4b88(ppuVar28 + 0x13,ppuVar28 + 0xd,0x7fff,0);
      puVar14 = (uint *)0x0;
      ppuVar40 = ppuVar38;
code_r0x0c1c5336:
      puVar21 = (uint *)func_0x0c1c191c(ppuVar28 + 0x13,puVar14);
      ppuVar41 = ppuVar40;
code_r0x0c1c533e:
      unaff_d9 = ZEXT48(puVar21);
      if ((param_5 + 0x5a == puVar25) || (param_5 == puVar25 + 0x5a)) {
        puVar16 = (uint *)0x7fff;
        puVar15 = (uint *)(ppuVar28 + 0xd);
        uVar47 = CONCAT44(ppuVar28 + 0x25,unaff_r6);
code_r0x0c1c5360:
        *(short *)(ppuVar28 + 0x25) = (short)puVar16;
        func_0x0c1c1a90((int)uVar47,(int)(uVar47 >> 0x20),puVar15);
        func_0x0c1c19b0((int)unaff_d9);
        if (ppuVar28[3] != (uint *)0xffffffff) {
          func_0x0c1c19b0(ppuVar28[3]);
        }
        puVar21 = (uint *)(ppuVar28 + 0x13);
code_r0x0c1c5380:
        puVar25 = (uint *)func_0x0c1c1a0c(puVar21);
        if (ppuVar28[2] != (uint *)0x0) {
          puVar25 = (uint *)func_0x0c1c1a0c(ppuVar28 + 0x19);
          return puVar25;
        }
        return puVar25;
      }
      for (; (uint *)0x167 < param_5; param_5 = (uint *)((uint)(param_5 + -0x5a) & 0xffff)) {
      }
      for (; ppuVar42 = ppuVar41, (uint *)0x167 < puVar25;
          puVar25 = (uint *)((uint)(puVar25 + -0x5a) & 0xffff)) {
      }
code_r0x0c1c53d0:
      puVar16 = (uint *)(int)(short)param_5;
      *ppuVar42 = (uint *)(int)(short)puVar25;
      unaff_d8 = CONCAT44(puVar16,(int)(short)puVar25);
      func_0x0c1c3724(ppuVar28 + 0x39,(int)(short)(ushort)*puVar26,
                      (int)(short)*(ushort *)((int)puVar26 + 2));
      puVar21 = (uint *)func_0x0c1c191c(ppuVar28 + 0x39,0);
      bVar45 = puVar25 <= param_5;
      if (!bVar45) {
        puVar16 = (uint *)(0x168 - ((int)puVar25 - (int)param_5));
      }
code_r0x0c1c540a:
      if (bVar45) {
        puVar16 = (uint *)((int)param_5 - (int)puVar25);
      }
      unaff_d9 = CONCAT44(puVar21,(int)unaff_d9);
      param_2 = (uint *)unaff_r6[3];
      if (((int)puVar16 < 0x3d) || (ppuVar28[9] < 0xb)) {
        func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
        goto code_r0x0c1c56ea;
      }
code_r0x0c1c5424:
      ppuVar28[8] = (uint *)(int)(short)ppuVar28[9];
      ppuVar28[6] = (uint *)((uint)param_5 / 0x5a);
      ppuVar28[7] = (uint *)((uint)puVar25 / 0x5a);
      if (param_5 < (uint *)0x5a) {
code_r0x0c1c5442:
        iVar7 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
        uVar23 = (uint)ppuVar28[5];
        uVar22 = (uint)ppuVar28[8];
        param_4 = (uint *)(uint)*(ushort *)((int)puVar26 + 2);
        ppuVar28[1] = (uint *)(uVar22 - uVar23);
        iVar10 = func_0x0c1d8000((int)(short)((short)param_5 + 0x5a));
        puVar15 = (uint *)(uint)(ushort)*puVar26;
        puVar21 = (uint *)((int)ppuVar28[8] * iVar10);
        puVar29 = (uint *)((int)param_4 + ((int)((uVar22 - uVar23) * iVar7) >> 0xf));
code_r0x0c1c546e:
        sVar20 = (short)puVar15 + (short)((int)puVar21 >> 0xf);
        if ((puVar25 < (uint *)0x5a) && (param_5 < puVar25)) {
          *(short *)(ppuVar28 + 0x20) = sVar20;
          *ppuVar28 = puVar15;
          *(short *)((int)ppuVar28 + 0x7e) = (short)puVar29;
          puVar21 = (uint *)func_0x0c1d8000((int)unaff_d8);
          puVar16 = ppuVar28[8];
code_r0x0c1c549c:
          *(short *)((int)ppuVar28 + 0x82) =
               (short)param_4 + (short)((int)puVar16 * (int)puVar21 >> 0xf);
          iVar7 = func_0x0c1d8000((int)(short)((short)puVar25 + 0x5a));
          *(short *)(ppuVar28 + 0x1f) = (short)*ppuVar28 + (short)(iVar7 * (int)ppuVar28[1] >> 0xf);
        }
        else {
          *(ushort *)(ppuVar28 + 0x1f) = (ushort)*puVar26;
          *(short *)(ppuVar28 + 0x20) = sVar20;
          *(short *)((int)ppuVar28 + 0x82) = (short)ppuVar28[9] + (short)param_4;
          *(short *)((int)ppuVar28 + 0x7e) = (short)puVar29;
          iVar7 = func_0x0c1d7a44(ppuVar28 + 0x1f,ppuVar28 + 0x1f,param_2);
          if (iVar7 != 0) {
            unaff_r6[3] = (uint)(ppuVar28 + 0x1f);
            func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
          }
          if ((uint *)0x59 < puVar25) goto code_r0x0c1c54e0;
code_r0x0c1c585c:
          uVar23 = *puVar26;
          uVar19 = *(ushort *)((int)puVar26 + 2);
          *(ushort *)(ppuVar28 + 0x20) = (short)ppuVar28[9] + (ushort)uVar23;
          *(ushort *)((int)ppuVar28 + 0x7e) = uVar19;
          iVar7 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)ppuVar28 + 0x82) = uVar19 + (short)((int)ppuVar28[8] * iVar7 >> 0xf);
          iVar7 = func_0x0c1d8000((int)(short)((short)puVar25 + 0x5a));
          *(ushort *)(ppuVar28 + 0x1f) =
               (ushort)uVar23 + (short)(((int)ppuVar28[8] - (int)ppuVar28[5]) * iVar7 >> 0xf);
        }
code_r0x0c1c54be:
        puVar14 = (uint *)(ppuVar28 + 0x1f);
code_r0x0c1c54c2:
        iVar7 = func_0x0c1d7a44(puVar14,puVar14,param_2);
        if (iVar7 != 0) {
          unaff_r6[3] = (uint)(ppuVar28 + 0x1f);
          func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
        }
      }
      else {
        if (puVar25 < (uint *)0x5a) goto code_r0x0c1c585c;
        if ((ppuVar28[6] == ppuVar28[7]) && (puVar25 < param_5)) {
code_r0x0c1c58f8:
          uVar23 = *puVar26;
          uVar19 = *(ushort *)((int)puVar26 + 2);
          *(ushort *)(ppuVar28 + 0x1f) = (ushort)uVar23;
          *(ushort *)((int)ppuVar28 + 0x7e) = uVar19;
          *(ushort *)(ppuVar28 + 0x20) = (ushort)uVar23 + (short)ppuVar28[9];
          *(ushort *)((int)ppuVar28 + 0x82) = uVar19 + (short)ppuVar28[9];
          goto code_r0x0c1c54be;
        }
        if (ppuVar28[6] == (uint *)0x2) {
          if (ppuVar28[7] == (uint *)0x1) goto code_r0x0c1c58f8;
        }
        else if ((ppuVar28[6] == (uint *)0x3) && (((int)ppuVar28[7] - 1U & 0xffff) < 2))
        goto code_r0x0c1c58f8;
      }
code_r0x0c1c54e0:
      uVar23 = (uint)ppuVar28[6];
      unaff_r6[3] = (uint)param_2;
      if (uVar23 == 1) {
        iVar7 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
        param_4 = (uint *)(uint)*(ushort *)((int)puVar26 + 2);
        uVar19 = *(ushort *)((int)puVar26 + 2);
        ppuVar28[1] = (uint *)(int)(short)(*(ushort *)((int)puVar26 + 2) +
                                          (short)(iVar7 * (int)ppuVar28[8] >> 0xf));
        puVar21 = (uint *)(int)(short)((short)param_5 + 0x5a);
        puVar29 = (uint *)((int)ppuVar28[8] - (int)ppuVar28[5]);
        *ppuVar28 = (uint *)(int)(short)uVar19;
code_r0x0c1c5518:
        iVar7 = func_0x0c1d8000(puVar21);
        puVar15 = (uint *)(uint)(ushort)*puVar26;
        bVar44 = ppuVar28[7] == (uint *)0x1;
        in_r12 = (uint)(short)((ushort)*puVar26 + (short)(iVar7 * (int)puVar29 >> 0xf));
code_r0x0c1c552e:
        uVar23 = (uint)ppuVar28[1];
        if ((bVar44) && (param_5 < puVar25)) {
          ppuVar28[1] = puVar15;
          *(short *)((int)ppuVar28 + 0x82) = (short)uVar23;
          *(short *)(ppuVar28 + 0x20) = (short)in_r12;
          iVar7 = func_0x0c1d8000((int)unaff_d8);
          param_4 = (uint *)((int)param_4 + ((int)puVar29 * iVar7 >> 0xf));
          puVar21 = (uint *)(int)(short)((short)puVar25 + 0x5a);
code_r0x0c1c555c:
          *(short *)((int)ppuVar28 + 0x7e) = (short)param_4;
          iVar7 = func_0x0c1d8000(puVar21);
          *(short *)(ppuVar28 + 0x1f) =
               (short)ppuVar28[1] + (short)((int)ppuVar28[8] * iVar7 >> 0xf);
        }
        else {
          *(short *)((int)ppuVar28 + 0x7e) = (short)*ppuVar28;
          *(short *)(ppuVar28 + 0x1f) = (short)puVar15 - (short)ppuVar28[9];
          *(short *)((int)ppuVar28 + 0x82) = (short)uVar23;
          *(short *)(ppuVar28 + 0x20) = (short)in_r12;
          iVar7 = func_0x0c1d7a44(ppuVar28 + 0x1f,ppuVar28 + 0x1f,param_2);
          if (iVar7 != 0) {
            unaff_r6[3] = (uint)(ppuVar28 + 0x1f);
            func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
          }
          if (ppuVar28[7] != (uint *)0x1) goto code_r0x0c1c5594;
code_r0x0c1c5934:
          uVar23 = *puVar26;
          uVar19 = *(ushort *)((int)puVar26 + 2);
          *(ushort *)(ppuVar28 + 0x20) = (ushort)uVar23 - 1;
          *(ushort *)((int)ppuVar28 + 0x82) = (short)ppuVar28[9] + uVar19;
          iVar7 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)ppuVar28 + 0x7e) =
               uVar19 + (short)(((int)ppuVar28[8] - (int)ppuVar28[5]) * iVar7 >> 0xf);
          iVar7 = func_0x0c1d8000((int)(short)((short)puVar25 + 0x5a));
          *(ushort *)(ppuVar28 + 0x1f) = (ushort)uVar23 + (short)((int)ppuVar28[8] * iVar7 >> 0xf);
        }
code_r0x0c1c5572:
        iVar7 = func_0x0c1d7a44(ppuVar28 + 0x1f,ppuVar28 + 0x1f,param_2);
        if (iVar7 != 0) {
code_r0x0c1c5580:
          unaff_r6[3] = (uint)(ppuVar28 + 0x1f);
          func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
        }
      }
      else {
        if (ppuVar28[7] == (uint *)0x1) goto code_r0x0c1c5934;
        if ((ppuVar28[6] == ppuVar28[7]) && (puVar25 < param_5)) {
code_r0x0c1c59da:
          uVar23 = *puVar26;
          *(ushort *)(ppuVar28 + 0x1f) = (ushort)uVar23 - (short)ppuVar28[9];
          *(ushort *)(ppuVar28 + 0x20) = (ushort)uVar23 - 1;
          uVar19 = *(ushort *)((int)puVar26 + 2);
          *(ushort *)((int)ppuVar28 + 0x7e) = uVar19;
          *(ushort *)((int)ppuVar28 + 0x82) = uVar19 + (short)ppuVar28[9];
          goto code_r0x0c1c5572;
        }
        if (param_5 < (uint *)0x5a) {
          if (((int)ppuVar28[7] - 2U & 0xffff) < 2) goto code_r0x0c1c59da;
        }
        else if ((ppuVar28[6] == (uint *)0x3) && (ppuVar28[7] == (uint *)0x2))
        goto code_r0x0c1c59da;
      }
code_r0x0c1c5594:
      uVar23 = (uint)ppuVar28[6];
      unaff_r6[3] = (uint)param_2;
      if (uVar23 == 2) {
code_r0x0c1c55a0:
        iVar7 = func_0x0c1d8000((int)(short)((short)param_5 + 0x5a));
        param_4 = (uint *)(uint)(ushort)*puVar26;
        ppuVar28[1] = (uint *)(int)(short)((ushort)*puVar26 +
                                          (short)((int)ppuVar28[8] * iVar7 >> 0xf));
        puVar21 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
code_r0x0c1c55c6:
        puVar15 = ppuVar28[5];
        puVar16 = ppuVar28[8];
        puVar29 = (uint *)(uint)*(ushort *)((int)puVar26 + 2);
code_r0x0c1c55ce:
        sVar1 = (short)puVar29;
        sVar20 = sVar1 + (short)(((int)puVar16 - (int)puVar15) * (int)puVar21 >> 0xf);
        uVar23 = (uint)ppuVar28[1];
        if ((ppuVar28[7] == (uint *)0x2) && (param_5 < puVar25)) {
          *(short *)((int)ppuVar28 + 0x82) = sVar20;
          ppuVar28[1] = (uint *)((int)puVar16 - (int)puVar15);
          *(short *)(ppuVar28 + 0x1f) = (short)uVar23;
          iVar7 = func_0x0c1d8000((int)unaff_d8);
          *(short *)((int)ppuVar28 + 0x7e) = sVar1 + (short)((int)ppuVar28[8] * iVar7 >> 0xf);
          iVar7 = func_0x0c1d8000((int)(short)((short)puVar25 + 0x5a));
          *(short *)(ppuVar28 + 0x20) = (short)param_4 + (short)((int)ppuVar28[1] * iVar7 >> 0xf);
        }
        else {
          *(short *)(ppuVar28 + 0x1f) = (short)uVar23;
          *(short *)((int)ppuVar28 + 0x7e) = sVar1 - (short)ppuVar28[9];
          *(short *)((int)ppuVar28 + 0x82) = sVar20;
          *(short *)(ppuVar28 + 0x20) = (short)param_4 + -1;
          iVar7 = func_0x0c1d7a44(ppuVar28 + 0x1f,ppuVar28 + 0x1f,param_2);
          if (iVar7 != 0) {
            unaff_r6[3] = (uint)(ppuVar28 + 0x1f);
            func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
          }
          if (ppuVar28[7] != (uint *)0x2) goto code_r0x0c1c563e;
code_r0x0c1c5a14:
          uVar23 = *puVar26;
          uVar19 = *(ushort *)((int)puVar26 + 2);
          *(ushort *)(ppuVar28 + 0x1f) = (ushort)uVar23 - (short)ppuVar28[9];
          *(ushort *)((int)ppuVar28 + 0x82) = uVar19 - 1;
          iVar7 = func_0x0c1d8000((int)(short)((short)puVar25 + 0x5a));
          *(ushort *)(ppuVar28 + 0x20) =
               (ushort)uVar23 + (short)(((int)ppuVar28[8] - (int)ppuVar28[5]) * iVar7 >> 0xf);
          iVar7 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)ppuVar28 + 0x7e) = uVar19 + (short)((int)ppuVar28[8] * iVar7 >> 0xf);
        }
code_r0x0c1c561c:
        iVar7 = func_0x0c1d7a44(ppuVar28 + 0x1f,ppuVar28 + 0x1f,param_2);
        if (iVar7 != 0) {
          unaff_r6[3] = (uint)(ppuVar28 + 0x1f);
          func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
        }
      }
      else {
        if (ppuVar28[7] == (uint *)0x2) goto code_r0x0c1c5a14;
        if ((ppuVar28[6] == ppuVar28[7]) && (puVar25 < param_5)) {
code_r0x0c1c5abe:
          uVar23 = *puVar26;
          *(ushort *)(ppuVar28 + 0x1f) = (ushort)uVar23 - (short)ppuVar28[9];
          uVar19 = *(ushort *)((int)puVar26 + 2);
          *(ushort *)((int)ppuVar28 + 0x7e) = uVar19 - (short)ppuVar28[9];
          *(ushort *)(ppuVar28 + 0x20) = (ushort)uVar23 - 1;
          *(ushort *)((int)ppuVar28 + 0x82) = uVar19 - 1;
          goto code_r0x0c1c561c;
        }
        if (param_5 < (uint *)0x5a) {
          if (ppuVar28[7] == (uint *)0x3) goto code_r0x0c1c5abe;
        }
        else if ((ppuVar28[6] == (uint *)0x1) &&
                ((int)((9U >> ((uint)ppuVar28[7] & 0xff)) << 0x1f) < 0)) goto code_r0x0c1c5abe;
      }
code_r0x0c1c563e:
      puVar16 = ppuVar28[6];
      unaff_r6[3] = (uint)param_2;
code_r0x0c1c5644:
      if (puVar16 == (uint *)0x3) {
        puVar15 = ppuVar28[5];
code_r0x0c1c564c:
        puVar16 = (uint *)((int)ppuVar28[8] - (int)puVar15);
        puVar21 = (uint *)(int)(short)((short)param_5 + 0x5a);
code_r0x0c1c5656:
        ppuVar28[6] = puVar16;
        puVar13 = (undefined *)func_0x0c1d8000(puVar21);
        puVar16 = ppuVar28[6];
        param_4 = (uint *)(uint)(ushort)*puVar26;
code_r0x0c1c5662:
        ppuVar28[1] = (uint *)(int)(short)((short)param_4 +
                                          (short)((int)puVar13 * (int)puVar16 >> 0xf));
        puVar21 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
        puVar16 = ppuVar28[8];
code_r0x0c1c5676:
        uVar19 = *(ushort *)((int)puVar26 + 2);
        sVar20 = uVar19 + (short)((int)puVar16 * (int)puVar21 >> 0xf);
        if ((ppuVar28[7] == (uint *)0x3) && (param_5 < puVar25)) {
          *(short *)((int)ppuVar28 + 0x7e) = sVar20;
          *(short *)(ppuVar28 + 0x1f) = (short)ppuVar28[1];
          iVar7 = func_0x0c1d8000((int)(short)((short)puVar25 + 0x5a));
          *(short *)(ppuVar28 + 0x20) = (short)param_4 + (short)((int)ppuVar28[8] * iVar7 >> 0xf);
          iVar7 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)ppuVar28 + 0x82) = uVar19 + (short)((int)ppuVar28[6] * iVar7 >> 0xf);
          goto code_r0x0c1c56c4;
        }
        *(ushort *)((int)ppuVar28 + 0x82) = uVar19 - 1;
        *(short *)((int)ppuVar28 + 0x7e) = sVar20;
        *(short *)(ppuVar28 + 0x20) = (short)param_4 + (short)ppuVar28[9];
        *(short *)(ppuVar28 + 0x1f) = (short)ppuVar28[1];
        iVar7 = func_0x0c1d7a44(ppuVar28 + 0x1f,ppuVar28 + 0x1f,param_2);
        if (iVar7 != 0) {
          unaff_r6[3] = (uint)(ppuVar28 + 0x1f);
          func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
        }
        if (ppuVar28[7] == (uint *)0x3) goto code_r0x0c1c5afc;
      }
      else {
        if (ppuVar28[7] == (uint *)0x3) {
code_r0x0c1c5afc:
          uVar19 = *(ushort *)((int)puVar26 + 2);
          uVar23 = *puVar26;
          *(ushort *)(ppuVar28 + 0x1f) = (ushort)uVar23;
          *(ushort *)((int)ppuVar28 + 0x7e) = uVar19 - (short)ppuVar28[9];
          iVar7 = func_0x0c1d8000((int)(short)((short)puVar25 + 0x5a));
          *(ushort *)(ppuVar28 + 0x20) = (ushort)uVar23 + (short)((int)ppuVar28[8] * iVar7 >> 0xf);
          iVar7 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)ppuVar28 + 0x82) =
               uVar19 + (short)(((int)ppuVar28[8] - (int)ppuVar28[5]) * iVar7 >> 0xf);
        }
        else {
          if ((ppuVar28[6] != ppuVar28[7]) || (param_5 <= puVar25)) {
            if (ppuVar28[6] == (uint *)0x2) {
              bVar45 = (uint *)0xb2 < puVar25;
              bVar44 = puVar25 == (uint *)0xb3;
            }
            else {
              if (ppuVar28[6] != (uint *)0x1) goto code_r0x0c1c56e6;
              bVar45 = (uint *)0x58 < puVar25;
              bVar44 = puVar25 == (uint *)0x59;
            }
            if (bVar45 && !bVar44) goto code_r0x0c1c56e6;
          }
          uVar19 = *(ushort *)((int)puVar26 + 2);
          uVar23 = *puVar26;
          *(ushort *)((int)ppuVar28 + 0x7e) = uVar19 - (short)ppuVar28[9];
          *(ushort *)(ppuVar28 + 0x1f) = (ushort)uVar23;
          *(ushort *)(ppuVar28 + 0x20) = (ushort)uVar23 + (short)ppuVar28[9];
          *(ushort *)((int)ppuVar28 + 0x82) = uVar19 - 1;
        }
code_r0x0c1c56c4:
        iVar7 = func_0x0c1d7a44(ppuVar28 + 0x1f,ppuVar28 + 0x1f,param_2);
        if (iVar7 != 0) {
          unaff_r6[3] = (uint)(ppuVar28 + 0x1f);
          func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
        }
      }
code_r0x0c1c56e6:
      unaff_r6[3] = (uint)param_2;
code_r0x0c1c56ea:
      func_0x0c1c1a0c(ppuVar28 + 0x39);
      func_0x0c1c1a0c(ppuVar28 + 0x13);
      if (ppuVar28[2] != (uint *)0x0) {
        func_0x0c1c1a0c(ppuVar28 + 0x19);
      }
      func_0x0c1c19b0((int)(unaff_d9 >> 0x20));
      puVar21 = (uint *)func_0x0c1c19b0((int)unaff_d9);
      if (ppuVar28[3] != (uint *)0xffffffff) {
        puVar21 = (uint *)func_0x0c1c19b0(ppuVar28[3]);
      }
      if ((int)((uint)*(byte *)((int)ppuVar28[4] + 0x11) << 0x1d) < 0) {
        uVar23 = (uint)ppuVar28[9];
        uVar22 = (uint)ppuVar28[5];
        func_0x0c1c05d4((int)((ulonglong)unaff_d8 >> 0x20),(int)(short)uVar23,(char)uVar22,
                        ppuVar28 + 0x11);
        uVar27 = *puVar26;
        *(ushort *)(ppuVar28 + 0x11) = (short)ppuVar28[0x11] + (ushort)uVar27;
        *(ushort *)(ppuVar28 + 0x12) = (ushort)uVar27 + (short)ppuVar28[0x12];
        uVar19 = *(ushort *)((int)puVar26 + 2);
        *(ushort *)((int)ppuVar28 + 0x46) = *(short *)((int)ppuVar28 + 0x46) + uVar19;
        *(ushort *)((int)ppuVar28 + 0x4a) = uVar19 + *(short *)((int)ppuVar28 + 0x4a);
        iVar7 = func_0x0c1d7a44(ppuVar28 + 0xf,param_2,ppuVar28 + 0x11);
        if (iVar7 != 0) {
          func_0x0c1c4b88(ppuVar28 + 0x1f,ppuVar28 + 0x11,0x7fff,0);
          uVar6 = func_0x0c1c191c(ppuVar28 + 0x1f,0);
          unaff_r6[3] = (uint)(ppuVar28 + 0xf);
          func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
          func_0x0c1c19b0(uVar6);
          func_0x0c1c1a0c(ppuVar28 + 0x1f);
        }
        func_0x0c1c05d4((int)unaff_d8,(int)(short)uVar23,(char)uVar22,ppuVar28 + 0x11);
        uVar23 = *puVar26;
        *(ushort *)(ppuVar28 + 0x11) = (short)ppuVar28[0x11] + (ushort)uVar23;
        *(ushort *)(ppuVar28 + 0x12) = (ushort)uVar23 + (short)ppuVar28[0x12];
        uVar19 = *(ushort *)((int)puVar26 + 2);
        *(ushort *)((int)ppuVar28 + 0x46) = *(short *)((int)ppuVar28 + 0x46) + uVar19;
        *(ushort *)((int)ppuVar28 + 0x4a) = uVar19 + *(short *)((int)ppuVar28 + 0x4a);
        puVar21 = (uint *)func_0x0c1d7a44(ppuVar28 + 0xf,param_2,ppuVar28 + 0x11);
        if (puVar21 != (uint *)0x0) {
          func_0x0c1c4b88(ppuVar28 + 0x1f,ppuVar28 + 0x11,0x7fff,0);
          uVar6 = func_0x0c1c191c(ppuVar28 + 0x1f,0);
          unaff_r6[3] = (uint)(ppuVar28 + 0xf);
          func_0x0c1c1a90(unaff_r6,ppuVar28 + 0x25,ppuVar28 + 0xd);
          func_0x0c1c19b0(uVar6);
          puVar21 = (uint *)func_0x0c1c1a0c(ppuVar28 + 0x1f);
        }
        unaff_r6[3] = (uint)param_2;
      }
code_r0x0c1c5396:
      return puVar21;
    case (uint *)0x5d:
      goto code_r0x0c1c55ce;
    default:
      goto code_r0x0c144748;
    }
    param_4 = (uint *)((uint)param_4 & 1);
    puVar29 = (uint *)(int)(short)(ushort)puVar15[4];
    func_0x0c1ba580((int)uVar47,(int)(uVar47 >> 0x20));
    puVar24 = (uint *)(int)*(short *)((int)ppuVar28 + 10);
    puVar15 = ppuVar28[0xe];
    puVar26 = puVar16;
    if (param_4 == (uint *)0x0) {
      if ((int)param_2 < (int)puVar24) {
        return (uint *)0x0;
      }
      if ((int)*(short *)((int)ppuVar28 + 0xe) < (int)param_2) {
        return (uint *)0x0;
      }
code_r0x0c1c4ff0:
      puVar14 = (uint *)(int)(short)ppuVar28[2];
      puVar25 = (uint *)((int)puVar14 - (int)param_5);
      puVar16 = puVar24;
      if ((int)param_5 < (int)((int)puVar14 + (int)puVar29)) {
code_r0x0c1c5010:
        bVar46 = SBORROW4((int)param_2,(int)puVar16 + (int)puVar29);
        bVar43 = (int)param_2 - (int)((int)puVar16 + (int)puVar29) < 0;
        in_r12 = (uint)*(short *)((int)ppuVar28 + 0xe);
code_r0x0c1c501a:
        if (bVar43 == bVar46) {
          puVar21 = (uint *)(in_r12 - (int)puVar29);
          bVar46 = SBORROW4((int)param_2,(int)puVar21);
          bVar43 = (int)param_2 - (int)puVar21 < 0;
          bVar44 = param_2 == puVar21;
code_r0x0c1c5022:
          if (bVar44 || bVar43 != bVar46) goto code_r0x0c1c5024;
        }
code_r0x0c1c5094:
        param_2 = (uint *)((uint)param_2 & 0xffff);
        uVar23 = (uint)puVar16 & 0xffff;
        param_5 = (uint *)((int)param_2 - uVar23);
code_r0x0c1c509e:
        iVar10 = (int)(short)param_5;
        iVar7 = uVar23 - 1;
        if ((int)puVar29 <= iVar10) {
          iVar7 = iVar7 - in_r12;
        }
        sVar20 = (short)iVar7;
        if ((int)puVar29 <= iVar10) {
          in_r12 = ((uint)param_5 & 0xffff) + iVar7;
        }
        puVar15 = (uint *)puVar15[5];
        if (iVar10 < (int)puVar29) {
          sVar20 = sVar20 - (short)param_2;
        }
        iVar7 = ((ushort)ppuVar28[3] + 1) - (int)puVar14;
        uVar47 = CONCAT44(puVar29,iVar7) & 0xffffffffffff;
        if (iVar10 < (int)puVar29) {
          in_r12 = (uint)(short)(sVar20 + (short)puVar29);
        }
        else {
          in_r12 = in_r12 + ((uint)puVar29 & 0xffff);
          uVar47 = CONCAT44(puVar29,iVar7) & 0xffffffffffff;
        }
code_r0x0c1c50d8:
        iVar10 = (int)(short)in_r12;
        puVar29 = puVar15 + 3;
        uVar19 = *(ushort *)(*puVar29 + iVar10 * 2);
        sVar20 = *(short *)(puVar15[2] + iVar10 * 2);
        iVar7 = puVar15[1] + (uint)uVar19;
        sVar1 = (short)(uVar47 >> 0x20);
        uVar2 = (((short)uVar47 + (short)puVar25) - sVar1) + sVar20;
        puVar15 = (uint *)(int)(short)uVar2;
        param_2 = (uint *)(int)(short)(*(short *)(*puVar29 + (iVar10 + 1) * 2) - uVar19);
        ppuVar28[1] = (uint *)(uint)uVar2;
        puVar25 = (uint *)(int)(short)((sVar1 + (short)puVar25 + -1) - sVar20);
        puVar29 = puVar15;
        if (param_4 == (uint *)0x0) {
          param_5 = (uint *)(iVar7 + (int)param_2);
          param_4 = puVar25;
          while( true ) {
            puVar14 = (uint *)(int)(short)((short)puVar25 - (short)param_4);
            bVar46 = SBORROW4((int)param_2,(int)puVar14);
            bVar43 = (int)param_2 - (int)puVar14 < 0;
            bVar44 = param_2 == puVar14;
code_r0x0c1c515e:
            if (bVar44 || bVar43 != bVar46) break;
            param_5 = (uint *)((int)param_5 + -1);
            puVar16 = (uint *)(uint)*(byte *)param_5;
            puVar14 = puVar15;
            if ((-1 < (int)puVar29) && ((int)puVar29 < (int)puVar26)) {
code_r0x0c1c519c:
              puVar14 = puVar15;
              bVar5 = *(byte *)((int)unaff_r6 + (int)puVar29);
              ppuVar28[1] = puVar16;
              bVar5 = func_0x0c1c04e8(puVar16,bVar5);
              puVar16 = ppuVar28[1];
              *(byte *)((int)unaff_r6 + (int)puVar29) = bVar5;
            }
            if ((-1 < (int)param_4) && ((int)param_4 < (int)puVar26)) {
              bVar5 = func_0x0c1c04e8(puVar16,*(byte *)((int)unaff_r6 + (int)param_4));
              *(byte *)((int)unaff_r6 + (int)param_4) = bVar5;
            }
code_r0x0c1c51c6:
            puVar15 = puVar14;
            param_4 = (uint *)((int)param_4 + -1);
            puVar29 = (uint *)((int)puVar29 + 1);
          }
          if (-1 < (int)param_2) {
            puVar15 = (uint *)((int)puVar15 + (int)param_2);
          }
          if ((int)puVar26 <= (int)puVar15) {
            puVar15 = puVar26;
          }
          uVar23 = (uint)puVar15 & ~((int)puVar15 >> 0x1f);
          func_0x0c066740((byte *)((int)unaff_r6 + uVar23),(int)puVar26 - uVar23);
          puVar14 = (uint *)((int)puVar25 + (1 - (int)param_2));
          bVar46 = SBORROW4((int)puVar14,(int)puVar26);
          bVar43 = (int)puVar14 - (int)puVar26 < 0;
code_r0x0c1c5182:
          if (bVar43 == bVar46) {
            puVar14 = puVar26;
          }
          uVar23 = (uint)puVar14 & ~((int)puVar14 >> 0x1f);
        }
        else {
          puVar14 = (uint *)((int)param_2 + iVar7 + -1);
          for (param_4 = puVar25; (int)(short)((short)puVar25 - (short)param_4) < (int)param_2;
              param_4 = (uint *)((int)param_4 + -1)) {
            param_5 = (uint *)((int)puVar14 + -1);
            puVar14 = (uint *)(uint)(byte)~(byte)*puVar14;
            if ((-1 < (int)puVar29) && ((int)puVar29 < (int)puVar26)) {
              bVar5 = *(byte *)((int)unaff_r6 + (int)puVar29);
              *ppuVar28 = puVar14;
              bVar5 = func_0x0c1c04e8(puVar14,bVar5);
              puVar14 = *ppuVar28;
              *(byte *)((int)unaff_r6 + (int)puVar29) = bVar5;
            }
code_r0x0c1c51f6:
            if ((-1 < (int)param_4) && ((int)param_4 < (int)puVar26)) {
              bVar5 = func_0x0c1c04e8(puVar14,*(byte *)((int)unaff_r6 + (int)param_4));
              *(byte *)((int)unaff_r6 + (int)param_4) = bVar5;
            }
            puVar29 = (uint *)((int)puVar29 + 1);
            puVar14 = param_5;
          }
          puVar29 = (uint *)((int)puVar25 + 1);
          if ((int)puVar26 <= (int)puVar25 + 1) {
            puVar29 = puVar26;
          }
          uVar22 = (uint)puVar29 & ~((int)puVar29 >> 0x1f);
          if ((int)puVar15 < (int)puVar26) {
            if ((int)puVar15 < (int)uVar22) {
code_r0x0c1c5222:
              uVar23 = 0;
            }
            else {
              uVar23 = (uint)(short)((short)ppuVar28[1] - (short)uVar22);
            }
          }
          else {
            if ((int)puVar26 < (int)uVar22) goto code_r0x0c1c5222;
            uVar23 = (uint)(short)((short)puVar26 - (short)uVar22);
          }
          unaff_r6 = (uint *)((int)unaff_r6 + uVar22);
        }
      }
      else {
code_r0x0c1c5000:
        if ((int)(short)ppuVar28[3] - (int)puVar29 < (int)((int)param_5 + (int)puVar26))
        goto code_r0x0c1c5010;
code_r0x0c1c5024:
        uVar47 = CONCAT44(puVar25,unaff_r6);
        if (param_4 == (uint *)0x0) {
          if ((int)puVar26 < (int)puVar25) {
code_r0x0c1c4fde:
            return (uint *)0x0;
          }
          if (-1 < (int)puVar25) {
code_r0x0c1c5036:
            func_0x0c066740((int)uVar47,(int)(uVar47 >> 0x20));
          }
          puVar21 = (uint *)(((int)(short)ppuVar28[3] - (int)param_5) + 1);
          if ((int)puVar21 < 1) {
            return (uint *)0x0;
          }
          if ((int)puVar26 <= (int)puVar21) {
            if ((puVar25 == (uint *)0x0) && (puVar21 == puVar26)) goto code_r0x0c1c505a;
            goto code_r0x0c1c506e;
          }
          uVar23 = (int)puVar26 - (int)puVar21;
        }
        else {
          puVar21 = (uint *)((uint)puVar25 & ~((int)puVar25 >> 0x1f));
          if ((int)puVar26 < (int)puVar21) goto code_r0x0c1c506e;
code_r0x0c1c5084:
code_r0x0c1c508c:
          uVar23 = (int)puVar26 - (int)puVar21;
          if ((int)uVar23 < 0) goto code_r0x0c1c506e;
        }
        unaff_r6 = (uint *)((int)puVar21 + (int)unaff_r6);
      }
      func_0x0c066740(unaff_r6,uVar23);
code_r0x0c1c506e:
      puVar25 = (uint *)0x2;
    }
    else {
      bVar46 = SBORROW4((int)puVar24,(int)param_2);
      bVar43 = (int)puVar24 - (int)param_2 < 0;
      bVar44 = puVar24 == param_2;
code_r0x0c1c5058:
      if ((bVar44 || bVar43 != bVar46) && ((int)param_2 <= (int)*(short *)((int)ppuVar28 + 0xe)))
      goto code_r0x0c1c4ff0;
code_r0x0c1c505a:
      puVar25 = (uint *)0x1;
    }
    return puVar25;
  default:
    return (uint *)0x2;
  case (uint *)0x2a:
    bVar18 = (byte)puStack_bc;
    switch(apuStack_b8[1]) {
    case (uint *)0x34:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(puVar14,param_5[0x2c]);
      if (param_5[0x2c] != 0) {
        in_lr = &UNK_0c144739;
        uVar47 = func_0x0c070790();
        param_5[0x2c] = 0;
      }
      if (param_2 == (uint *)0x0) goto code_r0x0c144744;
      in_lr = &UNK_0c14477b;
      uVar47 = func_0x0c06756c(param_2);
      param_5[0x2c] = (uint)uVar47;
code_r0x0c14477e:
      if ((int)uVar47 == 0) {
        return (uint *)0xe;
      }
      break;
    case (uint *)0x36:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(puVar14,param_5[0x2d]);
      if (param_5[0x2d] != 0) {
        in_lr = &UNK_0c14479b;
        uVar47 = func_0x0c070790();
        param_5[0x2d] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1447ad;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x2d] = (uint)uVar47;
        goto code_r0x0c14477e;
      }
      goto code_r0x0c144744;
    case (uint *)0x40:
      if ((param_5[0x46] != 0) || (param_5[0x46] = param_5[0x44], param_5[0x44] != 0)) {
        while ((puVar25 = (uint *)param_5[0x46], puVar25 != (uint *)0x0 &&
               ((int)(puVar25[4] << 0x1e) < 0))) {
          param_5[0x46] = *puVar25;
        }
      }
      uVar48 = CONCAT44(puVar14,param_5[0x46]);
      if (param_5[0x46] == 0) {
        in_lr = &UNK_0c144ccf;
        uVar48 = on_create(param_5);
        param_5[0x46] = (uint)uVar48;
        if ((uint)uVar48 == 0) {
          return (uint *)0xe;
        }
      }
      iVar7 = (int)uVar48;
      uVar47 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),*(int *)(iVar7 + 4));
      if (*(int *)(iVar7 + 4) != 0) {
        in_lr = &UNK_0c144ce3;
        uVar47 = func_0x0c070790();
        *(undefined4 *)(iVar7 + 4) = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c144d33;
        uVar47 = func_0x0c06756c(param_2);
        *(int *)(iVar7 + 4) = (int)uVar47;
        if ((int)uVar47 == 0) {
          return (uint *)0xe;
        }
      }
      *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) | 2;
      break;
    case (uint *)0x42:
      uVar47 = CONCAT44(puVar14,param_5[0xa6]);
      if (param_5[0xa6] != 0) {
        in_lr = &UNK_0c1447bd;
        uVar47 = func_0x0c070790();
        param_5[0xa6] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1447dd;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0xa6] = (uint)uVar47;
        if ((uint)uVar47 == 0) {
          return (uint *)0xe;
        }
      }
      param_5[8] = param_5[8] | 0x40;
      break;
    case (uint *)0x43:
      if (param_5[0x49] != 0) {
        in_lr = &UNK_0c144805;
        func_0x0c070790();
        param_5[0x49] = 0;
        puVar14 = extraout_r1;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c14482f;
        uVar48 = func_0x0c06756c(param_2);
        puVar14 = (uint *)((ulonglong)uVar48 >> 0x20);
        param_5[0x49] = (uint)uVar48;
        if ((uint)uVar48 == 0) {
          return (uint *)0xe;
        }
      }
      pcVar8 = (char *)param_5[0x49];
      uVar47 = CONCAT44(puVar14,pcVar8);
      if ((pcVar8 != (char *)0x0) && (uVar47 = CONCAT44(puVar14,pcVar8), *pcVar8 == '\0')) {
        in_lr = &UNK_0c144823;
        uVar47 = func_0x0c070790();
        param_5[0x49] = 0;
      }
      break;
    case (uint *)0x44:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(puVar14,param_5[0x2b]);
      if (param_5[0x2b] != 0) {
        in_lr = &UNK_0c144873;
        uVar47 = func_0x0c070790();
        param_5[0x2b] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c144887;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x2b] = (uint)uVar47;
        goto code_r0x0c14477e;
      }
      goto code_r0x0c144744;
    case (uint *)0x45:
      *(byte *)((int)param_5 + 0x26) = bVar18;
      break;
    case (uint *)0x46:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(puVar14,param_5[0x2a]);
      if (param_5[0x2a] != 0) {
        in_lr = &UNK_0c1448b7;
        uVar47 = func_0x0c070790();
        param_5[0x2a] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1448cb;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x2a] = (uint)uVar47;
        goto code_r0x0c14477e;
      }
      goto code_r0x0c144744;
    case (uint *)0x47:
      in_lr = &UNK_0c144917;
      uVar47 = battery_aod_mode(param_4,0x2c6597b7);
      break;
    case (uint *)0x48:
      *(byte *)(param_5 + 0xa7) = bVar18;
      break;
    case (uint *)0x49:
      iVar7 = func_0x0c0667a4(param_2,0x2f);
      if (iVar7 == 0) {
        uVar23 = func_0x0c434888(param_2);
      }
      else {
        uVar23 = iVar7 - (int)param_2;
      }
      if (0x19 < uVar23) {
        return (uint *)0x11;
      }
      func_0x0c0675c0(&puStack_90,param_2,uVar23);
      *(undefined1 *)((int)&puStack_90 + uVar23) = 0;
      in_lr = &UNK_0c1449c3;
      uVar47 = battery_brightness_state(&puStack_98,&puStack_90);
      if ((uint *)uVar47 != (uint *)0x0) {
        return (uint *)uVar47;
      }
      if ((int)puStack_98 < 1) {
        return (uint *)0x4;
      }
      if (iVar7 == 0) {
code_r0x0c144a2e:
        iVar7 = 3600000;
      }
      else {
        bVar5 = *(byte *)(iVar7 + 1);
        if (bVar5 == 0x6d) {
          iVar7 = 60000;
        }
        else if (bVar5 < 0x6e) {
          if (bVar5 != 100) {
            if (bVar5 != 0x68) goto code_r0x0c1449e2;
            goto code_r0x0c144a2e;
          }
          iVar7 = 86400000;
        }
        else {
          if (bVar5 != 0x73) {
code_r0x0c1449e2:
            FUN_0c1409b0(param_4,0x2c65980e);
            return (uint *)0x4;
          }
          iVar7 = 1000;
        }
      }
      param_4[10] = iVar7 / (int)puStack_98;
      uVar47 = uVar47 & 0xffffffff00000000;
      break;
    case (uint *)0x4a:
      *(byte *)((int)param_5 + 0x1e) = bVar5;
      break;
    case (uint *)0x4d:
      if (puVar29 == (uint *)0x0) {
        param_5[8] = param_5[8] & 0xffffffdf;
      }
      else {
        if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x10) {
          return (uint *)0xc;
        }
        param_5[8] = param_5[8] | 0x20;
      }
      break;
    case (uint *)0x52:
      in_lr = &UNK_0c144b4b;
      uVar47 = FUN_0c14174c(param_5 + 0x79,param_2,8);
      if ((uint *)uVar47 != (uint *)0x0) {
        return (uint *)uVar47;
      }
      if (0x1ff < (int)param_5[0x79]) {
        return (uint *)0x11;
      }
      uVar47 = uVar47 & 0xffffffff00000000;
      if ((int)param_5[0x79] < 0) {
        return (uint *)0xb;
      }
      break;
    case (uint *)0x56:
      uVar47 = CONCAT44(puVar14,param_5[0xaf]);
      param_5[8] = param_5[8] | 0x80;
      if (param_5[0xaf] != 0) {
        in_lr = &UNK_0c144bb9;
        uVar47 = func_0x0c070790();
        param_5[0xaf] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c144bcd;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0xaf] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    case (uint *)0x58:
      *(byte *)(param_5 + 0xae) = bVar5;
      break;
    case (uint *)0x5a:
      *(byte *)((int)param_5 + 0x27) = bVar18;
      break;
    case (uint *)0x63:
      in_lr = &UNK_0c1447f3;
      uVar47 = func_0x0c44cdb0(param_5 + 0x1a,param_2);
      puVar25 = (uint *)uVar47;
      goto joined_r0x0c146de2;
    case (uint *)0x64:
      uVar47 = CONCAT44(puVar14,param_5[0x4a]);
      if (param_5[0x4a] != 0) {
        in_lr = &UNK_0c144843;
        uVar47 = func_0x0c070790();
        param_5[0x4a] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c144857;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x4a] = (uint)uVar47;
        goto code_r0x0c14477e;
      }
      goto code_r0x0c144744;
    case (uint *)0x65:
      *(byte *)((int)param_5 + 0x26) = bVar5;
      break;
    case (uint *)0x66:
      *(byte *)((int)param_5 + 0x2b9) = bVar5;
      break;
    case (uint *)0x67:
      uVar47 = CONCAT44(puVar14,param_4[4]);
      if (param_4[4] != 0) {
        in_lr = &UNK_0c1448db;
        uVar47 = func_0x0c070790();
        param_4[4] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c144905;
        uVar47 = func_0x0c06756c(param_2);
        param_4[4] = (uint)uVar47;
        if ((uint)uVar47 == 0) {
          return (uint *)0xe;
        }
      }
      if (1 < *(byte *)((int)param_4 + 0x19)) {
        in_lr = &UNK_0c1448f7;
        uVar47 = battery_aod_mode(param_4,0x2c659784);
      }
      *(byte *)((int)param_4 + 0x19) = 1;
      break;
    case (uint *)0x68:
      uVar47 = CONCAT44(puVar14,param_4[4]);
      if (param_4[4] != 0) {
        in_lr = &UNK_0c144923;
        uVar47 = func_0x0c070790();
        param_4[4] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c144947;
        uVar47 = func_0x0c06756c(param_2);
        param_4[4] = (uint)uVar47;
        if ((uint)uVar47 == 0) {
          return (uint *)0xe;
        }
      }
      if ((*(byte *)((int)param_4 + 0x19) & 0xfd) != 0) {
        in_lr = &UNK_0c144959;
        uVar47 = battery_aod_mode(param_4,0x2c6597d5);
      }
      *(byte *)((int)param_4 + 0x19) = 2;
      break;
    case (uint *)0x69:
      in_lr = &UNK_0c144971;
      uVar47 = FUN_0c1408e0(param_4,param_2,0x2c7490ca,&puStack_90);
      if ((uint *)uVar47 != (uint *)0x0) {
        return (uint *)uVar47;
      }
      param_5[0x8a] = (uint)puStack_90;
      param_5[0x8b] = uStack_8c;
      param_5[0x88] = (uint)puStack_90;
      param_5[0x89] = uStack_8c;
      uVar47 = uVar47 & 0xffffffff00000000;
      break;
    case (uint *)0x6a:
      if ((puVar29 != (uint *)0x0) && ((*(uint *)(iRam200bdb24 + 0x10) & 0x4800008) == 0)) {
        return (uint *)0xc;
      }
      *(byte *)((int)param_5 + 0x1d) = bVar5;
      break;
    case (uint *)0x6b:
      if (puVar29 == (uint *)0x0) {
        param_5[8] = param_5[8] & 0xfffffffd;
      }
      else {
        param_5[8] = param_5[8] | 2;
      }
      break;
    case (uint *)0x6c:
      if (puVar29 == (uint *)0x0) {
        param_5[8] = param_5[8] & 0xfffffffb;
      }
      else {
        if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x17) {
          return (uint *)0xc;
        }
        param_5[8] = param_5[8] | 4;
      }
      break;
    case (uint *)0x6d:
      if (puVar29 == (uint *)0x0) {
        param_5[8] = param_5[8] & 0xfffffff7;
      }
      else {
        if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x1b) {
          return (uint *)0xc;
        }
        param_5[8] = param_5[8] | 8;
      }
      break;
    case (uint *)0x6e:
      if (puVar29 == (uint *)0x0) {
        param_5[8] = param_5[8] & 0xfffffffe;
      }
      else {
        param_5[8] = param_5[8] | 1;
      }
      break;
    case (uint *)0x6f:
      if (puVar29 != (uint *)0x0) {
        param_5[8] = 0xffffffef;
      }
      break;
    case (uint *)0x71:
      *(byte *)(param_5 + 0x6f) = bVar5;
      break;
    case (uint *)0x72:
      *(byte *)((int)param_5 + 0x1bb) = bVar5;
      break;
    case (uint *)0x73:
      in_lr = &UNK_0c144b75;
      uVar47 = FUN_0c14174c(param_5 + 0x1c,param_2,10);
      if ((uint *)uVar47 != (uint *)0x0) {
        return (uint *)uVar47;
      }
      uVar47 = uVar47 & 0xffffffff00000000;
      if ((int)(param_5[0x1c] + 1) < 0 != SCARRY4(param_5[0x1c],1)) {
        return (uint *)0xa;
      }
      break;
    case (uint *)0x74:
      iVar7 = *(int *)(iRam200bdb24 + 0x10) << 0x1b;
      if (-1 < iVar7) {
        return (uint *)0xc;
      }
      *(byte *)((int)param_5 + 0x1bf) = bVar5;
      uVar47 = CONCAT44(puVar14,iVar7);
      break;
    case (uint *)0x75:
      *(byte *)(param_5 + 0x66) = bVar5;
      break;
    case (uint *)0x76:
      iVar7 = func_0x0c434c78(param_2,0x2c62b0ac);
      if (iVar7 == 0) {
        in_lr = &UNK_0c144c1b;
        uVar48 = func_0x0c06f4ac();
        uVar23 = (int)uVar48 + 0x138;
        param_4[2] = uVar23;
        uVar47 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),uVar23);
      }
      else {
        in_lr = &UNK_0c144bed;
        uVar47 = func_0x0c064ea8(param_2,0x2c65c350);
        uVar23 = (uint)uVar47;
        if (uVar23 == 0) {
          in_lr = &UNK_0c144bfb;
          uVar47 = battery_aod_mode(param_4,0x2c659827,param_2);
        }
        else {
          if ((byte)param_4[3] != 0) {
            in_lr = &UNK_0c144c0b;
            uVar47 = func_0x0c06a1e0(param_4[2]);
          }
          param_4[2] = uVar23;
          *(byte *)(param_4 + 3) = 1;
        }
      }
      break;
    case (uint *)0x77:
      uVar47 = CONCAT44(puVar14,param_5[0x23]);
      if (param_5[0x23] != 0) {
        in_lr = &UNK_0c144c2f;
        uVar47 = func_0x0c070790();
        param_5[0x23] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c144c43;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x23] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    case (uint *)0x78:
      iVar7 = *(int *)(iRam200bdb24 + 0x10) << 0x17;
      if (-1 < iVar7) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(iVar7,param_5[0x69]);
      if (param_5[0x69] != 0) {
        in_lr = &UNK_0c144c5f;
        uVar47 = func_0x0c070790();
        param_5[0x69] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c144c73;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x69] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    case (uint *)0x79:
      in_lr = &UNK_0c144c8d;
      uVar47 = FUN_0c1408e0(param_4,param_2,0x2c65983b,&puStack_90);
      if ((uint *)uVar47 != (uint *)0x0) {
        return (uint *)uVar47;
      }
      param_5[0x1e] = (uint)puStack_90;
      param_5[0x1f] = uStack_8c;
      uVar47 = uVar47 & 0xffffffff00000000;
      break;
    case (uint *)0x7a:
      *(byte *)((int)param_5 + 0x27) = bVar5;
      break;
    case (uint *)0x7e:
      *(byte *)(param_5 + 0xa2) = bVar5;
    }
    break;
  case (uint *)0x30:
    if (apuStack_b8[1] == (uint *)0x0) {
      param_5[0x6b] = 1;
    }
    else {
      puVar16 = (uint *)((int)apuStack_b8[1] + -0x31);
      if (((uint)puVar16 & 0xff) < 9) {
        puVar15 = (uint *)&UNK_0c145614;
        switch(puVar16) {
        case (uint *)0x0:
          *(ushort *)puVar14 = (ushort)puVar25;
          goto code_r0x0c1c5644;
        case (uint *)0x1:
          goto code_r0x0c1c564c;
        case (uint *)0x2:
          goto code_r0x0c1c5656;
        case (uint *)0x3:
          puVar13 = &UNK_0c1c5664;
          goto code_r0x0c1c5662;
        case (uint *)0x4:
        case (uint *)0x5:
        case (uint *)0x6:
        case (uint *)0x7:
          goto code_r0x0c1c4748;
        case (uint *)0x8:
          goto code_r0x0c1c5676;
        }
      }
    }
    break;
  case (uint *)0x31:
    if ((uint *)0x33 < apuStack_b8[1]) {
      if (apuStack_b8[1] == (uint *)0x41) {
        uVar47 = CONCAT44(puVar14,param_5[0x4c]);
        if (param_5[0x4c] != 0) {
          in_lr = &UNK_0c14570d;
          uVar47 = func_0x0c070790();
          param_5[0x4c] = 0;
        }
        if (param_2 != (uint *)0x0) {
          in_lr = &UNK_0c145721;
          uVar47 = func_0x0c06756c(param_2);
          param_5[0x4c] = (uint)uVar47;
          goto code_r0x0c144bd0;
        }
      }
      else {
        if (apuStack_b8[1] != (uint *)0x42) break;
        uVar47 = CONCAT44(puVar14,param_5[0x4d]);
        if (param_5[0x4d] != 0) {
          in_lr = &UNK_0c1456bf;
          uVar47 = func_0x0c070790();
          param_5[0x4d] = 0;
        }
        if (param_2 != (uint *)0x0) {
          in_lr = &UNK_0c1456d3;
          uVar47 = func_0x0c06756c(param_2);
          param_5[0x4d] = (uint)uVar47;
          goto code_r0x0c144bd0;
        }
      }
      goto code_r0x0c144744;
    }
    if (apuStack_b8[1] < (uint *)0x30) {
      if (apuStack_b8[1] == (uint *)0x0) {
        param_5[0x75] = 1;
      }
    }
    else {
      switch(apuStack_b8[1]) {
      case (uint *)0x31:
        param_5[0x75] = 5;
        break;
      case (uint *)0x32:
        param_5[0x75] = 6;
        break;
      case (uint *)0x33:
        param_5[0x75] = 7;
        break;
      default:
        param_5[0x75] = 4;
      }
    }
    break;
  case (uint *)0x32:
    in_lr = &UNK_0c145731;
    uVar47 = battery_aod_mode(param_4,0x2c659952);
    break;
  case (uint *)0x33:
    in_lr = &UNK_0c14573d;
    uVar47 = battery_aod_mode(param_4,0x2c659974);
    break;
  case (uint *)0x34:
    param_5[0x78] = 1;
    break;
  case (uint *)0x36:
    param_5[0x78] = 2;
    break;
  case (uint *)0x3a:
    return (uint *)0xf;
  case (uint *)0x41:
    uVar47 = CONCAT44(puVar14,param_5[1]);
    if (param_5[1] != 0) {
      in_lr = &UNK_0c145767;
      uVar47 = func_0x0c070790();
      param_5[1] = 0;
    }
    if (param_2 == (uint *)0x0) goto code_r0x0c144744;
    in_lr = &UNK_0c14577b;
    uVar47 = func_0x0c06756c(param_2);
    param_5[1] = (uint)uVar47;
code_r0x0c144bd0:
    if ((int)uVar47 == 0) {
      return (uint *)0xe;
    }
    break;
  case (uint *)0x42:
    *(byte *)((int)param_5 + 0xff) = bVar5;
    break;
  case (uint *)0x43:
    in_lr = &UNK_0c14586b;
    uVar48 = func_0x0c434c78(param_2,0x2c62b0ac);
    uVar6 = (undefined4)((ulonglong)uVar48 >> 0x20);
    if ((int)uVar48 == 0) {
      *(byte *)((int)param_5 + 0x25) = 1;
      param_5[0x10] = 0;
      param_5[0x11] = 0;
      puVar14 = (uint *)0x0;
    }
    else {
      if ((byte)*param_2 == 0x2d) {
        return (uint *)0xb;
      }
      iVar7 = alarm_enable_alarm(param_2,&puStack_90,0,param_5 + 0x10);
      puVar25 = puStack_90;
      if (iVar7 == 1) {
        return (uint *)0x11;
      }
      if ((iVar7 == 2) || (param_2 == puStack_90)) {
        return (uint *)0xa;
      }
      in_lr = &UNK_0c145899;
      uVar48 = func_0x0c434888(param_2);
      uVar6 = (undefined4)((ulonglong)uVar48 >> 0x20);
      puVar14 = (uint *)((int)uVar48 + (int)param_2);
      if (puVar25 != puVar14) {
        return (uint *)0xa;
      }
      *(byte *)((int)param_5 + 0x25) = 0;
    }
    *(byte *)(param_5 + 9) = 1;
    uVar47 = CONCAT44(uVar6,puVar14);
    break;
  case (uint *)0x44:
    uVar47 = CONCAT44(puVar14,param_5[0x21]);
    if (param_5[0x21] != 0) {
      in_lr = &UNK_0c145bd1;
      uVar47 = func_0x0c070790();
      param_5[0x21] = 0;
    }
    if (param_2 != (uint *)0x0) {
      in_lr = &UNK_0c145be5;
      uVar47 = func_0x0c06756c(param_2);
      param_5[0x21] = (uint)uVar47;
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x45:
    switch(apuStack_b8[1]) {
    case (uint *)0x0:
      in_lr = &UNK_0c145d5b;
      uVar47 = FUN_0c1400e8(param_2,param_5 + 0x4e,param_5 + 0x5e);
      goto code_r0x0c144748;
    default:
      return (uint *)0x2;
    case (uint *)0x30:
      uVar47 = CONCAT44(puVar14,param_5[0x5d]);
      if (param_5[0x5d] != 0) {
        in_lr = &UNK_0c1461d1;
        uVar47 = func_0x0c070790();
        param_5[0x5d] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1461e5;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x5d] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x31:
      uVar47 = CONCAT44(puVar14,param_5[0x5f]);
      if (param_5[0x5f] != 0) {
        in_lr = &UNK_0c1461f7;
        uVar47 = func_0x0c070790();
        param_5[0x5f] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c14620b;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x5f] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x32:
      uVar47 = CONCAT44(puVar14,param_5[0x4b]);
      if (param_5[0x4b] != 0) {
        in_lr = &UNK_0c14621d;
        uVar47 = func_0x0c070790();
        param_5[0x4b] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146231;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x4b] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x33:
      uVar47 = CONCAT44(puVar14,param_5[0x57]);
      if (param_5[0x57] != 0) {
        in_lr = &UNK_0c14624b;
        uVar47 = func_0x0c070790();
        param_5[0x57] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c14625f;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x57] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x34:
      iVar7 = *(int *)(iRam200bdb24 + 0x10) << 0x1d;
      uVar47 = CONCAT44(puVar14,iVar7);
      if (iVar7 < 0) {
        *(byte *)((int)param_5 + 0x291) = bVar5;
        uVar47 = CONCAT44(puVar14,iVar7);
      }
      goto code_r0x0c144748;
    case (uint *)0x35:
      uVar47 = CONCAT44(puVar14,param_5[0x2f]);
      if (param_5[0x2f] != 0) {
        in_lr = &UNK_0c146285;
        uVar47 = func_0x0c070790();
        param_5[0x2f] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146299;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x2f] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x36:
      uVar47 = CONCAT44(puVar14,param_5[0x53]);
      if (param_5[0x53] != 0) {
        in_lr = &UNK_0c1462ab;
        uVar47 = func_0x0c070790();
        param_5[0x53] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1462bf;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x53] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x37:
      uVar47 = CONCAT44(puVar14,param_5[0x55]);
      if (param_5[0x55] != 0) {
        in_lr = &UNK_0c1462d1;
        uVar47 = func_0x0c070790();
        param_5[0x55] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1462e5;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x55] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x38:
      *(byte *)((int)param_5 + 0x1b7) = bVar5;
      goto code_r0x0c144748;
    case (uint *)0x39:
      param_5[0x77] = 1;
      goto code_r0x0c144748;
    case (uint *)0x41:
      if (puVar29 == (uint *)0x0) {
        param_5[0x90] = param_5[0x90] & 0xfffffffe;
      }
      else {
        param_5[0x90] = param_5[0x90] | 1;
      }
      goto code_r0x0c144748;
    case (uint *)0x42:
      if (puVar29 == (uint *)0x0) {
        param_5[0x90] = param_5[0x90] & 0xfffffffb;
      }
      else {
        param_5[0x90] = param_5[0x90] | 4;
      }
      goto code_r0x0c144748;
    case (uint *)0x43:
      uVar47 = CONCAT44(puVar14,param_5[100]);
      if (param_5[100] != 0) {
        in_lr = &UNK_0c14634d;
        uVar47 = func_0x0c070790();
        param_5[100] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146361;
        uVar47 = func_0x0c06756c(param_2);
        param_5[100] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x44:
      uVar47 = CONCAT44(puVar14,param_5[0x65]);
      if (param_5[0x65] != 0) {
        in_lr = &UNK_0c146373;
        uVar47 = func_0x0c070790();
        param_5[0x65] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146387;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x65] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x45:
      uVar47 = CONCAT44(puVar14,param_5[0x68]);
      if (param_5[0x68] != 0) {
        in_lr = &UNK_0c146399;
        uVar47 = func_0x0c070790();
        param_5[0x68] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1463ad;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x68] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x46:
      uVar47 = CONCAT44(puVar14,param_5[0x62]);
      if (param_5[0x62] != 0) {
        in_lr = &UNK_0c145f01;
        uVar47 = func_0x0c070790();
        param_5[0x62] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145f15;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x62] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x4f:
      iVar7 = *(int *)(iRam200bdb24 + 0x10) << 0x1d;
      uVar47 = CONCAT44(iVar7,puVar21);
      if (iVar7 < 0) {
        *(byte *)((int)param_5 + 0x296) = bVar5;
        uVar47 = CONCAT44(iVar7,puVar21);
      }
      goto code_r0x0c144748;
    case (uint *)0x50:
      uVar47 = CONCAT44(puVar14,param_5[0x59]);
      if (param_5[0x59] != 0) {
        in_lr = &UNK_0c146059;
        uVar47 = func_0x0c070790();
        param_5[0x59] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c14606d;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x59] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x51:
      *(byte *)((int)param_5 + 0x1ba) = 1;
      goto code_r0x0c144748;
    case (uint *)0x53:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(byte *)((int)param_5 + 0x293) = 1;
      }
      goto code_r0x0c144748;
    case (uint *)0x61:
      uVar47 = CONCAT44(puVar14,param_5[0x52]);
      if (param_5[0x52] != 0) {
        in_lr = &UNK_0c145d69;
        uVar47 = func_0x0c070790();
        param_5[0x52] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145d7d;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x52] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x62:
      uVar47 = CONCAT44(puVar14,param_5[0x50]);
      if (param_5[0x50] != 0) {
        in_lr = &UNK_0c145d8f;
        uVar47 = func_0x0c070790();
        param_5[0x50] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145da3;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x50] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x63:
      uVar47 = CONCAT44(puVar14,param_5[0x5a]);
      if (param_5[0x5a] != 0) {
        in_lr = &UNK_0c145db5;
        uVar47 = func_0x0c070790();
        param_5[0x5a] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145dc9;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x5a] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x64:
      uVar47 = CONCAT44(puVar14,param_5[0x5c]);
      if (param_5[0x5c] != 0) {
        in_lr = &UNK_0c145ddb;
        uVar47 = func_0x0c070790();
        param_5[0x5c] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145def;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x5c] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x65:
      uVar47 = CONCAT44(puVar14,param_5[0x5e]);
      if (param_5[0x5e] != 0) {
        in_lr = &UNK_0c145e01;
        uVar47 = func_0x0c070790();
        param_5[0x5e] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145e15;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x5e] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x66:
      if (param_5[99] != 0) {
        in_lr = &UNK_0c145e27;
        func_0x0c070790();
        param_5[99] = 0;
        puVar14 = extraout_r1_00;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145e55;
        uVar48 = func_0x0c06756c(param_2);
        puVar14 = (uint *)((ulonglong)uVar48 >> 0x20);
        param_5[99] = (uint)uVar48;
        if ((uint)uVar48 == 0) {
          return (uint *)0xe;
        }
      }
      uVar23 = param_5[99];
      uVar47 = CONCAT44(puVar14,uVar23);
      if (uVar23 != 0) {
        in_lr = &UNK_0c145e43;
        uVar47 = free_incoming_data(uVar23,0x2c625a16);
        if ((int)uVar47 != 0) {
          return (uint *)0x8;
        }
      }
      goto code_r0x0c144748;
    case (uint *)0x67:
      uVar47 = CONCAT44(puVar14,param_5[0x54]);
      if (param_5[0x54] != 0) {
        in_lr = &UNK_0c145e6b;
        uVar47 = func_0x0c070790();
        param_5[0x54] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145e7f;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x54] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x68:
      uVar47 = CONCAT44(puVar14,param_5[0x60]);
      if (param_5[0x60] != 0) {
        in_lr = &UNK_0c145e9b;
        uVar47 = func_0x0c070790();
        param_5[0x60] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145eaf;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x60] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x69:
      if (param_5[0x61] != 0) {
        func_0x0c070790();
        param_5[0x61] = 0;
      }
      if (param_2 != (uint *)0x0) {
        uVar23 = func_0x0c06756c(param_2);
        param_5[0x61] = uVar23;
        if (uVar23 == 0) {
          return (uint *)0xe;
        }
      }
      if (param_5[0x61] == 0) {
        return (uint *)0x4;
      }
      in_lr = &UNK_0c145eef;
      uVar47 = func_0x0c434888();
      if ((int)uVar47 != 0x20) {
        return (uint *)0x4;
      }
      goto code_r0x0c144748;
    case (uint *)0x6a:
      uVar47 = CONCAT44(puVar14,param_5[0x56]);
      if (param_5[0x56] != 0) {
        in_lr = &UNK_0c145f27;
        uVar47 = func_0x0c070790();
        param_5[0x56] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145f3b;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x56] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x6b:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(puVar14,param_5[0x30]);
      if (param_5[0x30] != 0) {
        in_lr = &UNK_0c145f5d;
        uVar47 = func_0x0c070790();
        param_5[0x30] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145f71;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x30] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x6c:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(puVar14,param_5[0x31]);
      if (param_5[0x31] != 0) {
        in_lr = &UNK_0c145f8d;
        uVar47 = func_0x0c070790();
        param_5[0x31] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c145fa1;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x31] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x6d:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      if (param_5[0x32] != 0) {
        func_0x0c070790();
        param_5[0x32] = 0;
      }
      if (param_2 != (uint *)0x0) {
        uVar23 = func_0x0c06756c(param_2);
        param_5[0x32] = uVar23;
        if (uVar23 == 0) {
          return (uint *)0xe;
        }
      }
      uVar23 = param_5[0x32];
      goto code_r0x0c145fce;
    case (uint *)0x6e:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(byte *)(param_5 + 0xa4) = bVar5;
      }
      goto code_r0x0c144748;
    case (uint *)0x6f:
      iVar7 = *(int *)(iRam200bdb24 + 0x10) << 0x1d;
      uVar47 = CONCAT44(puVar14,iVar7);
      if (iVar7 < 0) {
        *(byte *)((int)param_5 + 0x295) = bVar5;
        uVar47 = CONCAT44(puVar14,iVar7);
      }
      goto code_r0x0c144748;
    case (uint *)0x70:
      uVar47 = CONCAT44(puVar14,param_5[0x58]);
      if (param_5[0x58] != 0) {
        in_lr = &UNK_0c146033;
        uVar47 = func_0x0c070790();
        param_5[0x58] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146047;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x58] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x71:
      *(byte *)((int)param_5 + 0x1b9) = 1;
      goto code_r0x0c144748;
    case (uint *)0x72:
      *(byte *)((int)param_5 + 0x2a5) = 1;
      goto code_r0x0c144748;
    case (uint *)0x73:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(byte *)((int)param_5 + 0x292) = 1;
      }
      goto code_r0x0c144748;
    case (uint *)0x74:
      *(byte *)((int)param_5 + 0x24d) = 1;
      goto code_r0x0c144748;
    case (uint *)0x75:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(puVar14,param_5[0x33]);
      if (param_5[0x33] != 0) {
        in_lr = &UNK_0c1460df;
        uVar47 = func_0x0c070790();
        param_5[0x33] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1460f3;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x33] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x76:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(puVar14,param_5[0x34]);
      if (param_5[0x34] != 0) {
        in_lr = &UNK_0c146111;
        uVar47 = func_0x0c070790();
        param_5[0x34] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146125;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x34] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x77:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      if (param_5[0x35] != 0) {
        func_0x0c070790();
        param_5[0x35] = 0;
      }
      if (param_2 != (uint *)0x0) {
        uVar23 = func_0x0c06756c(param_2);
        param_5[0x35] = uVar23;
        if (uVar23 == 0) {
          return (uint *)0xe;
        }
      }
      uVar23 = param_5[0x35];
code_r0x0c145fce:
      in_lr = &UNK_0c145fd3;
      uVar47 = free_incoming_data(uVar23,0x2c65ef27);
      if ((int)uVar47 == 0) {
        return (uint *)0xc;
      }
      goto code_r0x0c144748;
    case (uint *)0x78:
      in_lr = &UNK_0c146177;
      uVar47 = FUN_0c1400e8(param_2,param_5 + 0x4f,param_5 + 0x5f);
      goto code_r0x0c144748;
    case (uint *)0x79:
      uVar47 = CONCAT44(puVar14,param_5[0x51]);
      if (param_5[0x51] != 0) {
        in_lr = &UNK_0c146185;
        uVar47 = func_0x0c070790();
        param_5[0x51] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146199;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x51] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x7a:
      uVar47 = CONCAT44(puVar14,param_5[0x5b]);
      if (param_5[0x5b] != 0) {
        in_lr = &UNK_0c1461ab;
        uVar47 = func_0x0c070790();
        param_5[0x5b] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1461bf;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x5b] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
    }
code_r0x0c144744:
    param_2 = (uint *)0x0;
    break;
  case (uint *)0x46:
    uStack_a0 = 0;
    uStack_9c = 0;
    puStack_98 = (uint *)0x0;
    puStack_90 = (uint *)0x0;
    if (param_5[0x81] == 0) {
      uVar23 = FUN_0c142e70(0,1);
      param_5[0x80] = uVar23;
      if (uVar23 == 0) {
        battery_aod_mode(param_5[0xb1],0x2c659a20);
        func_0x0c1242c4(puStack_90);
        func_0x0c070790(0);
        return (uint *)0x4;
      }
      param_5[0x81] = uVar23;
    }
    puVar25 = (uint *)func_0x0c06756c(param_2);
    if (puVar25 == (uint *)0x0) {
      battery_aod_mode(param_5[0xb1],0x2c659a20);
      func_0x0c1242c4(puStack_90);
      func_0x0c070790(0);
      return (uint *)0x4;
    }
    apuStack_a8[0] = (uint *)func_0x0c0667a4(puVar25,0x3d);
    if (apuStack_a8[0] == (uint *)0x0) {
      battery_aod_mode(param_5[0xb1],0x2c659a9b);
      func_0x0c070790(puVar25);
      return (uint *)0x4;
    }
    puStack_c8 = puVar25;
    if (apuStack_a8[0] <= puVar25) {
      puStack_c8 = (uint *)0x0;
    }
    puVar14 = (uint *)((int)apuStack_a8[0] + 1);
    *(byte *)apuStack_a8[0] = 0;
    apuStack_a8[0] = puVar14;
    if ((*(byte *)puVar14 == 0x28) && (apuStack_b8[1] != (uint *)0x73)) {
      ppuStack_e4 = &puStack_90;
      ppuStack_e8 = (uint **)0x0;
      puStack_f0 = &uStack_a0;
      puStack_ec = (uint *)0x0;
      iVar7 = FUN_0c143608(param_5,0,apuStack_a8,apuStack_a8 + 1);
      if (iVar7 < 0) {
        func_0x0c070790(puVar25);
        return (uint *)0x4;
      }
      uVar23 = FUN_0c142e70(param_5[0x81],1);
      if (uVar23 == 0) {
        battery_aod_mode(param_5[0xb1],0x2c659a20);
        func_0x0c1242c4(puStack_90);
        func_0x0c070790(puVar25);
        return (uint *)0x4;
      }
      param_5[0x81] = uVar23;
      *(uint **)(uVar23 + 0x20) = puStack_90;
      puStack_90 = (uint *)0x0;
      if (uStack_a0 != 0) {
        iVar7 = func_0x0c06756c();
        *(int *)(uVar23 + 0x18) = iVar7;
        if (iVar7 == 0) {
          battery_aod_mode(param_5[0xb1],0x2c659a20);
          func_0x0c1242c4(puStack_90);
          func_0x0c070790(puVar25);
          return (uint *)0x4;
        }
      }
code_r0x0c146726:
      if (puStack_c8 != (uint *)0x0) {
        iVar7 = func_0x0c06756c(puStack_c8);
        *(int *)(uVar23 + 0x10) = iVar7;
        if (iVar7 == 0) {
          battery_aod_mode(param_5[0xb1],0x2c659a20);
          func_0x0c1242c4(puStack_90);
          func_0x0c070790(puVar25);
          return (uint *)0x4;
        }
      }
    }
    else {
      if ((puStack_c8 != (uint *)0x0) ||
         ((iVar7 = func_0x0c434c78(puVar14,0x2c6dfa30), iVar7 != 0 ||
          (apuStack_b8[1] == (uint *)0x73)))) {
        if ((byte)*apuStack_a8[0] == 0x40) {
          if (apuStack_b8[1] == (uint *)0x73) goto code_r0x0c14684c;
          uVar23 = 0;
          unaff_d8 = 0xffffffffffffffff;
          do {
            apuStack_a8[0] = (uint *)((int)apuStack_a8[0] + 1);
            ppuStack_e4 = &puStack_90;
            ppuStack_e8 = &puStack_98;
            puStack_ec = &uStack_9c;
            puStack_f0 = &uStack_a0;
            apuStack_b8[1] = (uint *)FUN_0c143608(param_5,0x2c,apuStack_a8,apuStack_a8 + 1);
            if ((int)apuStack_b8[1] < 0) {
              func_0x0c070790(puVar25);
              return (uint *)0x4;
            }
            if (((uVar23 == 0) && (uVar23 = param_5[0x81], apuStack_b8[1] == (uint *)0x2c)) &&
               (uVar23 = FUN_0c142e70(uVar23,1), uVar23 == 0)) {
              battery_aod_mode(param_5[0xb1],0x2c659a20);
              func_0x0c1242c4(puStack_90);
              func_0x0c070790(puVar25);
              return (uint *)0x4;
            }
            iVar7 = FUN_0c1442d4(uVar23,apuStack_a8[1],1,(int)&uStack_ac + 3);
            if (iVar7 == 0) {
              battery_aod_mode(param_5[0xb1],0x2c659a20);
              func_0x0c1242c4(puStack_90);
              func_0x0c070790(puVar25);
              return (uint *)0x4;
            }
            *(uint **)(iVar7 + 0x20) = puStack_90;
            puStack_90 = (uint *)0x0;
            *(uint *)(iVar7 + 0x40) = param_5[0xb1];
            if (uStack_ac._3_1_ == '\x1a') {
              if ((int)(uint)(*(int *)(iVar7 + 0x30) == 0) <= *(int *)(iVar7 + 0x34)) {
                battery_aod_mode(param_5[0xb1],0x2c659a4c);
                func_0x0c070790(puVar25);
                return (uint *)0x4;
              }
              func_0x0c070790(*(undefined4 *)(iVar7 + 0xc));
              *(undefined8 *)(iVar7 + 0x30) = 0xffffffffffffffff;
              *(undefined4 *)(iVar7 + 0xc) = 0;
              uStack_ac = (uint *)((uint)uStack_ac & 0xffffff);
            }
            if (uStack_9c != 0) {
              iVar10 = func_0x0c06756c();
              *(int *)(iVar7 + 0x14) = iVar10;
              if (iVar10 == 0) {
                battery_aod_mode(param_5[0xb1],0x2c659a20);
                func_0x0c1242c4(puStack_90);
                func_0x0c070790(puVar25);
                return (uint *)0x4;
              }
            }
            if (uStack_a0 != 0) {
              iVar10 = func_0x0c06756c();
              *(int *)(iVar7 + 0x18) = iVar10;
              if (iVar10 == 0) {
                battery_aod_mode(param_5[0xb1],0x2c659a20);
                func_0x0c1242c4(puStack_90);
                func_0x0c070790(puVar25);
                return (uint *)0x4;
              }
            }
            if (puStack_98 != (uint *)0x0) {
              iVar10 = func_0x0c06756c();
              *(int *)(iVar7 + 0x1c) = iVar10;
              if (iVar10 == 0) {
                battery_aod_mode(param_5[0xb1],0x2c659a20);
                func_0x0c1242c4(puStack_90);
                func_0x0c070790(puVar25);
                return (uint *)0x4;
              }
            }
          } while (apuStack_b8[1] != (uint *)0x0);
          uVar23 = *(uint *)(param_5[0x81] + 0x24);
          goto code_r0x0c146726;
        }
        if ((byte)*apuStack_a8[0] == 0x3c) {
          if (apuStack_b8[1] == (uint *)0x73) {
code_r0x0c14684c:
            apuStack_a8[1] = apuStack_a8[0];
            apuStack_b8[1] = (uint *)0x0;
            goto code_r0x0c146852;
          }
          apuStack_a8[0] = (uint *)((int)apuStack_a8[0] + 1);
          ppuStack_e4 = &puStack_90;
          ppuStack_e8 = &puStack_98;
          puStack_f0 = &uStack_a0;
          puStack_ec = (uint *)0x0;
          apuStack_b8[1] = (uint *)FUN_0c143608(param_5,0,apuStack_a8,apuStack_a8 + 1);
          if ((int)apuStack_b8[1] < 0) {
            func_0x0c070790(puVar25);
            return (uint *)0x4;
          }
          uVar23 = FUN_0c1442d4(param_5[0x81],apuStack_a8[1],0,(int)&uStack_ac + 3);
          if (uVar23 == 0) {
            battery_aod_mode(param_5[0xb1],0x2c659a20);
            func_0x0c1242c4(puStack_90);
            func_0x0c070790(puVar25);
            return (uint *)0x4;
          }
          *(uint **)(uVar23 + 0x20) = puStack_90;
          puStack_90 = (uint *)0x0;
          *(uint *)(uVar23 + 0x40) = param_5[0xb1];
          if (uStack_ac._3_1_ == '\x1a') {
            if ((int)(uint)(*(int *)(uVar23 + 0x30) == 0) <= *(int *)(uVar23 + 0x34)) {
              battery_aod_mode(param_5[0xb1],0x2c659a4c);
              func_0x0c070790(puVar25);
              return (uint *)0x4;
            }
            func_0x0c070790(*(undefined4 *)(uVar23 + 0xc));
            *(undefined4 *)(uVar23 + 0x30) = 0xffffffff;
            *(undefined4 *)(uVar23 + 0x34) = 0xffffffff;
            *(undefined4 *)(uVar23 + 0xc) = 0;
            uStack_ac = (uint *)((uint)uStack_ac & 0xffffff);
          }
        }
        else {
          if (apuStack_b8[1] == (uint *)0x73) goto code_r0x0c14684c;
          ppuStack_e4 = &puStack_90;
          ppuStack_e8 = &puStack_98;
          puStack_ec = &uStack_9c;
          puStack_f0 = &uStack_a0;
          apuStack_b8[1] = (uint *)FUN_0c143608(param_5,0,apuStack_a8,apuStack_a8 + 1);
          if ((int)apuStack_b8[1] < 0) {
            func_0x0c070790(puVar25);
            return (uint *)0x4;
          }
code_r0x0c146852:
          uVar23 = param_5[0x81];
          iVar7 = func_0x0c06756c(apuStack_a8[1]);
          if (iVar7 == 0) {
code_r0x0c146874:
            battery_aod_mode(param_5[0xb1],0x2c659a20);
            func_0x0c1242c4(puStack_90);
            func_0x0c070790(puVar25);
            return (uint *)0x4;
          }
          uVar23 = FUN_0c142e70(uVar23,2);
          if (uVar23 == 0) {
            func_0x0c070790(iVar7);
            goto code_r0x0c146874;
          }
          *(int *)(uVar23 + 0xc) = iVar7;
          *(uint **)(uVar23 + 0x20) = puStack_90;
          puStack_90 = (uint *)0x0;
        }
        if (uStack_9c != 0) {
          iVar7 = func_0x0c06756c();
          *(int *)(uVar23 + 0x14) = iVar7;
          if (iVar7 == 0) {
            battery_aod_mode(param_5[0xb1],0x2c659a20);
            func_0x0c1242c4(puStack_90);
            func_0x0c070790(puVar25);
            return (uint *)0x4;
          }
        }
        if (uStack_a0 != 0) {
          iVar7 = func_0x0c06756c();
          *(int *)(uVar23 + 0x18) = iVar7;
          if (iVar7 == 0) {
            battery_aod_mode(param_5[0xb1],0x2c659a20);
            func_0x0c1242c4(puStack_90);
            func_0x0c070790(puVar25);
            return (uint *)0x4;
          }
        }
        if (puStack_98 != (uint *)0x0) {
          iVar7 = func_0x0c06756c();
          *(int *)(uVar23 + 0x1c) = iVar7;
          if (iVar7 == 0) {
            battery_aod_mode(param_5[0xb1],0x2c659a20);
            func_0x0c1242c4(puStack_90);
            func_0x0c070790(puVar25);
            return (uint *)0x4;
          }
        }
        if (apuStack_b8[1] != (uint *)0x0) {
          *(byte *)apuStack_a8[0] = (byte)apuStack_b8[1];
          battery_aod_mode(param_5[0xb1],0x2c659a70,apuStack_a8[0]);
        }
        goto code_r0x0c146726;
      }
      if (param_5[0x81] == param_5[0x80]) {
        battery_aod_mode(param_5[0xb1],0x2c659a30);
        func_0x0c070790(puVar25);
        return (uint *)0x4;
      }
      param_5[0x81] = *(uint *)(param_5[0x81] + 4);
    }
    func_0x0c070790(puVar25);
    pbVar17 = (byte *)0x3;
    goto code_r0x0c14658a;
  case (uint *)0x47:
    if (apuStack_b8[1] == (uint *)0x61) {
      uVar47 = CONCAT44(puVar14,param_5[0x6a]);
      if (param_5[0x6a] != 0) {
        in_lr = &UNK_0c146981;
        uVar47 = func_0x0c070790();
        param_5[0x6a] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146995;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x6a] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    }
    *(byte *)(param_5 + 0x6d) = 1;
    break;
  case (uint *)0x48:
    if ((byte)*param_2 == 0x40) {
      pbVar17 = (byte *)((int)param_2 + 1);
      puStack_c8 = (uint *)func_0x0c434c78(pbVar17,0x2c62b0ac);
      if (puStack_c8 == (uint *)0x0) {
        iVar7 = func_0x0c06f4ac();
        iVar7 = iVar7 + 0xc4;
      }
      else {
        iVar7 = func_0x0c064ea8(pbVar17,0x2c65c306);
        if (iVar7 == 0) {
          in_lr = &UNK_0c146a59;
          uVar47 = battery_aod_mode(param_4,0x2c659827,pbVar17);
          break;
        }
      }
      in_lr = &UNK_0c1469fb;
      uVar47 = countdown_start(&puStack_90,&puStack_98,iVar7);
      puVar14 = puStack_90;
      puVar25 = (uint *)uVar47;
      if (puVar25 == (uint *)0x0) {
        if (puStack_90 == (uint *)0x0) {
          uVar47 = uVar47 & 0xffffffff00000000;
          if (puStack_c8 == (uint *)0x0) break;
        }
        else {
          iVar10 = func_0x0c0669a4(puStack_90,0x2c77f9e2);
          unaff_d8 = CONCAT44(param_5 + 0x7f,param_5 + 0x7e);
          while (puVar26 = puVar25, iVar10 != 0) {
            puVar26 = param_5 + 0x7f;
            if (apuStack_b8[1] != (uint *)0x70) {
              puVar26 = param_5 + 0x7e;
            }
            puVar26 = (uint *)read_cb(puVar26);
            if (puVar26 != (uint *)0x0) break;
            iVar10 = func_0x0c0669a4(0,0x2c77f9e2);
          }
          in_lr = &UNK_0c146a2d;
          uVar47 = func_0x0c070790(puVar14);
          puVar25 = puVar26;
          if (puStack_c8 == (uint *)0x0) goto joined_r0x0c146de2;
        }
      }
      else if (puStack_c8 == (uint *)0x0) {
        return puVar25;
      }
      in_lr = &UNK_0c146a37;
      uVar47 = func_0x0c06a1e0(iVar7);
    }
    else {
      if (apuStack_b8[1] == (uint *)0x70) {
        puVar25 = param_5 + 0x7f;
      }
      else {
        puVar25 = param_5 + 0x7e;
      }
      in_lr = &UNK_0c146a93;
      uVar47 = read_cb(puVar25,param_2);
      puVar25 = (uint *)uVar47;
    }
    goto joined_r0x0c146de2;
  case (uint *)0x49:
    *(byte *)(param_5 + 0x41) = bVar5;
    *(byte *)((int)param_5 + 0x103) = bVar5;
    pbVar17 = (byte *)((int)puVar29 + 1);
code_r0x0c14658a:
    in_lr = &UNK_0c146591;
    uVar47 = FUN_0c142c30(param_5,pbVar17,param_5 + 0x86);
    if ((int)uVar47 != 0) {
      return (uint *)0x4;
    }
    break;
  case (uint *)0x4a:
    *(byte *)(param_5 + 0xa0) = bVar5;
    break;
  case (uint *)0x4b:
    in_lr = &UNK_0c146ae3;
    uVar47 = FUN_0c1405dc(param_2,param_4);
    if ((int)uVar47 != 0) {
      FUN_0c1409b0(param_4,0x2c659abd,param_2);
      return (uint *)0x15;
    }
    break;
  case (uint *)0x4c:
    *(byte *)((int)param_5 + 0x106) = bVar5;
    if (apuStack_b8[1] == (uint *)0x74) {
      *(byte *)((int)param_5 + 0x107) = bVar5;
    }
    break;
  case (uint *)0x4d:
    if (puVar29 != (uint *)0x0) {
      battery_aod_mode(param_4,0x2c659adb);
      return (uint *)0x2;
    }
    break;
  case (uint *)0x4e:
    *(byte *)((int)param_5 + 0x1b1) = (byte)puStack_d8;
    break;
  case (uint *)0x4f:
    if (apuStack_b8[1] == (uint *)0x61) {
      param_5[0xa1] = uStack_d4;
    }
    else {
      if (apuStack_b8[1] == (uint *)0x62) {
        uVar47 = CONCAT44(puVar14,param_5[0x20]);
        if (param_5[0x20] != 0) {
          in_lr = &UNK_0c146bab;
          uVar47 = func_0x0c070790();
          param_5[0x20] = 0;
        }
        if (param_2 != (uint *)0x0) {
          in_lr = &UNK_0c146bbf;
          uVar47 = func_0x0c06756c(param_2);
          param_5[0x20] = (uint)uVar47;
          goto code_r0x0c144bd0;
        }
        goto code_r0x0c144744;
      }
      if (apuStack_b8[1] != (uint *)0x63) goto code_r0x0c146bfc;
      *(byte *)(param_5 + 0xb0) = bVar5 + 1;
    }
    break;
  case (uint *)0x50:
    uVar47 = CONCAT44(puVar14,param_5[0x22]);
    if (param_5[0x22] != 0) {
      in_lr = &UNK_0c146c99;
      uVar47 = func_0x0c070790();
      param_5[0x22] = 0;
    }
    if (param_2 != (uint *)0x0) {
      in_lr = &UNK_0c146cad;
      uVar47 = func_0x0c06756c(param_2);
      param_5[0x22] = (uint)uVar47;
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x51:
    if ((byte)*param_2 == 0x2b) {
      param_2 = (uint *)((int)param_2 + 1);
      puVar25 = param_5 + 0x74;
    }
    else if ((byte)*param_2 == 0x2d) {
      param_2 = (uint *)((int)param_2 + 1);
      puVar25 = param_5 + 0x73;
    }
    else {
      puVar25 = param_5 + 0x72;
    }
    in_lr = &UNK_0c146cd7;
    uVar47 = read_cb(puVar25,param_2);
    puVar25 = (uint *)uVar47;
    goto joined_r0x0c146de2;
  case (uint *)0x52:
    *(byte *)param_5 = bVar5;
    break;
  case (uint *)0x53:
    *param_4 = (uint)puVar29;
    break;
  case (uint *)0x54:
    if ((param_5[0x48] != 0) || (param_5[0x48] = param_5[0x44], param_5[0x44] != 0)) {
      while ((puVar25 = (uint *)param_5[0x48], puVar25 != (uint *)0x0 &&
             ((int)(puVar25[4] << 0x1c) < 0))) {
        param_5[0x48] = *puVar25;
      }
    }
    uVar23 = param_5[0x48];
    if (uVar23 == 0) {
      in_lr = &UNK_0c146e07;
      uVar47 = on_create(param_5);
      uVar23 = (uint)uVar47;
      param_5[0x48] = uVar23;
      if (uVar23 == 0) {
        return (uint *)0xe;
      }
    }
    uVar22 = *(uint *)(uVar23 + 0x10);
    *(uint *)(uVar23 + 0x10) = uVar22 | 8;
    if ((byte)*param_2 != 0) {
      if (*(int *)(uVar23 + 0xc) != 0) {
        func_0x0c070790();
        *(undefined4 *)(uVar23 + 0xc) = 0;
      }
      in_lr = &UNK_0c146e53;
      uVar47 = func_0x0c06756c(param_2);
      *(int *)(uVar23 + 0xc) = (int)uVar47;
      goto code_r0x0c144bd0;
    }
    *(uint *)(uVar23 + 0x10) = uVar22 | 0x18;
    break;
  case (uint *)0x55:
    uVar47 = CONCAT44(puVar14,param_5[0x36]);
    if (param_5[0x36] != 0) {
      in_lr = &UNK_0c146e89;
      uVar47 = func_0x0c070790();
      param_5[0x36] = 0;
    }
    if (param_2 != (uint *)0x0) {
      in_lr = &UNK_0c146e9d;
      uVar47 = func_0x0c06756c(param_2);
      param_5[0x36] = (uint)uVar47;
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x56:
    if (puVar29 != (uint *)0x0) {
      return (uint *)0x7;
    }
    break;
  case (uint *)0x58:
    uVar47 = CONCAT44(puVar14,param_5[0x67]);
    if (param_5[0x67] != 0) {
      in_lr = &UNK_0c147017;
      uVar47 = func_0x0c070790();
      param_5[0x67] = 0;
    }
    if (param_2 != (uint *)0x0) {
      in_lr = &UNK_0c14702b;
      uVar47 = func_0x0c06756c(param_2);
      param_5[0x67] = (uint)uVar47;
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x59:
    in_lr = &UNK_0c147063;
    uVar48 = battery_brightness_state(param_5 + 0x28,param_2);
    uVar23 = (uint)((ulonglong)uVar48 >> 0x20);
    if ((uint *)uVar48 != (uint *)0x0) {
      return (uint *)uVar48;
    }
    uVar47 = (ulonglong)uVar23 << 0x20;
    if (param_5[0x29] == 0) {
      param_5[0x29] = 0x1e;
      uVar47 = (ulonglong)uVar23 << 0x20;
    }
    break;
  case (uint *)0x5a:
    if (apuStack_b8[1] == (uint *)0x62) {
      in_lr = &UNK_0c1470a1;
      uVar48 = battery_brightness_state(param_4 + 0xc,param_2);
      uVar23 = (uint)((ulonglong)uVar48 >> 0x20);
      if ((uint *)uVar48 != (uint *)0x0) {
        return (uint *)uVar48;
      }
      if ((int)param_4[0xc] < 0x12d) {
        uVar47 = (ulonglong)uVar23 << 0x20;
        if ((int)param_4[0xc] < 1) {
          param_4[0xc] = 0x32;
          uVar47 = (ulonglong)uVar23 << 0x20;
        }
      }
      else {
        param_4[0xc] = 300;
        uVar47 = (ulonglong)uVar23 << 0x20;
      }
    }
    else if (apuStack_b8[1] == (uint *)0x63) {
      *(byte *)(param_4 + 0xd) = bVar5;
    }
    else if (apuStack_b8[1] == (uint *)0x0) {
      *(byte *)(param_4 + 0xb) = bVar5;
    }
    break;
  case (uint *)0x61:
    *(byte *)((int)param_5 + 0xfe) = bVar5;
    break;
  case (uint *)0x62:
    if (apuStack_b8[1] == (uint *)0x61) {
      iVar7 = *(int *)(iRam200bdb24 + 0x10) << 7;
      if (-1 < iVar7) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(iVar7,param_5[5]);
      if (param_5[5] != 0) {
        in_lr = &UNK_0c1457c5;
        uVar47 = func_0x0c070790();
        param_5[5] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c1457d9;
        uVar47 = func_0x0c06756c(param_2);
        param_5[5] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
    }
    else {
      if (apuStack_b8[1] != (uint *)0x62) {
        if ((byte)*param_2 == 0x40) {
          param_2 = (uint *)((int)param_2 + 1);
code_r0x0c145798:
          in_lr = &UNK_0c1457a3;
          uVar47 = read_cb(param_5 + 4,param_2);
          puVar25 = (uint *)uVar47;
        }
        else {
          iVar7 = func_0x0c0667a4(param_2,0x3d);
          if (iVar7 == 0) goto code_r0x0c145798;
          in_lr = &UNK_0c145829;
          uVar47 = read_cb(param_5 + 2,param_2);
          puVar25 = (uint *)uVar47;
        }
        if (puVar25 != (uint *)0x0) {
          return puVar25;
        }
        break;
      }
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 3) {
        return (uint *)0xc;
      }
      uVar47 = CONCAT44(puVar14,param_5[6]);
      if (param_5[6] != 0) {
        in_lr = &UNK_0c1457f7;
        uVar47 = func_0x0c070790();
        param_5[6] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c14580b;
        uVar47 = func_0x0c06756c(param_2);
        param_5[6] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
    }
    goto code_r0x0c144744;
  case (uint *)0x63:
    uVar47 = CONCAT44(puVar14,param_5[3]);
    if (param_5[3] != 0) {
      in_lr = &UNK_0c145847;
      uVar47 = func_0x0c070790();
      param_5[3] = 0;
    }
    if (param_2 != (uint *)0x0) {
      in_lr = &UNK_0c14585b;
      uVar47 = func_0x0c06756c(param_2);
      param_5[3] = (uint)uVar47;
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x64:
    puStack_90 = (uint *)0x0;
    puStack_98 = (uint *)0x0;
    if (apuStack_b8[1] == (uint *)0x65) {
      pcVar8 = (char *)func_0x0c0667a4(param_2,0x3d);
      if ((pcVar8 == (char *)0x0) &&
         (pcVar8 = (char *)func_0x0c0667a4(param_2,0x40), pcVar8 == (char *)0x0)) {
        if (param_2 == (uint *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          puVar25 = param_2;
code_r0x0c1459b8:
          puStack_90 = (uint *)func_0x0c06756c(puVar25);
          if (puStack_90 == (uint *)0x0) {
            return (uint *)0xe;
          }
        }
        if (puStack_90 != (uint *)0x0) {
          puStack_98 = (uint *)func_0x0c434888();
        }
      }
      else {
        puVar25 = (uint *)(pcVar8 + 1);
        iVar7 = (int)pcVar8 - (int)param_2;
        if (*pcVar8 != '@') goto code_r0x0c1459b8;
        iVar10 = func_0x0c434c78(0x2c62b0ac,puVar25);
        if (iVar10 == 0) {
          iVar10 = func_0x0c06f4ac();
          iVar10 = iVar10 + 0xc4;
        }
        else {
          iVar10 = func_0x0c064ea8(puVar25,0x2c65c1cc);
          if (iVar10 == 0) {
            battery_aod_mode(param_4,0x2c659996,param_2);
            goto code_r0x0c145968;
          }
        }
        puVar25 = (uint *)countdown_start(&puStack_90,&puStack_98,iVar10);
        iVar9 = func_0x0c06f4ac();
        if (iVar10 != iVar9 + 0xc4) {
          func_0x0c06a1e0(iVar10);
        }
        if (puVar25 != (uint *)0x0) {
          return puVar25;
        }
      }
code_r0x0c145968:
      puVar25 = puStack_90;
      if (puStack_90 == (uint *)0x0) {
        in_lr = &UNK_0c145973;
        uVar47 = func_0x0c06756c(0x2c62996e);
        puStack_90 = (uint *)uVar47;
        if (puStack_90 == (uint *)0x0) {
          return (uint *)0xe;
        }
        puStack_98 = puVar25;
      }
      else {
        puVar14 = (uint *)func_0x0c451f24(puStack_90,puStack_98);
        puVar26 = (uint *)0x0;
        func_0x0c070790(puVar25);
        puStack_90 = (uint *)0x0;
        if (puVar14 == (uint *)0x0) {
          return (uint *)0xe;
        }
        puVar21 = (uint *)func_0x0c434888(puVar14);
        puVar25 = (uint *)0x0;
        while (puVar25 < puVar21) {
          puVar16 = (uint *)((int)puVar25 + 1);
          if (((*(byte *)((int)puVar14 + (int)puVar25) == 0x25) &&
              (in_r12 = (uint)*(byte *)((int)puVar14 + (int)puVar16), in_r12 == 0x32)) &&
             (in_r12 = (uint)((byte *)((int)puVar14 + (int)puVar25))[2], in_r12 == 0x30)) {
            *(byte *)((int)puVar14 + (int)puVar26) = 0x2b;
            puVar16 = (uint *)((int)puVar25 + 3);
          }
          else if (puVar25 != puVar26) {
            *(byte *)((int)puVar14 + (int)puVar26) = *(byte *)((int)puVar14 + (int)puVar25);
          }
          puVar26 = (uint *)((int)puVar26 + 1);
          puVar25 = puVar16;
        }
        *(byte *)((int)puVar14 + (int)puVar26) = 0;
        pbStack_d0 = (byte *)((int)puVar26 + iVar7);
        pbStack_dc = pbStack_d0 + 2;
        puStack_c8 = (uint *)func_0x0c071170(pbStack_dc);
        if (puStack_c8 == (uint *)0x0) {
          func_0x0c1235e8(puVar14);
          return (uint *)0xe;
        }
        if (iVar7 == 0) {
          func_0x0c0669b4(puStack_c8,puVar14);
        }
        else {
          puStack_f0 = param_2;
          puStack_ec = puVar14;
          FUN_0c13665c(puStack_c8,pbStack_dc,0x2c6599d4,iVar7);
          puVar26 = (uint *)(pbStack_d0 + 1);
        }
        in_lr = &UNK_0c145a67;
        puStack_98 = puVar26;
        uVar47 = func_0x0c1235e8(puVar14);
        puStack_90 = puStack_c8;
      }
    }
    else {
      if (((byte)*param_2 == 0x40) && (apuStack_b8[1] != (uint *)0x72)) {
        param_2 = (uint *)((int)param_2 + 1);
        iVar7 = func_0x0c434c78(0x2c62b0ac,param_2);
        if (iVar7 == 0) {
          iVar7 = func_0x0c06f4ac();
          iVar7 = iVar7 + 0xc4;
code_r0x0c145a98:
          if (apuStack_b8[1] == (uint *)0x62) {
code_r0x0c145a9e:
            puVar25 = (uint *)countdown_start(&puStack_90,&puStack_98,iVar7);
code_r0x0c145aae:
            in_lr = &UNK_0c145ab3;
            uVar48 = func_0x0c06f4ac();
            iVar10 = (int)uVar48 + 0xc4;
            uVar47 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),iVar10);
            if (iVar7 != iVar10) {
              in_lr = &UNK_0c145abf;
              uVar47 = func_0x0c06a1e0(iVar7);
            }
          }
          else {
code_r0x0c145ade:
            if (apuStack_b8[1] == (uint *)0x66) {
              if (iVar7 == 0) goto code_r0x0c145ae8;
              goto code_r0x0c145a9e;
            }
            in_lr = &UNK_0c145b0f;
            uVar48 = quickapp_install_file_recv_progress(&puStack_90,iVar7);
            uVar47 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),puStack_90);
            puVar25 = (uint *)uVar48;
            if (puStack_90 != (uint *)0x0) {
              in_lr = &UNK_0c145b19;
              uVar47 = func_0x0c434888();
              puStack_98 = (uint *)uVar47;
            }
            if (iVar7 != 0) goto code_r0x0c145aae;
          }
          if (puVar25 != (uint *)0x0) {
            return puVar25;
          }
          if (puStack_90 != (uint *)0x0) goto code_r0x0c145af6;
        }
        else {
          iVar7 = func_0x0c064ea8(param_2,0x2c65c1cc);
          if (iVar7 != 0) goto code_r0x0c145a98;
          battery_aod_mode(param_4,0x2c659996,param_2);
          if (apuStack_b8[1] != (uint *)0x62) goto code_r0x0c145ade;
        }
code_r0x0c145ae8:
        in_lr = &UNK_0c145aef;
        uVar47 = func_0x0c06756c(0x2c62996e);
        puStack_90 = (uint *)uVar47;
        if (puStack_90 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      else {
        puStack_90 = (uint *)func_0x0c06756c(param_2);
        if (puStack_90 == (uint *)0x0) {
          return (uint *)0xe;
        }
        in_lr = &UNK_0c145b3f;
        uVar47 = func_0x0c434888();
        puStack_98 = (uint *)uVar47;
      }
code_r0x0c145af6:
      if (apuStack_b8[1] == (uint *)0x66) {
        *(byte *)((int)param_5 + 0x1c3) = 1;
      }
    }
    puVar14 = puStack_90;
    puVar25 = puStack_98;
    uVar23 = param_5[0x12];
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar23);
    if (uVar23 == 0) {
      param_5[0x12] = (uint)puStack_90;
      param_5[0x14] = (uint)puStack_98;
      param_5[0x15] = 0;
    }
    else {
      uVar27 = param_5[0x14];
      uVar22 = func_0x0c071170((byte *)((int)puStack_98 + uVar27 + 2));
      param_5[0x12] = uVar22;
      if (uVar22 == 0) {
        func_0x0c070790(uVar23);
        func_0x0c070790(puVar14);
        return (uint *)0xe;
      }
      func_0x0c4349f0(uVar22,uVar23,uVar27);
      if (apuStack_b8[1] == (uint *)0x66) {
        func_0x0c4349f0(param_5[0x12] + uVar27,puVar14,puVar25);
        *(byte *)(param_5[0x12] + uVar27 + (int)puVar25) = 0;
        uVar22 = param_5[0x15];
        bVar44 = CARRY4((uint)puVar25,param_5[0x14]);
        pbVar17 = (byte *)((int)puVar25 + param_5[0x14]);
      }
      else {
        *(undefined1 *)(param_5[0x12] + uVar27) = 0x26;
        func_0x0c4349f0(uVar27 + 1 + param_5[0x12],puVar14,puVar25);
        pbVar17 = (byte *)((int)puVar25 + 1);
        pbVar17[param_5[0x12] + uVar27] = 0;
        uVar22 = param_5[0x15];
        bVar44 = CARRY4((uint)pbVar17,param_5[0x14]);
        pbVar17 = pbVar17 + param_5[0x14];
      }
      param_5[0x14] = (uint)pbVar17;
      param_5[0x15] = uVar22 + bVar44;
      func_0x0c070790(uVar23);
      in_lr = &UNK_0c145b95;
      uVar47 = func_0x0c070790(puVar14);
    }
    break;
  case (uint *)0x65:
    in_lr = &UNK_0c145c09;
    uVar48 = func_0x0c06683a(param_2,0x2c6599dc);
    if ((undefined1 *)uVar48 == (undefined1 *)0x0) {
      *(byte *)(param_5 + 0x40) = 0;
    }
    else {
      *(byte *)(param_5 + 0x40) = 1;
      *(undefined1 *)uVar48 = 0;
    }
    uVar47 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),param_5[0x16]);
    puVar25 = param_2;
    if ((byte)*param_2 == 0) {
      puVar25 = (uint *)0x0;
    }
    if (param_5[0x16] != 0) {
      in_lr = &UNK_0c145c2b;
      uVar47 = func_0x0c070790();
      param_5[0x16] = 0;
    }
    if (puVar25 != (uint *)0x0) {
      in_lr = &UNK_0c145c3d;
      uVar47 = func_0x0c06756c(puVar25);
      param_5[0x16] = (uint)uVar47;
      goto code_r0x0c144bd0;
    }
    break;
  case (uint *)0x66:
    switch(apuStack_b8[1]) {
    case (uint *)0x61:
      *(byte *)(param_4 + 9) = bVar5;
      break;
    case (uint *)0x62:
      *(byte *)((int)param_4 + 0x25) = bVar5;
      break;
    case (uint *)0x63:
      *(byte *)(param_5 + 0x3d) = bVar5;
      break;
    case (uint *)0x64:
      *(byte *)((int)param_5 + 0x102) = bVar5;
      break;
    case (uint *)0x65:
      *(byte *)(param_5 + 0xbe) = bVar5;
      break;
    default:
      *(byte *)((int)param_5 + 0x101) = bVar5;
    }
    if ((*(byte *)((int)param_5 + 0x101) != 0) && (*(byte *)((int)param_5 + 0x102) != 0)) {
      FUN_0c1409b0(param_5[0xb1],0x2c6599e2);
      return (uint *)0x4;
    }
    break;
  case (uint *)0x67:
    *(byte *)((int)param_5 + 0x1b3) = bVar5;
    break;
  case (uint *)0x68:
    if (puVar29 != (uint *)0x0) {
      if (param_2 != (uint *)0x0) {
        uVar23 = func_0x0c06756c(param_2);
        param_4[0xe] = uVar23;
        if (uVar23 == 0) {
          return (uint *)0xe;
        }
      }
      return (uint *)0x5;
    }
    break;
  case (uint *)0x69:
    *(byte *)((int)param_5 + 0x103) = bVar5;
    break;
  case (uint *)0x6a:
    *(byte *)(param_5 + 7) = bVar5;
    break;
  case (uint *)0x6b:
    if (apuStack_b8[1] == (uint *)0x64) {
      *(byte *)((int)param_5 + 0x1b6) = bVar5;
    }
    else {
      *(byte *)((int)param_5 + 0x1b5) = bVar5;
    }
    break;
  case (uint *)0x6c:
    *(byte *)((int)param_5 + 0x105) = bVar5;
    break;
  case (uint *)0x6d:
    in_lr = &UNK_0c146b1f;
    uVar47 = func_0x0c44cdb0(param_5 + 0x18,param_2);
    puVar25 = (uint *)uVar47;
    goto joined_r0x0c146de2;
  case (uint *)0x6e:
    if (apuStack_b8[1] == (uint *)0x65) {
      uVar47 = CONCAT44(puVar14,param_5[0x43]);
      if (param_5[0x43] != 0) {
        in_lr = &UNK_0c146b5d;
        uVar47 = func_0x0c070790();
        param_5[0x43] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146b71;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x43] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    }
    if (apuStack_b8[1] == (uint *)0x6f) {
      *(byte *)(param_5 + 0x42) = bVar5;
    }
    else {
      *(byte *)((int)param_5 + 0x109) = bVar5;
    }
    break;
  case (uint *)0x6f:
code_r0x0c146bfc:
    if ((param_5[0x47] != 0) || (param_5[0x47] = param_5[0x44], param_5[0x44] != 0)) {
      while ((puVar25 = (uint *)param_5[0x47], puVar25 != (uint *)0x0 &&
             (puVar14 = (uint *)(puVar25[4] << 0x1f), (int)puVar14 < 0))) {
        param_5[0x47] = *puVar25;
      }
    }
    uVar47 = CONCAT44(puVar14,puVar21);
    uVar23 = param_5[0x47];
    if (uVar23 == 0) {
      in_lr = &UNK_0c146c19;
      uVar47 = on_create(param_5);
      uVar23 = (uint)uVar47;
      param_5[0x47] = uVar23;
      if (uVar23 == 0) {
        return (uint *)0xe;
      }
    }
    if (puVar26 == (uint *)0x6f) {
      if ((byte)*param_2 == 0) {
        battery_aod_mode(param_4,0x2c659b08);
        return (uint *)0x4;
      }
      if (*(int *)(uVar23 + 8) != 0) {
        func_0x0c070790();
        *(undefined4 *)(uVar23 + 8) = 0;
      }
      in_lr = &UNK_0c146c65;
      uVar47 = func_0x0c06756c(param_2);
      *(int *)(uVar23 + 8) = (int)uVar47;
      if ((int)uVar47 == 0) {
        return (uint *)0xe;
      }
      uVar22 = *(uint *)(uVar23 + 0x10);
code_r0x0c146c6e:
      uVar22 = uVar22 & 0xfffffffb;
    }
    else {
      *(undefined4 *)(uVar23 + 8) = 0;
      uVar22 = *(uint *)(uVar23 + 0x10);
      if (puVar29 == (uint *)0x0) goto code_r0x0c146c6e;
      uVar22 = uVar22 | 4;
    }
    *(uint *)(uVar23 + 0x10) = uVar22 | 1;
    break;
  case (uint *)0x70:
    *(byte *)((int)param_5 + 0xfd) = bVar5;
    break;
  case (uint *)0x71:
    break;
  case (uint *)0x72:
    if ((9 < (byte)*param_2 - 0x30) ||
       (puVar14 = (uint *)func_0x0c0667a4(param_2,0x2d), puVar14 != (uint *)0x0)) {
      pbVar17 = (byte *)((int)param_2 + -1);
      do {
        pbVar17 = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
        if (uVar23 == 0) goto code_r0x0c146d8a;
        puVar14 = (uint *)(uVar23 - 0x30);
      } while ((puVar14 < (uint *)0xa) || (uVar23 - 0x2c < 2));
      battery_aod_mode(param_4,0x2c659b8f);
      puVar14 = extraout_r1_01;
code_r0x0c146d8a:
      if (param_5[0x27] != 0) {
        func_0x0c070790(param_5[0x27],puVar14);
        param_5[0x27] = 0;
      }
      in_lr = &UNK_0c146da1;
      uVar47 = func_0x0c06756c(param_2);
      param_5[0x27] = (uint)uVar47;
      goto code_r0x0c144bd0;
    }
    iVar7 = alarm_enable_alarm(param_2,0,10,&puStack_98);
    if (iVar7 != 0) {
      battery_aod_mode(param_4,0x2c659b28);
      return (uint *)0x4;
    }
    battery_aod_mode(param_4,0x2c659b41);
    puStack_f0 = puStack_98;
    puStack_ec = puStack_94;
    FUN_0c13665c(&puStack_90,0x20,0x2c656bd8);
    func_0x0c070790(param_5[0x27]);
    param_5[0x27] = 0;
    in_lr = &UNK_0c146d5b;
    uVar47 = func_0x0c06756c(&puStack_90);
    param_5[0x27] = (uint)uVar47;
    if ((uint)uVar47 == 0) {
      return (uint *)0xe;
    }
    break;
  case (uint *)0x73:
    *(byte *)((int)param_4 + 5) = bVar5;
    *(byte *)(param_4 + 1) = bVar5;
    if ((int)*param_4 < 0) {
      *param_4 = (uint)puStack_bc;
    }
    break;
  case (uint *)0x74:
    in_lr = &UNK_0c146ddf;
    uVar47 = read_cb(param_5 + 0x83,param_2);
    puVar25 = (uint *)uVar47;
joined_r0x0c146de2:
    if (puVar25 != (uint *)0x0) {
      return puVar25;
    }
    break;
  case (uint *)0x75:
    uVar47 = CONCAT44(puVar14,param_5[0x2e]);
    if (param_5[0x2e] != 0) {
      in_lr = &UNK_0c146e63;
      uVar47 = func_0x0c070790();
      param_5[0x2e] = 0;
    }
    if (param_2 != (uint *)0x0) {
      in_lr = &UNK_0c146e77;
      uVar47 = func_0x0c06756c(param_2);
      param_5[0x2e] = (uint)uVar47;
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x76:
    if (puVar29 == (uint *)0x0) {
      *(byte *)((int)param_4 + 0x19) = bVar5;
    }
    else {
      func_0x0c070790(param_4[4]);
      param_4[4] = 0;
      in_lr = &UNK_0c146ebf;
      uVar47 = func_0x0c06756c(0x2c63643d);
      param_4[4] = (uint)uVar47;
      if ((uint)uVar47 == 0) {
        return (uint *)0xe;
      }
      if ((*(byte *)((int)param_4 + 0x19) != 0) && (*(byte *)((int)param_4 + 0x19) != 3)) {
        in_lr = &UNK_0c146edb;
        uVar47 = battery_aod_mode(param_4,0x2c659c2a);
      }
      *(byte *)((int)param_4 + 0x19) = 3;
    }
    break;
  case (uint *)0x77:
    if ((byte)*param_2 != 0x40) {
      if (param_5[0x71] != 0) {
        func_0x0c070790();
        param_5[0x71] = 0;
      }
      in_lr = &UNK_0c146fa7;
      uVar47 = func_0x0c06756c(param_2);
      param_5[0x71] = (uint)uVar47;
      goto code_r0x0c144bd0;
    }
    param_2 = (uint *)((int)param_2 + 1);
    iVar7 = func_0x0c434c78(0x2c62b0ac,param_2);
    if (iVar7 == 0) {
      iVar7 = func_0x0c06f4ac();
      iVar7 = iVar7 + 0xc4;
      puVar25 = (uint *)0x2c658107;
    }
    else {
      iVar7 = func_0x0c064ea8(param_2,0x2c65c306);
      puVar25 = param_2;
    }
    func_0x0c070790(param_5[0x71]);
    param_5[0x71] = 0;
    in_lr = &UNK_0c146f51;
    uVar47 = quickapp_install_file_recv_progress(param_5 + 0x71,iVar7);
    puVar14 = (uint *)uVar47;
    if (iVar7 != 0) {
      in_lr = &UNK_0c146f59;
      uVar48 = func_0x0c06f4ac();
      iVar10 = (int)uVar48 + 0xc4;
      uVar47 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),iVar10);
      if (iVar7 != iVar10) {
        in_lr = &UNK_0c146f65;
        uVar47 = func_0x0c06a1e0(iVar7);
      }
    }
    if (puVar14 != (uint *)0x0) {
      return puVar14;
    }
    if (param_5[0x71] == 0) {
      in_lr = &UNK_0c146f7f;
      uVar47 = battery_aod_mode(param_4,0x2c659c63,puVar25);
    }
    break;
  case (uint *)0x78:
    if (apuStack_b8[1] == (uint *)0x61) {
      uVar47 = CONCAT44(puVar14,param_5[0x8e]);
      if (param_5[0x8e] != 0) {
        in_lr = &UNK_0c146fbf;
        uVar47 = func_0x0c070790();
        param_5[0x8e] = 0;
      }
      if (param_2 != (uint *)0x0) {
        in_lr = &UNK_0c146fd3;
        uVar47 = func_0x0c06756c(param_2);
        param_5[0x8e] = (uint)uVar47;
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    }
    uVar47 = CONCAT44(puVar14,param_5[0x37]);
    if (param_5[0x37] != 0) {
      in_lr = &UNK_0c146fe5;
      uVar47 = func_0x0c070790();
      param_5[0x37] = 0;
    }
    if (param_2 != (uint *)0x0) {
      in_lr = &UNK_0c147001;
      uVar47 = func_0x0c06756c(param_2);
      param_5[0x37] = (uint)uVar47;
      if ((uint)uVar47 == 0) {
        return (uint *)0xe;
      }
    }
    param_5[0x38] = 0;
    break;
  case (uint *)0x79:
    in_lr = &UNK_0c14703d;
    uVar48 = battery_brightness_state(param_5 + 0x29,param_2);
    uVar23 = (uint)((ulonglong)uVar48 >> 0x20);
    if ((uint *)uVar48 != (uint *)0x0) {
      return (uint *)uVar48;
    }
    uVar47 = (ulonglong)uVar23 << 0x20;
    if (param_5[0x28] == 0) {
      param_5[0x28] = 1;
      uVar47 = (ulonglong)uVar23 << 0x20;
    }
    break;
  case (uint *)0x7a:
    bVar5 = (byte)*param_2;
    if (bVar5 == 0x2d) {
      bVar18 = 2;
      param_2 = (uint *)((int)param_2 + 1);
    }
    else if (bVar5 == 0x3d) {
      bVar18 = 3;
      param_2 = (uint *)((int)param_2 + 1);
    }
    else {
      bVar18 = 1;
      if (bVar5 == 0x2b) {
        param_2 = (uint *)((int)param_2 + 1);
      }
    }
    *(byte *)(param_5 + 0x7a) = bVar18;
    func_0x0c06b470(0);
    puStack_90 = (uint *)0xffffffff;
    uStack_8c = 0xffffffff;
    in_lr = &UNK_0c14710f;
    uVar47 = func_0x0c45798c(param_2,&puStack_90);
    if ((int)uVar47 == 0) {
      uVar23 = uStack_8c;
      puVar25 = puStack_90;
      if (uStack_8c == 0xffffffff && puStack_90 == (uint *)0xffffffff) {
        puStack_90 = (uint *)0x0;
        uStack_8c = 0;
        uVar23 = uStack_8c;
        puVar25 = puStack_90;
      }
    }
    else {
      uVar23 = 0xffffffff;
      puVar25 = (uint *)0xffffffff;
    }
    param_5[0x7c] = (uint)puVar25;
    param_5[0x7d] = uVar23;
    if (uVar23 == 0xffffffff && puVar25 == (uint *)0xffffffff) {
      in_lr = &UNK_0c147149;
      uVar48 = func_0x0c2ffc38(param_2,&puStack_90);
      iVar7 = (int)uVar48 + 1;
      if (iVar7 == 0) {
        piVar11 = (int *)func_0x0c064120();
        if (*piVar11 != 2) {
          puVar12 = (undefined4 *)func_0x0c064120();
          uVar6 = func_0x0c068494(*puVar12);
          battery_aod_mode(param_4,0x2c659c75,uVar6);
        }
      }
      else if (-1 < (int)uStack_5c) {
        param_5[0x7c] = uStack_60;
        param_5[0x7d] = uStack_5c;
        uVar47 = CONCAT44((int)((ulonglong)uVar48 >> 0x20),iVar7);
        break;
      }
      *(byte *)(param_5 + 0x7a) = 0;
      in_lr = &UNK_0c147163;
      uVar47 = battery_aod_mode(param_4,0x2c659c91);
    }
  }
code_r0x0c144748:
  if (apuStack_b8[0] != (uint *)0x0) {
    return (uint *)0x0;
  }
  if (uStack_c4 != 0) {
    return (uint *)0x0;
  }
  unaff_r6 = (uint *)(uint)(byte)*puStack_c0;
  if (unaff_r6 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar25 = (uint *)0xffffffff;
  if ((byte)*uStack_cc != 0) {
    return (uint *)0x0;
  }
  goto code_r0x0c14451c;
code_r0x0c1c4ec4:
  *(byte *)((int)unaff_r6 + (int)puVar26) = *(byte *)((int)unaff_r6 + (int)puVar26) << 4;
  puVar14 = puVar16;
  do {
    uStack_c4 = uStack_c4 + 1;
    sVar20 = (short)puVar14;
    if ((int)param_4 < (int)param_2) {
code_r0x0c1c4d3e:
      if ((*(ushort *)((int)puVar21 + ((int)puVar14 + 0x7fffffff) * 2) != 0) ||
         (*(ushort *)((int)puStack_bc + (int)((int)puVar14 + 0x7fffffff) * 2) != 0)) {
        uVar23 = (uint)((short)puVar29 * -0x4b400000) >> 0x16;
        if (uVar23 < 0x201) {
          uVar22 = uVar23 * uVar23;
        }
        else {
          uVar22 = (0x400 - uVar23) * (0x400 - uVar23);
        }
        *(ushort *)((int)puVar21 + (int)puVar14 * 2) = 0;
        *(ushort *)((int)puStack_bc + (int)puVar14 * 2) = 0;
        if (uVar23 < 0x201) {
          bVar5 = (byte)(uVar22 >> 0xf);
        }
        else {
          bVar5 = 0xf - (char)((int)uVar22 >> 0xf);
        }
        *(byte *)(puVar25[1] + (int)puVar14) = bVar5;
        *(byte *)(puVar25[1] + (int)puVar14) = *(byte *)(puVar25[1] + (int)puVar14) << 4;
        puVar14 = (uint *)(int)(short)(sVar20 + 1);
      }
      puVar26 = (uint *)((int)puVar14 + -2);
      puVar16 = puVar14;
      goto code_r0x0c1c4da4;
    }
    puVar26 = param_2 + 1;
    ppuVar28 = apuStack_a8;
    ppuVar30 = apuStack_b8;
    do {
      if ((int)puStack_c8 < 1) {
        sVar1 = (short)puStack_c8 + 3 + (short)((int)param_2 << 1);
      }
      else {
        sVar1 = (short)puStack_c8 + 5 + ((short)param_2 - (short)param_4) * 2;
        param_4 = (uint *)(int)(short)((short)param_4 + -1);
      }
      puStack_c8 = (uint *)(int)sVar1;
      uVar19 = (short)param_2 + 1;
      param_2 = (uint *)(int)(short)uVar19;
      if ((int)param_4 < (int)param_2) goto code_r0x0c1c4d3e;
      *ppuVar30 = (uint *)((int)param_4 >> 2);
      *ppuVar28 = (uint *)((uint)param_4 & 3);
      ppuVar28 = ppuVar28 + 1;
      ppuVar30 = ppuVar30 + 1;
    } while ((uint)uVar19 != ((uint)puVar26 & 0xffff));
    in_r12 = (int)puVar14 * 2;
    uVar19 = (ushort)apuStack_b8[0];
    uStack_cc = (uint *)(int)(short)uVar19;
    puStack_c0 = (uint *)(int)(short)(ushort)uStack_c4;
    pbStack_dc = (byte *)((uint)apuStack_a8[1] & 0xff);
    uStack_d4 = uStack_9c & 0xff;
    pbStack_d0 = (byte *)(uStack_a0 & 0xff);
    uStack_e0 = (uint)puVar14 & 0xffff;
    in_lr = (undefined *)((uint)apuStack_a8[0] & 0xff);
    puVar26 = (uint *)(int)(short)(sVar20 + 1);
    if (apuStack_b8[0] != uStack_ac) break;
    *(ushort *)((int)puVar21 + (int)puVar14 * 2) = uVar19;
    *(ushort *)((int)puStack_bc + (int)puVar14 * 2) = (ushort)uStack_c4;
    *(byte *)(puVar25[1] + (int)puVar14) =
         (char)uStack_9c + (char)uStack_a0 + (char)apuStack_a8[1] + (byte)apuStack_a8[0];
    *(byte *)(puVar25[1] + (int)puVar14) = *(byte *)(puVar25[1] + (int)puVar14) << 4;
    puVar14 = puVar26;
  } while( true );
  puStack_d8 = (uint *)(int)(short)(uVar19 - 1);
  puVar16 = (uint *)(int)(short)(sVar20 + 2);
  unaff_r6 = apuStack_b8[0];
  if (apuStack_b8[0] == apuStack_b8[1]) {
code_r0x0c1c4ecc:
    uVar47 = CONCAT44(puVar14,puVar21);
    bVar5 = (char)in_lr + (char)pbStack_dc;
    *(short *)((int)puVar21 + in_r12) = (short)uStack_cc;
    *(short *)((int)puStack_bc + in_r12) = (short)puStack_c0;
    if (unaff_r6 == apuStack_b8[2]) {
      *(byte *)(puVar25[1] + (int)puVar14) = bVar5 + (char)pbStack_d0;
      in_r12 = puVar25[1];
code_r0x0c1c4f20:
      iVar7 = (int)(uVar47 >> 0x20);
      puVar21 = (uint *)uVar47;
      *(char *)(in_r12 + iVar7) = *(char *)(in_r12 + iVar7) << 4;
      *(ushort *)((int)puVar21 + (int)puVar26 * 2) = (ushort)puStack_d8;
      *(ushort *)((int)puStack_bc + (int)puVar26 * 2) = (ushort)puStack_c0;
      uVar23 = puVar25[1];
      bVar5 = (char)uStack_d4 + 0xc;
    }
    else {
      *(byte *)(puVar25[1] + (int)puVar14) = bVar5;
      in_r12 = puVar25[1];
code_r0x0c1c4ef2:
      iVar7 = (int)(uVar47 >> 0x20);
      puVar21 = (uint *)uVar47;
      *(char *)(in_r12 + iVar7) = *(char *)(in_r12 + iVar7) << 4;
      *(ushort *)((int)puVar21 + (int)puVar26 * 2) = (ushort)puStack_d8;
      *(ushort *)((int)puStack_bc + (int)puVar26 * 2) = (ushort)puStack_c0;
      uVar23 = puVar25[1];
      bVar5 = (char)pbStack_d0 + (char)uStack_d4 + 8;
    }
  }
  else {
    *(ushort *)((int)puVar21 + (int)puVar14 * 2) = uVar19;
    *(ushort *)((int)puStack_bc + (int)puVar14 * 2) = (ushort)uStack_c4;
    *(byte *)(puVar25[1] + (int)puVar14) = (byte)apuStack_a8[0];
    *(byte *)(puVar25[1] + (int)puVar14) = *(byte *)(puVar25[1] + (int)puVar14) << 4;
    *(ushort *)((int)puVar21 + (int)puVar26 * 2) = uVar19 - 1;
    *(ushort *)((int)puStack_bc + (int)puVar26 * 2) = (ushort)uStack_c4;
    uVar23 = puVar25[1];
    bVar5 = (char)uStack_9c + (char)apuStack_a8[1] + (char)uStack_a0 + '\x04';
  }
  *(byte *)(uVar23 + (int)puVar26) = bVar5;
  unaff_r6 = (uint *)puVar25[1];
  goto code_r0x0c1c4ec4;
code_r0x0c1c4f48:
  while( true ) {
    iVar7 = (int)(uVar47 >> 0x20);
    puVar21 = (uint *)uVar47;
    *(ushort *)((int)puVar15 + iVar7 * 2) = *(ushort *)((int)puVar21 + (int)puVar26 * 2);
    pbVar17 = (byte *)(puVar25[1] + (int)puVar26);
    puVar26 = (uint *)((int)puVar26 + -1);
    *(byte *)(puVar25[1] + iVar7) = *pbVar17;
    puVar14 = (uint *)(int)(short)((short)(uVar47 >> 0x20) + 1);
code_r0x0c1c4da4:
    uVar47 = CONCAT44(puVar14,puVar21);
    if ((int)puVar26 < 0) break;
    *(ushort *)((int)puVar21 + (int)puVar14 * 2) = *(ushort *)((int)puStack_bc + (int)puVar26 * 2);
    puVar15 = puStack_bc;
  }
  puVar29 = puVar16;
  if (0 < (int)puVar16) {
    puVar29 = (uint *)(((uint)puVar16 & 0xffff) - 1);
  }
  sVar20 = (short)puVar29;
  if ((int)puVar16 < 1) {
    sVar20 = 0;
  }
  sVar1 = (short)puVar16;
  puVar16 = (uint *)0x0;
  uVar47 = CONCAT44((int)(short)(sVar1 + sVar20),puVar21);
  *(undefined2 *)puVar25[3] = 0;
  goto code_r0x0c1c4dc0;
code_r0x0c1c47a6:
  if (uStack_cc._2_2_ < (short)*(ushort *)((int)param_2 + 10)) {
code_r0x0c1c484e:
    func_0x0c1c13e0(puVar25);
    puVar25[1] = param_2[8];
    puVar25[2] = param_2[7];
    puVar25[3] = param_2[6];
    *(byte *)(*(int *)*param_4 + 0x10) =
         *(byte *)(*(int *)*param_4 + 0x10) & 0xbf |
         (byte)((*(byte *)((int)param_2 + 0x25) & 1) << 6);
    if ((code *)puVar25[0x12] != (code *)0x0) {
      (*(code *)puVar25[0x12])(puVar25,param_2);
    }
    puVar25 = (uint *)func_0x0c1d8498(param_2);
    return puVar25;
  }
  if (uStack_d4 != 0) {
    uVar23 = 0;
    if (unaff_r6 != (uint *)0x2) {
      iVar7 = func_0x0c1d7bd4(param_2 + 2,puVar29,0);
      if (iVar7 != 0) {
        apuStack_b8[0] = (uint *)((uint)apuStack_b8[0] & 0xffffff00);
        apuStack_b8[1] = param_2 + 2;
        func_0x0c1c0ad4(puVar26,0x13,apuStack_b8);
        uVar23 = (uint)apuStack_b8[0] & 0xff;
        if (uVar23 == 0) goto code_r0x0c1c47f8;
      }
      uVar23 = 1;
      *(ushort *)((int)param_2 + 0xe) = (*(ushort *)((int)param_2 + 10) + (ushort)param_2[4]) - 1;
    }
code_r0x0c1c47f8:
    if ((short)*(ushort *)((int)param_2 + 6) < (short)*(ushort *)((int)param_2 + 0xe)) {
      *(ushort *)((int)param_2 + 0xe) = *(ushort *)((int)param_2 + 6);
    }
    if ((code *)puVar25[0x10] != (code *)0x0) {
      (*(code *)puVar25[0x10])(puVar25,param_2,uVar23);
    }
  }
  func_0x0c1c48f0(puVar25,puVar26);
  uStack_ac = (uint *)CONCAT22((*(ushort *)((int)puVar26 + 0x16) + (short)puStack_d8) -
                               ((short *)puVar25[2])[1],
                               ((ushort)puVar26[5] + (short)pbStack_dc) - *(short *)puVar25[2]);
  func_0x0c1c13e0(puVar25);
  if ((code *)puVar25[0x11] != (code *)0x0) {
    (*(code *)puVar25[0x11])(puVar25,param_2,apuStack_b8 + 2);
  }
  if (uStack_d4 == 0) goto code_r0x0c1c484e;
  uVar19 = *(ushort *)((int)param_2 + 0xe) + 1;
  *(ushort *)((int)param_2 + 10) = uVar19;
  *(ushort *)((int)param_2 + 0xe) = uVar19 + (*(ushort *)((int)param_2 + 0x12) - 1);
  goto code_r0x0c1c47a6;
code_r0x0c1c4f78:
  while( true ) {
    while( true ) {
      if (((int)(short)*(ushort *)((int)puVar15 + (int)puVar16 * 2) != in_r12) ||
         ((int)(uVar47 >> 0x20) <= (int)puVar16)) break;
      uVar19 = *(ushort *)((int)uVar47 + (int)puVar16 * 2);
      puVar16 = (uint *)((int)puVar16 + 1);
      if ((int)(uint)*(ushort *)(in_lr + puVar25[2]) <= (int)(short)uVar19) {
        uVar19 = *(ushort *)(in_lr + puVar25[2]);
      }
      *(ushort *)(in_lr + puVar25[2]) = uVar19;
      puVar15 = puStack_bc;
    }
    param_5 = (uint *)((int)param_5 + 1);
code_r0x0c1c4dc0:
    in_r12 = (uint)(short)param_5;
    if ((int)(uVar47 >> 0x20) <= (int)puVar16) break;
    in_lr = (undefined *)(in_r12 << 1);
    *(short *)(puVar25[3] + in_r12 * 2) = (short)puVar16;
    *(undefined2 *)(puVar25[2] + in_r12 * 2) = *(undefined2 *)((int)uVar47 + (int)puVar16 * 2);
    puVar15 = puStack_bc;
  }
  puVar25 = (uint *)func_0x0c1d99dc();
  return puVar25;
}


