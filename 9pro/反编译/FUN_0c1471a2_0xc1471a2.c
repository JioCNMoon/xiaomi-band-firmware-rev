//  @ 0xc1471a2  (thumb)

/* WARNING: Instruction at (ram,0x0c1c51c2) overlaps instruction at (ram,0x0c1c51c0)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c1471a2(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined *puVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  uint *extraout_r1;
  uint *puVar19;
  byte *pbVar20;
  uint uVar21;
  short *psVar22;
  char cVar23;
  ushort uVar24;
  short sVar25;
  uint uVar26;
  uint *puVar27;
  undefined1 *puVar28;
  uint *puVar29;
  uint *puVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  uint **unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint in_r12;
  undefined *in_lr;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  ulonglong uVar38;
  uint *in_stack_00000000;
  uint *in_stack_00000004;
  uint *in_stack_00000008;
  uint *in_stack_0000000c;
  uint *in_stack_00000024;
  undefined1 auStack_190 [8];
  uint auStack_188 [4];
  uint *puStack_178;
  uint *puStack_164;
  undefined8 uStack_34;
  uint *puStack_14;
  
LAB_0c144748:
  if (unaff_r7[10] != (uint *)0x0) {
    return (uint *)0x0;
  }
  if (unaff_r7[7] != (uint *)0x0) {
    return unaff_r7[10];
  }
  bVar2 = *(byte *)unaff_r7[8];
  puVar32 = (uint *)(uint)bVar2;
  if (puVar32 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (*(char *)unaff_r7[5] != '\0') {
    return unaff_r7[7];
  }
  puVar30 = (uint *)(uint)*(byte *)unaff_r7[8];
  unaff_r7[8] = (uint *)((int)unaff_r7[8] + 1);
  if (unaff_r7[10] == (uint *)0x0) {
    uVar26 = (uint)unaff_r7[10];
  }
  else {
    uVar26 = (uint)*(byte *)unaff_r7[8];
  }
  unaff_r7[0xb] = (uint *)uVar26;
  puVar29 = (uint *)0x0;
  while ((uint *)(uint)**(byte **)((int)puVar29 * 0xc + 0x2c65cb08) != puVar30) {
    puVar29 = (uint *)((int)puVar29 + 1);
    if (puVar29 == (uint *)0xfe) {
      return (uint *)0x2;
    }
  }
  puVar18 = (undefined1 *)0x2c65cb08;
  uVar38 = CONCAT44(0x2c65cb08,param_1);
  bVar1 = *(byte *)((int)puVar29 * 0xc + 0x2c65cb10);
  if (bVar1 < 2) {
    if ((bVar1 == 0) && (unaff_r11 == (uint *)0x0)) {
      return (uint *)0x10;
    }
    unaff_r7[7] = (uint *)0x0;
  }
  else {
    if ((unaff_r7[10] == (uint *)0x0) && (*(char *)unaff_r7[8] != '\0')) {
      uVar26 = 1;
      unaff_r8 = unaff_r7[8];
    }
    else {
      if (unaff_r8 == (uint *)0x0) {
        return (uint *)0x3;
      }
      puVar18 = (undefined1 *)unaff_r7[5];
      *puVar18 = 1;
      uVar26 = 0;
    }
    unaff_r7[7] = (uint *)uVar26;
    uVar38 = CONCAT44(puVar18,param_1);
    if (((bVar1 == 3) && (uVar38 = CONCAT44(puVar18,param_1), (char)*unaff_r8 == '-')) &&
       (uVar38 = CONCAT44(puVar18,param_1), *(char *)((int)unaff_r8 + 1) != '\0')) {
      in_lr = (undefined *)0xc144599;
      uVar38 = battery_aod_mode();
    }
  }
  puVar11 = (uint *)(uVar38 >> 0x20);
  param_1 = (uint *)uVar38;
  cVar5 = (char)unaff_r11;
  switch(puVar30) {
  case (uint *)0x23:
    uVar26 = (uint)unaff_r7[0xb];
    bVar36 = uVar26 == 0x6d;
    if (bVar36) {
      uVar26 = (uint)unaff_r7[9];
    }
    if (bVar36) {
      *(char *)((int)unaff_r10 + 5) = (char)uVar26;
    }
    else {
      unaff_r10[7] = (uint)unaff_r11;
    }
    goto LAB_0c144748;
  case (uint *)0x24:
    uVar26 = (uint)unaff_r7[0xb];
    puVar27 = (uint *)(uVar26 - 0x21);
    bVar35 = (uint *)0x5c < puVar27;
    bVar37 = SBORROW4((int)puVar27,0x5d);
    bVar34 = (int)(uVar26 - 0x7e) < 0;
    bVar36 = puVar27 == (uint *)0x5d;
    puVar19 = (uint *)&UNK_0c144d4c;
    puVar15 = puVar27;
    puVar18 = (undefined1 *)register0x00000054;
    switch(puVar27) {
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
      goto code_r0x0c1c4748;
    case (uint *)0x2:
      goto code_r0x0c1c524a;
    case (uint *)0xf:
      goto code_r0x0c1c5252;
    case (uint *)0x10:
      *(undefined2 *)(uVar26 - 0x1d) = 0x4d4c;
      goto code_r0x0c1c525c;
    case (uint *)0x11:
      goto code_r0x0c1c4f78;
    case (uint *)0x12:
      goto code_r0x0c1c5264;
    case (uint *)0x13:
      param_1 = (uint *)((int)param_1 + 0x96);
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
      param_1 = (uint *)((int)param_1 >> 0x20);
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
      uVar38 = CONCAT44(puVar11,(uint)param_1 >> 0x1c);
      break;
    case (uint *)0x36:
      goto code_r0x0c1c5572;
    case (uint *)0x37:
      puVar29 = (uint *)0x5135300;
      goto code_r0x0c1c5580;
    case (uint *)0x38:
      goto code_r0x0c1c55a0;
    case (uint *)0x39:
      goto code_r0x0c1c55c6;
    case (uint *)0x40:
      goto code_r0x0c1c4ec4;
    case (uint *)0x41:
      param_1 = (uint *)0xc;
      goto code_r0x0c1c4ecc;
    case (uint *)0x42:
      goto code_r0x0c1c4ef2;
    case (uint *)0x43:
      unaff_r7 = &puStack_14;
      unaff_r8 = (uint *)&UNK_0c144d4c;
      puVar19 = in_stack_00000024;
    case (uint *)0x44:
      unaff_r10 = (uint *)(uint)*(byte *)((int)puVar19 + 0x12);
      puVar32 = param_1;
      unaff_r9 = puVar11;
code_r0x0c1c4fb8:
      uVar38 = CONCAT44(puVar19 + 2,unaff_r7 + 2);
      break;
    case (uint *)0x45:
      goto code_r0x0c1c4fb8;
    case (uint *)0x46:
      break;
    case (uint *)0x47:
      goto code_r0x0c1c4fde;
    case (uint *)0x48:
      puVar29 = puVar11;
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
      uVar26 = (uint)param_1 >> 4;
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
      HintPreloadInstruction(uVar26 + 0x7e5);
      goto code_r0x0c1c51c6;
    case (uint *)0x59:
      puStack_14 = unaff_r8;
      uStack_34 = unaff_d8;
      puVar18 = auStack_190;
      unaff_r7 = (uint **)auStack_188;
      puStack_164 = puVar27;
      puVar30 = (uint *)&UNK_0c144d4c;
      unaff_r9 = (uint *)((uint)in_stack_00000000 & 0xffff);
      puVar29 = (uint *)((uint)in_stack_00000004 & 0xffff);
      puStack_178 = puVar11;
      puVar32 = param_1;
      if ((byte)puVar11[4] < 3) {
        return param_1;
      }
code_r0x0c1c524a:
      puVar27 = (uint *)(int)(short)(ushort)puVar11[1];
      unaff_r7[5] = puVar27;
      bVar36 = puVar27 == (uint *)0x0;
code_r0x0c1c5252:
      if (bVar36) {
        return param_1;
      }
      register0x00000054 = (BADSPACEBASE *)puVar18;
      if (unaff_r9 == puVar29) {
        return param_1;
      }
code_r0x0c1c525c:
      puVar11 = unaff_r7[9];
      param_1 = (uint *)(unaff_r7 + 0x25);
      bVar37 = SBORROW4((int)puVar27,(int)puVar11);
      bVar34 = (int)puVar27 - (int)puVar11 < 0;
      bVar36 = puVar27 == puVar11;
code_r0x0c1c5264:
      if (!bVar36 && bVar34 == bVar37) {
        puVar27 = (uint *)(int)(short)unaff_r7[9];
      }
      if (!bVar36 && bVar34 == bVar37) {
        unaff_r7[5] = puVar27;
      }
code_r0x0c1c526c:
      func_0x0c1c3e7c(param_1);
      *(byte *)((int)unaff_r7 + 0x96) =
           (byte)(((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1e) >> 0x1e);
      puVar19 = *(uint **)((int)unaff_r7[4] + 0xc);
      puVar27 = (uint *)(uint)*(byte *)((int)unaff_r7[4] + 0x10);
code_r0x0c1c5282:
      if (puVar19 == (uint *)0x0) {
        *(char *)((int)unaff_r7 + 0x97) = (char)puVar27;
        unaff_r7[0x26] = (uint *)*unaff_r7[4];
      }
      else {
        puVar11 = (uint *)0x0;
code_r0x0c1c528a:
        unaff_r7[0x2c] = puVar19;
        *(char *)((int)unaff_r7 + 0x97) = (char)puVar11;
        *(char *)(unaff_r7 + 0x2f) = (char)puVar27;
      }
      puVar19 = (uint *)(uint)(ushort)*puVar30;
      uVar24 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0xd) = (ushort)*puVar30 - (short)unaff_r7[9];
      uVar38 = (ulonglong)CONCAT24(uVar24,unaff_r7 + 0xb);
      *(ushort *)((int)unaff_r7 + 0x36) = uVar24 - (short)unaff_r7[9];
      puVar27 = (uint *)((int)unaff_r7[9] - 1);
code_r0x0c1c52ae:
      param_1 = (uint *)uVar38;
      puVar19 = (uint *)((int)puVar19 + ((uint)puVar27 & 0xffff));
      puVar27 = (uint *)((int)(uVar38 >> 0x20) + ((uint)puVar27 & 0xffff));
code_r0x0c1c52b6:
      *(short *)(unaff_r7 + 0xe) = (short)puVar19;
      *(short *)((int)unaff_r7 + 0x3a) = (short)puVar27;
      func_0x0c1ba580(param_1,unaff_r7 + 0xd);
      uVar33 = (uint)*(ushort *)((int)unaff_r7[4] + 4);
      uVar21 = (ushort)unaff_r7[0xc] - uVar33;
      uVar26 = (ushort)unaff_r7[0xb] + uVar33;
      *(short *)(unaff_r7 + 0xc) = (short)uVar21;
      puVar19 = (uint *)(((uVar21 & 0xffff) + 1) - (uVar26 & 0xffff));
      uVar38 = CONCAT44(*(ushort *)((int)unaff_r7 + 0x2e) + uVar33,uVar26) & 0xffffffff0000ffff;
      puVar27 = (uint *)(*(ushort *)((int)unaff_r7 + 0x32) - uVar33);
code_r0x0c1c52e6:
      sVar25 = (short)(uVar38 >> 0x20);
      *(short *)(unaff_r7 + 0xb) = (short)uVar38;
      *(short *)((int)unaff_r7 + 0x2e) = sVar25;
      *(short *)((int)unaff_r7 + 0x32) = (short)puVar27;
      if ((short)puVar19 < 1) {
code_r0x0c1c53ac:
        unaff_r7[2] = (uint *)0x0;
        unaff_r7[3] = (uint *)0xffffffff;
      }
      else {
        puVar27 = (uint *)(int)(short)(((short)puVar27 + 1) - sVar25);
code_r0x0c1c52fc:
        if ((int)puVar27 < 1) goto code_r0x0c1c53ac;
        func_0x0c1c4b88(unaff_r7 + 0x19,unaff_r7 + 0xb,0x7fff,1);
        uVar26 = func_0x0c1c191c(unaff_r7 + 0x19,0);
        puVar27 = (uint *)0x1;
        unaff_r7[3] = (uint *)uVar26;
code_r0x0c1c5320:
        unaff_r7[2] = puVar27;
      }
      func_0x0c1c4b88(unaff_r7 + 0x13,unaff_r7 + 0xd,0x7fff,0);
      puVar11 = (uint *)0x0;
code_r0x0c1c5336:
      param_1 = (uint *)func_0x0c1c191c(unaff_r7 + 0x13,puVar11);
code_r0x0c1c533e:
      unaff_d9 = ZEXT48(param_1);
      if ((unaff_r9 + 0x5a == puVar29) || (unaff_r9 == puVar29 + 0x5a)) {
        puVar27 = (uint *)0x7fff;
        puVar19 = (uint *)(unaff_r7 + 0xd);
        uVar38 = CONCAT44(unaff_r7 + 0x25,puVar32);
code_r0x0c1c5360:
        *(short *)(unaff_r7 + 0x25) = (short)puVar27;
        func_0x0c1c1a90((int)uVar38,(int)(uVar38 >> 0x20),puVar19);
        func_0x0c1c19b0((int)unaff_d9);
        if (unaff_r7[3] != (uint *)0xffffffff) {
          func_0x0c1c19b0(unaff_r7[3]);
        }
        param_1 = (uint *)(unaff_r7 + 0x13);
code_r0x0c1c5380:
        puVar32 = (uint *)func_0x0c1c1a0c(param_1);
        if (unaff_r7[2] != (uint *)0x0) {
          puVar32 = (uint *)func_0x0c1c1a0c(unaff_r7 + 0x19);
          return puVar32;
        }
        return puVar32;
      }
      for (; (uint *)0x167 < unaff_r9; unaff_r9 = (uint *)((uint)(unaff_r9 + -0x5a) & 0xffff)) {
      }
      for (; (uint *)0x167 < puVar29; puVar29 = (uint *)((uint)(puVar29 + -0x5a) & 0xffff)) {
      }
code_r0x0c1c53d0:
      puVar27 = (uint *)(int)(short)unaff_r9;
      *(int *)register0x00000054 = (int)(short)puVar29;
      unaff_d8 = CONCAT44(puVar27,(int)(short)puVar29);
      func_0x0c1c3724(unaff_r7 + 0x39,(int)(short)(ushort)*puVar30,
                      (int)(short)*(ushort *)((int)puVar30 + 2));
      param_1 = (uint *)func_0x0c1c191c(unaff_r7 + 0x39,0);
      bVar35 = puVar29 <= unaff_r9;
      if (!bVar35) {
        puVar27 = (uint *)(0x168 - ((int)puVar29 - (int)unaff_r9));
      }
code_r0x0c1c540a:
      if (bVar35) {
        puVar27 = (uint *)((int)unaff_r9 - (int)puVar29);
      }
      unaff_d9 = CONCAT44(param_1,(int)unaff_d9);
      unaff_r8 = (uint *)puVar32[3];
      if (((int)puVar27 < 0x3d) || (unaff_r7[9] < 0xb)) {
        func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
        goto code_r0x0c1c56ea;
      }
code_r0x0c1c5424:
      unaff_r7[8] = (uint *)(int)(short)unaff_r7[9];
      unaff_r7[6] = (uint *)((uint)unaff_r9 / 0x5a);
      unaff_r7[7] = (uint *)((uint)puVar29 / 0x5a);
      if (unaff_r9 < (uint *)0x5a) {
code_r0x0c1c5442:
        iVar12 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
        uVar26 = (uint)unaff_r7[5];
        uVar21 = (uint)unaff_r7[8];
        unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
        unaff_r7[1] = (uint *)(uVar21 - uVar26);
        iVar7 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
        puVar19 = (uint *)(uint)(ushort)*puVar30;
        param_1 = (uint *)((int)unaff_r7[8] * iVar7);
        unaff_r11 = (uint *)((int)unaff_r10 + ((int)((uVar21 - uVar26) * iVar12) >> 0xf));
code_r0x0c1c546e:
        sVar25 = (short)puVar19 + (short)((int)param_1 >> 0xf);
        if ((puVar29 < (uint *)0x5a) && (unaff_r9 < puVar29)) {
          *(short *)(unaff_r7 + 0x20) = sVar25;
          *unaff_r7 = puVar19;
          *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
          param_1 = (uint *)func_0x0c1d8000((int)unaff_d8);
          puVar27 = unaff_r7[8];
code_r0x0c1c549c:
          *(short *)((int)unaff_r7 + 0x82) =
               (short)unaff_r10 + (short)((int)puVar27 * (int)param_1 >> 0xf);
          iVar12 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
          *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)(iVar12 * (int)unaff_r7[1] >> 0xf)
          ;
        }
        else {
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)*puVar30;
          *(short *)(unaff_r7 + 0x20) = sVar25;
          *(short *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + (short)unaff_r10;
          *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
          iVar12 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
          if (iVar12 != 0) {
            puVar32[3] = (uint)(unaff_r7 + 0x1f);
            func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
          }
          if ((uint *)0x59 < puVar29) goto code_r0x0c1c54e0;
code_r0x0c1c585c:
          uVar26 = *puVar30;
          uVar24 = *(ushort *)((int)puVar30 + 2);
          *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + (ushort)uVar26;
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar24;
          iVar12 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x82) = uVar24 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
          iVar12 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
          *(ushort *)(unaff_r7 + 0x1f) =
               (ushort)uVar26 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar12 >> 0xf);
        }
code_r0x0c1c54be:
        puVar11 = (uint *)(unaff_r7 + 0x1f);
code_r0x0c1c54c2:
        iVar12 = func_0x0c1d7a44(puVar11,puVar11,unaff_r8);
        if (iVar12 != 0) {
          puVar32[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
      }
      else {
        if (puVar29 < (uint *)0x5a) goto code_r0x0c1c585c;
        if ((unaff_r7[6] == unaff_r7[7]) && (puVar29 < unaff_r9)) {
code_r0x0c1c58f8:
          uVar26 = *puVar30;
          uVar24 = *(ushort *)((int)puVar30 + 2);
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar26;
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar24;
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar26 + (short)unaff_r7[9];
          *(ushort *)((int)unaff_r7 + 0x82) = uVar24 + (short)unaff_r7[9];
          goto code_r0x0c1c54be;
        }
        if (unaff_r7[6] == (uint *)0x2) {
          if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c58f8;
        }
        else if ((unaff_r7[6] == (uint *)0x3) && (((int)unaff_r7[7] - 1U & 0xffff) < 2))
        goto code_r0x0c1c58f8;
      }
code_r0x0c1c54e0:
      uVar26 = (uint)unaff_r7[6];
      puVar32[3] = (uint)unaff_r8;
      if (uVar26 == 1) {
        iVar12 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
        unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
        uVar24 = *(ushort *)((int)puVar30 + 2);
        unaff_r7[1] = (uint *)(int)(short)(*(ushort *)((int)puVar30 + 2) +
                                          (short)(iVar12 * (int)unaff_r7[8] >> 0xf));
        param_1 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
        unaff_r11 = (uint *)((int)unaff_r7[8] - (int)unaff_r7[5]);
        *unaff_r7 = (uint *)(int)(short)uVar24;
code_r0x0c1c5518:
        iVar12 = func_0x0c1d8000(param_1);
        puVar19 = (uint *)(uint)(ushort)*puVar30;
        bVar36 = unaff_r7[7] == (uint *)0x1;
        in_r12 = (uint)(short)((ushort)*puVar30 + (short)(iVar12 * (int)unaff_r11 >> 0xf));
code_r0x0c1c552e:
        uVar26 = (uint)unaff_r7[1];
        if ((bVar36) && (unaff_r9 < puVar29)) {
          unaff_r7[1] = puVar19;
          *(short *)((int)unaff_r7 + 0x82) = (short)uVar26;
          *(short *)(unaff_r7 + 0x20) = (short)in_r12;
          iVar12 = func_0x0c1d8000((int)unaff_d8);
          unaff_r10 = (uint *)((int)unaff_r10 + ((int)unaff_r11 * iVar12 >> 0xf));
          param_1 = (uint *)(int)(short)((short)puVar29 + 0x5a);
code_r0x0c1c555c:
          *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r10;
          iVar12 = func_0x0c1d8000(param_1);
          *(short *)(unaff_r7 + 0x1f) =
               (short)unaff_r7[1] + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
        }
        else {
          *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
          *(short *)(unaff_r7 + 0x1f) = (short)puVar19 - (short)unaff_r7[9];
          *(short *)((int)unaff_r7 + 0x82) = (short)uVar26;
          *(short *)(unaff_r7 + 0x20) = (short)in_r12;
          iVar12 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
          if (iVar12 != 0) {
            puVar32[3] = (uint)(unaff_r7 + 0x1f);
            func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
          }
          if (unaff_r7[7] != (uint *)0x1) goto code_r0x0c1c5594;
code_r0x0c1c5934:
          uVar26 = *puVar30;
          uVar24 = *(ushort *)((int)puVar30 + 2);
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar26 - 1;
          *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar24;
          iVar12 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x7e) =
               uVar24 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar12 >> 0xf);
          iVar12 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar26 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
        }
code_r0x0c1c5572:
        iVar12 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
        if (iVar12 != 0) {
code_r0x0c1c5580:
          puVar32[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
      }
      else {
        if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c5934;
        if ((unaff_r7[6] == unaff_r7[7]) && (puVar29 < unaff_r9)) {
code_r0x0c1c59da:
          uVar26 = *puVar30;
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar26 - (short)unaff_r7[9];
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar26 - 1;
          uVar24 = *(ushort *)((int)puVar30 + 2);
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar24;
          *(ushort *)((int)unaff_r7 + 0x82) = uVar24 + (short)unaff_r7[9];
          goto code_r0x0c1c5572;
        }
        if (unaff_r9 < (uint *)0x5a) {
          if (((int)unaff_r7[7] - 2U & 0xffff) < 2) goto code_r0x0c1c59da;
        }
        else if ((unaff_r7[6] == (uint *)0x3) && (unaff_r7[7] == (uint *)0x2))
        goto code_r0x0c1c59da;
      }
code_r0x0c1c5594:
      uVar26 = (uint)unaff_r7[6];
      puVar32[3] = (uint)unaff_r8;
      if (uVar26 == 2) {
code_r0x0c1c55a0:
        iVar12 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
        unaff_r10 = (uint *)(uint)(ushort)*puVar30;
        unaff_r7[1] = (uint *)(int)(short)((ushort)*puVar30 +
                                          (short)((int)unaff_r7[8] * iVar12 >> 0xf));
        param_1 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
code_r0x0c1c55c6:
        puVar19 = unaff_r7[5];
        puVar27 = unaff_r7[8];
        unaff_r11 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
code_r0x0c1c55ce:
        sVar4 = (short)unaff_r11;
        sVar25 = sVar4 + (short)(((int)puVar27 - (int)puVar19) * (int)param_1 >> 0xf);
        uVar26 = (uint)unaff_r7[1];
        if ((unaff_r7[7] == (uint *)0x2) && (unaff_r9 < puVar29)) {
          *(short *)((int)unaff_r7 + 0x82) = sVar25;
          unaff_r7[1] = (uint *)((int)puVar27 - (int)puVar19);
          *(short *)(unaff_r7 + 0x1f) = (short)uVar26;
          iVar12 = func_0x0c1d8000((int)unaff_d8);
          *(short *)((int)unaff_r7 + 0x7e) = sVar4 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
          iVar12 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
          *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[1] * iVar12 >> 0xf)
          ;
        }
        else {
          *(short *)(unaff_r7 + 0x1f) = (short)uVar26;
          *(short *)((int)unaff_r7 + 0x7e) = sVar4 - (short)unaff_r7[9];
          *(short *)((int)unaff_r7 + 0x82) = sVar25;
          *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + -1;
          iVar12 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
          if (iVar12 != 0) {
            puVar32[3] = (uint)(unaff_r7 + 0x1f);
            func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
          }
          if (unaff_r7[7] != (uint *)0x2) goto code_r0x0c1c563e;
code_r0x0c1c5a14:
          uVar26 = *puVar30;
          uVar24 = *(ushort *)((int)puVar30 + 2);
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar26 - (short)unaff_r7[9];
          *(ushort *)((int)unaff_r7 + 0x82) = uVar24 - 1;
          iVar12 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
          *(ushort *)(unaff_r7 + 0x20) =
               (ushort)uVar26 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar12 >> 0xf);
          iVar12 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar24 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
        }
code_r0x0c1c561c:
        iVar12 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
        if (iVar12 != 0) {
          puVar32[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
      }
      else {
        if (unaff_r7[7] == (uint *)0x2) goto code_r0x0c1c5a14;
        if ((unaff_r7[6] == unaff_r7[7]) && (puVar29 < unaff_r9)) {
code_r0x0c1c5abe:
          uVar26 = *puVar30;
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar26 - (short)unaff_r7[9];
          uVar24 = *(ushort *)((int)puVar30 + 2);
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar24 - (short)unaff_r7[9];
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar26 - 1;
          *(ushort *)((int)unaff_r7 + 0x82) = uVar24 - 1;
          goto code_r0x0c1c561c;
        }
        if (unaff_r9 < (uint *)0x5a) {
          if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5abe;
        }
        else if ((unaff_r7[6] == (uint *)0x1) &&
                ((int)((9U >> ((uint)unaff_r7[7] & 0xff)) << 0x1f) < 0)) goto code_r0x0c1c5abe;
      }
code_r0x0c1c563e:
      puVar27 = unaff_r7[6];
      puVar32[3] = (uint)unaff_r8;
code_r0x0c1c5644:
      if (puVar27 == (uint *)0x3) {
        puVar19 = unaff_r7[5];
code_r0x0c1c564c:
        puVar27 = (uint *)((int)unaff_r7[8] - (int)puVar19);
        param_1 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
code_r0x0c1c5656:
        unaff_r7[6] = puVar27;
        puVar16 = (undefined *)func_0x0c1d8000(param_1);
        puVar27 = unaff_r7[6];
        unaff_r10 = (uint *)(uint)(ushort)*puVar30;
code_r0x0c1c5662:
        unaff_r7[1] = (uint *)(int)(short)((short)unaff_r10 +
                                          (short)((int)puVar16 * (int)puVar27 >> 0xf));
        param_1 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
        puVar27 = unaff_r7[8];
code_r0x0c1c5676:
        uVar24 = *(ushort *)((int)puVar30 + 2);
        sVar25 = uVar24 + (short)((int)puVar27 * (int)param_1 >> 0xf);
        if ((unaff_r7[7] == (uint *)0x3) && (unaff_r9 < puVar29)) {
          *(short *)((int)unaff_r7 + 0x7e) = sVar25;
          *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
          iVar12 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
          *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[8] * iVar12 >> 0xf)
          ;
          iVar12 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x82) = uVar24 + (short)((int)unaff_r7[6] * iVar12 >> 0xf);
          goto code_r0x0c1c56c4;
        }
        *(ushort *)((int)unaff_r7 + 0x82) = uVar24 - 1;
        *(short *)((int)unaff_r7 + 0x7e) = sVar25;
        *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)unaff_r7[9];
        *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
        iVar12 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
        if (iVar12 != 0) {
          puVar32[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
        if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5afc;
      }
      else {
        if (unaff_r7[7] == (uint *)0x3) {
code_r0x0c1c5afc:
          uVar24 = *(ushort *)((int)puVar30 + 2);
          uVar26 = *puVar30;
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar26;
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar24 - (short)unaff_r7[9];
          iVar12 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar26 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
          iVar12 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x82) =
               uVar24 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar12 >> 0xf);
        }
        else {
          if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= puVar29)) {
            if (unaff_r7[6] == (uint *)0x2) {
              bVar35 = (uint *)0xb2 < puVar29;
              bVar36 = puVar29 == (uint *)0xb3;
            }
            else {
              if (unaff_r7[6] != (uint *)0x1) goto code_r0x0c1c56e6;
              bVar35 = (uint *)0x58 < puVar29;
              bVar36 = puVar29 == (uint *)0x59;
            }
            if (bVar35 && !bVar36) goto code_r0x0c1c56e6;
          }
          uVar24 = *(ushort *)((int)puVar30 + 2);
          uVar26 = *puVar30;
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar24 - (short)unaff_r7[9];
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar26;
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar26 + (short)unaff_r7[9];
          *(ushort *)((int)unaff_r7 + 0x82) = uVar24 - 1;
        }
code_r0x0c1c56c4:
        iVar12 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
        if (iVar12 != 0) {
          puVar32[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
      }
code_r0x0c1c56e6:
      puVar32[3] = (uint)unaff_r8;
code_r0x0c1c56ea:
      func_0x0c1c1a0c(unaff_r7 + 0x39);
      func_0x0c1c1a0c(unaff_r7 + 0x13);
      if (unaff_r7[2] != (uint *)0x0) {
        func_0x0c1c1a0c(unaff_r7 + 0x19);
      }
      func_0x0c1c19b0((int)(unaff_d9 >> 0x20));
      param_1 = (uint *)func_0x0c1c19b0((int)unaff_d9);
      if (unaff_r7[3] != (uint *)0xffffffff) {
        param_1 = (uint *)func_0x0c1c19b0(unaff_r7[3]);
      }
      if ((int)((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1d) < 0) {
        uVar26 = (uint)unaff_r7[9];
        uVar21 = (uint)unaff_r7[5];
        func_0x0c1c05d4((int)((ulonglong)unaff_d8 >> 0x20),(int)(short)uVar26,(char)uVar21,
                        unaff_r7 + 0x11);
        uVar33 = *puVar30;
        *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar33;
        *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar33 + (short)unaff_r7[0x12];
        uVar24 = *(ushort *)((int)puVar30 + 2);
        *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar24;
        *(ushort *)((int)unaff_r7 + 0x4a) = uVar24 + *(short *)((int)unaff_r7 + 0x4a);
        iVar12 = func_0x0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
        if (iVar12 != 0) {
          func_0x0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
          uVar17 = func_0x0c1c191c(unaff_r7 + 0x1f,0);
          puVar32[3] = (uint)(unaff_r7 + 0xf);
          func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
          func_0x0c1c19b0(uVar17);
          func_0x0c1c1a0c(unaff_r7 + 0x1f);
        }
        func_0x0c1c05d4((int)unaff_d8,(int)(short)uVar26,(char)uVar21,unaff_r7 + 0x11);
        uVar26 = *puVar30;
        *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar26;
        *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar26 + (short)unaff_r7[0x12];
        uVar24 = *(ushort *)((int)puVar30 + 2);
        *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar24;
        *(ushort *)((int)unaff_r7 + 0x4a) = uVar24 + *(short *)((int)unaff_r7 + 0x4a);
        param_1 = (uint *)func_0x0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
        if (param_1 != (uint *)0x0) {
          func_0x0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
          uVar17 = func_0x0c1c191c(unaff_r7 + 0x1f,0);
          puVar32[3] = (uint)(unaff_r7 + 0xf);
          func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
          func_0x0c1c19b0(uVar17);
          param_1 = (uint *)func_0x0c1c1a0c(unaff_r7 + 0x1f);
        }
        puVar32[3] = (uint)unaff_r8;
      }
code_r0x0c1c5396:
      return param_1;
    case (uint *)0x5d:
      goto code_r0x0c1c55ce;
    default:
      goto LAB_0c144748;
    }
    unaff_r10 = (uint *)((uint)unaff_r10 & 1);
    unaff_r11 = (uint *)(int)(short)(ushort)puVar19[4];
    func_0x0c1ba580((int)uVar38,(int)(uVar38 >> 0x20));
    puVar15 = (uint *)(int)*(short *)((int)unaff_r7 + 10);
    puVar19 = unaff_r7[0xe];
    puVar30 = puVar27;
    if (unaff_r10 == (uint *)0x0) {
      if ((int)unaff_r8 < (int)puVar15) {
        return (uint *)0x0;
      }
      if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)unaff_r8) {
        return (uint *)0x0;
      }
    }
    else {
      bVar37 = SBORROW4((int)puVar15,(int)unaff_r8);
      bVar34 = (int)puVar15 - (int)unaff_r8 < 0;
      bVar36 = puVar15 == unaff_r8;
code_r0x0c1c5058:
      if (!bVar36 && bVar34 == bVar37) {
        return (uint *)0x1;
      }
      if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)unaff_r8) {
        return (uint *)0x1;
      }
    }
    puVar11 = (uint *)(int)(short)unaff_r7[2];
    puVar29 = (uint *)((int)puVar11 - (int)unaff_r9);
    puVar27 = puVar15;
    if ((int)((int)puVar11 + (int)unaff_r11) <= (int)unaff_r9) {
code_r0x0c1c5000:
      if ((int)(short)unaff_r7[3] - (int)unaff_r11 < (int)((int)unaff_r9 + (int)puVar30))
      goto code_r0x0c1c5010;
code_r0x0c1c5024:
      uVar38 = CONCAT44(puVar29,puVar32);
      if (unaff_r10 == (uint *)0x0) {
        if ((int)puVar30 < (int)puVar29) {
code_r0x0c1c4fde:
          return (uint *)0x0;
        }
        if (-1 < (int)puVar29) {
code_r0x0c1c5036:
          func_0x0c066740((int)uVar38,(int)(uVar38 >> 0x20));
        }
        param_1 = (uint *)(((int)(short)unaff_r7[3] - (int)unaff_r9) + 1);
        if ((int)param_1 < 1) {
          return (uint *)0x0;
        }
        if ((int)puVar30 <= (int)param_1) {
          if (puVar29 != (uint *)0x0) {
            return (uint *)0x2;
          }
          if (param_1 != puVar30) {
            return (uint *)0x2;
          }
          return (uint *)0x1;
        }
        uVar26 = (int)puVar30 - (int)param_1;
      }
      else {
        param_1 = (uint *)((uint)puVar29 & ~((int)puVar29 >> 0x1f));
        if ((int)puVar30 < (int)param_1) {
          return (uint *)0x2;
        }
code_r0x0c1c5084:
code_r0x0c1c508c:
        uVar26 = (int)puVar30 - (int)param_1;
        if ((int)uVar26 < 0) {
          return (uint *)0x2;
        }
      }
      puVar32 = (uint *)((int)param_1 + (int)puVar32);
      goto code_r0x0c1c5050;
    }
code_r0x0c1c5010:
    bVar37 = SBORROW4((int)unaff_r8,(int)puVar27 + (int)unaff_r11);
    bVar34 = (int)unaff_r8 - (int)((int)puVar27 + (int)unaff_r11) < 0;
    in_r12 = (uint)*(short *)((int)unaff_r7 + 0xe);
code_r0x0c1c501a:
    if (bVar34 == bVar37) {
      puVar15 = (uint *)(in_r12 - (int)unaff_r11);
      bVar37 = SBORROW4((int)unaff_r8,(int)puVar15);
      bVar34 = (int)unaff_r8 - (int)puVar15 < 0;
      bVar36 = unaff_r8 == puVar15;
code_r0x0c1c5022:
      if (bVar36 || bVar34 != bVar37) goto code_r0x0c1c5024;
    }
code_r0x0c1c5094:
    unaff_r8 = (uint *)((uint)unaff_r8 & 0xffff);
    uVar26 = (uint)puVar27 & 0xffff;
    unaff_r9 = (uint *)((int)unaff_r8 - uVar26);
code_r0x0c1c509e:
    iVar7 = (int)(short)unaff_r9;
    iVar12 = uVar26 - 1;
    if ((int)unaff_r11 <= iVar7) {
      iVar12 = iVar12 - in_r12;
    }
    sVar25 = (short)iVar12;
    if ((int)unaff_r11 <= iVar7) {
      in_r12 = ((uint)unaff_r9 & 0xffff) + iVar12;
    }
    puVar19 = (uint *)puVar19[5];
    if (iVar7 < (int)unaff_r11) {
      sVar25 = sVar25 - (short)unaff_r8;
    }
    iVar12 = ((ushort)unaff_r7[3] + 1) - (int)puVar11;
    uVar38 = CONCAT44(unaff_r11,iVar12) & 0xffffffffffff;
    if (iVar7 < (int)unaff_r11) {
      in_r12 = (uint)(short)(sVar25 + (short)unaff_r11);
    }
    else {
      in_r12 = in_r12 + ((uint)unaff_r11 & 0xffff);
      uVar38 = CONCAT44(unaff_r11,iVar12) & 0xffffffffffff;
    }
code_r0x0c1c50d8:
    iVar7 = (int)(short)in_r12;
    puVar11 = puVar19 + 3;
    uVar24 = *(ushort *)(*puVar11 + iVar7 * 2);
    sVar25 = *(short *)(puVar19[2] + iVar7 * 2);
    iVar12 = puVar19[1] + (uint)uVar24;
    sVar4 = (short)(uVar38 >> 0x20);
    uVar3 = (((short)uVar38 + (short)puVar29) - sVar4) + sVar25;
    puVar19 = (uint *)(int)(short)uVar3;
    unaff_r8 = (uint *)(int)(short)(*(short *)(*puVar11 + (iVar7 + 1) * 2) - uVar24);
    unaff_r7[1] = (uint *)(uint)uVar3;
    puVar29 = (uint *)(int)(short)((sVar4 + (short)puVar29 + -1) - sVar25);
    unaff_r11 = puVar19;
    if (unaff_r10 != (uint *)0x0) {
      puVar11 = (uint *)((int)unaff_r8 + iVar12 + -1);
      for (unaff_r10 = puVar29; (int)(short)((short)puVar29 - (short)unaff_r10) < (int)unaff_r8;
          unaff_r10 = (uint *)((int)unaff_r10 + -1)) {
        unaff_r9 = (uint *)((int)puVar11 + -1);
        puVar11 = (uint *)(uint)(byte)~(byte)*puVar11;
        if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar30)) {
          cVar5 = *(char *)((int)puVar32 + (int)unaff_r11);
          *unaff_r7 = puVar11;
          cVar5 = func_0x0c1c04e8(puVar11,cVar5);
          puVar11 = *unaff_r7;
          *(char *)((int)puVar32 + (int)unaff_r11) = cVar5;
        }
code_r0x0c1c51f6:
        if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar30)) {
          cVar5 = func_0x0c1c04e8(puVar11,*(char *)((int)puVar32 + (int)unaff_r10));
          *(char *)((int)puVar32 + (int)unaff_r10) = cVar5;
        }
        unaff_r11 = (uint *)((int)unaff_r11 + 1);
        puVar11 = unaff_r9;
      }
      puVar11 = (uint *)((int)puVar29 + 1);
      if ((int)puVar30 <= (int)puVar29 + 1) {
        puVar11 = puVar30;
      }
      uVar21 = (uint)puVar11 & ~((int)puVar11 >> 0x1f);
      if ((int)puVar19 < (int)puVar30) {
        if ((int)puVar19 < (int)uVar21) {
code_r0x0c1c5222:
          uVar26 = 0;
        }
        else {
          uVar26 = (uint)(short)((short)unaff_r7[1] - (short)uVar21);
        }
      }
      else {
        if ((int)puVar30 < (int)uVar21) goto code_r0x0c1c5222;
        uVar26 = (uint)(short)((short)puVar30 - (short)uVar21);
      }
      puVar32 = (uint *)((int)puVar32 + uVar21);
code_r0x0c1c5050:
      func_0x0c066740(puVar32,uVar26);
      return (uint *)0x2;
    }
    unaff_r9 = (uint *)(iVar12 + (int)unaff_r8);
    unaff_r10 = puVar29;
    while( true ) {
      puVar11 = (uint *)(int)(short)((short)puVar29 - (short)unaff_r10);
      bVar37 = SBORROW4((int)unaff_r8,(int)puVar11);
      bVar34 = (int)unaff_r8 - (int)puVar11 < 0;
      bVar36 = unaff_r8 == puVar11;
code_r0x0c1c515e:
      if (bVar36 || bVar34 != bVar37) break;
      unaff_r9 = (uint *)((int)unaff_r9 + -1);
      puVar27 = (uint *)(uint)*(byte *)unaff_r9;
      puVar11 = puVar19;
      if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar30)) {
code_r0x0c1c519c:
        puVar11 = puVar19;
        cVar5 = *(char *)((int)puVar32 + (int)unaff_r11);
        unaff_r7[1] = puVar27;
        cVar5 = func_0x0c1c04e8(puVar27,cVar5);
        puVar27 = unaff_r7[1];
        *(char *)((int)puVar32 + (int)unaff_r11) = cVar5;
      }
      if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar30)) {
        cVar5 = func_0x0c1c04e8(puVar27,*(char *)((int)puVar32 + (int)unaff_r10));
        *(char *)((int)puVar32 + (int)unaff_r10) = cVar5;
      }
code_r0x0c1c51c6:
      puVar19 = puVar11;
      unaff_r10 = (uint *)((int)unaff_r10 + -1);
      unaff_r11 = (uint *)((int)unaff_r11 + 1);
    }
    if (-1 < (int)unaff_r8) {
      puVar19 = (uint *)((int)puVar19 + (int)unaff_r8);
    }
    if ((int)puVar30 <= (int)puVar19) {
      puVar19 = puVar30;
    }
    uVar26 = (uint)puVar19 & ~((int)puVar19 >> 0x1f);
    func_0x0c066740((char *)((int)puVar32 + uVar26),(int)puVar30 - uVar26);
    puVar11 = (uint *)((int)puVar29 + (1 - (int)unaff_r8));
    bVar37 = SBORROW4((int)puVar11,(int)puVar30);
    bVar34 = (int)puVar11 - (int)puVar30 < 0;
code_r0x0c1c5182:
    if (bVar34 == bVar37) {
      puVar11 = puVar30;
    }
    uVar26 = (uint)puVar11 & ~((int)puVar11 >> 0x1f);
    goto code_r0x0c1c5050;
  default:
    goto LAB_0c1444e4;
  case (uint *)0x2a:
    switch(unaff_r7[0xb]) {
    case (uint *)0x34:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x2c];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c144739;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x2c] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c14477b;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2c] = (uint)param_1;
LAB_0c14477e:
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
        goto LAB_0c144748;
      }
      break;
    default:
      goto LAB_0c144748;
    case (uint *)0x36:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x2d];
      if (param_1 != (uint *)0x0) {
        in_lr = (undefined *)0xc14479b;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x2d] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = (undefined *)0xc1447ad;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2d] = (uint)param_1;
        goto LAB_0c14477e;
      }
      break;
    case (uint *)0x40:
      if ((unaff_r9[0x46] != 0) || (unaff_r9[0x46] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
        while ((puVar32 = (uint *)unaff_r9[0x46], puVar32 != (uint *)0x0 &&
               ((int)(puVar32[4] << 0x1e) < 0))) {
          unaff_r9[0x46] = *puVar32;
        }
      }
      uVar26 = unaff_r9[0x46];
      if (uVar26 == 0) {
        in_lr = &UNK_0c144ccf;
        uVar26 = on_create();
        unaff_r9[0x46] = uVar26;
        if (uVar26 == 0) {
          return (uint *)0xe;
        }
      }
      param_1 = *(uint **)(uVar26 + 4);
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c144ce3;
        param_1 = (uint *)func_0x0c070790();
        *(undefined4 *)(uVar26 + 4) = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c144d33;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        *(uint **)(uVar26 + 4) = param_1;
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      *(uint *)(uVar26 + 0x10) = *(uint *)(uVar26 + 0x10) | 2;
      goto LAB_0c144748;
    case (uint *)0x42:
      param_1 = (uint *)unaff_r9[0xa6];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1447bd;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0xa6] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1447dd;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0xa6] = (uint)param_1;
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      unaff_r9[8] = unaff_r9[8] | 0x40;
      goto LAB_0c144748;
    case (uint *)0x43:
      if (unaff_r9[0x49] != 0) {
        in_lr = &UNK_0c144805;
        func_0x0c070790();
        unaff_r9[0x49] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c14482f;
        uVar26 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x49] = uVar26;
        if (uVar26 == 0) {
          return (uint *)0xe;
        }
      }
      param_1 = (uint *)unaff_r9[0x49];
      if ((param_1 != (uint *)0x0) && ((char)*param_1 == '\0')) {
        in_lr = &UNK_0c144823;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x49] = 0;
      }
      goto LAB_0c144748;
    case (uint *)0x44:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x2b];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c144873;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x2b] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c144887;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2b] = (uint)param_1;
        goto LAB_0c14477e;
      }
      break;
    case (uint *)0x45:
      *(char *)((int)unaff_r9 + 0x26) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x46:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x2a];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1448b7;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x2a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1448cb;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2a] = (uint)param_1;
        goto LAB_0c14477e;
      }
      break;
    case (uint *)0x47:
      in_lr = &UNK_0c144917;
      param_1 = (uint *)battery_aod_mode();
      goto LAB_0c144748;
    case (uint *)0x48:
      *(char *)(unaff_r9 + 0xa7) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x49:
      iVar12 = func_0x0c0667a4(unaff_r8,0x2f);
      if (iVar12 == 0) {
        uVar26 = func_0x0c434888(unaff_r8);
      }
      else {
        uVar26 = iVar12 - (int)unaff_r8;
      }
      if (0x19 < uVar26) {
        return (uint *)0x11;
      }
      func_0x0c0675c0(unaff_r7 + 0x14,unaff_r8,uVar26);
      *(undefined1 *)((int)unaff_r7 + uVar26 + 0x50) = 0;
      in_lr = &UNK_0c1449c3;
      puVar32 = (uint *)battery_brightness_state(unaff_r7 + 0x12,unaff_r7 + 0x14);
      if (puVar32 != (uint *)0x0) {
        return puVar32;
      }
      if ((int)unaff_r7[0x12] < 1) {
        return (uint *)0x4;
      }
      if (iVar12 == 0) {
code_r0x0c144a2e:
        iVar12 = 3600000;
      }
      else {
        bVar2 = *(byte *)(iVar12 + 1);
        if (bVar2 == 0x6d) {
          iVar12 = 60000;
        }
        else if (bVar2 < 0x6e) {
          if (bVar2 != 100) {
            if (bVar2 != 0x68) goto code_r0x0c1449e2;
            goto code_r0x0c144a2e;
          }
          iVar12 = 86400000;
        }
        else {
          if (bVar2 != 0x73) {
code_r0x0c1449e2:
            FUN_0c1409b0();
            return (uint *)0x4;
          }
          iVar12 = 1000;
        }
      }
      unaff_r10[10] = iVar12 / (int)unaff_r7[0x12];
      param_1 = (uint *)0x0;
      goto LAB_0c144748;
    case (uint *)0x4a:
      *(char *)((int)unaff_r9 + 0x1e) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x4d:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[8] = unaff_r9[8] & 0xffffffdf;
      }
      else {
        if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x10) {
          return (uint *)0xc;
        }
        unaff_r9[8] = unaff_r9[8] | 0x20;
      }
      goto LAB_0c144748;
    case (uint *)0x52:
      in_lr = &UNK_0c144b4b;
      puVar32 = (uint *)FUN_0c14174c(unaff_r9 + 0x79,unaff_r8,8);
      if (puVar32 != (uint *)0x0) {
        return puVar32;
      }
      if (0x1ff < (int)unaff_r9[0x79]) {
        return (uint *)0x11;
      }
      param_1 = (uint *)0x0;
      if ((int)unaff_r9[0x79] < 0) {
        return (uint *)0xb;
      }
      goto LAB_0c144748;
    case (uint *)0x56:
      param_1 = (uint *)unaff_r9[0xaf];
      unaff_r9[8] = unaff_r9[8] | 0x80;
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c144bb9;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0xaf] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c144bcd;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0xaf] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x58:
      *(char *)(unaff_r9 + 0xae) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x5a:
      *(char *)((int)unaff_r9 + 0x27) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x63:
      in_lr = &UNK_0c1447f3;
      param_1 = (uint *)func_0x0c44cdb0(unaff_r9 + 0x1a,unaff_r8);
      puVar32 = param_1;
      goto joined_r0x0c146de2;
    case (uint *)0x64:
      param_1 = (uint *)unaff_r9[0x4a];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c144843;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x4a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c144857;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x4a] = (uint)param_1;
        goto LAB_0c14477e;
      }
      break;
    case (uint *)0x65:
      *(char *)((int)unaff_r9 + 0x26) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x66:
      *(char *)((int)unaff_r9 + 0x2b9) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x67:
      param_1 = (uint *)unaff_r10[4];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1448db;
        param_1 = (uint *)func_0x0c070790();
        unaff_r10[4] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c144905;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r10[4] = (uint)param_1;
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      if (1 < *(byte *)((int)unaff_r10 + 0x19)) {
        in_lr = &UNK_0c1448f7;
        param_1 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x01';
      goto LAB_0c144748;
    case (uint *)0x68:
      param_1 = (uint *)unaff_r10[4];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c144923;
        param_1 = (uint *)func_0x0c070790();
        unaff_r10[4] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c144947;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r10[4] = (uint)param_1;
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      if ((*(byte *)((int)unaff_r10 + 0x19) & 0xfd) != 0) {
        in_lr = &UNK_0c144959;
        param_1 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x02';
      goto LAB_0c144748;
    case (uint *)0x69:
      in_lr = &UNK_0c144971;
      puVar32 = (uint *)FUN_0c1408e0();
      if (puVar32 != (uint *)0x0) {
        return puVar32;
      }
      uVar26 = (uint)unaff_r7[0x14];
      uVar21 = (uint)unaff_r7[0x15];
      unaff_r9[0x8a] = uVar26;
      unaff_r9[0x8b] = uVar21;
      unaff_r9[0x88] = uVar26;
      unaff_r9[0x89] = uVar21;
      param_1 = (uint *)0x0;
      goto LAB_0c144748;
    case (uint *)0x6a:
      if ((unaff_r11 != (uint *)0x0) && ((*(uint *)(iRam200bdb24 + 0x10) & 0x4800008) == 0)) {
        return (uint *)0xc;
      }
      *(char *)((int)unaff_r9 + 0x1d) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x6b:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[8] = unaff_r9[8] & 0xfffffffd;
      }
      else {
        unaff_r9[8] = unaff_r9[8] | 2;
      }
      goto LAB_0c144748;
    case (uint *)0x6c:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[8] = unaff_r9[8] & 0xfffffffb;
      }
      else {
        if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x17) {
          return (uint *)0xc;
        }
        unaff_r9[8] = unaff_r9[8] | 4;
      }
      goto LAB_0c144748;
    case (uint *)0x6d:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[8] = unaff_r9[8] & 0xfffffff7;
      }
      else {
        if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x1b) {
          return (uint *)0xc;
        }
        unaff_r9[8] = unaff_r9[8] | 8;
      }
      goto LAB_0c144748;
    case (uint *)0x6e:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[8] = unaff_r9[8] & 0xfffffffe;
      }
      else {
        unaff_r9[8] = unaff_r9[8] | 1;
      }
      goto LAB_0c144748;
    case (uint *)0x6f:
      if (unaff_r11 != (uint *)0x0) {
        unaff_r9[8] = 0xffffffef;
      }
      goto LAB_0c144748;
    case (uint *)0x71:
      *(char *)(unaff_r9 + 0x6f) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x72:
      *(char *)((int)unaff_r9 + 0x1bb) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x73:
      in_lr = &UNK_0c144b75;
      puVar32 = (uint *)FUN_0c14174c(unaff_r9 + 0x1c,unaff_r8,10);
      if (puVar32 != (uint *)0x0) {
        return puVar32;
      }
      param_1 = (uint *)0x0;
      if ((int)(unaff_r9[0x1c] + 1) < 0 != SCARRY4(unaff_r9[0x1c],1)) {
        return (uint *)0xa;
      }
      goto LAB_0c144748;
    case (uint *)0x74:
      param_1 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1b);
      if (-1 < (int)param_1) {
        return (uint *)0xc;
      }
      *(char *)((int)unaff_r9 + 0x1bf) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x75:
      *(char *)(unaff_r9 + 0x66) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x76:
      iVar12 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
      if (iVar12 == 0) {
        in_lr = &UNK_0c144c1b;
        iVar12 = func_0x0c06f4ac();
        param_1 = (uint *)(iVar12 + 0x138);
        unaff_r10[2] = (uint)param_1;
      }
      else {
        in_lr = &UNK_0c144bed;
        puVar32 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c350);
        if (puVar32 == (uint *)0x0) {
          in_lr = &UNK_0c144bfb;
          param_1 = (uint *)battery_aod_mode();
        }
        else {
          param_1 = puVar32;
          if ((char)unaff_r10[3] != '\0') {
            in_lr = &UNK_0c144c0b;
            param_1 = (uint *)func_0x0c06a1e0(unaff_r10[2]);
          }
          unaff_r10[2] = (uint)puVar32;
          *(char *)(unaff_r10 + 3) = '\x01';
        }
      }
      goto LAB_0c144748;
    case (uint *)0x77:
      param_1 = (uint *)unaff_r9[0x23];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c144c2f;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x23] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c144c43;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x23] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x78:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x17) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x69];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c144c5f;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x69] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c144c73;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x69] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x79:
      in_lr = &UNK_0c144c8d;
      puVar32 = (uint *)FUN_0c1408e0();
      if (puVar32 != (uint *)0x0) {
        return puVar32;
      }
      uVar26 = (uint)unaff_r7[0x15];
      unaff_r9[0x1e] = (uint)unaff_r7[0x14];
      unaff_r9[0x1f] = uVar26;
      param_1 = (uint *)0x0;
      goto LAB_0c144748;
    case (uint *)0x7a:
      *(char *)((int)unaff_r9 + 0x27) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x7e:
      *(char *)(unaff_r9 + 0xa2) = cVar5;
      goto LAB_0c144748;
    }
    break;
  case (uint *)0x30:
    if (unaff_r7[0xb] == (uint *)0x0) {
      unaff_r9[0x6b] = 1;
    }
    else {
      puVar27 = (uint *)((int)unaff_r7[0xb] - 0x31);
      if (((uint)puVar27 & 0xff) < 9) {
        puVar19 = (uint *)&UNK_0c145614;
        switch(puVar27) {
        case (uint *)0x0:
          *(ushort *)puVar11 = (ushort)puVar29;
          goto code_r0x0c1c5644;
        case (uint *)0x1:
          goto code_r0x0c1c564c;
        case (uint *)0x2:
          goto code_r0x0c1c5656;
        case (uint *)0x3:
          puVar16 = &UNK_0c1c5664;
          goto code_r0x0c1c5662;
        case (uint *)0x4:
        case (uint *)0x5:
        case (uint *)0x6:
        case (uint *)0x7:
code_r0x0c1c4748:
          *(byte *)(unaff_r7 + 0x11) =
               (byte)puVar19 | (byte)(((uint)*(byte *)(*puVar27 + 0x10) << 0x1c) >> 0x1f);
          unaff_r7[3] = (uint *)((uint)puVar32 & 2);
          if ((bVar2 & 2) != 0) {
            unaff_r8[2] = *unaff_r8;
            unaff_r8[3] = unaff_r8[1];
            uVar24 = (*(ushort *)((int)unaff_r8 + 10) + *(ushort *)((int)unaff_r8 + 0x12)) - 1;
            if ((short)*(ushort *)((int)unaff_r8 + 6) <= (short)uVar24) {
              uVar24 = *(ushort *)((int)unaff_r8 + 6);
            }
            *(ushort *)((int)unaff_r8 + 0xe) = uVar24;
          }
          goto code_r0x0c1c47a6;
        case (uint *)0x8:
          goto code_r0x0c1c5676;
        }
      }
    }
    goto LAB_0c144748;
  case (uint *)0x31:
    uVar26 = (uint)unaff_r7[0xb];
    if (uVar26 < 0x34) {
      if (uVar26 < 0x30) {
        if (uVar26 == 0) {
          unaff_r9[0x75] = 1;
        }
      }
      else {
        switch(unaff_r7[0xb]) {
        case (uint *)0x31:
          unaff_r9[0x75] = 5;
          break;
        case (uint *)0x32:
          unaff_r9[0x75] = 6;
          break;
        case (uint *)0x33:
          unaff_r9[0x75] = 7;
          break;
        default:
          unaff_r9[0x75] = 4;
        }
      }
      goto LAB_0c144748;
    }
    if (unaff_r7[0xb] == (uint *)0x41) {
      param_1 = (uint *)unaff_r9[0x4c];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c14570d;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x4c] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145721;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x4c] = (uint)param_1;
        goto LAB_0c144bd0;
      }
    }
    else {
      if (unaff_r7[0xb] != (uint *)0x42) goto LAB_0c144748;
      param_1 = (uint *)unaff_r9[0x4d];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1456bf;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x4d] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1456d3;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x4d] = (uint)param_1;
        goto LAB_0c144bd0;
      }
    }
    break;
  case (uint *)0x32:
    in_lr = &UNK_0c145731;
    param_1 = (uint *)battery_aod_mode();
    goto LAB_0c144748;
  case (uint *)0x33:
    in_lr = &UNK_0c14573d;
    param_1 = (uint *)battery_aod_mode();
    goto LAB_0c144748;
  case (uint *)0x34:
    unaff_r9[0x78] = 1;
    goto LAB_0c144748;
  case (uint *)0x36:
    unaff_r9[0x78] = 2;
    goto LAB_0c144748;
  case (uint *)0x3a:
    return (uint *)0xf;
  case (uint *)0x41:
    param_1 = (uint *)unaff_r9[1];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c145767;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[1] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = &UNK_0c14577b;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[1] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x42:
    *(char *)((int)unaff_r9 + 0xff) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x43:
    in_lr = &UNK_0c14586b;
    iVar12 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
    if (iVar12 == 0) {
      *(char *)((int)unaff_r9 + 0x25) = '\x01';
      unaff_r9[0x10] = 0;
      unaff_r9[0x11] = 0;
      param_1 = (uint *)0x0;
    }
    else {
      if ((char)*unaff_r8 == '-') {
        return (uint *)0xb;
      }
      iVar12 = alarm_enable_alarm(unaff_r8,unaff_r7 + 0x14,0,unaff_r9 + 0x10);
      if (iVar12 == 1) {
        return (uint *)0x11;
      }
      if ((iVar12 == 2) || (puVar32 = unaff_r7[0x14], unaff_r8 == puVar32)) {
        return (uint *)0xa;
      }
      in_lr = &UNK_0c145899;
      iVar12 = func_0x0c434888(unaff_r8);
      param_1 = (uint *)(iVar12 + (int)unaff_r8);
      if (puVar32 != param_1) {
        return (uint *)0xa;
      }
      *(char *)((int)unaff_r9 + 0x25) = '\0';
    }
    *(char *)(unaff_r9 + 9) = '\x01';
    goto LAB_0c144748;
  case (uint *)0x44:
    param_1 = (uint *)unaff_r9[0x21];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c145bd1;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x21] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = &UNK_0c145be5;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x21] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x45:
    switch(unaff_r7[0xb]) {
    case (uint *)0x0:
      in_lr = &UNK_0c145d5b;
      param_1 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4e,unaff_r9 + 0x5e);
      goto LAB_0c144748;
    default:
      return (uint *)0x2;
    case (uint *)0x30:
      param_1 = (uint *)unaff_r9[0x5d];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1461d1;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x5d] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1461e5;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5d] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x31:
      param_1 = (uint *)unaff_r9[0x5f];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1461f7;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x5f] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c14620b;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5f] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x32:
      param_1 = (uint *)unaff_r9[0x4b];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c14621d;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x4b] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c146231;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x4b] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x33:
      param_1 = (uint *)unaff_r9[0x57];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c14624b;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x57] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c14625f;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x57] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x34:
      param_1 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)param_1 < 0) {
        *(char *)((int)unaff_r9 + 0x291) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x35:
      param_1 = (uint *)unaff_r9[0x2f];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146285;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x2f] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c146299;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2f] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x36:
      param_1 = (uint *)unaff_r9[0x53];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1462ab;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x53] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1462bf;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x53] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x37:
      param_1 = (uint *)unaff_r9[0x55];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1462d1;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x55] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1462e5;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x55] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x38:
      *(char *)((int)unaff_r9 + 0x1b7) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x39:
      unaff_r9[0x77] = 1;
      goto LAB_0c144748;
    case (uint *)0x41:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[0x90] = unaff_r9[0x90] & 0xfffffffe;
      }
      else {
        unaff_r9[0x90] = unaff_r9[0x90] | 1;
      }
      goto LAB_0c144748;
    case (uint *)0x42:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[0x90] = unaff_r9[0x90] & 0xfffffffb;
      }
      else {
        unaff_r9[0x90] = unaff_r9[0x90] | 4;
      }
      goto LAB_0c144748;
    case (uint *)0x43:
      param_1 = (uint *)unaff_r9[100];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c14634d;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[100] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c146361;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[100] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x44:
      param_1 = (uint *)unaff_r9[0x65];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146373;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x65] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c146387;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x65] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x45:
      param_1 = (uint *)unaff_r9[0x68];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146399;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x68] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1463ad;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x68] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x46:
      param_1 = (uint *)unaff_r9[0x62];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145f01;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x62] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145f15;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x62] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x4f:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)((int)unaff_r9 + 0x296) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x50:
      param_1 = (uint *)unaff_r9[0x59];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146059;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x59] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c14606d;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x59] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x51:
      *(char *)((int)unaff_r9 + 0x1ba) = '\x01';
      goto LAB_0c144748;
    case (uint *)0x53:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)((int)unaff_r9 + 0x293) = '\x01';
      }
      goto LAB_0c144748;
    case (uint *)0x61:
      param_1 = (uint *)unaff_r9[0x52];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145d69;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x52] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145d7d;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x52] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x62:
      param_1 = (uint *)unaff_r9[0x50];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145d8f;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x50] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145da3;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x50] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x63:
      param_1 = (uint *)unaff_r9[0x5a];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145db5;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x5a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145dc9;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5a] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x64:
      param_1 = (uint *)unaff_r9[0x5c];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145ddb;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x5c] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145def;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5c] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x65:
      param_1 = (uint *)unaff_r9[0x5e];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145e01;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x5e] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145e15;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5e] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x66:
      if (unaff_r9[99] != 0) {
        in_lr = &UNK_0c145e27;
        func_0x0c070790();
        unaff_r9[99] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145e55;
        uVar26 = func_0x0c06756c(unaff_r8);
        unaff_r9[99] = uVar26;
        if (uVar26 == 0) {
          return (uint *)0xe;
        }
      }
      param_1 = (uint *)unaff_r9[99];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145e43;
        param_1 = (uint *)free_incoming_data(param_1,0x2c625a16);
        if (param_1 != (uint *)0x0) {
          return (uint *)0x8;
        }
      }
      goto LAB_0c144748;
    case (uint *)0x67:
      param_1 = (uint *)unaff_r9[0x54];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145e6b;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x54] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145e7f;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x54] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x68:
      param_1 = (uint *)unaff_r9[0x60];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145e9b;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x60] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145eaf;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x60] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x69:
      if (unaff_r9[0x61] != 0) {
        func_0x0c070790();
        unaff_r9[0x61] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar26 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x61] = uVar26;
        if (uVar26 == 0) {
          return (uint *)0xe;
        }
      }
      if (unaff_r9[0x61] != 0) {
        in_lr = &UNK_0c145eef;
        param_1 = (uint *)func_0x0c434888();
        if (param_1 == (uint *)0x20) goto LAB_0c144748;
      }
      return (uint *)0x4;
    case (uint *)0x6a:
      param_1 = (uint *)unaff_r9[0x56];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145f27;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x56] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145f3b;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x56] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6b:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x30];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145f5d;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x30] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145f71;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x30] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6c:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x31];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c145f8d;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x31] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c145fa1;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x31] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6d:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      if (unaff_r9[0x32] != 0) {
        func_0x0c070790();
        unaff_r9[0x32] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar26 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x32] = uVar26;
        if (uVar26 == 0) {
          return (uint *)0xe;
        }
      }
      uVar26 = unaff_r9[0x32];
      goto code_r0x0c145fce;
    case (uint *)0x6e:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)(unaff_r9 + 0xa4) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x6f:
      param_1 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)param_1 < 0) {
        *(char *)((int)unaff_r9 + 0x295) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x70:
      param_1 = (uint *)unaff_r9[0x58];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146033;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x58] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c146047;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x58] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x71:
      *(char *)((int)unaff_r9 + 0x1b9) = '\x01';
      goto LAB_0c144748;
    case (uint *)0x72:
      *(char *)((int)unaff_r9 + 0x2a5) = '\x01';
      goto LAB_0c144748;
    case (uint *)0x73:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)((int)unaff_r9 + 0x292) = '\x01';
      }
      goto LAB_0c144748;
    case (uint *)0x74:
      *(char *)((int)unaff_r9 + 0x24d) = '\x01';
      goto LAB_0c144748;
    case (uint *)0x75:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x33];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1460df;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x33] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1460f3;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x33] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x76:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x34];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146111;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x34] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c146125;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x34] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x77:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      if (unaff_r9[0x35] != 0) {
        func_0x0c070790();
        unaff_r9[0x35] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar26 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x35] = uVar26;
        if (uVar26 == 0) {
          return (uint *)0xe;
        }
      }
      uVar26 = unaff_r9[0x35];
code_r0x0c145fce:
      in_lr = &UNK_0c145fd3;
      param_1 = (uint *)free_incoming_data(uVar26,0x2c65ef27);
      if (param_1 == (uint *)0x0) {
        return (uint *)0xc;
      }
      goto LAB_0c144748;
    case (uint *)0x78:
      in_lr = &UNK_0c146177;
      param_1 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4f,unaff_r9 + 0x5f);
      goto LAB_0c144748;
    case (uint *)0x79:
      param_1 = (uint *)unaff_r9[0x51];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146185;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x51] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c146199;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x51] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x7a:
      param_1 = (uint *)unaff_r9[0x5b];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1461ab;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x5b] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1461bf;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5b] = (uint)param_1;
        goto LAB_0c144bd0;
      }
    }
    break;
  case (uint *)0x46:
    uVar26 = unaff_r9[0x81];
    unaff_r7[0x10] = (uint *)0x0;
    unaff_r7[0x11] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    unaff_r7[0x14] = (uint *)0x0;
    if (uVar26 == 0) {
      uVar26 = FUN_0c142e70(0,1);
      unaff_r9[0x80] = uVar26;
      if (uVar26 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(0);
        return (uint *)0x4;
      }
      unaff_r9[0x81] = uVar26;
    }
    puVar18 = (undefined1 *)func_0x0c06756c(unaff_r8);
    if (puVar18 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      func_0x0c1242c4(unaff_r7[0x14]);
      func_0x0c070790(0);
      return (uint *)0x4;
    }
    puVar10 = (undefined1 *)func_0x0c0667a4(puVar18,0x3d);
    unaff_r7[0xe] = (uint *)puVar10;
    if (puVar10 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a9b);
      func_0x0c070790(puVar18);
      return (uint *)0x4;
    }
    puVar28 = puVar18;
    if (puVar10 <= puVar18) {
      puVar28 = (undefined1 *)0x0;
    }
    unaff_r7[6] = (uint *)puVar28;
    unaff_r7[0xe] = (uint *)(puVar10 + 1);
    *puVar10 = 0;
    if ((*(char *)unaff_r7[0xe] == '(') && (unaff_r7[0xb] != (uint *)0x73)) {
      in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
      in_stack_00000008 = (uint *)0x0;
      in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
      in_stack_00000004 = (uint *)0x0;
      iVar12 = FUN_0c143608();
      if (iVar12 < 0) {
        func_0x0c070790(puVar18);
        return (uint *)0x4;
      }
      uVar26 = FUN_0c142e70(unaff_r9[0x81],1);
      if (uVar26 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(puVar18);
        return (uint *)0x4;
      }
      uVar21 = (uint)unaff_r7[0x14];
      unaff_r9[0x81] = uVar26;
      *(uint *)(uVar26 + 0x20) = uVar21;
      unaff_r7[0x14] = (uint *)0x0;
      if (unaff_r7[0x10] != (uint *)0x0) {
        iVar12 = func_0x0c06756c();
        *(int *)(uVar26 + 0x18) = iVar12;
        if (iVar12 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          func_0x0c1242c4(unaff_r7[0x14]);
          func_0x0c070790(puVar18);
          return (uint *)0x4;
        }
      }
LAB_0c146726:
      if (unaff_r7[6] != (uint *)0x0) {
        iVar12 = func_0x0c06756c(unaff_r7[6]);
        *(int *)(uVar26 + 0x10) = iVar12;
        if (iVar12 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          func_0x0c1242c4(unaff_r7[0x14]);
          func_0x0c070790(puVar18);
          return (uint *)0x4;
        }
      }
    }
    else {
      if ((unaff_r7[6] != (uint *)0x0) ||
         ((iVar12 = func_0x0c434c78(unaff_r7[0xe],0x2c6dfa30), iVar12 != 0 ||
          (unaff_r7[0xb] == (uint *)0x73)))) {
        pcVar6 = (char *)unaff_r7[0xe];
        if (*pcVar6 == '@') {
          if (unaff_r7[0xb] == (uint *)0x73) goto code_r0x0c14684c;
          uVar26 = 0;
          unaff_d8 = 0xffffffffffffffff;
          do {
            unaff_r7[0xe] = (uint *)((int)unaff_r7[0xe] + 1);
            in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
            in_stack_00000008 = (uint *)(unaff_r7 + 0x12);
            in_stack_00000004 = (uint *)(unaff_r7 + 0x11);
            in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
            uVar21 = FUN_0c143608();
            unaff_r7[0xb] = (uint *)uVar21;
            if ((int)uVar21 < 0) {
              func_0x0c070790(puVar18);
              return (uint *)0x4;
            }
            if (((uVar26 == 0) && (uVar26 = unaff_r9[0x81], unaff_r7[0xb] == (uint *)0x2c)) &&
               (uVar26 = FUN_0c142e70(uVar26,1), uVar26 == 0)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              func_0x0c1242c4(unaff_r7[0x14]);
              func_0x0c070790(puVar18);
              return (uint *)0x4;
            }
            iVar12 = FUN_0c1442d4(uVar26,unaff_r7[0xf],1,(int)unaff_r7 + 0x37);
            if (iVar12 == 0) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              func_0x0c1242c4(unaff_r7[0x14]);
              func_0x0c070790(puVar18);
              return (uint *)0x4;
            }
            *(uint **)(iVar12 + 0x20) = unaff_r7[0x14];
            uVar21 = unaff_r9[0xb1];
            unaff_r7[0x14] = (uint *)0x0;
            *(uint *)(iVar12 + 0x40) = uVar21;
            if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
              if ((int)(uint)(*(int *)(iVar12 + 0x30) == 0) <= *(int *)(iVar12 + 0x34)) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
                func_0x0c070790(puVar18);
                return (uint *)0x4;
              }
              func_0x0c070790(*(undefined4 *)(iVar12 + 0xc));
              *(undefined8 *)(iVar12 + 0x30) = 0xffffffffffffffff;
              *(undefined4 *)(iVar12 + 0xc) = 0;
              *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
            }
            if (unaff_r7[0x11] != (uint *)0x0) {
              iVar7 = func_0x0c06756c();
              *(int *)(iVar12 + 0x14) = iVar7;
              if (iVar7 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                func_0x0c1242c4(unaff_r7[0x14]);
                func_0x0c070790(puVar18);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x10] != (uint *)0x0) {
              iVar7 = func_0x0c06756c();
              *(int *)(iVar12 + 0x18) = iVar7;
              if (iVar7 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                func_0x0c1242c4(unaff_r7[0x14]);
                func_0x0c070790(puVar18);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x12] != (uint *)0x0) {
              iVar7 = func_0x0c06756c();
              *(int *)(iVar12 + 0x1c) = iVar7;
              if (iVar7 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                func_0x0c1242c4(unaff_r7[0x14]);
                func_0x0c070790(puVar18);
                return (uint *)0x4;
              }
            }
          } while (unaff_r7[0xb] != (uint *)0x0);
          uVar26 = *(uint *)(unaff_r9[0x81] + 0x24);
          goto LAB_0c146726;
        }
        if (*pcVar6 == '<') {
          if (unaff_r7[0xb] == (uint *)0x73) {
code_r0x0c14684c:
            unaff_r7[0xf] = (uint *)pcVar6;
            unaff_r7[0xb] = (uint *)0x0;
            goto LAB_0c146852;
          }
          unaff_r7[0xe] = (uint *)(pcVar6 + 1);
          in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
          in_stack_00000008 = (uint *)(unaff_r7 + 0x12);
          in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
          in_stack_00000004 = (uint *)0x0;
          uVar26 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar26;
          if ((int)uVar26 < 0) {
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
          uVar26 = FUN_0c1442d4(unaff_r9[0x81],unaff_r7[0xf],0,(int)unaff_r7 + 0x37);
          if (uVar26 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
          *(uint **)(uVar26 + 0x20) = unaff_r7[0x14];
          uVar21 = unaff_r9[0xb1];
          unaff_r7[0x14] = (uint *)0x0;
          *(uint *)(uVar26 + 0x40) = uVar21;
          if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
            if ((int)(uint)(*(int *)(uVar26 + 0x30) == 0) <= *(int *)(uVar26 + 0x34)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
              func_0x0c070790(puVar18);
              return (uint *)0x4;
            }
            func_0x0c070790(*(undefined4 *)(uVar26 + 0xc));
            *(undefined4 *)(uVar26 + 0x30) = 0xffffffff;
            *(undefined4 *)(uVar26 + 0x34) = 0xffffffff;
            *(undefined4 *)(uVar26 + 0xc) = 0;
            *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
          }
        }
        else {
          if (unaff_r7[0xb] == (uint *)0x73) goto code_r0x0c14684c;
          in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
          in_stack_00000008 = (uint *)(unaff_r7 + 0x12);
          in_stack_00000004 = (uint *)(unaff_r7 + 0x11);
          in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
          uVar26 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar26;
          if ((int)uVar26 < 0) {
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
LAB_0c146852:
          uVar26 = unaff_r9[0x81];
          iVar12 = func_0x0c06756c(unaff_r7[0xf]);
          if (iVar12 == 0) {
LAB_0c146874:
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
          uVar26 = FUN_0c142e70(uVar26,2);
          if (uVar26 == 0) {
            func_0x0c070790(iVar12);
            goto LAB_0c146874;
          }
          *(int *)(uVar26 + 0xc) = iVar12;
          *(uint **)(uVar26 + 0x20) = unaff_r7[0x14];
          unaff_r7[0x14] = (uint *)0x0;
        }
        if (unaff_r7[0x11] != (uint *)0x0) {
          iVar12 = func_0x0c06756c();
          *(int *)(uVar26 + 0x14) = iVar12;
          if (iVar12 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x10] != (uint *)0x0) {
          iVar12 = func_0x0c06756c();
          *(int *)(uVar26 + 0x18) = iVar12;
          if (iVar12 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x12] != (uint *)0x0) {
          iVar12 = func_0x0c06756c();
          *(int *)(uVar26 + 0x1c) = iVar12;
          if (iVar12 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0xb] != (uint *)0x0) {
          *(char *)unaff_r7[0xe] = (char)unaff_r7[0xb];
          battery_aod_mode(unaff_r9[0xb1],0x2c659a70,unaff_r7[0xe]);
        }
        goto LAB_0c146726;
      }
      if (unaff_r9[0x81] == unaff_r9[0x80]) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a30);
        func_0x0c070790(puVar18);
        return (uint *)0x4;
      }
      unaff_r9[0x81] = *(uint *)(unaff_r9[0x81] + 4);
    }
    func_0x0c070790(puVar18);
    goto code_r0x0c14658a;
  case (uint *)0x47:
    if (unaff_r7[0xb] != (uint *)0x61) {
      *(char *)(unaff_r9 + 0x6d) = '\x01';
      goto LAB_0c144748;
    }
    param_1 = (uint *)unaff_r9[0x6a];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c146981;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x6a] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = &UNK_0c146995;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x6a] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x48:
    if ((char)*unaff_r8 == '@') {
      uVar26 = func_0x0c434c78((char *)((int)unaff_r8 + 1),0x2c62b0ac);
      unaff_r7[6] = (uint *)uVar26;
      if (uVar26 == 0) {
        iVar12 = func_0x0c06f4ac();
        iVar12 = iVar12 + 0xc4;
      }
      else {
        iVar12 = func_0x0c064ea8((char *)((int)unaff_r8 + 1),0x2c65c306);
        if (iVar12 == 0) {
          in_lr = &UNK_0c146a59;
          param_1 = (uint *)battery_aod_mode();
          goto LAB_0c144748;
        }
      }
      in_lr = &UNK_0c1469fb;
      puVar32 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar12);
      if (puVar32 == (uint *)0x0) {
        uVar26 = (uint)unaff_r7[0x14];
        if (uVar26 == 0) {
          param_1 = (uint *)0x0;
          if (unaff_r7[6] == (uint *)0x0) goto LAB_0c144748;
        }
        else {
          iVar7 = func_0x0c0669a4(uVar26,0x2c77f9e2);
          unaff_d8 = CONCAT44(unaff_r9 + 0x7f,unaff_r9 + 0x7e);
          while (puVar30 = puVar32, iVar7 != 0) {
            puVar30 = unaff_r9 + 0x7f;
            if (unaff_r7[0xb] != (uint *)0x70) {
              puVar30 = unaff_r9 + 0x7e;
            }
            puVar30 = (uint *)read_cb(puVar30);
            if (puVar30 != (uint *)0x0) break;
            iVar7 = func_0x0c0669a4(0,0x2c77f9e2);
          }
          in_lr = &UNK_0c146a2d;
          param_1 = (uint *)func_0x0c070790(uVar26);
          puVar32 = puVar30;
          if (unaff_r7[6] == (uint *)0x0) goto joined_r0x0c146de2;
        }
      }
      else if (unaff_r7[6] == (uint *)0x0) {
        return puVar32;
      }
      in_lr = (undefined *)0xc146a37;
      param_1 = (uint *)func_0x0c06a1e0(iVar12);
      goto joined_r0x0c146de2;
    }
    if (unaff_r7[0xb] == (uint *)0x70) {
      puVar32 = unaff_r9 + 0x7f;
    }
    else {
      puVar32 = unaff_r9 + 0x7e;
    }
    in_lr = &UNK_0c146a93;
    param_1 = (uint *)read_cb(puVar32,unaff_r8);
    puVar32 = param_1;
    goto joined_r0x0c146de2;
  case (uint *)0x49:
    *(char *)(unaff_r9 + 0x41) = cVar5;
    *(char *)((int)unaff_r9 + 0x103) = cVar5;
code_r0x0c14658a:
    in_lr = (undefined *)0xc146591;
    param_1 = (uint *)FUN_0c142c30();
    if (param_1 != (uint *)0x0) {
      return (uint *)0x4;
    }
    goto LAB_0c144748;
  case (uint *)0x4a:
    *(char *)(unaff_r9 + 0xa0) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x4b:
    in_lr = &UNK_0c146ae3;
    param_1 = (uint *)FUN_0c1405dc(unaff_r8);
    if (param_1 != (uint *)0x0) {
      FUN_0c1409b0();
      return (uint *)0x15;
    }
    goto LAB_0c144748;
  case (uint *)0x4c:
    uVar26 = (uint)unaff_r7[0xb];
    *(char *)((int)unaff_r9 + 0x106) = cVar5;
    if (uVar26 == 0x74) {
      *(char *)((int)unaff_r9 + 0x107) = cVar5;
    }
    goto LAB_0c144748;
  case (uint *)0x4d:
    if (unaff_r11 != (uint *)0x0) {
      battery_aod_mode();
      return (uint *)0x2;
    }
    goto LAB_0c144748;
  case (uint *)0x4e:
    *(char *)((int)unaff_r9 + 0x1b1) = (char)unaff_r7[2];
    goto LAB_0c144748;
  case (uint *)0x4f:
    if (unaff_r7[0xb] == (uint *)0x61) {
      unaff_r9[0xa1] = (uint)unaff_r7[3];
    }
    else {
      if (unaff_r7[0xb] == (uint *)0x62) {
        param_1 = (uint *)unaff_r9[0x20];
        if (param_1 != (uint *)0x0) {
          in_lr = &UNK_0c146bab;
          param_1 = (uint *)func_0x0c070790();
          unaff_r9[0x20] = 0;
        }
        if (unaff_r8 == (uint *)0x0) break;
        in_lr = &UNK_0c146bbf;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x20] = (uint)param_1;
        goto LAB_0c144bd0;
      }
      if (unaff_r7[0xb] != (uint *)0x63) goto code_r0x0c146bfc;
      *(char *)(unaff_r9 + 0xb0) = cVar5 + '\x01';
    }
    goto LAB_0c144748;
  case (uint *)0x50:
    param_1 = (uint *)unaff_r9[0x22];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c146c99;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x22] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = &UNK_0c146cad;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x22] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x51:
    if ((char)*unaff_r8 == '+') {
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
      puVar32 = unaff_r9 + 0x74;
    }
    else if ((char)*unaff_r8 == '-') {
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
      puVar32 = unaff_r9 + 0x73;
    }
    else {
      puVar32 = unaff_r9 + 0x72;
    }
    in_lr = &UNK_0c146cd7;
    param_1 = (uint *)read_cb(puVar32,unaff_r8);
    puVar32 = param_1;
    goto joined_r0x0c146de2;
  case (uint *)0x52:
    *(char *)unaff_r9 = cVar5;
    goto LAB_0c144748;
  case (uint *)0x53:
    *unaff_r10 = (uint)unaff_r11;
    goto LAB_0c144748;
  case (uint *)0x54:
    if ((unaff_r9[0x48] != 0) || (unaff_r9[0x48] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
      while ((puVar32 = (uint *)unaff_r9[0x48], puVar32 != (uint *)0x0 &&
             ((int)(puVar32[4] << 0x1c) < 0))) {
        unaff_r9[0x48] = *puVar32;
      }
    }
    puVar32 = (uint *)unaff_r9[0x48];
    if ((uint *)unaff_r9[0x48] == (uint *)0x0) {
      in_lr = &UNK_0c146e07;
      param_1 = (uint *)on_create();
      unaff_r9[0x48] = (uint)param_1;
      puVar32 = param_1;
      if (param_1 == (uint *)0x0) {
        return (uint *)0xe;
      }
    }
    uVar26 = puVar32[4];
    puVar32[4] = uVar26 | 8;
    if ((char)*unaff_r8 != '\0') {
      if (puVar32[3] != 0) {
        func_0x0c070790();
        puVar32[3] = 0;
      }
      in_lr = &UNK_0c146e53;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      puVar32[3] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    puVar32[4] = uVar26 | 0x18;
    goto LAB_0c144748;
  case (uint *)0x55:
    param_1 = (uint *)unaff_r9[0x36];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c146e89;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x36] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = &UNK_0c146e9d;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x36] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x56:
    if (unaff_r11 != (uint *)0x0) {
      return (uint *)0x7;
    }
    goto LAB_0c144748;
  case (uint *)0x58:
    param_1 = (uint *)unaff_r9[0x67];
    if (param_1 != (uint *)0x0) {
      in_lr = (undefined *)0xc147017;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x67] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = (undefined *)0xc14702b;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x67] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x59:
    in_lr = &UNK_0c147063;
    puVar32 = (uint *)battery_brightness_state(unaff_r9 + 0x28,unaff_r8);
    if (puVar32 != (uint *)0x0) {
      return puVar32;
    }
    param_1 = (uint *)0x0;
    if (unaff_r9[0x29] == 0) {
      unaff_r9[0x29] = 0x1e;
    }
    goto LAB_0c144748;
  case (uint *)0x5a:
    uVar26 = (uint)unaff_r7[0xb];
    if (uVar26 == 0x62) {
      in_lr = (undefined *)0xc1470a1;
      puVar32 = (uint *)battery_brightness_state(unaff_r10 + 0xc,unaff_r8);
      if (puVar32 != (uint *)0x0) {
        return puVar32;
      }
      param_1 = (uint *)0x0;
      if ((int)unaff_r10[0xc] < 0x12d) {
        if ((int)unaff_r10[0xc] < 1) {
          unaff_r10[0xc] = 0x32;
        }
      }
      else {
        unaff_r10[0xc] = 300;
      }
    }
    else if (uVar26 == 99) {
      *(char *)(unaff_r10 + 0xd) = cVar5;
    }
    else if (uVar26 == 0) {
      *(char *)(unaff_r10 + 0xb) = cVar5;
    }
    goto LAB_0c144748;
  case (uint *)0x61:
    *(char *)((int)unaff_r9 + 0xfe) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x62:
    if (unaff_r7[0xb] == (uint *)0x61) {
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 7) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[5];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1457c5;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[5] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1457d9;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[5] = (uint)param_1;
        goto LAB_0c144bd0;
      }
    }
    else {
      if (unaff_r7[0xb] != (uint *)0x62) {
        if ((char)*unaff_r8 == '@') {
          unaff_r8 = (uint *)((int)unaff_r8 + 1);
        }
        else {
          iVar12 = func_0x0c0667a4(unaff_r8,0x3d);
          if (iVar12 != 0) {
            in_lr = &UNK_0c145829;
            param_1 = (uint *)read_cb(unaff_r9 + 2,unaff_r8);
            puVar32 = param_1;
            goto joined_r0x0c146de2;
          }
        }
        in_lr = &UNK_0c1457a3;
        param_1 = (uint *)read_cb(unaff_r9 + 4,unaff_r8);
        puVar32 = param_1;
        goto joined_r0x0c146de2;
      }
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 3) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[6];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c1457f7;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[6] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c14580b;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[6] = (uint)param_1;
        goto LAB_0c144bd0;
      }
    }
    break;
  case (uint *)0x63:
    param_1 = (uint *)unaff_r9[3];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c145847;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[3] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = &UNK_0c14585b;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[3] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x64:
    unaff_r7[0x14] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    if (unaff_r7[0xb] == (uint *)0x65) {
      pcVar6 = (char *)func_0x0c0667a4(unaff_r8,0x3d);
      if ((pcVar6 == (char *)0x0) &&
         (pcVar6 = (char *)func_0x0c0667a4(unaff_r8,0x40), pcVar6 == (char *)0x0)) {
        if (unaff_r8 == (uint *)0x0) {
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
          puVar32 = unaff_r8;
code_r0x0c1459b8:
          uVar26 = func_0x0c06756c(puVar32);
          unaff_r7[0x14] = (uint *)uVar26;
          if (uVar26 == 0) {
            return (uint *)0xe;
          }
        }
        if (unaff_r7[0x14] != (uint *)0x0) {
          uVar26 = func_0x0c434888();
          unaff_r7[0x12] = (uint *)uVar26;
        }
      }
      else {
        puVar32 = (uint *)(pcVar6 + 1);
        iVar12 = (int)pcVar6 - (int)unaff_r8;
        if (*pcVar6 != '@') goto code_r0x0c1459b8;
        iVar7 = func_0x0c434c78(0x2c62b0ac,puVar32);
        if (iVar7 == 0) {
          iVar7 = func_0x0c06f4ac();
          iVar7 = iVar7 + 0xc4;
        }
        else {
          iVar7 = func_0x0c064ea8(puVar32,0x2c65c1cc);
          if (iVar7 == 0) {
            battery_aod_mode();
            goto LAB_0c145968;
          }
        }
        puVar32 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar7);
        iVar8 = func_0x0c06f4ac();
        if (iVar7 != iVar8 + 0xc4) {
          func_0x0c06a1e0(iVar7);
        }
        if (puVar32 != (uint *)0x0) {
          return puVar32;
        }
      }
LAB_0c145968:
      uVar26 = (uint)unaff_r7[0x14];
      if (uVar26 == 0) {
        in_lr = (undefined *)0xc145973;
        param_1 = (uint *)func_0x0c06756c(0x2c62996e);
        unaff_r7[0x14] = param_1;
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
        unaff_r7[0x12] = (uint *)0x0;
      }
      else {
        puVar32 = (uint *)func_0x0c451f24(uVar26,unaff_r7[0x12]);
        uVar21 = 0;
        func_0x0c070790(uVar26);
        unaff_r7[0x14] = (uint *)0x0;
        if (puVar32 == (uint *)0x0) {
          return (uint *)0xe;
        }
        uVar33 = func_0x0c434888(puVar32);
        uVar26 = 0;
        while (uVar26 < uVar33) {
          uVar9 = uVar26 + 1;
          if (((*(char *)((int)puVar32 + uVar26) == '%') &&
              (in_r12 = (uint)*(byte *)((int)puVar32 + uVar9), in_r12 == 0x32)) &&
             (in_r12 = (uint)*(byte *)((int)puVar32 + uVar26 + 2), in_r12 == 0x30)) {
            *(undefined1 *)((int)puVar32 + uVar21) = 0x2b;
            uVar9 = uVar26 + 3;
          }
          else if (uVar26 != uVar21) {
            *(char *)((int)puVar32 + uVar21) = *(char *)((int)puVar32 + uVar26);
          }
          uVar21 = uVar21 + 1;
          uVar26 = uVar9;
        }
        *(undefined1 *)((int)puVar32 + uVar21) = 0;
        uVar26 = uVar21 + iVar12 + 2;
        unaff_r7[1] = (uint *)uVar26;
        unaff_r7[4] = (uint *)(uVar21 + iVar12);
        uVar26 = func_0x0c071170(uVar26);
        unaff_r7[6] = (uint *)uVar26;
        if (uVar26 == 0) {
          func_0x0c1235e8(puVar32);
          return (uint *)0xe;
        }
        if (iVar12 == 0) {
          func_0x0c0669b4(uVar26,puVar32);
        }
        else {
          in_stack_00000000 = unaff_r8;
          in_stack_00000004 = puVar32;
          FUN_0c13665c(uVar26,unaff_r7[1],0x2c6599d4,iVar12);
          uVar21 = (int)unaff_r7[4] + 1;
        }
        unaff_r7[0x12] = (uint *)uVar21;
        in_lr = (undefined *)0xc145a67;
        param_1 = (uint *)func_0x0c1235e8(puVar32);
        unaff_r7[0x14] = unaff_r7[6];
      }
    }
    else {
      if (((char)*unaff_r8 == '@') && (unaff_r7[0xb] != (uint *)0x72)) {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
        iVar12 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
        if (iVar12 == 0) {
          iVar12 = func_0x0c06f4ac();
          puVar32 = (uint *)(iVar12 + 0xc4);
code_r0x0c145a98:
          if (unaff_r7[0xb] == (uint *)0x62) {
code_r0x0c145a9e:
            puVar30 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,puVar32);
code_r0x0c145aae:
            in_lr = &UNK_0c145ab3;
            iVar12 = func_0x0c06f4ac();
            param_1 = (uint *)(iVar12 + 0xc4);
            if (puVar32 != param_1) {
              in_lr = &UNK_0c145abf;
              param_1 = (uint *)func_0x0c06a1e0(puVar32);
            }
          }
          else {
code_r0x0c145ade:
            if (unaff_r7[0xb] == (uint *)0x66) {
              if (puVar32 == (uint *)0x0) goto code_r0x0c145ae8;
              goto code_r0x0c145a9e;
            }
            in_lr = &UNK_0c145b0f;
            puVar30 = (uint *)quickapp_install_file_recv_progress(unaff_r7 + 0x14,puVar32);
            param_1 = unaff_r7[0x14];
            if (param_1 != (uint *)0x0) {
              in_lr = &UNK_0c145b19;
              param_1 = (uint *)func_0x0c434888();
              unaff_r7[0x12] = param_1;
            }
            if (puVar32 != (uint *)0x0) goto code_r0x0c145aae;
          }
          if (puVar30 != (uint *)0x0) {
            return puVar30;
          }
          if (unaff_r7[0x14] != (uint *)0x0) goto code_r0x0c145af6;
        }
        else {
          puVar32 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c1cc);
          if (puVar32 != (uint *)0x0) goto code_r0x0c145a98;
          battery_aod_mode();
          if (unaff_r7[0xb] != (uint *)0x62) goto code_r0x0c145ade;
        }
code_r0x0c145ae8:
        in_lr = &UNK_0c145aef;
        param_1 = (uint *)func_0x0c06756c(0x2c62996e);
        unaff_r7[0x14] = param_1;
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      else {
        uVar26 = func_0x0c06756c(unaff_r8);
        unaff_r7[0x14] = (uint *)uVar26;
        if (uVar26 == 0) {
          return (uint *)0xe;
        }
        in_lr = &UNK_0c145b3f;
        param_1 = (uint *)func_0x0c434888();
        unaff_r7[0x12] = param_1;
      }
code_r0x0c145af6:
      if (unaff_r7[0xb] == (uint *)0x66) {
        *(char *)((int)unaff_r9 + 0x1c3) = '\x01';
      }
    }
    uVar26 = unaff_r9[0x12];
    uVar33 = (uint)unaff_r7[0x14];
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar26);
    uVar21 = (uint)unaff_r7[0x12];
    if (uVar26 == 0) {
      unaff_r9[0x12] = uVar33;
      unaff_r9[0x14] = uVar21;
      unaff_r9[0x15] = 0;
    }
    else {
      uVar31 = unaff_r9[0x14];
      uVar9 = func_0x0c071170(uVar31 + uVar21 + 2);
      unaff_r9[0x12] = uVar9;
      if (uVar9 == 0) {
        func_0x0c070790(uVar26);
        func_0x0c070790(uVar33);
        return (uint *)0xe;
      }
      func_0x0c4349f0(uVar9,uVar26,uVar31);
      if (unaff_r7[0xb] == (uint *)0x66) {
        func_0x0c4349f0(unaff_r9[0x12] + uVar31,uVar33,uVar21);
        *(undefined1 *)(unaff_r9[0x12] + uVar31 + uVar21) = 0;
        uVar9 = unaff_r9[0x15];
        bVar36 = CARRY4(uVar21,unaff_r9[0x14]);
        uVar21 = uVar21 + unaff_r9[0x14];
      }
      else {
        *(undefined1 *)(unaff_r9[0x12] + uVar31) = 0x26;
        func_0x0c4349f0(uVar31 + 1 + unaff_r9[0x12],uVar33,uVar21);
        uVar21 = uVar21 + 1;
        *(undefined1 *)(unaff_r9[0x12] + uVar31 + uVar21) = 0;
        uVar9 = unaff_r9[0x15];
        bVar36 = CARRY4(uVar21,unaff_r9[0x14]);
        uVar21 = uVar21 + unaff_r9[0x14];
      }
      unaff_r9[0x14] = uVar21;
      unaff_r9[0x15] = uVar9 + bVar36;
      func_0x0c070790(uVar26);
      in_lr = (undefined *)0xc145b95;
      param_1 = (uint *)func_0x0c070790(uVar33);
    }
    goto LAB_0c144748;
  case (uint *)0x65:
    in_lr = &UNK_0c145c09;
    puVar18 = (undefined1 *)func_0x0c06683a(unaff_r8,0x2c6599dc);
    if (puVar18 == (undefined1 *)0x0) {
      *(char *)(unaff_r9 + 0x40) = '\0';
    }
    else {
      *(char *)(unaff_r9 + 0x40) = '\x01';
      *puVar18 = 0;
    }
    param_1 = (uint *)unaff_r9[0x16];
    puVar32 = unaff_r8;
    if ((char)*unaff_r8 == '\0') {
      puVar32 = (uint *)0x0;
    }
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c145c2b;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x16] = 0;
    }
    if (puVar32 != (uint *)0x0) {
      in_lr = &UNK_0c145c3d;
      param_1 = (uint *)func_0x0c06756c(puVar32);
      unaff_r9[0x16] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144748;
  case (uint *)0x66:
    switch(unaff_r7[0xb]) {
    case (uint *)0x61:
      *(char *)(unaff_r10 + 9) = cVar5;
      break;
    case (uint *)0x62:
      *(char *)((int)unaff_r10 + 0x25) = cVar5;
      break;
    case (uint *)0x63:
      *(char *)(unaff_r9 + 0x3d) = cVar5;
      break;
    case (uint *)0x64:
      *(char *)((int)unaff_r9 + 0x102) = cVar5;
      break;
    case (uint *)0x65:
      *(char *)(unaff_r9 + 0xbe) = cVar5;
      break;
    default:
      *(char *)((int)unaff_r9 + 0x101) = cVar5;
    }
    if ((*(char *)((int)unaff_r9 + 0x101) != '\0') && (*(char *)((int)unaff_r9 + 0x102) != '\0')) {
      FUN_0c1409b0(unaff_r9[0xb1],0x2c6599e2);
      return (uint *)0x4;
    }
    goto LAB_0c144748;
  case (uint *)0x67:
    *(char *)((int)unaff_r9 + 0x1b3) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x68:
    if (unaff_r11 != (uint *)0x0) {
      if (unaff_r8 != (uint *)0x0) {
        uVar26 = func_0x0c06756c(unaff_r8);
        unaff_r10[0xe] = uVar26;
        if (uVar26 == 0) {
          return (uint *)0xe;
        }
      }
      return (uint *)0x5;
    }
    goto LAB_0c144748;
  case (uint *)0x69:
    *(char *)((int)unaff_r9 + 0x103) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x6a:
    *(char *)(unaff_r9 + 7) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x6b:
    if (unaff_r7[0xb] == (uint *)0x64) {
      *(char *)((int)unaff_r9 + 0x1b6) = cVar5;
    }
    else {
      *(char *)((int)unaff_r9 + 0x1b5) = cVar5;
    }
    goto LAB_0c144748;
  case (uint *)0x6c:
    *(char *)((int)unaff_r9 + 0x105) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x6d:
    in_lr = &UNK_0c146b1f;
    param_1 = (uint *)func_0x0c44cdb0(unaff_r9 + 0x18,unaff_r8);
    puVar32 = param_1;
    goto joined_r0x0c146de2;
  case (uint *)0x6e:
    if (unaff_r7[0xb] != (uint *)0x65) {
      if (unaff_r7[0xb] == (uint *)0x6f) {
        *(char *)(unaff_r9 + 0x42) = cVar5;
      }
      else {
        *(char *)((int)unaff_r9 + 0x109) = cVar5;
      }
      goto LAB_0c144748;
    }
    param_1 = (uint *)unaff_r9[0x43];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c146b5d;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x43] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = &UNK_0c146b71;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x43] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x6f:
code_r0x0c146bfc:
    if ((unaff_r9[0x47] != 0) || (unaff_r9[0x47] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
      while ((puVar32 = (uint *)unaff_r9[0x47], puVar32 != (uint *)0x0 &&
             ((int)(puVar32[4] << 0x1f) < 0))) {
        unaff_r9[0x47] = *puVar32;
      }
    }
    puVar32 = (uint *)unaff_r9[0x47];
    if ((uint *)unaff_r9[0x47] == (uint *)0x0) {
      in_lr = &UNK_0c146c19;
      param_1 = (uint *)on_create();
      unaff_r9[0x47] = (uint)param_1;
      puVar32 = param_1;
      if (param_1 == (uint *)0x0) {
        return (uint *)0xe;
      }
    }
    if (puVar30 == (uint *)0x6f) {
      if ((char)*unaff_r8 == '\0') {
        battery_aod_mode();
        return (uint *)0x4;
      }
      if (puVar32[2] != 0) {
        func_0x0c070790();
        puVar32[2] = 0;
      }
      in_lr = &UNK_0c146c65;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      puVar32[2] = (uint)param_1;
      if (param_1 == (uint *)0x0) {
        return (uint *)0xe;
      }
      uVar26 = puVar32[4];
code_r0x0c146c6e:
      uVar26 = uVar26 & 0xfffffffb;
    }
    else {
      puVar32[2] = 0;
      uVar26 = puVar32[4];
      if (unaff_r11 == (uint *)0x0) goto code_r0x0c146c6e;
      uVar26 = uVar26 | 4;
    }
    puVar32[4] = uVar26 | 1;
    goto LAB_0c144748;
  case (uint *)0x70:
    *(char *)((int)unaff_r9 + 0xfd) = cVar5;
  case (uint *)0x71:
    goto LAB_0c144748;
  case (uint *)0x72:
    if ((9 < (byte)*unaff_r8 - 0x30) ||
       (puVar11 = (uint *)func_0x0c0667a4(unaff_r8,0x2d), puVar11 != (uint *)0x0)) {
      pbVar20 = (byte *)((int)unaff_r8 + -1);
      do {
        pbVar20 = pbVar20 + 1;
        uVar26 = (uint)*pbVar20;
        if (uVar26 == 0) goto code_r0x0c146d8a;
        puVar11 = (uint *)(uVar26 - 0x30);
      } while ((puVar11 < (uint *)0xa) || (uVar26 - 0x2c < 2));
      battery_aod_mode();
      puVar11 = extraout_r1;
code_r0x0c146d8a:
      if (unaff_r9[0x27] != 0) {
        func_0x0c070790(unaff_r9[0x27],puVar11);
        unaff_r9[0x27] = 0;
      }
      in_lr = &UNK_0c146da1;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x27] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    iVar12 = alarm_enable_alarm(unaff_r8,0,10,unaff_r7 + 0x12);
    if (iVar12 != 0) {
      battery_aod_mode();
      return (uint *)0x4;
    }
    battery_aod_mode();
    in_stack_00000000 = unaff_r7[0x12];
    in_stack_00000004 = unaff_r7[0x13];
    FUN_0c13665c(unaff_r7 + 0x14,0x20,0x2c656bd8);
    func_0x0c070790(unaff_r9[0x27]);
    unaff_r9[0x27] = 0;
    in_lr = &UNK_0c146d5b;
    param_1 = (uint *)func_0x0c06756c(unaff_r7 + 0x14);
    unaff_r9[0x27] = (uint)param_1;
    if (param_1 == (uint *)0x0) {
      return (uint *)0xe;
    }
    goto LAB_0c144748;
  case (uint *)0x73:
    *(char *)((int)unaff_r10 + 5) = cVar5;
    *(char *)(unaff_r10 + 1) = cVar5;
    if ((int)*unaff_r10 < 0) {
      *unaff_r10 = (uint)unaff_r7[9];
    }
    goto LAB_0c144748;
  case (uint *)0x74:
    in_lr = &UNK_0c146ddf;
    param_1 = (uint *)read_cb(unaff_r9 + 0x83,unaff_r8);
    puVar32 = param_1;
joined_r0x0c146de2:
    if (puVar32 != (uint *)0x0) {
      return puVar32;
    }
    goto LAB_0c144748;
  case (uint *)0x75:
    param_1 = (uint *)unaff_r9[0x2e];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c146e63;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x2e] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = &UNK_0c146e77;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x2e] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    break;
  case (uint *)0x76:
    if (unaff_r11 == (uint *)0x0) {
      *(char *)((int)unaff_r10 + 0x19) = cVar5;
    }
    else {
      func_0x0c070790(unaff_r10[4]);
      unaff_r10[4] = 0;
      in_lr = &UNK_0c146ebf;
      param_1 = (uint *)func_0x0c06756c(0x2c63643d);
      unaff_r10[4] = (uint)param_1;
      if (param_1 == (uint *)0x0) {
        return (uint *)0xe;
      }
      if ((*(char *)((int)unaff_r10 + 0x19) != '\0') && (*(char *)((int)unaff_r10 + 0x19) != '\x03')
         ) {
        in_lr = &UNK_0c146edb;
        param_1 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x03';
    }
    goto LAB_0c144748;
  case (uint *)0x77:
    if ((char)*unaff_r8 != '@') {
      if (unaff_r9[0x71] != 0) {
        func_0x0c070790();
        unaff_r9[0x71] = 0;
      }
      in_lr = &UNK_0c146fa7;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x71] = (uint)param_1;
      goto LAB_0c144bd0;
    }
    unaff_r8 = (uint *)((int)unaff_r8 + 1);
    iVar12 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
    if (iVar12 == 0) {
      iVar12 = func_0x0c06f4ac();
      puVar32 = (uint *)(iVar12 + 0xc4);
    }
    else {
      puVar32 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c306);
    }
    func_0x0c070790(unaff_r9[0x71]);
    unaff_r9[0x71] = 0;
    in_lr = &UNK_0c146f51;
    puVar30 = (uint *)quickapp_install_file_recv_progress(unaff_r9 + 0x71,puVar32);
    param_1 = puVar30;
    if (puVar32 != (uint *)0x0) {
      in_lr = &UNK_0c146f59;
      iVar12 = func_0x0c06f4ac();
      param_1 = (uint *)(iVar12 + 0xc4);
      if (puVar32 != param_1) {
        in_lr = &UNK_0c146f65;
        param_1 = (uint *)func_0x0c06a1e0(puVar32);
      }
    }
    if (puVar30 != (uint *)0x0) {
      return puVar30;
    }
    if (unaff_r9[0x71] == 0) {
      in_lr = &UNK_0c146f7f;
      param_1 = (uint *)battery_aod_mode();
    }
    goto LAB_0c144748;
  case (uint *)0x78:
    if (unaff_r7[0xb] == (uint *)0x61) {
      param_1 = (uint *)unaff_r9[0x8e];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146fbf;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x8e] = 0;
      }
      if (unaff_r8 == (uint *)0x0) break;
      in_lr = &UNK_0c146fd3;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x8e] = (uint)param_1;
LAB_0c144bd0:
      if (param_1 == (uint *)0x0) {
        return (uint *)0xe;
      }
    }
    else {
      param_1 = (uint *)unaff_r9[0x37];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146fe5;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x37] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c147001;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x37] = (uint)param_1;
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      unaff_r9[0x38] = 0;
    }
    goto LAB_0c144748;
  case (uint *)0x79:
    in_lr = &UNK_0c14703d;
    puVar32 = (uint *)battery_brightness_state(unaff_r9 + 0x29,unaff_r8);
    if (puVar32 != (uint *)0x0) {
      return puVar32;
    }
    param_1 = (uint *)0x0;
    if (unaff_r9[0x28] == 0) {
      unaff_r9[0x28] = 1;
    }
    goto LAB_0c144748;
  case (uint *)0x7a:
    cVar5 = (char)*unaff_r8;
    if (cVar5 == '-') {
      cVar23 = '\x02';
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
    }
    else if (cVar5 == '=') {
      cVar23 = '\x03';
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
    }
    else {
      cVar23 = '\x01';
      if (cVar5 == '+') {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
      }
    }
    *(char *)(unaff_r9 + 0x7a) = cVar23;
    func_0x0c06b470(0);
    unaff_r7[0x14] = (uint *)0xffffffff;
    unaff_r7[0x15] = (uint *)0xffffffff;
    in_lr = (undefined *)0xc14710f;
    param_1 = (uint *)func_0x0c45798c(unaff_r8,unaff_r7 + 0x14);
    if (param_1 == (uint *)0x0) {
      if (unaff_r7[0x15] == (uint *)0xffffffff && unaff_r7[0x14] == (uint *)0xffffffff) {
        unaff_r7[0x14] = (uint *)0x0;
        unaff_r7[0x15] = (uint *)0x0;
      }
      uVar26 = (uint)unaff_r7[0x14];
      uVar21 = (uint)unaff_r7[0x15];
    }
    else {
      uVar26 = 0xffffffff;
      uVar21 = 0xffffffff;
    }
    unaff_r9[0x7c] = uVar26;
    unaff_r9[0x7d] = uVar21;
    if (uVar21 == 0xffffffff && uVar26 == 0xffffffff) {
      in_lr = (undefined *)0xc147149;
      iVar12 = func_0x0c2ffc38(unaff_r8,unaff_r7 + 0x14);
      param_1 = (uint *)(iVar12 + 1);
      if (param_1 == (uint *)0x0) {
        piVar13 = (int *)func_0x0c064120();
        if (*piVar13 != 2) {
          puVar14 = (undefined4 *)func_0x0c064120();
          func_0x0c068494(*puVar14);
          battery_aod_mode();
        }
      }
      else {
        uVar26 = (uint)unaff_r7[0x21];
        if (-1 < (int)uVar26) {
          unaff_r9[0x7c] = (uint)unaff_r7[0x20];
          unaff_r9[0x7d] = uVar26;
          goto LAB_0c144748;
        }
      }
      *(char *)(unaff_r9 + 0x7a) = '\0';
      in_lr = (undefined *)0xc147163;
      param_1 = (uint *)battery_aod_mode();
    }
    goto LAB_0c144748;
  }
  unaff_r8 = (uint *)0x0;
  goto LAB_0c144748;
code_r0x0c1c4ec4:
  *(char *)((int)puVar32 + (int)puVar30) = *(char *)((int)puVar32 + (int)puVar30) << 4;
  puVar11 = puVar27;
  do {
    unaff_r7[7] = (uint *)((int)unaff_r7[7] + 1);
    if ((int)unaff_r10 < (int)unaff_r8) {
code_r0x0c1c4d3e:
      pcVar6 = (char *)((int)puVar11 + 0x7fffffff);
      iVar12 = (short)unaff_r11 * 0x2d3 >> 10;
      if (((short)*(ushort *)((int)param_1 + (int)pcVar6 * 2) != iVar12) ||
         (iVar12 != *(short *)((int)unaff_r7[9] + (int)pcVar6 * 2))) {
        uVar26 = (uint)((short)unaff_r11 * -0x4b400000) >> 0x16;
        if (uVar26 < 0x201) {
          uVar21 = uVar26 * uVar26;
        }
        else {
          uVar21 = (0x400 - uVar26) * (0x400 - uVar26);
        }
        uVar33 = (uint)unaff_r7[9];
        iVar7 = (int)pcVar6 * 2 + 2;
        *(short *)((int)param_1 + iVar7) = (short)iVar12;
        *(short *)(uVar33 + iVar7) = (short)iVar12;
        if (uVar26 < 0x201) {
          cVar5 = (char)(uVar21 >> 0xf);
        }
        else {
          cVar5 = '\x0f' - (char)((int)uVar21 >> 0xf);
        }
        *(char *)(puVar29[1] + (int)puVar11) = cVar5;
        *(char *)(puVar29[1] + (int)puVar11) = *(char *)(puVar29[1] + (int)puVar11) << 4;
        puVar11 = (uint *)(int)(short)((short)puVar11 + 1);
      }
      puVar30 = (uint *)((int)puVar11 + -2);
      puVar27 = puVar11;
      goto code_r0x0c1c4da4;
    }
    puVar27 = unaff_r8 + 1;
    puVar32 = (uint *)(unaff_r7 + 0xe);
    puVar30 = (uint *)(unaff_r7 + 10);
    do {
      if ((int)unaff_r7[6] < 1) {
        unaff_r7[6] = (uint *)(int)(short)((short)unaff_r7[6] + 3 + (short)((int)unaff_r8 << 1));
      }
      else {
        unaff_r7[6] = (uint *)(int)(short)((short)unaff_r7[6] + 5 +
                                          ((short)unaff_r8 - (short)unaff_r10) * 2);
        unaff_r10 = (uint *)(int)(short)((short)unaff_r10 + -1);
      }
      uVar24 = (short)unaff_r8 + 1;
      unaff_r8 = (uint *)(int)(short)uVar24;
      if ((int)unaff_r10 < (int)unaff_r8) goto code_r0x0c1c4d3e;
      *puVar30 = (int)unaff_r10 >> 2;
      *puVar32 = (uint)unaff_r10 & 3;
      puVar32 = puVar32 + 1;
      puVar30 = puVar30 + 1;
    } while ((uint)uVar24 != ((uint)puVar27 & 0xffff));
    puVar32 = unaff_r7[10];
    in_r12 = (int)puVar11 * 2;
    unaff_r7[5] = (uint *)(int)(short)puVar32;
    unaff_r7[8] = (uint *)(int)(short)unaff_r7[7];
    unaff_r7[1] = (uint *)(uint)(byte)unaff_r7[0xf];
    unaff_r7[4] = (uint *)(uint)(byte)unaff_r7[0x10];
    *unaff_r7 = (uint *)((uint)puVar11 & 0xffff);
    bVar2 = (byte)unaff_r7[0xe];
    in_lr = (undefined *)(uint)bVar2;
    puVar30 = (uint *)(int)(short)((short)puVar11 + 1);
    unaff_r7[3] = (uint *)(uint)(byte)unaff_r7[0x11];
    if (puVar32 != unaff_r7[0xd]) break;
    uVar26 = (uint)unaff_r7[1];
    *(ushort *)((int)param_1 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar29[1] + (int)puVar11) =
         (char)unaff_r7[3] + (char)unaff_r7[4] + (char)uVar26 + bVar2;
    *(char *)(puVar29[1] + (int)puVar11) = *(char *)(puVar29[1] + (int)puVar11) << 4;
    puVar11 = puVar30;
  } while( true );
  unaff_r7[2] = (uint *)(int)(short)((short)puVar32 + -1);
  puVar27 = (uint *)(int)(short)((short)*unaff_r7 + 2);
  if (puVar32 == unaff_r7[0xb]) {
code_r0x0c1c4ecc:
    uVar38 = CONCAT44(puVar11,param_1);
    cVar5 = (char)in_lr + (char)unaff_r7[1];
    puVar19 = unaff_r7[0xc];
    *(short *)((int)param_1 + in_r12) = (short)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    if (puVar32 == puVar19) {
      *(char *)(puVar29[1] + (int)puVar11) = cVar5 + (char)unaff_r7[4];
      in_r12 = puVar29[1];
code_r0x0c1c4f20:
      iVar12 = (int)(uVar38 >> 0x20);
      param_1 = (uint *)uVar38;
      *(char *)(in_r12 + iVar12) = *(char *)(in_r12 + iVar12) << 4;
      *(ushort *)((int)param_1 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
      uVar26 = puVar29[1];
      cVar5 = (char)unaff_r7[3] + '\f';
    }
    else {
      *(char *)(puVar29[1] + (int)puVar11) = cVar5;
      in_r12 = puVar29[1];
code_r0x0c1c4ef2:
      iVar12 = (int)(uVar38 >> 0x20);
      param_1 = (uint *)uVar38;
      *(char *)(in_r12 + iVar12) = *(char *)(in_r12 + iVar12) << 4;
      *(ushort *)((int)param_1 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
      uVar26 = puVar29[1];
      cVar5 = (char)unaff_r7[4] + (char)unaff_r7[3] + '\b';
    }
  }
  else {
    *(ushort *)((int)param_1 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar29[1] + (int)puVar11) = bVar2;
    *(char *)(puVar29[1] + (int)puVar11) = *(char *)(puVar29[1] + (int)puVar11) << 4;
    *(ushort *)((int)param_1 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
    *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
    uVar26 = puVar29[1];
    cVar5 = (char)unaff_r7[3] + (char)unaff_r7[1] + (char)unaff_r7[4] + '\x04';
  }
  *(char *)(uVar26 + (int)puVar30) = cVar5;
  puVar32 = (uint *)puVar29[1];
  goto code_r0x0c1c4ec4;
code_r0x0c1c4f48:
  while( true ) {
    iVar12 = (int)(uVar38 >> 0x20);
    param_1 = (uint *)uVar38;
    *(ushort *)((int)puVar19 + iVar12 * 2) = *(ushort *)((int)param_1 + (int)puVar30 * 2);
    pcVar6 = (char *)(puVar29[1] + (int)puVar30);
    puVar30 = (uint *)((int)puVar30 + -1);
    *(char *)(puVar29[1] + iVar12) = *pcVar6;
    puVar11 = (uint *)(int)(short)((short)(uVar38 >> 0x20) + 1);
code_r0x0c1c4da4:
    uVar38 = CONCAT44(puVar11,param_1);
    if ((int)puVar30 < 0) break;
    puVar19 = unaff_r7[9];
    *(ushort *)((int)param_1 + (int)puVar11 * 2) = *(ushort *)((int)puVar19 + (int)puVar30 * 2);
  }
  puVar32 = puVar27;
  if (0 < (int)puVar27) {
    puVar32 = (uint *)(((uint)puVar27 & 0xffff) - 1);
  }
  sVar25 = (short)puVar32;
  if ((int)puVar27 < 1) {
    sVar25 = 0;
  }
  sVar4 = (short)puVar27;
  puVar27 = (uint *)0x0;
  uVar38 = CONCAT44((int)(short)(sVar4 + sVar25),param_1);
  *(undefined2 *)puVar29[3] = 0;
  goto code_r0x0c1c4dc0;
code_r0x0c1c4f78:
  do {
    if (((int)(short)*(ushort *)((int)puVar19 + (int)puVar27 * 2) == in_r12) &&
       ((int)puVar27 < (int)(uVar38 >> 0x20))) {
      uVar24 = *(ushort *)((int)uVar38 + (int)puVar27 * 2);
      puVar27 = (uint *)((int)puVar27 + 1);
      if ((int)(uint)*(ushort *)(in_lr + puVar29[2]) <= (int)(short)uVar24) {
        uVar24 = *(ushort *)(in_lr + puVar29[2]);
      }
      *(ushort *)(in_lr + puVar29[2]) = uVar24;
    }
    else {
      unaff_r9 = (uint *)((int)unaff_r9 + 1);
code_r0x0c1c4dc0:
      in_r12 = (uint)(short)unaff_r9;
      if ((int)(uVar38 >> 0x20) <= (int)puVar27) {
        puVar32 = (uint *)func_0x0c1d99dc();
        return puVar32;
      }
      in_lr = (undefined *)(in_r12 << 1);
      *(short *)(puVar29[3] + in_r12 * 2) = (short)puVar27;
      *(undefined2 *)(puVar29[2] + in_r12 * 2) = *(undefined2 *)((int)uVar38 + (int)puVar27 * 2);
    }
    puVar19 = unaff_r7[9];
  } while( true );
code_r0x0c1c47a6:
  if (*(short *)((int)unaff_r7 + 0x16) < (short)*(ushort *)((int)unaff_r8 + 10)) {
code_r0x0c1c484e:
    func_0x0c1c13e0(puVar29);
    puVar29[1] = unaff_r8[8];
    puVar29[2] = unaff_r8[7];
    puVar29[3] = unaff_r8[6];
    *(byte *)(*(int *)*unaff_r10 + 0x10) =
         *(byte *)(*(int *)*unaff_r10 + 0x10) & 0xbf |
         (byte)((*(byte *)((int)unaff_r8 + 0x25) & 1) << 6);
    if ((code *)puVar29[0x12] != (code *)0x0) {
      (*(code *)puVar29[0x12])(puVar29,unaff_r8);
    }
    puVar32 = (uint *)func_0x0c1d8498(unaff_r8);
    return puVar32;
  }
  if (unaff_r7[3] != (uint *)0x0) {
    cVar5 = '\0';
    if (puVar32 != (uint *)0x2) {
      iVar12 = func_0x0c1d7bd4(unaff_r8 + 2);
      if (iVar12 != 0) {
        *(undefined1 *)(unaff_r7 + 10) = 0;
        unaff_r7[0xb] = unaff_r8 + 2;
        func_0x0c1c0ad4(puVar30,0x13,unaff_r7 + 10);
        cVar5 = (char)unaff_r7[10];
        if (cVar5 == '\0') goto code_r0x0c1c47f8;
      }
      cVar5 = '\x01';
      *(ushort *)((int)unaff_r8 + 0xe) = (*(ushort *)((int)unaff_r8 + 10) + (ushort)unaff_r8[4]) - 1
      ;
    }
code_r0x0c1c47f8:
    if ((short)*(ushort *)((int)unaff_r8 + 6) < (short)*(ushort *)((int)unaff_r8 + 0xe)) {
      *(ushort *)((int)unaff_r8 + 0xe) = *(ushort *)((int)unaff_r8 + 6);
    }
    if ((code *)puVar29[0x10] != (code *)0x0) {
      (*(code *)puVar29[0x10])(puVar29,unaff_r8,cVar5);
    }
  }
  func_0x0c1c48f0(puVar29,puVar30);
  psVar22 = (short *)puVar29[2];
  *(ushort *)(unaff_r7 + 0xd) = ((ushort)puVar30[5] + (short)unaff_r7[1]) - *psVar22;
  *(ushort *)((int)unaff_r7 + 0x36) =
       (*(ushort *)((int)puVar30 + 0x16) + (short)unaff_r7[2]) - psVar22[1];
  func_0x0c1c13e0(puVar29);
  if ((code *)puVar29[0x11] != (code *)0x0) {
    (*(code *)puVar29[0x11])(puVar29,unaff_r8,unaff_r7 + 0xc);
  }
  if (unaff_r7[3] == (uint *)0x0) goto code_r0x0c1c484e;
  uVar24 = *(ushort *)((int)unaff_r8 + 0xe) + 1;
  *(ushort *)((int)unaff_r8 + 10) = uVar24;
  *(ushort *)((int)unaff_r8 + 0xe) = uVar24 + (*(ushort *)((int)unaff_r8 + 0x12) - 1);
  goto code_r0x0c1c47a6;
LAB_0c1444e4:
  return (uint *)0x2;
}


