//  @ 0xc144558  (thumb)

/* WARNING: Instruction at (ram,0x0c1c51c2) overlaps instruction at (ram,0x0c1c51c0)
    */
/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c144558(uint *param_1,undefined1 *param_2,undefined4 param_3,int param_4,uint *param_5,
                   uint *param_6,uint *param_7,uint *param_8)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint *puVar16;
  undefined *puVar17;
  undefined4 uVar18;
  uint *extraout_r1;
  uint uVar19;
  uint *puVar20;
  byte *pbVar21;
  uint uVar22;
  short *psVar23;
  char cVar24;
  ushort uVar25;
  short sVar26;
  undefined1 *puVar27;
  uint *unaff_r4;
  uint *unaff_r5;
  uint uVar28;
  uint *unaff_r6;
  uint uVar29;
  uint **unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint in_r12;
  undefined *in_lr;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  ulonglong uVar34;
  uint *in_stack_00000024;
  undefined1 auStack_190 [8];
  uint auStack_188 [4];
  uint *puStack_178;
  uint *puStack_164;
  undefined8 uStack_34;
  uint *puStack_14;
  
code_r0x0c144558:
  uVar34 = CONCAT44(param_2,param_1);
  bVar1 = *(byte *)(param_4 + 8);
  if (bVar1 < 2) {
    if ((bVar1 == 0) && (unaff_r11 == (uint *)0x0)) {
      return (uint *)0x10;
    }
    unaff_r7[7] = (uint *)0x0;
  }
  else {
    if ((unaff_r7[10] == (uint *)0x0) && (*(char *)unaff_r7[8] != '\0')) {
      uVar19 = 1;
      unaff_r8 = unaff_r7[8];
    }
    else {
      if (unaff_r8 == (uint *)0x0) {
        return (uint *)0x3;
      }
      param_2 = (undefined1 *)unaff_r7[5];
      *param_2 = 1;
      uVar19 = 0;
    }
    unaff_r7[7] = (uint *)uVar19;
    uVar34 = CONCAT44(param_2,param_1);
    if (((bVar1 == 3) && (uVar34 = CONCAT44(param_2,param_1), (char)*unaff_r8 == '-')) &&
       (uVar34 = CONCAT44(param_2,param_1), *(char *)((int)unaff_r8 + 1) != '\0')) {
      in_lr = (undefined *)0xc144599;
      uVar34 = battery_aod_mode();
    }
  }
  puVar12 = (uint *)(uVar34 >> 0x20);
  param_1 = (uint *)uVar34;
  cVar4 = (char)unaff_r11;
  switch(unaff_r5) {
  case (uint *)0x23:
    uVar19 = (uint)unaff_r7[0xb];
    bVar32 = uVar19 == 0x6d;
    if (bVar32) {
      uVar19 = (uint)unaff_r7[9];
    }
    if (bVar32) {
      *(char *)((int)unaff_r10 + 5) = (char)uVar19;
    }
    else {
      unaff_r10[7] = (uint)unaff_r11;
    }
    break;
  case (uint *)0x24:
    uVar19 = (uint)unaff_r7[0xb];
    puVar11 = (uint *)(uVar19 - 0x21);
    bVar31 = (uint *)0x5c < puVar11;
    bVar33 = SBORROW4((int)puVar11,0x5d);
    bVar30 = (int)(uVar19 - 0x7e) < 0;
    bVar32 = puVar11 == (uint *)0x5d;
    puVar20 = (uint *)&UNK_0c144d4c;
    puVar16 = puVar11;
    puVar9 = (undefined1 *)register0x00000054;
    switch(puVar11) {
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
      *(byte *)(unaff_r7 + 0x11) =
           (byte)puVar20 | (byte)(((uint)*(byte *)(*puVar11 + 0x10) << 0x1c) >> 0x1f);
      unaff_r7[3] = (uint *)((uint)unaff_r6 & 2);
      if (((uint)unaff_r6 & 2) != 0) {
        unaff_r8[2] = *unaff_r8;
        unaff_r8[3] = unaff_r8[1];
        uVar25 = (*(ushort *)((int)unaff_r8 + 10) + *(ushort *)((int)unaff_r8 + 0x12)) - 1;
        if ((short)*(ushort *)((int)unaff_r8 + 6) <= (short)uVar25) {
          uVar25 = *(ushort *)((int)unaff_r8 + 6);
        }
        *(ushort *)((int)unaff_r8 + 0xe) = uVar25;
      }
      goto code_r0x0c1c47a6;
    case (uint *)0x2:
      goto code_r0x0c1c524a;
    case (uint *)0xf:
      goto code_r0x0c1c5252;
    case (uint *)0x10:
      *(undefined2 *)(uVar19 - 0x1d) = 0x4d4c;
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
      uVar34 = CONCAT44(puVar12,(uint)param_1 >> 0x1c);
      break;
    case (uint *)0x36:
      goto code_r0x0c1c5572;
    case (uint *)0x37:
      unaff_r4 = (uint *)0x5135300;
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
      puVar20 = in_stack_00000024;
    case (uint *)0x44:
      unaff_r10 = (uint *)(uint)*(byte *)((int)puVar20 + 0x12);
      unaff_r6 = param_1;
      unaff_r9 = puVar12;
code_r0x0c1c4fb8:
      uVar34 = CONCAT44(puVar20 + 2,unaff_r7 + 2);
      break;
    case (uint *)0x45:
      goto code_r0x0c1c4fb8;
    case (uint *)0x46:
      break;
    case (uint *)0x47:
      goto code_r0x0c1c4fde;
    case (uint *)0x48:
      unaff_r4 = puVar12;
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
      uVar19 = (uint)param_1 >> 4;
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
      HintPreloadInstruction(uVar19 + 0x7e5);
      goto code_r0x0c1c51c6;
    case (uint *)0x59:
      puStack_14 = unaff_r8;
      uStack_34 = unaff_d8;
      puVar9 = auStack_190;
      unaff_r7 = (uint **)auStack_188;
      puStack_164 = puVar11;
      unaff_r5 = (uint *)&UNK_0c144d4c;
      unaff_r9 = (uint *)((uint)param_5 & 0xffff);
      unaff_r4 = (uint *)((uint)param_6 & 0xffff);
      puStack_178 = puVar12;
      unaff_r6 = param_1;
      if ((byte)puVar12[4] < 3) {
        return param_1;
      }
code_r0x0c1c524a:
      puVar11 = (uint *)(int)(short)(ushort)puVar12[1];
      unaff_r7[5] = puVar11;
      bVar32 = puVar11 == (uint *)0x0;
code_r0x0c1c5252:
      if (bVar32) {
        return param_1;
      }
      register0x00000054 = (BADSPACEBASE *)puVar9;
      if (unaff_r9 == unaff_r4) {
        return param_1;
      }
code_r0x0c1c525c:
      puVar12 = unaff_r7[9];
      param_1 = (uint *)(unaff_r7 + 0x25);
      bVar33 = SBORROW4((int)puVar11,(int)puVar12);
      bVar30 = (int)puVar11 - (int)puVar12 < 0;
      bVar32 = puVar11 == puVar12;
code_r0x0c1c5264:
      if (!bVar32 && bVar30 == bVar33) {
        puVar11 = (uint *)(int)(short)unaff_r7[9];
      }
      if (!bVar32 && bVar30 == bVar33) {
        unaff_r7[5] = puVar11;
      }
code_r0x0c1c526c:
      func_0x0c1c3e7c(param_1);
      *(byte *)((int)unaff_r7 + 0x96) =
           (byte)(((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1e) >> 0x1e);
      puVar20 = *(uint **)((int)unaff_r7[4] + 0xc);
      puVar11 = (uint *)(uint)*(byte *)((int)unaff_r7[4] + 0x10);
code_r0x0c1c5282:
      if (puVar20 == (uint *)0x0) {
        *(char *)((int)unaff_r7 + 0x97) = (char)puVar11;
        unaff_r7[0x26] = (uint *)*unaff_r7[4];
      }
      else {
        puVar12 = (uint *)0x0;
code_r0x0c1c528a:
        unaff_r7[0x2c] = puVar20;
        *(char *)((int)unaff_r7 + 0x97) = (char)puVar12;
        *(char *)(unaff_r7 + 0x2f) = (char)puVar11;
      }
      puVar20 = (uint *)(uint)(ushort)*unaff_r5;
      uVar25 = *(ushort *)((int)unaff_r5 + 2);
      *(ushort *)(unaff_r7 + 0xd) = (ushort)*unaff_r5 - (short)unaff_r7[9];
      uVar34 = (ulonglong)CONCAT24(uVar25,unaff_r7 + 0xb);
      *(ushort *)((int)unaff_r7 + 0x36) = uVar25 - (short)unaff_r7[9];
      puVar11 = (uint *)((int)unaff_r7[9] - 1);
code_r0x0c1c52ae:
      param_1 = (uint *)uVar34;
      puVar20 = (uint *)((int)puVar20 + ((uint)puVar11 & 0xffff));
      puVar11 = (uint *)((int)(uVar34 >> 0x20) + ((uint)puVar11 & 0xffff));
code_r0x0c1c52b6:
      *(short *)(unaff_r7 + 0xe) = (short)puVar20;
      *(short *)((int)unaff_r7 + 0x3a) = (short)puVar11;
      func_0x0c1ba580(param_1,unaff_r7 + 0xd);
      uVar29 = (uint)*(ushort *)((int)unaff_r7[4] + 4);
      uVar22 = (ushort)unaff_r7[0xc] - uVar29;
      uVar19 = (ushort)unaff_r7[0xb] + uVar29;
      *(short *)(unaff_r7 + 0xc) = (short)uVar22;
      puVar20 = (uint *)(((uVar22 & 0xffff) + 1) - (uVar19 & 0xffff));
      uVar34 = CONCAT44(*(ushort *)((int)unaff_r7 + 0x2e) + uVar29,uVar19) & 0xffffffff0000ffff;
      puVar11 = (uint *)(*(ushort *)((int)unaff_r7 + 0x32) - uVar29);
code_r0x0c1c52e6:
      sVar26 = (short)(uVar34 >> 0x20);
      *(short *)(unaff_r7 + 0xb) = (short)uVar34;
      *(short *)((int)unaff_r7 + 0x2e) = sVar26;
      *(short *)((int)unaff_r7 + 0x32) = (short)puVar11;
      if ((short)puVar20 < 1) {
code_r0x0c1c53ac:
        unaff_r7[2] = (uint *)0x0;
        unaff_r7[3] = (uint *)0xffffffff;
      }
      else {
        puVar11 = (uint *)(int)(short)(((short)puVar11 + 1) - sVar26);
code_r0x0c1c52fc:
        if ((int)puVar11 < 1) goto code_r0x0c1c53ac;
        func_0x0c1c4b88(unaff_r7 + 0x19,unaff_r7 + 0xb,0x7fff,1);
        uVar19 = func_0x0c1c191c(unaff_r7 + 0x19,0);
        puVar11 = (uint *)0x1;
        unaff_r7[3] = (uint *)uVar19;
code_r0x0c1c5320:
        unaff_r7[2] = puVar11;
      }
      func_0x0c1c4b88(unaff_r7 + 0x13,unaff_r7 + 0xd,0x7fff,0);
      puVar12 = (uint *)0x0;
code_r0x0c1c5336:
      param_1 = (uint *)func_0x0c1c191c(unaff_r7 + 0x13,puVar12);
code_r0x0c1c533e:
      unaff_d9 = ZEXT48(param_1);
      if ((unaff_r9 + 0x5a == unaff_r4) || (unaff_r9 == unaff_r4 + 0x5a)) {
        puVar11 = (uint *)0x7fff;
        puVar20 = (uint *)(unaff_r7 + 0xd);
        uVar34 = CONCAT44(unaff_r7 + 0x25,unaff_r6);
code_r0x0c1c5360:
        *(short *)(unaff_r7 + 0x25) = (short)puVar11;
        func_0x0c1c1a90((int)uVar34,(int)(uVar34 >> 0x20),puVar20);
        func_0x0c1c19b0((int)unaff_d9);
        if (unaff_r7[3] != (uint *)0xffffffff) {
          func_0x0c1c19b0(unaff_r7[3]);
        }
        param_1 = (uint *)(unaff_r7 + 0x13);
code_r0x0c1c5380:
        puVar12 = (uint *)func_0x0c1c1a0c(param_1);
        if (unaff_r7[2] != (uint *)0x0) {
          puVar12 = (uint *)func_0x0c1c1a0c(unaff_r7 + 0x19);
          return puVar12;
        }
        return puVar12;
      }
      for (; (uint *)0x167 < unaff_r9; unaff_r9 = (uint *)((uint)(unaff_r9 + -0x5a) & 0xffff)) {
      }
      for (; (uint *)0x167 < unaff_r4; unaff_r4 = (uint *)((uint)(unaff_r4 + -0x5a) & 0xffff)) {
      }
code_r0x0c1c53d0:
      puVar11 = (uint *)(int)(short)unaff_r9;
      *(int *)register0x00000054 = (int)(short)unaff_r4;
      unaff_d8 = CONCAT44(puVar11,(int)(short)unaff_r4);
      func_0x0c1c3724(unaff_r7 + 0x39,(int)(short)(ushort)*unaff_r5,
                      (int)(short)*(ushort *)((int)unaff_r5 + 2));
      param_1 = (uint *)func_0x0c1c191c(unaff_r7 + 0x39,0);
      bVar31 = unaff_r4 <= unaff_r9;
      if (!bVar31) {
        puVar11 = (uint *)(0x168 - ((int)unaff_r4 - (int)unaff_r9));
      }
code_r0x0c1c540a:
      if (bVar31) {
        puVar11 = (uint *)((int)unaff_r9 - (int)unaff_r4);
      }
      unaff_d9 = CONCAT44(param_1,(int)unaff_d9);
      unaff_r8 = (uint *)unaff_r6[3];
      if (((int)puVar11 < 0x3d) || (unaff_r7[9] < 0xb)) {
        func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
        goto code_r0x0c1c56ea;
      }
code_r0x0c1c5424:
      unaff_r7[8] = (uint *)(int)(short)unaff_r7[9];
      unaff_r7[6] = (uint *)((uint)unaff_r9 / 0x5a);
      unaff_r7[7] = (uint *)((uint)unaff_r4 / 0x5a);
      if (unaff_r9 < (uint *)0x5a) {
code_r0x0c1c5442:
        iVar13 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
        uVar19 = (uint)unaff_r7[5];
        uVar22 = (uint)unaff_r7[8];
        unaff_r10 = (uint *)(uint)*(ushort *)((int)unaff_r5 + 2);
        unaff_r7[1] = (uint *)(uVar22 - uVar19);
        iVar6 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
        puVar20 = (uint *)(uint)(ushort)*unaff_r5;
        param_1 = (uint *)((int)unaff_r7[8] * iVar6);
        unaff_r11 = (uint *)((int)unaff_r10 + ((int)((uVar22 - uVar19) * iVar13) >> 0xf));
code_r0x0c1c546e:
        sVar26 = (short)puVar20 + (short)((int)param_1 >> 0xf);
        if ((unaff_r4 < (uint *)0x5a) && (unaff_r9 < unaff_r4)) {
          *(short *)(unaff_r7 + 0x20) = sVar26;
          *unaff_r7 = puVar20;
          *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
          param_1 = (uint *)func_0x0c1d8000((int)unaff_d8);
          puVar11 = unaff_r7[8];
code_r0x0c1c549c:
          *(short *)((int)unaff_r7 + 0x82) =
               (short)unaff_r10 + (short)((int)puVar11 * (int)param_1 >> 0xf);
          iVar13 = func_0x0c1d8000((int)(short)((short)unaff_r4 + 0x5a));
          *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)(iVar13 * (int)unaff_r7[1] >> 0xf)
          ;
        }
        else {
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)*unaff_r5;
          *(short *)(unaff_r7 + 0x20) = sVar26;
          *(short *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + (short)unaff_r10;
          *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
          iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
          if (iVar13 != 0) {
            unaff_r6[3] = (uint)(unaff_r7 + 0x1f);
            func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
          }
          if ((uint *)0x59 < unaff_r4) goto code_r0x0c1c54e0;
code_r0x0c1c585c:
          uVar19 = *unaff_r5;
          uVar25 = *(ushort *)((int)unaff_r5 + 2);
          *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + (ushort)uVar19;
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar25;
          iVar13 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x82) = uVar25 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
          iVar13 = func_0x0c1d8000((int)(short)((short)unaff_r4 + 0x5a));
          *(ushort *)(unaff_r7 + 0x1f) =
               (ushort)uVar19 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar13 >> 0xf);
        }
code_r0x0c1c54be:
        puVar12 = (uint *)(unaff_r7 + 0x1f);
code_r0x0c1c54c2:
        iVar13 = func_0x0c1d7a44(puVar12,puVar12,unaff_r8);
        if (iVar13 != 0) {
          unaff_r6[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
      }
      else {
        if (unaff_r4 < (uint *)0x5a) goto code_r0x0c1c585c;
        if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
code_r0x0c1c58f8:
          uVar19 = *unaff_r5;
          uVar25 = *(ushort *)((int)unaff_r5 + 2);
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar19;
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar25;
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar19 + (short)unaff_r7[9];
          *(ushort *)((int)unaff_r7 + 0x82) = uVar25 + (short)unaff_r7[9];
          goto code_r0x0c1c54be;
        }
        if (unaff_r7[6] == (uint *)0x2) {
          if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c58f8;
        }
        else if ((unaff_r7[6] == (uint *)0x3) && (((int)unaff_r7[7] - 1U & 0xffff) < 2))
        goto code_r0x0c1c58f8;
      }
code_r0x0c1c54e0:
      uVar19 = (uint)unaff_r7[6];
      unaff_r6[3] = (uint)unaff_r8;
      if (uVar19 == 1) {
        iVar13 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
        unaff_r10 = (uint *)(uint)*(ushort *)((int)unaff_r5 + 2);
        uVar25 = *(ushort *)((int)unaff_r5 + 2);
        unaff_r7[1] = (uint *)(int)(short)(*(ushort *)((int)unaff_r5 + 2) +
                                          (short)(iVar13 * (int)unaff_r7[8] >> 0xf));
        param_1 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
        unaff_r11 = (uint *)((int)unaff_r7[8] - (int)unaff_r7[5]);
        *unaff_r7 = (uint *)(int)(short)uVar25;
code_r0x0c1c5518:
        iVar13 = func_0x0c1d8000(param_1);
        puVar20 = (uint *)(uint)(ushort)*unaff_r5;
        bVar32 = unaff_r7[7] == (uint *)0x1;
        in_r12 = (uint)(short)((ushort)*unaff_r5 + (short)(iVar13 * (int)unaff_r11 >> 0xf));
code_r0x0c1c552e:
        uVar19 = (uint)unaff_r7[1];
        if ((bVar32) && (unaff_r9 < unaff_r4)) {
          unaff_r7[1] = puVar20;
          *(short *)((int)unaff_r7 + 0x82) = (short)uVar19;
          *(short *)(unaff_r7 + 0x20) = (short)in_r12;
          iVar13 = func_0x0c1d8000((int)unaff_d8);
          unaff_r10 = (uint *)((int)unaff_r10 + ((int)unaff_r11 * iVar13 >> 0xf));
          param_1 = (uint *)(int)(short)((short)unaff_r4 + 0x5a);
code_r0x0c1c555c:
          *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r10;
          iVar13 = func_0x0c1d8000(param_1);
          *(short *)(unaff_r7 + 0x1f) =
               (short)unaff_r7[1] + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
        }
        else {
          *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
          *(short *)(unaff_r7 + 0x1f) = (short)puVar20 - (short)unaff_r7[9];
          *(short *)((int)unaff_r7 + 0x82) = (short)uVar19;
          *(short *)(unaff_r7 + 0x20) = (short)in_r12;
          iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
          if (iVar13 != 0) {
            unaff_r6[3] = (uint)(unaff_r7 + 0x1f);
            func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
          }
          if (unaff_r7[7] != (uint *)0x1) goto code_r0x0c1c5594;
code_r0x0c1c5934:
          uVar19 = *unaff_r5;
          uVar25 = *(ushort *)((int)unaff_r5 + 2);
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar19 - 1;
          *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar25;
          iVar13 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x7e) =
               uVar25 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar13 >> 0xf);
          iVar13 = func_0x0c1d8000((int)(short)((short)unaff_r4 + 0x5a));
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar19 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
        }
code_r0x0c1c5572:
        iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
        if (iVar13 != 0) {
code_r0x0c1c5580:
          unaff_r6[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
      }
      else {
        if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c5934;
        if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
code_r0x0c1c59da:
          uVar19 = *unaff_r5;
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar19 - (short)unaff_r7[9];
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar19 - 1;
          uVar25 = *(ushort *)((int)unaff_r5 + 2);
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar25;
          *(ushort *)((int)unaff_r7 + 0x82) = uVar25 + (short)unaff_r7[9];
          goto code_r0x0c1c5572;
        }
        if (unaff_r9 < (uint *)0x5a) {
          if (((int)unaff_r7[7] - 2U & 0xffff) < 2) goto code_r0x0c1c59da;
        }
        else if ((unaff_r7[6] == (uint *)0x3) && (unaff_r7[7] == (uint *)0x2))
        goto code_r0x0c1c59da;
      }
code_r0x0c1c5594:
      uVar19 = (uint)unaff_r7[6];
      unaff_r6[3] = (uint)unaff_r8;
      if (uVar19 == 2) {
code_r0x0c1c55a0:
        iVar13 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
        unaff_r10 = (uint *)(uint)(ushort)*unaff_r5;
        unaff_r7[1] = (uint *)(int)(short)((ushort)*unaff_r5 +
                                          (short)((int)unaff_r7[8] * iVar13 >> 0xf));
        param_1 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
code_r0x0c1c55c6:
        puVar20 = unaff_r7[5];
        puVar11 = unaff_r7[8];
        unaff_r11 = (uint *)(uint)*(ushort *)((int)unaff_r5 + 2);
code_r0x0c1c55ce:
        sVar3 = (short)unaff_r11;
        sVar26 = sVar3 + (short)(((int)puVar11 - (int)puVar20) * (int)param_1 >> 0xf);
        uVar19 = (uint)unaff_r7[1];
        if ((unaff_r7[7] == (uint *)0x2) && (unaff_r9 < unaff_r4)) {
          *(short *)((int)unaff_r7 + 0x82) = sVar26;
          unaff_r7[1] = (uint *)((int)puVar11 - (int)puVar20);
          *(short *)(unaff_r7 + 0x1f) = (short)uVar19;
          iVar13 = func_0x0c1d8000((int)unaff_d8);
          *(short *)((int)unaff_r7 + 0x7e) = sVar3 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
          iVar13 = func_0x0c1d8000((int)(short)((short)unaff_r4 + 0x5a));
          *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[1] * iVar13 >> 0xf)
          ;
        }
        else {
          *(short *)(unaff_r7 + 0x1f) = (short)uVar19;
          *(short *)((int)unaff_r7 + 0x7e) = sVar3 - (short)unaff_r7[9];
          *(short *)((int)unaff_r7 + 0x82) = sVar26;
          *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + -1;
          iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
          if (iVar13 != 0) {
            unaff_r6[3] = (uint)(unaff_r7 + 0x1f);
            func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
          }
          if (unaff_r7[7] != (uint *)0x2) goto code_r0x0c1c563e;
code_r0x0c1c5a14:
          uVar19 = *unaff_r5;
          uVar25 = *(ushort *)((int)unaff_r5 + 2);
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar19 - (short)unaff_r7[9];
          *(ushort *)((int)unaff_r7 + 0x82) = uVar25 - 1;
          iVar13 = func_0x0c1d8000((int)(short)((short)unaff_r4 + 0x5a));
          *(ushort *)(unaff_r7 + 0x20) =
               (ushort)uVar19 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar13 >> 0xf);
          iVar13 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar25 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
        }
code_r0x0c1c561c:
        iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
        if (iVar13 != 0) {
          unaff_r6[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
      }
      else {
        if (unaff_r7[7] == (uint *)0x2) goto code_r0x0c1c5a14;
        if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
code_r0x0c1c5abe:
          uVar19 = *unaff_r5;
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar19 - (short)unaff_r7[9];
          uVar25 = *(ushort *)((int)unaff_r5 + 2);
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar25 - (short)unaff_r7[9];
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar19 - 1;
          *(ushort *)((int)unaff_r7 + 0x82) = uVar25 - 1;
          goto code_r0x0c1c561c;
        }
        if (unaff_r9 < (uint *)0x5a) {
          if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5abe;
        }
        else if ((unaff_r7[6] == (uint *)0x1) &&
                ((int)((9U >> ((uint)unaff_r7[7] & 0xff)) << 0x1f) < 0)) goto code_r0x0c1c5abe;
      }
code_r0x0c1c563e:
      puVar11 = unaff_r7[6];
      unaff_r6[3] = (uint)unaff_r8;
code_r0x0c1c5644:
      if (puVar11 == (uint *)0x3) {
        puVar20 = unaff_r7[5];
code_r0x0c1c564c:
        puVar11 = (uint *)((int)unaff_r7[8] - (int)puVar20);
        param_1 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
code_r0x0c1c5656:
        unaff_r7[6] = puVar11;
        puVar17 = (undefined *)func_0x0c1d8000(param_1);
        puVar11 = unaff_r7[6];
        unaff_r10 = (uint *)(uint)(ushort)*unaff_r5;
code_r0x0c1c5662:
        unaff_r7[1] = (uint *)(int)(short)((short)unaff_r10 +
                                          (short)((int)puVar17 * (int)puVar11 >> 0xf));
        param_1 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
        puVar11 = unaff_r7[8];
code_r0x0c1c5676:
        uVar25 = *(ushort *)((int)unaff_r5 + 2);
        sVar26 = uVar25 + (short)((int)puVar11 * (int)param_1 >> 0xf);
        if ((unaff_r7[7] == (uint *)0x3) && (unaff_r9 < unaff_r4)) {
          *(short *)((int)unaff_r7 + 0x7e) = sVar26;
          *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
          iVar13 = func_0x0c1d8000((int)(short)((short)unaff_r4 + 0x5a));
          *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[8] * iVar13 >> 0xf)
          ;
          iVar13 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x82) = uVar25 + (short)((int)unaff_r7[6] * iVar13 >> 0xf);
          goto code_r0x0c1c56c4;
        }
        *(ushort *)((int)unaff_r7 + 0x82) = uVar25 - 1;
        *(short *)((int)unaff_r7 + 0x7e) = sVar26;
        *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)unaff_r7[9];
        *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
        iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
        if (iVar13 != 0) {
          unaff_r6[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
        if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5afc;
      }
      else {
        if (unaff_r7[7] == (uint *)0x3) {
code_r0x0c1c5afc:
          uVar25 = *(ushort *)((int)unaff_r5 + 2);
          uVar19 = *unaff_r5;
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar19;
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar25 - (short)unaff_r7[9];
          iVar13 = func_0x0c1d8000((int)(short)((short)unaff_r4 + 0x5a));
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar19 + (short)((int)unaff_r7[8] * iVar13 >> 0xf);
          iVar13 = func_0x0c1d8000((int)unaff_d8);
          *(ushort *)((int)unaff_r7 + 0x82) =
               uVar25 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar13 >> 0xf);
        }
        else {
          if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= unaff_r4)) {
            if (unaff_r7[6] == (uint *)0x2) {
              bVar31 = (uint *)0xb2 < unaff_r4;
              bVar32 = unaff_r4 == (uint *)0xb3;
            }
            else {
              if (unaff_r7[6] != (uint *)0x1) goto code_r0x0c1c56e6;
              bVar31 = (uint *)0x58 < unaff_r4;
              bVar32 = unaff_r4 == (uint *)0x59;
            }
            if (bVar31 && !bVar32) goto code_r0x0c1c56e6;
          }
          uVar25 = *(ushort *)((int)unaff_r5 + 2);
          uVar19 = *unaff_r5;
          *(ushort *)((int)unaff_r7 + 0x7e) = uVar25 - (short)unaff_r7[9];
          *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar19;
          *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar19 + (short)unaff_r7[9];
          *(ushort *)((int)unaff_r7 + 0x82) = uVar25 - 1;
        }
code_r0x0c1c56c4:
        iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
        if (iVar13 != 0) {
          unaff_r6[3] = (uint)(unaff_r7 + 0x1f);
          func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
        }
      }
code_r0x0c1c56e6:
      unaff_r6[3] = (uint)unaff_r8;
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
        uVar19 = (uint)unaff_r7[9];
        uVar22 = (uint)unaff_r7[5];
        func_0x0c1c05d4((int)((ulonglong)unaff_d8 >> 0x20),(int)(short)uVar19,(char)uVar22,
                        unaff_r7 + 0x11);
        uVar29 = *unaff_r5;
        *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar29;
        *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar29 + (short)unaff_r7[0x12];
        uVar25 = *(ushort *)((int)unaff_r5 + 2);
        *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar25;
        *(ushort *)((int)unaff_r7 + 0x4a) = uVar25 + *(short *)((int)unaff_r7 + 0x4a);
        iVar13 = func_0x0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
        if (iVar13 != 0) {
          func_0x0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
          uVar18 = func_0x0c1c191c(unaff_r7 + 0x1f,0);
          unaff_r6[3] = (uint)(unaff_r7 + 0xf);
          func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
          func_0x0c1c19b0(uVar18);
          func_0x0c1c1a0c(unaff_r7 + 0x1f);
        }
        func_0x0c1c05d4((int)unaff_d8,(int)(short)uVar19,(char)uVar22,unaff_r7 + 0x11);
        uVar19 = *unaff_r5;
        *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar19;
        *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar19 + (short)unaff_r7[0x12];
        uVar25 = *(ushort *)((int)unaff_r5 + 2);
        *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar25;
        *(ushort *)((int)unaff_r7 + 0x4a) = uVar25 + *(short *)((int)unaff_r7 + 0x4a);
        param_1 = (uint *)func_0x0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
        if (param_1 != (uint *)0x0) {
          func_0x0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
          uVar18 = func_0x0c1c191c(unaff_r7 + 0x1f,0);
          unaff_r6[3] = (uint)(unaff_r7 + 0xf);
          func_0x0c1c1a90(unaff_r6,unaff_r7 + 0x25,unaff_r7 + 0xd);
          func_0x0c1c19b0(uVar18);
          param_1 = (uint *)func_0x0c1c1a0c(unaff_r7 + 0x1f);
        }
        unaff_r6[3] = (uint)unaff_r8;
      }
code_r0x0c1c5396:
      return param_1;
    case (uint *)0x5d:
      goto code_r0x0c1c55ce;
    default:
      goto code_r0x0c144748;
    }
    unaff_r10 = (uint *)((uint)unaff_r10 & 1);
    unaff_r11 = (uint *)(int)(short)(ushort)puVar20[4];
    func_0x0c1ba580((int)uVar34,(int)(uVar34 >> 0x20));
    puVar16 = (uint *)(int)*(short *)((int)unaff_r7 + 10);
    puVar20 = unaff_r7[0xe];
    unaff_r5 = puVar11;
    if (unaff_r10 == (uint *)0x0) {
      if ((int)unaff_r8 < (int)puVar16) {
        return (uint *)0x0;
      }
      if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)unaff_r8) {
        return (uint *)0x0;
      }
code_r0x0c1c4ff0:
      puVar12 = (uint *)(int)(short)unaff_r7[2];
      unaff_r4 = (uint *)((int)puVar12 - (int)unaff_r9);
      puVar11 = puVar16;
      if ((int)unaff_r9 < (int)((int)puVar12 + (int)unaff_r11)) {
code_r0x0c1c5010:
        bVar33 = SBORROW4((int)unaff_r8,(int)puVar11 + (int)unaff_r11);
        bVar30 = (int)unaff_r8 - (int)((int)puVar11 + (int)unaff_r11) < 0;
        in_r12 = (uint)*(short *)((int)unaff_r7 + 0xe);
code_r0x0c1c501a:
        if (bVar30 == bVar33) {
          puVar16 = (uint *)(in_r12 - (int)unaff_r11);
          bVar33 = SBORROW4((int)unaff_r8,(int)puVar16);
          bVar30 = (int)unaff_r8 - (int)puVar16 < 0;
          bVar32 = unaff_r8 == puVar16;
code_r0x0c1c5022:
          if (bVar32 || bVar30 != bVar33) goto code_r0x0c1c5024;
        }
code_r0x0c1c5094:
        unaff_r8 = (uint *)((uint)unaff_r8 & 0xffff);
        uVar19 = (uint)puVar11 & 0xffff;
        unaff_r9 = (uint *)((int)unaff_r8 - uVar19);
code_r0x0c1c509e:
        iVar6 = (int)(short)unaff_r9;
        iVar13 = uVar19 - 1;
        if ((int)unaff_r11 <= iVar6) {
          iVar13 = iVar13 - in_r12;
        }
        sVar26 = (short)iVar13;
        if ((int)unaff_r11 <= iVar6) {
          in_r12 = ((uint)unaff_r9 & 0xffff) + iVar13;
        }
        puVar20 = (uint *)puVar20[5];
        if (iVar6 < (int)unaff_r11) {
          sVar26 = sVar26 - (short)unaff_r8;
        }
        iVar13 = ((ushort)unaff_r7[3] + 1) - (int)puVar12;
        uVar34 = CONCAT44(unaff_r11,iVar13) & 0xffffffffffff;
        if (iVar6 < (int)unaff_r11) {
          in_r12 = (uint)(short)(sVar26 + (short)unaff_r11);
        }
        else {
          in_r12 = in_r12 + ((uint)unaff_r11 & 0xffff);
          uVar34 = CONCAT44(unaff_r11,iVar13) & 0xffffffffffff;
        }
code_r0x0c1c50d8:
        iVar6 = (int)(short)in_r12;
        puVar12 = puVar20 + 3;
        uVar25 = *(ushort *)(*puVar12 + iVar6 * 2);
        sVar26 = *(short *)(puVar20[2] + iVar6 * 2);
        iVar13 = puVar20[1] + (uint)uVar25;
        sVar3 = (short)(uVar34 >> 0x20);
        uVar2 = (((short)uVar34 + (short)unaff_r4) - sVar3) + sVar26;
        puVar20 = (uint *)(int)(short)uVar2;
        unaff_r8 = (uint *)(int)(short)(*(short *)(*puVar12 + (iVar6 + 1) * 2) - uVar25);
        unaff_r7[1] = (uint *)(uint)uVar2;
        unaff_r4 = (uint *)(int)(short)((sVar3 + (short)unaff_r4 + -1) - sVar26);
        unaff_r11 = puVar20;
        if (unaff_r10 == (uint *)0x0) {
          unaff_r9 = (uint *)(iVar13 + (int)unaff_r8);
          unaff_r10 = unaff_r4;
          while( true ) {
            puVar12 = (uint *)(int)(short)((short)unaff_r4 - (short)unaff_r10);
            bVar33 = SBORROW4((int)unaff_r8,(int)puVar12);
            bVar30 = (int)unaff_r8 - (int)puVar12 < 0;
            bVar32 = unaff_r8 == puVar12;
code_r0x0c1c515e:
            if (bVar32 || bVar30 != bVar33) break;
            unaff_r9 = (uint *)((int)unaff_r9 + -1);
            puVar11 = (uint *)(uint)*(byte *)unaff_r9;
            puVar12 = puVar20;
            if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)unaff_r5)) {
code_r0x0c1c519c:
              puVar12 = puVar20;
              cVar4 = *(char *)((int)unaff_r6 + (int)unaff_r11);
              unaff_r7[1] = puVar11;
              cVar4 = func_0x0c1c04e8(puVar11,cVar4);
              puVar11 = unaff_r7[1];
              *(char *)((int)unaff_r6 + (int)unaff_r11) = cVar4;
            }
            if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)unaff_r5)) {
              cVar4 = func_0x0c1c04e8(puVar11,*(char *)((int)unaff_r6 + (int)unaff_r10));
              *(char *)((int)unaff_r6 + (int)unaff_r10) = cVar4;
            }
code_r0x0c1c51c6:
            puVar20 = puVar12;
            unaff_r10 = (uint *)((int)unaff_r10 + -1);
            unaff_r11 = (uint *)((int)unaff_r11 + 1);
          }
          if (-1 < (int)unaff_r8) {
            puVar20 = (uint *)((int)puVar20 + (int)unaff_r8);
          }
          if ((int)unaff_r5 <= (int)puVar20) {
            puVar20 = unaff_r5;
          }
          uVar19 = (uint)puVar20 & ~((int)puVar20 >> 0x1f);
          func_0x0c066740((char *)((int)unaff_r6 + uVar19),(int)unaff_r5 - uVar19);
          puVar12 = (uint *)((int)unaff_r4 + (1 - (int)unaff_r8));
          bVar33 = SBORROW4((int)puVar12,(int)unaff_r5);
          bVar30 = (int)puVar12 - (int)unaff_r5 < 0;
code_r0x0c1c5182:
          if (bVar30 == bVar33) {
            puVar12 = unaff_r5;
          }
          uVar19 = (uint)puVar12 & ~((int)puVar12 >> 0x1f);
        }
        else {
          puVar12 = (uint *)((int)unaff_r8 + iVar13 + -1);
          for (unaff_r10 = unaff_r4;
              (int)(short)((short)unaff_r4 - (short)unaff_r10) < (int)unaff_r8;
              unaff_r10 = (uint *)((int)unaff_r10 + -1)) {
            unaff_r9 = (uint *)((int)puVar12 + -1);
            puVar12 = (uint *)(uint)(byte)~(byte)*puVar12;
            if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)unaff_r5)) {
              cVar4 = *(char *)((int)unaff_r6 + (int)unaff_r11);
              *unaff_r7 = puVar12;
              cVar4 = func_0x0c1c04e8(puVar12,cVar4);
              puVar12 = *unaff_r7;
              *(char *)((int)unaff_r6 + (int)unaff_r11) = cVar4;
            }
code_r0x0c1c51f6:
            if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)unaff_r5)) {
              cVar4 = func_0x0c1c04e8(puVar12,*(char *)((int)unaff_r6 + (int)unaff_r10));
              *(char *)((int)unaff_r6 + (int)unaff_r10) = cVar4;
            }
            unaff_r11 = (uint *)((int)unaff_r11 + 1);
            puVar12 = unaff_r9;
          }
          puVar12 = (uint *)((int)unaff_r4 + 1);
          if ((int)unaff_r5 <= (int)unaff_r4 + 1) {
            puVar12 = unaff_r5;
          }
          uVar22 = (uint)puVar12 & ~((int)puVar12 >> 0x1f);
          if ((int)puVar20 < (int)unaff_r5) {
            if ((int)puVar20 < (int)uVar22) {
code_r0x0c1c5222:
              uVar19 = 0;
            }
            else {
              uVar19 = (uint)(short)((short)unaff_r7[1] - (short)uVar22);
            }
          }
          else {
            if ((int)unaff_r5 < (int)uVar22) goto code_r0x0c1c5222;
            uVar19 = (uint)(short)((short)unaff_r5 - (short)uVar22);
          }
          unaff_r6 = (uint *)((int)unaff_r6 + uVar22);
        }
      }
      else {
code_r0x0c1c5000:
        if ((int)(short)unaff_r7[3] - (int)unaff_r11 < (int)((int)unaff_r9 + (int)unaff_r5))
        goto code_r0x0c1c5010;
code_r0x0c1c5024:
        uVar34 = CONCAT44(unaff_r4,unaff_r6);
        if (unaff_r10 == (uint *)0x0) {
          if ((int)unaff_r5 < (int)unaff_r4) {
code_r0x0c1c4fde:
            return (uint *)0x0;
          }
          if (-1 < (int)unaff_r4) {
code_r0x0c1c5036:
            func_0x0c066740((int)uVar34,(int)(uVar34 >> 0x20));
          }
          param_1 = (uint *)(((int)(short)unaff_r7[3] - (int)unaff_r9) + 1);
          if ((int)param_1 < 1) {
            return (uint *)0x0;
          }
          if ((int)unaff_r5 <= (int)param_1) {
            if ((unaff_r4 == (uint *)0x0) && (param_1 == unaff_r5)) goto code_r0x0c1c505a;
            goto code_r0x0c1c506e;
          }
          uVar19 = (int)unaff_r5 - (int)param_1;
        }
        else {
          param_1 = (uint *)((uint)unaff_r4 & ~((int)unaff_r4 >> 0x1f));
          if ((int)unaff_r5 < (int)param_1) goto code_r0x0c1c506e;
code_r0x0c1c5084:
code_r0x0c1c508c:
          uVar19 = (int)unaff_r5 - (int)param_1;
          if ((int)uVar19 < 0) goto code_r0x0c1c506e;
        }
        unaff_r6 = (uint *)((int)param_1 + (int)unaff_r6);
      }
      func_0x0c066740(unaff_r6,uVar19);
code_r0x0c1c506e:
      puVar12 = (uint *)0x2;
    }
    else {
      bVar33 = SBORROW4((int)puVar16,(int)unaff_r8);
      bVar30 = (int)puVar16 - (int)unaff_r8 < 0;
      bVar32 = puVar16 == unaff_r8;
code_r0x0c1c5058:
      if ((bVar32 || bVar30 != bVar33) && ((int)unaff_r8 <= (int)*(short *)((int)unaff_r7 + 0xe)))
      goto code_r0x0c1c4ff0;
code_r0x0c1c505a:
      puVar12 = (uint *)0x1;
    }
    return puVar12;
  default:
    return (uint *)0x2;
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
      if (unaff_r8 == (uint *)0x0) goto code_r0x0c144744;
      in_lr = &UNK_0c14477b;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x2c] = (uint)param_1;
code_r0x0c14477e:
      if (param_1 == (uint *)0x0) {
        return (uint *)0xe;
      }
      break;
    case (uint *)0x36:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      param_1 = (uint *)unaff_r9[0x2d];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c14479b;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x2d] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c1447ad;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2d] = (uint)param_1;
        goto code_r0x0c14477e;
      }
      goto code_r0x0c144744;
    case (uint *)0x40:
      if ((unaff_r9[0x46] != 0) || (unaff_r9[0x46] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
        while ((puVar12 = (uint *)unaff_r9[0x46], puVar12 != (uint *)0x0 &&
               ((int)(puVar12[4] << 0x1e) < 0))) {
          unaff_r9[0x46] = *puVar12;
        }
      }
      uVar19 = unaff_r9[0x46];
      if (uVar19 == 0) {
        in_lr = &UNK_0c144ccf;
        uVar19 = on_create();
        unaff_r9[0x46] = uVar19;
        if (uVar19 == 0) {
          return (uint *)0xe;
        }
      }
      param_1 = *(uint **)(uVar19 + 4);
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c144ce3;
        param_1 = (uint *)func_0x0c070790();
        *(undefined4 *)(uVar19 + 4) = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c144d33;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        *(uint **)(uVar19 + 4) = param_1;
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      *(uint *)(uVar19 + 0x10) = *(uint *)(uVar19 + 0x10) | 2;
      break;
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
      break;
    case (uint *)0x43:
      if (unaff_r9[0x49] != 0) {
        in_lr = &UNK_0c144805;
        func_0x0c070790();
        unaff_r9[0x49] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c14482f;
        uVar19 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x49] = uVar19;
        if (uVar19 == 0) {
          return (uint *)0xe;
        }
      }
      param_1 = (uint *)unaff_r9[0x49];
      if ((param_1 != (uint *)0x0) && ((char)*param_1 == '\0')) {
        in_lr = &UNK_0c144823;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x49] = 0;
      }
      break;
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
        goto code_r0x0c14477e;
      }
      goto code_r0x0c144744;
    case (uint *)0x45:
      *(char *)((int)unaff_r9 + 0x26) = (char)unaff_r7[9];
      break;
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
        goto code_r0x0c14477e;
      }
      goto code_r0x0c144744;
    case (uint *)0x47:
      in_lr = &UNK_0c144917;
      param_1 = (uint *)battery_aod_mode();
      break;
    case (uint *)0x48:
      *(char *)(unaff_r9 + 0xa7) = (char)unaff_r7[9];
      break;
    case (uint *)0x49:
      iVar13 = func_0x0c0667a4(unaff_r8,0x2f);
      if (iVar13 == 0) {
        uVar19 = func_0x0c434888(unaff_r8);
      }
      else {
        uVar19 = iVar13 - (int)unaff_r8;
      }
      if (0x19 < uVar19) {
        return (uint *)0x11;
      }
      func_0x0c0675c0(unaff_r7 + 0x14,unaff_r8,uVar19);
      *(undefined1 *)((int)unaff_r7 + uVar19 + 0x50) = 0;
      in_lr = &UNK_0c1449c3;
      puVar12 = (uint *)battery_brightness_state(unaff_r7 + 0x12,unaff_r7 + 0x14);
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      if ((int)unaff_r7[0x12] < 1) {
        return (uint *)0x4;
      }
      if (iVar13 == 0) {
code_r0x0c144a2e:
        iVar13 = 3600000;
      }
      else {
        bVar1 = *(byte *)(iVar13 + 1);
        if (bVar1 == 0x6d) {
          iVar13 = 60000;
        }
        else if (bVar1 < 0x6e) {
          if (bVar1 != 100) {
            if (bVar1 != 0x68) goto code_r0x0c1449e2;
            goto code_r0x0c144a2e;
          }
          iVar13 = 86400000;
        }
        else {
          if (bVar1 != 0x73) {
code_r0x0c1449e2:
            FUN_0c1409b0();
            return (uint *)0x4;
          }
          iVar13 = 1000;
        }
      }
      unaff_r10[10] = iVar13 / (int)unaff_r7[0x12];
      param_1 = (uint *)0x0;
      break;
    case (uint *)0x4a:
      *(char *)((int)unaff_r9 + 0x1e) = cVar4;
      break;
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
      break;
    case (uint *)0x52:
      in_lr = &UNK_0c144b4b;
      puVar12 = (uint *)FUN_0c14174c(unaff_r9 + 0x79,unaff_r8,8);
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      if (0x1ff < (int)unaff_r9[0x79]) {
        return (uint *)0x11;
      }
      param_1 = (uint *)0x0;
      if ((int)unaff_r9[0x79] < 0) {
        return (uint *)0xb;
      }
      break;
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
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    case (uint *)0x58:
      *(char *)(unaff_r9 + 0xae) = cVar4;
      break;
    case (uint *)0x5a:
      *(char *)((int)unaff_r9 + 0x27) = (char)unaff_r7[9];
      break;
    case (uint *)0x63:
      in_lr = &UNK_0c1447f3;
      param_1 = (uint *)func_0x0c44cdb0(unaff_r9 + 0x1a,unaff_r8);
      puVar12 = param_1;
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
        goto code_r0x0c14477e;
      }
      goto code_r0x0c144744;
    case (uint *)0x65:
      *(char *)((int)unaff_r9 + 0x26) = cVar4;
      break;
    case (uint *)0x66:
      *(char *)((int)unaff_r9 + 0x2b9) = cVar4;
      break;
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
      break;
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
      break;
    case (uint *)0x69:
      in_lr = &UNK_0c144971;
      puVar12 = (uint *)FUN_0c1408e0();
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      uVar19 = (uint)unaff_r7[0x14];
      uVar22 = (uint)unaff_r7[0x15];
      unaff_r9[0x8a] = uVar19;
      unaff_r9[0x8b] = uVar22;
      unaff_r9[0x88] = uVar19;
      unaff_r9[0x89] = uVar22;
      param_1 = (uint *)0x0;
      break;
    case (uint *)0x6a:
      if ((unaff_r11 != (uint *)0x0) && ((*(uint *)(iRam200bdb24 + 0x10) & 0x4800008) == 0)) {
        return (uint *)0xc;
      }
      *(char *)((int)unaff_r9 + 0x1d) = cVar4;
      break;
    case (uint *)0x6b:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[8] = unaff_r9[8] & 0xfffffffd;
      }
      else {
        unaff_r9[8] = unaff_r9[8] | 2;
      }
      break;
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
      break;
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
      break;
    case (uint *)0x6e:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[8] = unaff_r9[8] & 0xfffffffe;
      }
      else {
        unaff_r9[8] = unaff_r9[8] | 1;
      }
      break;
    case (uint *)0x6f:
      if (unaff_r11 != (uint *)0x0) {
        unaff_r9[8] = 0xffffffef;
      }
      break;
    case (uint *)0x71:
      *(char *)(unaff_r9 + 0x6f) = cVar4;
      break;
    case (uint *)0x72:
      *(char *)((int)unaff_r9 + 0x1bb) = cVar4;
      break;
    case (uint *)0x73:
      in_lr = &UNK_0c144b75;
      puVar12 = (uint *)FUN_0c14174c(unaff_r9 + 0x1c,unaff_r8,10);
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      param_1 = (uint *)0x0;
      if ((int)(unaff_r9[0x1c] + 1) < 0 != SCARRY4(unaff_r9[0x1c],1)) {
        return (uint *)0xa;
      }
      break;
    case (uint *)0x74:
      param_1 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1b);
      if (-1 < (int)param_1) {
        return (uint *)0xc;
      }
      *(char *)((int)unaff_r9 + 0x1bf) = cVar4;
      break;
    case (uint *)0x75:
      *(char *)(unaff_r9 + 0x66) = cVar4;
      break;
    case (uint *)0x76:
      iVar13 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
      if (iVar13 == 0) {
        in_lr = &UNK_0c144c1b;
        iVar13 = func_0x0c06f4ac();
        param_1 = (uint *)(iVar13 + 0x138);
        unaff_r10[2] = (uint)param_1;
      }
      else {
        in_lr = &UNK_0c144bed;
        puVar12 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c350);
        if (puVar12 == (uint *)0x0) {
          in_lr = &UNK_0c144bfb;
          param_1 = (uint *)battery_aod_mode();
        }
        else {
          param_1 = puVar12;
          if ((char)unaff_r10[3] != '\0') {
            in_lr = &UNK_0c144c0b;
            param_1 = (uint *)func_0x0c06a1e0(unaff_r10[2]);
          }
          unaff_r10[2] = (uint)puVar12;
          *(char *)(unaff_r10 + 3) = '\x01';
        }
      }
      break;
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
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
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
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    case (uint *)0x79:
      in_lr = &UNK_0c144c8d;
      puVar12 = (uint *)FUN_0c1408e0();
      if (puVar12 != (uint *)0x0) {
        return puVar12;
      }
      uVar19 = (uint)unaff_r7[0x15];
      unaff_r9[0x1e] = (uint)unaff_r7[0x14];
      unaff_r9[0x1f] = uVar19;
      param_1 = (uint *)0x0;
      break;
    case (uint *)0x7a:
      *(char *)((int)unaff_r9 + 0x27) = cVar4;
      break;
    case (uint *)0x7e:
      *(char *)(unaff_r9 + 0xa2) = cVar4;
    }
    break;
  case (uint *)0x30:
    if (unaff_r7[0xb] == (uint *)0x0) {
      unaff_r9[0x6b] = 1;
    }
    else {
      puVar11 = (uint *)((int)unaff_r7[0xb] - 0x31);
      if (((uint)puVar11 & 0xff) < 9) {
        puVar20 = (uint *)&UNK_0c145614;
        switch(puVar11) {
        case (uint *)0x0:
          *(ushort *)puVar12 = (ushort)unaff_r4;
          goto code_r0x0c1c5644;
        case (uint *)0x1:
          goto code_r0x0c1c564c;
        case (uint *)0x2:
          goto code_r0x0c1c5656;
        case (uint *)0x3:
          puVar17 = &UNK_0c1c5664;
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
    uVar19 = (uint)unaff_r7[0xb];
    if (0x33 < uVar19) {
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
          goto code_r0x0c144bd0;
        }
      }
      else {
        if (unaff_r7[0xb] != (uint *)0x42) break;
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
          goto code_r0x0c144bd0;
        }
      }
      goto code_r0x0c144744;
    }
    if (uVar19 < 0x30) {
      if (uVar19 == 0) {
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
    break;
  case (uint *)0x32:
    in_lr = &UNK_0c145731;
    param_1 = (uint *)battery_aod_mode();
    break;
  case (uint *)0x33:
    in_lr = &UNK_0c14573d;
    param_1 = (uint *)battery_aod_mode();
    break;
  case (uint *)0x34:
    unaff_r9[0x78] = 1;
    break;
  case (uint *)0x36:
    unaff_r9[0x78] = 2;
    break;
  case (uint *)0x3a:
    return (uint *)0xf;
  case (uint *)0x41:
    param_1 = (uint *)unaff_r9[1];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c145767;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[1] = 0;
    }
    if (unaff_r8 == (uint *)0x0) goto code_r0x0c144744;
    in_lr = &UNK_0c14577b;
    param_1 = (uint *)func_0x0c06756c(unaff_r8);
    unaff_r9[1] = (uint)param_1;
code_r0x0c144bd0:
    if (param_1 == (uint *)0x0) {
      return (uint *)0xe;
    }
    break;
  case (uint *)0x42:
    *(char *)((int)unaff_r9 + 0xff) = cVar4;
    break;
  case (uint *)0x43:
    in_lr = &UNK_0c14586b;
    iVar13 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
    if (iVar13 == 0) {
      *(char *)((int)unaff_r9 + 0x25) = '\x01';
      unaff_r9[0x10] = 0;
      unaff_r9[0x11] = 0;
      param_1 = (uint *)0x0;
    }
    else {
      if ((char)*unaff_r8 == '-') {
        return (uint *)0xb;
      }
      iVar13 = alarm_enable_alarm(unaff_r8,unaff_r7 + 0x14,0,unaff_r9 + 0x10);
      if (iVar13 == 1) {
        return (uint *)0x11;
      }
      if ((iVar13 == 2) || (puVar12 = unaff_r7[0x14], unaff_r8 == puVar12)) {
        return (uint *)0xa;
      }
      in_lr = &UNK_0c145899;
      iVar13 = func_0x0c434888(unaff_r8);
      param_1 = (uint *)(iVar13 + (int)unaff_r8);
      if (puVar12 != param_1) {
        return (uint *)0xa;
      }
      *(char *)((int)unaff_r9 + 0x25) = '\0';
    }
    *(char *)(unaff_r9 + 9) = '\x01';
    break;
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
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x45:
    switch(unaff_r7[0xb]) {
    case (uint *)0x0:
      in_lr = &UNK_0c145d5b;
      param_1 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4e,unaff_r9 + 0x5e);
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x34:
      param_1 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)param_1 < 0) {
        *(char *)((int)unaff_r9 + 0x291) = cVar4;
      }
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x38:
      *(char *)((int)unaff_r9 + 0x1b7) = cVar4;
      goto code_r0x0c144748;
    case (uint *)0x39:
      unaff_r9[0x77] = 1;
      goto code_r0x0c144748;
    case (uint *)0x41:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[0x90] = unaff_r9[0x90] & 0xfffffffe;
      }
      else {
        unaff_r9[0x90] = unaff_r9[0x90] | 1;
      }
      goto code_r0x0c144748;
    case (uint *)0x42:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[0x90] = unaff_r9[0x90] & 0xfffffffb;
      }
      else {
        unaff_r9[0x90] = unaff_r9[0x90] | 4;
      }
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x4f:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)((int)unaff_r9 + 0x296) = cVar4;
      }
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x51:
      *(char *)((int)unaff_r9 + 0x1ba) = '\x01';
      goto code_r0x0c144748;
    case (uint *)0x53:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)((int)unaff_r9 + 0x293) = '\x01';
      }
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        uVar19 = func_0x0c06756c(unaff_r8);
        unaff_r9[99] = uVar19;
        if (uVar19 == 0) {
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
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x69:
      if (unaff_r9[0x61] != 0) {
        func_0x0c070790();
        unaff_r9[0x61] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar19 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x61] = uVar19;
        if (uVar19 == 0) {
          return (uint *)0xe;
        }
      }
      if (unaff_r9[0x61] == 0) {
        return (uint *)0x4;
      }
      in_lr = &UNK_0c145eef;
      param_1 = (uint *)func_0x0c434888();
      if (param_1 != (uint *)0x20) {
        return (uint *)0x4;
      }
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        uVar19 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x32] = uVar19;
        if (uVar19 == 0) {
          return (uint *)0xe;
        }
      }
      uVar19 = unaff_r9[0x32];
      goto code_r0x0c145fce;
    case (uint *)0x6e:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)(unaff_r9 + 0xa4) = cVar4;
      }
      goto code_r0x0c144748;
    case (uint *)0x6f:
      param_1 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)param_1 < 0) {
        *(char *)((int)unaff_r9 + 0x295) = cVar4;
      }
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
      }
      break;
    case (uint *)0x71:
      *(char *)((int)unaff_r9 + 0x1b9) = '\x01';
      goto code_r0x0c144748;
    case (uint *)0x72:
      *(char *)((int)unaff_r9 + 0x2a5) = '\x01';
      goto code_r0x0c144748;
    case (uint *)0x73:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)((int)unaff_r9 + 0x292) = '\x01';
      }
      goto code_r0x0c144748;
    case (uint *)0x74:
      *(char *)((int)unaff_r9 + 0x24d) = '\x01';
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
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
        uVar19 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x35] = uVar19;
        if (uVar19 == 0) {
          return (uint *)0xe;
        }
      }
      uVar19 = unaff_r9[0x35];
code_r0x0c145fce:
      in_lr = &UNK_0c145fd3;
      param_1 = (uint *)free_incoming_data(uVar19,0x2c65ef27);
      if (param_1 == (uint *)0x0) {
        return (uint *)0xc;
      }
      goto code_r0x0c144748;
    case (uint *)0x78:
      in_lr = &UNK_0c146177;
      param_1 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4f,unaff_r9 + 0x5f);
      goto code_r0x0c144748;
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
        goto code_r0x0c144bd0;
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
        goto code_r0x0c144bd0;
      }
    }
code_r0x0c144744:
    unaff_r8 = (uint *)0x0;
    break;
  case (uint *)0x46:
    uVar19 = unaff_r9[0x81];
    unaff_r7[0x10] = (uint *)0x0;
    unaff_r7[0x11] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    unaff_r7[0x14] = (uint *)0x0;
    if (uVar19 == 0) {
      uVar19 = FUN_0c142e70(0,1);
      unaff_r9[0x80] = uVar19;
      if (uVar19 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(0);
        return (uint *)0x4;
      }
      unaff_r9[0x81] = uVar19;
    }
    puVar9 = (undefined1 *)func_0x0c06756c(unaff_r8);
    if (puVar9 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      func_0x0c1242c4(unaff_r7[0x14]);
      func_0x0c070790(0);
      return (uint *)0x4;
    }
    puVar10 = (undefined1 *)func_0x0c0667a4(puVar9,0x3d);
    unaff_r7[0xe] = (uint *)puVar10;
    if (puVar10 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a9b);
      func_0x0c070790(puVar9);
      return (uint *)0x4;
    }
    puVar27 = puVar9;
    if (puVar10 <= puVar9) {
      puVar27 = (undefined1 *)0x0;
    }
    unaff_r7[6] = (uint *)puVar27;
    unaff_r7[0xe] = (uint *)(puVar10 + 1);
    *puVar10 = 0;
    if ((*(char *)unaff_r7[0xe] == '(') && (unaff_r7[0xb] != (uint *)0x73)) {
      param_8 = (uint *)(unaff_r7 + 0x14);
      param_7 = (uint *)0x0;
      param_5 = (uint *)(unaff_r7 + 0x10);
      param_6 = (uint *)0x0;
      iVar13 = FUN_0c143608();
      if (iVar13 < 0) {
        func_0x0c070790(puVar9);
        return (uint *)0x4;
      }
      uVar19 = FUN_0c142e70(unaff_r9[0x81],1);
      if (uVar19 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(puVar9);
        return (uint *)0x4;
      }
      uVar22 = (uint)unaff_r7[0x14];
      unaff_r9[0x81] = uVar19;
      *(uint *)(uVar19 + 0x20) = uVar22;
      unaff_r7[0x14] = (uint *)0x0;
      if (unaff_r7[0x10] != (uint *)0x0) {
        iVar13 = func_0x0c06756c();
        *(int *)(uVar19 + 0x18) = iVar13;
        if (iVar13 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          func_0x0c1242c4(unaff_r7[0x14]);
          func_0x0c070790(puVar9);
          return (uint *)0x4;
        }
      }
code_r0x0c146726:
      if (unaff_r7[6] != (uint *)0x0) {
        iVar13 = func_0x0c06756c(unaff_r7[6]);
        *(int *)(uVar19 + 0x10) = iVar13;
        if (iVar13 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          func_0x0c1242c4(unaff_r7[0x14]);
          func_0x0c070790(puVar9);
          return (uint *)0x4;
        }
      }
    }
    else {
      if ((unaff_r7[6] != (uint *)0x0) ||
         ((iVar13 = func_0x0c434c78(unaff_r7[0xe],0x2c6dfa30), iVar13 != 0 ||
          (unaff_r7[0xb] == (uint *)0x73)))) {
        pcVar5 = (char *)unaff_r7[0xe];
        if (*pcVar5 == '@') {
          if (unaff_r7[0xb] == (uint *)0x73) goto code_r0x0c14684c;
          uVar19 = 0;
          unaff_d8 = 0xffffffffffffffff;
          do {
            unaff_r7[0xe] = (uint *)((int)unaff_r7[0xe] + 1);
            param_8 = (uint *)(unaff_r7 + 0x14);
            param_7 = (uint *)(unaff_r7 + 0x12);
            param_6 = (uint *)(unaff_r7 + 0x11);
            param_5 = (uint *)(unaff_r7 + 0x10);
            uVar22 = FUN_0c143608();
            unaff_r7[0xb] = (uint *)uVar22;
            if ((int)uVar22 < 0) {
              func_0x0c070790(puVar9);
              return (uint *)0x4;
            }
            if (((uVar19 == 0) && (uVar19 = unaff_r9[0x81], unaff_r7[0xb] == (uint *)0x2c)) &&
               (uVar19 = FUN_0c142e70(uVar19,1), uVar19 == 0)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              func_0x0c1242c4(unaff_r7[0x14]);
              func_0x0c070790(puVar9);
              return (uint *)0x4;
            }
            iVar13 = FUN_0c1442d4(uVar19,unaff_r7[0xf],1,(int)unaff_r7 + 0x37);
            if (iVar13 == 0) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              func_0x0c1242c4(unaff_r7[0x14]);
              func_0x0c070790(puVar9);
              return (uint *)0x4;
            }
            *(uint **)(iVar13 + 0x20) = unaff_r7[0x14];
            uVar22 = unaff_r9[0xb1];
            unaff_r7[0x14] = (uint *)0x0;
            *(uint *)(iVar13 + 0x40) = uVar22;
            if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
              if ((int)(uint)(*(int *)(iVar13 + 0x30) == 0) <= *(int *)(iVar13 + 0x34)) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
                func_0x0c070790(puVar9);
                return (uint *)0x4;
              }
              func_0x0c070790(*(undefined4 *)(iVar13 + 0xc));
              *(undefined8 *)(iVar13 + 0x30) = 0xffffffffffffffff;
              *(undefined4 *)(iVar13 + 0xc) = 0;
              *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
            }
            if (unaff_r7[0x11] != (uint *)0x0) {
              iVar6 = func_0x0c06756c();
              *(int *)(iVar13 + 0x14) = iVar6;
              if (iVar6 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                func_0x0c1242c4(unaff_r7[0x14]);
                func_0x0c070790(puVar9);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x10] != (uint *)0x0) {
              iVar6 = func_0x0c06756c();
              *(int *)(iVar13 + 0x18) = iVar6;
              if (iVar6 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                func_0x0c1242c4(unaff_r7[0x14]);
                func_0x0c070790(puVar9);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x12] != (uint *)0x0) {
              iVar6 = func_0x0c06756c();
              *(int *)(iVar13 + 0x1c) = iVar6;
              if (iVar6 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                func_0x0c1242c4(unaff_r7[0x14]);
                func_0x0c070790(puVar9);
                return (uint *)0x4;
              }
            }
          } while (unaff_r7[0xb] != (uint *)0x0);
          uVar19 = *(uint *)(unaff_r9[0x81] + 0x24);
          goto code_r0x0c146726;
        }
        if (*pcVar5 == '<') {
          if (unaff_r7[0xb] == (uint *)0x73) {
code_r0x0c14684c:
            unaff_r7[0xf] = (uint *)pcVar5;
            unaff_r7[0xb] = (uint *)0x0;
            goto code_r0x0c146852;
          }
          unaff_r7[0xe] = (uint *)(pcVar5 + 1);
          param_8 = (uint *)(unaff_r7 + 0x14);
          param_7 = (uint *)(unaff_r7 + 0x12);
          param_5 = (uint *)(unaff_r7 + 0x10);
          param_6 = (uint *)0x0;
          uVar19 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar19;
          if ((int)uVar19 < 0) {
            func_0x0c070790(puVar9);
            return (uint *)0x4;
          }
          uVar19 = FUN_0c1442d4(unaff_r9[0x81],unaff_r7[0xf],0,(int)unaff_r7 + 0x37);
          if (uVar19 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar9);
            return (uint *)0x4;
          }
          *(uint **)(uVar19 + 0x20) = unaff_r7[0x14];
          uVar22 = unaff_r9[0xb1];
          unaff_r7[0x14] = (uint *)0x0;
          *(uint *)(uVar19 + 0x40) = uVar22;
          if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
            if ((int)(uint)(*(int *)(uVar19 + 0x30) == 0) <= *(int *)(uVar19 + 0x34)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
              func_0x0c070790(puVar9);
              return (uint *)0x4;
            }
            func_0x0c070790(*(undefined4 *)(uVar19 + 0xc));
            *(undefined4 *)(uVar19 + 0x30) = 0xffffffff;
            *(undefined4 *)(uVar19 + 0x34) = 0xffffffff;
            *(undefined4 *)(uVar19 + 0xc) = 0;
            *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
          }
        }
        else {
          if (unaff_r7[0xb] == (uint *)0x73) goto code_r0x0c14684c;
          param_8 = (uint *)(unaff_r7 + 0x14);
          param_7 = (uint *)(unaff_r7 + 0x12);
          param_6 = (uint *)(unaff_r7 + 0x11);
          param_5 = (uint *)(unaff_r7 + 0x10);
          uVar19 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar19;
          if ((int)uVar19 < 0) {
            func_0x0c070790(puVar9);
            return (uint *)0x4;
          }
code_r0x0c146852:
          uVar19 = unaff_r9[0x81];
          iVar13 = func_0x0c06756c(unaff_r7[0xf]);
          if (iVar13 == 0) {
code_r0x0c146874:
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar9);
            return (uint *)0x4;
          }
          uVar19 = FUN_0c142e70(uVar19,2);
          if (uVar19 == 0) {
            func_0x0c070790(iVar13);
            goto code_r0x0c146874;
          }
          *(int *)(uVar19 + 0xc) = iVar13;
          *(uint **)(uVar19 + 0x20) = unaff_r7[0x14];
          unaff_r7[0x14] = (uint *)0x0;
        }
        if (unaff_r7[0x11] != (uint *)0x0) {
          iVar13 = func_0x0c06756c();
          *(int *)(uVar19 + 0x14) = iVar13;
          if (iVar13 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar9);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x10] != (uint *)0x0) {
          iVar13 = func_0x0c06756c();
          *(int *)(uVar19 + 0x18) = iVar13;
          if (iVar13 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar9);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x12] != (uint *)0x0) {
          iVar13 = func_0x0c06756c();
          *(int *)(uVar19 + 0x1c) = iVar13;
          if (iVar13 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar9);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0xb] != (uint *)0x0) {
          *(char *)unaff_r7[0xe] = (char)unaff_r7[0xb];
          battery_aod_mode(unaff_r9[0xb1],0x2c659a70,unaff_r7[0xe]);
        }
        goto code_r0x0c146726;
      }
      if (unaff_r9[0x81] == unaff_r9[0x80]) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a30);
        func_0x0c070790(puVar9);
        return (uint *)0x4;
      }
      unaff_r9[0x81] = *(uint *)(unaff_r9[0x81] + 4);
    }
    func_0x0c070790(puVar9);
    goto code_r0x0c14658a;
  case (uint *)0x47:
    if (unaff_r7[0xb] == (uint *)0x61) {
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
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    }
    *(char *)(unaff_r9 + 0x6d) = '\x01';
    break;
  case (uint *)0x48:
    if ((char)*unaff_r8 == '@') {
      uVar19 = func_0x0c434c78((char *)((int)unaff_r8 + 1),0x2c62b0ac);
      unaff_r7[6] = (uint *)uVar19;
      if (uVar19 == 0) {
        iVar13 = func_0x0c06f4ac();
        iVar13 = iVar13 + 0xc4;
      }
      else {
        iVar13 = func_0x0c064ea8((char *)((int)unaff_r8 + 1),0x2c65c306);
        if (iVar13 == 0) {
          in_lr = &UNK_0c146a59;
          param_1 = (uint *)battery_aod_mode();
          break;
        }
      }
      in_lr = &UNK_0c1469fb;
      puVar12 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar13);
      if (puVar12 == (uint *)0x0) {
        uVar19 = (uint)unaff_r7[0x14];
        if (uVar19 == 0) {
          param_1 = (uint *)0x0;
          if (unaff_r7[6] == (uint *)0x0) break;
        }
        else {
          iVar6 = func_0x0c0669a4(uVar19,0x2c77f9e2);
          unaff_d8 = CONCAT44(unaff_r9 + 0x7f,unaff_r9 + 0x7e);
          while (puVar11 = puVar12, iVar6 != 0) {
            puVar11 = unaff_r9 + 0x7f;
            if (unaff_r7[0xb] != (uint *)0x70) {
              puVar11 = unaff_r9 + 0x7e;
            }
            puVar11 = (uint *)read_cb(puVar11);
            if (puVar11 != (uint *)0x0) break;
            iVar6 = func_0x0c0669a4(0,0x2c77f9e2);
          }
          in_lr = &UNK_0c146a2d;
          param_1 = (uint *)func_0x0c070790(uVar19);
          puVar12 = puVar11;
          if (unaff_r7[6] == (uint *)0x0) goto joined_r0x0c146de2;
        }
      }
      else if (unaff_r7[6] == (uint *)0x0) {
        return puVar12;
      }
      in_lr = &UNK_0c146a37;
      param_1 = (uint *)func_0x0c06a1e0(iVar13);
    }
    else {
      if (unaff_r7[0xb] == (uint *)0x70) {
        puVar12 = unaff_r9 + 0x7f;
      }
      else {
        puVar12 = unaff_r9 + 0x7e;
      }
      in_lr = &UNK_0c146a93;
      param_1 = (uint *)read_cb(puVar12,unaff_r8);
      puVar12 = param_1;
    }
    goto joined_r0x0c146de2;
  case (uint *)0x49:
    *(char *)(unaff_r9 + 0x41) = cVar4;
    *(char *)((int)unaff_r9 + 0x103) = cVar4;
code_r0x0c14658a:
    in_lr = &UNK_0c146591;
    param_1 = (uint *)FUN_0c142c30();
    if (param_1 != (uint *)0x0) {
      return (uint *)0x4;
    }
    break;
  case (uint *)0x4a:
    *(char *)(unaff_r9 + 0xa0) = cVar4;
    break;
  case (uint *)0x4b:
    in_lr = &UNK_0c146ae3;
    param_1 = (uint *)FUN_0c1405dc(unaff_r8);
    if (param_1 != (uint *)0x0) {
      FUN_0c1409b0();
      return (uint *)0x15;
    }
    break;
  case (uint *)0x4c:
    uVar19 = (uint)unaff_r7[0xb];
    *(char *)((int)unaff_r9 + 0x106) = cVar4;
    if (uVar19 == 0x74) {
      *(char *)((int)unaff_r9 + 0x107) = cVar4;
    }
    break;
  case (uint *)0x4d:
    if (unaff_r11 != (uint *)0x0) {
      battery_aod_mode();
      return (uint *)0x2;
    }
    break;
  case (uint *)0x4e:
    *(char *)((int)unaff_r9 + 0x1b1) = (char)unaff_r7[2];
    break;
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
        if (unaff_r8 != (uint *)0x0) {
          in_lr = &UNK_0c146bbf;
          param_1 = (uint *)func_0x0c06756c(unaff_r8);
          unaff_r9[0x20] = (uint)param_1;
          goto code_r0x0c144bd0;
        }
        goto code_r0x0c144744;
      }
      if (unaff_r7[0xb] != (uint *)0x63) goto code_r0x0c146bfc;
      *(char *)(unaff_r9 + 0xb0) = cVar4 + '\x01';
    }
    break;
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
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x51:
    if ((char)*unaff_r8 == '+') {
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
      puVar12 = unaff_r9 + 0x74;
    }
    else if ((char)*unaff_r8 == '-') {
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
      puVar12 = unaff_r9 + 0x73;
    }
    else {
      puVar12 = unaff_r9 + 0x72;
    }
    in_lr = &UNK_0c146cd7;
    param_1 = (uint *)read_cb(puVar12,unaff_r8);
    puVar12 = param_1;
    goto joined_r0x0c146de2;
  case (uint *)0x52:
    *(char *)unaff_r9 = cVar4;
    break;
  case (uint *)0x53:
    *unaff_r10 = (uint)unaff_r11;
    break;
  case (uint *)0x54:
    if ((unaff_r9[0x48] != 0) || (unaff_r9[0x48] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
      while ((puVar12 = (uint *)unaff_r9[0x48], puVar12 != (uint *)0x0 &&
             ((int)(puVar12[4] << 0x1c) < 0))) {
        unaff_r9[0x48] = *puVar12;
      }
    }
    puVar12 = (uint *)unaff_r9[0x48];
    if ((uint *)unaff_r9[0x48] == (uint *)0x0) {
      in_lr = &UNK_0c146e07;
      param_1 = (uint *)on_create();
      unaff_r9[0x48] = (uint)param_1;
      puVar12 = param_1;
      if (param_1 == (uint *)0x0) {
        return (uint *)0xe;
      }
    }
    uVar19 = puVar12[4];
    puVar12[4] = uVar19 | 8;
    if ((char)*unaff_r8 != '\0') {
      if (puVar12[3] != 0) {
        func_0x0c070790();
        puVar12[3] = 0;
      }
      in_lr = &UNK_0c146e53;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      puVar12[3] = (uint)param_1;
      goto code_r0x0c144bd0;
    }
    puVar12[4] = uVar19 | 0x18;
    break;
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
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x56:
    if (unaff_r11 != (uint *)0x0) {
      return (uint *)0x7;
    }
    break;
  case (uint *)0x58:
    param_1 = (uint *)unaff_r9[0x67];
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c147017;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x67] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      in_lr = &UNK_0c14702b;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x67] = (uint)param_1;
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x59:
    in_lr = &UNK_0c147063;
    puVar12 = (uint *)battery_brightness_state(unaff_r9 + 0x28,unaff_r8);
    if (puVar12 != (uint *)0x0) {
      return puVar12;
    }
    param_1 = (uint *)0x0;
    if (unaff_r9[0x29] == 0) {
      unaff_r9[0x29] = 0x1e;
    }
    break;
  case (uint *)0x5a:
    uVar19 = (uint)unaff_r7[0xb];
    if (uVar19 == 0x62) {
      in_lr = &UNK_0c1470a1;
      puVar12 = (uint *)battery_brightness_state(unaff_r10 + 0xc,unaff_r8);
      if (puVar12 != (uint *)0x0) {
        return puVar12;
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
    else if (uVar19 == 99) {
      *(char *)(unaff_r10 + 0xd) = cVar4;
    }
    else if (uVar19 == 0) {
      *(char *)(unaff_r10 + 0xb) = cVar4;
    }
    break;
  case (uint *)0x61:
    *(char *)((int)unaff_r9 + 0xfe) = cVar4;
    break;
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
        goto code_r0x0c144bd0;
      }
    }
    else {
      if (unaff_r7[0xb] != (uint *)0x62) {
        if ((char)*unaff_r8 == '@') {
          unaff_r8 = (uint *)((int)unaff_r8 + 1);
code_r0x0c145798:
          in_lr = &UNK_0c1457a3;
          param_1 = (uint *)read_cb(unaff_r9 + 4,unaff_r8);
        }
        else {
          iVar13 = func_0x0c0667a4(unaff_r8,0x3d);
          if (iVar13 == 0) goto code_r0x0c145798;
          in_lr = &UNK_0c145829;
          param_1 = (uint *)read_cb(unaff_r9 + 2,unaff_r8);
        }
        if (param_1 != (uint *)0x0) {
          return param_1;
        }
        break;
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
        goto code_r0x0c144bd0;
      }
    }
    goto code_r0x0c144744;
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
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x64:
    unaff_r7[0x14] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    if (unaff_r7[0xb] == (uint *)0x65) {
      pcVar5 = (char *)func_0x0c0667a4(unaff_r8,0x3d);
      if ((pcVar5 == (char *)0x0) &&
         (pcVar5 = (char *)func_0x0c0667a4(unaff_r8,0x40), pcVar5 == (char *)0x0)) {
        if (unaff_r8 == (uint *)0x0) {
          iVar13 = 0;
        }
        else {
          iVar13 = 0;
          puVar12 = unaff_r8;
code_r0x0c1459b8:
          uVar19 = func_0x0c06756c(puVar12);
          unaff_r7[0x14] = (uint *)uVar19;
          if (uVar19 == 0) {
            return (uint *)0xe;
          }
        }
        if (unaff_r7[0x14] != (uint *)0x0) {
          uVar19 = func_0x0c434888();
          unaff_r7[0x12] = (uint *)uVar19;
        }
      }
      else {
        puVar12 = (uint *)(pcVar5 + 1);
        iVar13 = (int)pcVar5 - (int)unaff_r8;
        if (*pcVar5 != '@') goto code_r0x0c1459b8;
        iVar6 = func_0x0c434c78(0x2c62b0ac,puVar12);
        if (iVar6 == 0) {
          iVar6 = func_0x0c06f4ac();
          iVar6 = iVar6 + 0xc4;
        }
        else {
          iVar6 = func_0x0c064ea8(puVar12,0x2c65c1cc);
          if (iVar6 == 0) {
            battery_aod_mode();
            goto code_r0x0c145968;
          }
        }
        puVar12 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar6);
        iVar7 = func_0x0c06f4ac();
        if (iVar6 != iVar7 + 0xc4) {
          func_0x0c06a1e0(iVar6);
        }
        if (puVar12 != (uint *)0x0) {
          return puVar12;
        }
      }
code_r0x0c145968:
      uVar19 = (uint)unaff_r7[0x14];
      if (uVar19 == 0) {
        in_lr = &UNK_0c145973;
        param_1 = (uint *)func_0x0c06756c(0x2c62996e);
        unaff_r7[0x14] = param_1;
        if (param_1 == (uint *)0x0) {
          return (uint *)0xe;
        }
        unaff_r7[0x12] = (uint *)0x0;
      }
      else {
        puVar12 = (uint *)func_0x0c451f24(uVar19,unaff_r7[0x12]);
        uVar22 = 0;
        func_0x0c070790(uVar19);
        unaff_r7[0x14] = (uint *)0x0;
        if (puVar12 == (uint *)0x0) {
          return (uint *)0xe;
        }
        uVar29 = func_0x0c434888(puVar12);
        uVar19 = 0;
        while (uVar19 < uVar29) {
          uVar8 = uVar19 + 1;
          if (((*(char *)((int)puVar12 + uVar19) == '%') &&
              (in_r12 = (uint)*(byte *)((int)puVar12 + uVar8), in_r12 == 0x32)) &&
             (in_r12 = (uint)*(byte *)((int)puVar12 + uVar19 + 2), in_r12 == 0x30)) {
            *(undefined1 *)((int)puVar12 + uVar22) = 0x2b;
            uVar8 = uVar19 + 3;
          }
          else if (uVar19 != uVar22) {
            *(char *)((int)puVar12 + uVar22) = *(char *)((int)puVar12 + uVar19);
          }
          uVar22 = uVar22 + 1;
          uVar19 = uVar8;
        }
        *(undefined1 *)((int)puVar12 + uVar22) = 0;
        uVar19 = uVar22 + iVar13 + 2;
        unaff_r7[1] = (uint *)uVar19;
        unaff_r7[4] = (uint *)(uVar22 + iVar13);
        uVar19 = func_0x0c071170(uVar19);
        unaff_r7[6] = (uint *)uVar19;
        if (uVar19 == 0) {
          func_0x0c1235e8(puVar12);
          return (uint *)0xe;
        }
        if (iVar13 == 0) {
          func_0x0c0669b4(uVar19,puVar12);
        }
        else {
          param_5 = unaff_r8;
          param_6 = puVar12;
          FUN_0c13665c(uVar19,unaff_r7[1],0x2c6599d4,iVar13);
          uVar22 = (int)unaff_r7[4] + 1;
        }
        unaff_r7[0x12] = (uint *)uVar22;
        in_lr = &UNK_0c145a67;
        param_1 = (uint *)func_0x0c1235e8(puVar12);
        unaff_r7[0x14] = unaff_r7[6];
      }
    }
    else {
      if (((char)*unaff_r8 == '@') && (unaff_r7[0xb] != (uint *)0x72)) {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
        iVar13 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
        if (iVar13 == 0) {
          iVar13 = func_0x0c06f4ac();
          puVar12 = (uint *)(iVar13 + 0xc4);
code_r0x0c145a98:
          if (unaff_r7[0xb] == (uint *)0x62) {
code_r0x0c145a9e:
            puVar11 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,puVar12);
code_r0x0c145aae:
            in_lr = &UNK_0c145ab3;
            iVar13 = func_0x0c06f4ac();
            param_1 = (uint *)(iVar13 + 0xc4);
            if (puVar12 != param_1) {
              in_lr = &UNK_0c145abf;
              param_1 = (uint *)func_0x0c06a1e0(puVar12);
            }
          }
          else {
code_r0x0c145ade:
            if (unaff_r7[0xb] == (uint *)0x66) {
              if (puVar12 == (uint *)0x0) goto code_r0x0c145ae8;
              goto code_r0x0c145a9e;
            }
            in_lr = &UNK_0c145b0f;
            puVar11 = (uint *)quickapp_install_file_recv_progress(unaff_r7 + 0x14,puVar12);
            param_1 = unaff_r7[0x14];
            if (param_1 != (uint *)0x0) {
              in_lr = &UNK_0c145b19;
              param_1 = (uint *)func_0x0c434888();
              unaff_r7[0x12] = param_1;
            }
            if (puVar12 != (uint *)0x0) goto code_r0x0c145aae;
          }
          if (puVar11 != (uint *)0x0) {
            return puVar11;
          }
          if (unaff_r7[0x14] != (uint *)0x0) goto code_r0x0c145af6;
        }
        else {
          puVar12 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c1cc);
          if (puVar12 != (uint *)0x0) goto code_r0x0c145a98;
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
        uVar19 = func_0x0c06756c(unaff_r8);
        unaff_r7[0x14] = (uint *)uVar19;
        if (uVar19 == 0) {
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
    uVar19 = unaff_r9[0x12];
    uVar29 = (uint)unaff_r7[0x14];
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar19);
    uVar22 = (uint)unaff_r7[0x12];
    if (uVar19 == 0) {
      unaff_r9[0x12] = uVar29;
      unaff_r9[0x14] = uVar22;
      unaff_r9[0x15] = 0;
    }
    else {
      uVar28 = unaff_r9[0x14];
      uVar8 = func_0x0c071170(uVar28 + uVar22 + 2);
      unaff_r9[0x12] = uVar8;
      if (uVar8 == 0) {
        func_0x0c070790(uVar19);
        func_0x0c070790(uVar29);
        return (uint *)0xe;
      }
      func_0x0c4349f0(uVar8,uVar19,uVar28);
      if (unaff_r7[0xb] == (uint *)0x66) {
        func_0x0c4349f0(unaff_r9[0x12] + uVar28,uVar29,uVar22);
        *(undefined1 *)(unaff_r9[0x12] + uVar28 + uVar22) = 0;
        uVar8 = unaff_r9[0x15];
        bVar32 = CARRY4(uVar22,unaff_r9[0x14]);
        uVar22 = uVar22 + unaff_r9[0x14];
      }
      else {
        *(undefined1 *)(unaff_r9[0x12] + uVar28) = 0x26;
        func_0x0c4349f0(uVar28 + 1 + unaff_r9[0x12],uVar29,uVar22);
        uVar22 = uVar22 + 1;
        *(undefined1 *)(unaff_r9[0x12] + uVar28 + uVar22) = 0;
        uVar8 = unaff_r9[0x15];
        bVar32 = CARRY4(uVar22,unaff_r9[0x14]);
        uVar22 = uVar22 + unaff_r9[0x14];
      }
      unaff_r9[0x14] = uVar22;
      unaff_r9[0x15] = uVar8 + bVar32;
      func_0x0c070790(uVar19);
      in_lr = &UNK_0c145b95;
      param_1 = (uint *)func_0x0c070790(uVar29);
    }
    break;
  case (uint *)0x65:
    in_lr = &UNK_0c145c09;
    puVar9 = (undefined1 *)func_0x0c06683a(unaff_r8,0x2c6599dc);
    if (puVar9 == (undefined1 *)0x0) {
      *(char *)(unaff_r9 + 0x40) = '\0';
    }
    else {
      *(char *)(unaff_r9 + 0x40) = '\x01';
      *puVar9 = 0;
    }
    param_1 = (uint *)unaff_r9[0x16];
    puVar12 = unaff_r8;
    if ((char)*unaff_r8 == '\0') {
      puVar12 = (uint *)0x0;
    }
    if (param_1 != (uint *)0x0) {
      in_lr = &UNK_0c145c2b;
      param_1 = (uint *)func_0x0c070790();
      unaff_r9[0x16] = 0;
    }
    if (puVar12 != (uint *)0x0) {
      in_lr = &UNK_0c145c3d;
      param_1 = (uint *)func_0x0c06756c(puVar12);
      unaff_r9[0x16] = (uint)param_1;
      goto code_r0x0c144bd0;
    }
    break;
  case (uint *)0x66:
    switch(unaff_r7[0xb]) {
    case (uint *)0x61:
      *(char *)(unaff_r10 + 9) = cVar4;
      break;
    case (uint *)0x62:
      *(char *)((int)unaff_r10 + 0x25) = cVar4;
      break;
    case (uint *)0x63:
      *(char *)(unaff_r9 + 0x3d) = cVar4;
      break;
    case (uint *)0x64:
      *(char *)((int)unaff_r9 + 0x102) = cVar4;
      break;
    case (uint *)0x65:
      *(char *)(unaff_r9 + 0xbe) = cVar4;
      break;
    default:
      *(char *)((int)unaff_r9 + 0x101) = cVar4;
    }
    if ((*(char *)((int)unaff_r9 + 0x101) != '\0') && (*(char *)((int)unaff_r9 + 0x102) != '\0')) {
      FUN_0c1409b0(unaff_r9[0xb1],0x2c6599e2);
      return (uint *)0x4;
    }
    break;
  case (uint *)0x67:
    *(char *)((int)unaff_r9 + 0x1b3) = cVar4;
    break;
  case (uint *)0x68:
    if (unaff_r11 != (uint *)0x0) {
      if (unaff_r8 != (uint *)0x0) {
        uVar19 = func_0x0c06756c(unaff_r8);
        unaff_r10[0xe] = uVar19;
        if (uVar19 == 0) {
          return (uint *)0xe;
        }
      }
      return (uint *)0x5;
    }
    break;
  case (uint *)0x69:
    *(char *)((int)unaff_r9 + 0x103) = cVar4;
    break;
  case (uint *)0x6a:
    *(char *)(unaff_r9 + 7) = cVar4;
    break;
  case (uint *)0x6b:
    if (unaff_r7[0xb] == (uint *)0x64) {
      *(char *)((int)unaff_r9 + 0x1b6) = cVar4;
    }
    else {
      *(char *)((int)unaff_r9 + 0x1b5) = cVar4;
    }
    break;
  case (uint *)0x6c:
    *(char *)((int)unaff_r9 + 0x105) = cVar4;
    break;
  case (uint *)0x6d:
    in_lr = &UNK_0c146b1f;
    param_1 = (uint *)func_0x0c44cdb0(unaff_r9 + 0x18,unaff_r8);
    puVar12 = param_1;
    goto joined_r0x0c146de2;
  case (uint *)0x6e:
    if (unaff_r7[0xb] == (uint *)0x65) {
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
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    }
    if (unaff_r7[0xb] == (uint *)0x6f) {
      *(char *)(unaff_r9 + 0x42) = cVar4;
    }
    else {
      *(char *)((int)unaff_r9 + 0x109) = cVar4;
    }
    break;
  case (uint *)0x6f:
code_r0x0c146bfc:
    if ((unaff_r9[0x47] != 0) || (unaff_r9[0x47] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
      while ((puVar12 = (uint *)unaff_r9[0x47], puVar12 != (uint *)0x0 &&
             ((int)(puVar12[4] << 0x1f) < 0))) {
        unaff_r9[0x47] = *puVar12;
      }
    }
    puVar12 = (uint *)unaff_r9[0x47];
    if ((uint *)unaff_r9[0x47] == (uint *)0x0) {
      in_lr = &UNK_0c146c19;
      param_1 = (uint *)on_create();
      unaff_r9[0x47] = (uint)param_1;
      puVar12 = param_1;
      if (param_1 == (uint *)0x0) {
        return (uint *)0xe;
      }
    }
    if (unaff_r5 == (uint *)0x6f) {
      if ((char)*unaff_r8 == '\0') {
        battery_aod_mode();
        return (uint *)0x4;
      }
      if (puVar12[2] != 0) {
        func_0x0c070790();
        puVar12[2] = 0;
      }
      in_lr = &UNK_0c146c65;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      puVar12[2] = (uint)param_1;
      if (param_1 == (uint *)0x0) {
        return (uint *)0xe;
      }
      uVar19 = puVar12[4];
code_r0x0c146c6e:
      uVar19 = uVar19 & 0xfffffffb;
    }
    else {
      puVar12[2] = 0;
      uVar19 = puVar12[4];
      if (unaff_r11 == (uint *)0x0) goto code_r0x0c146c6e;
      uVar19 = uVar19 | 4;
    }
    puVar12[4] = uVar19 | 1;
    break;
  case (uint *)0x70:
    *(char *)((int)unaff_r9 + 0xfd) = cVar4;
    break;
  case (uint *)0x71:
    break;
  case (uint *)0x72:
    if ((9 < (byte)*unaff_r8 - 0x30) ||
       (puVar12 = (uint *)func_0x0c0667a4(unaff_r8,0x2d), puVar12 != (uint *)0x0)) {
      pbVar21 = (byte *)((int)unaff_r8 + -1);
      do {
        pbVar21 = pbVar21 + 1;
        uVar19 = (uint)*pbVar21;
        if (uVar19 == 0) goto code_r0x0c146d8a;
        puVar12 = (uint *)(uVar19 - 0x30);
      } while ((puVar12 < (uint *)0xa) || (uVar19 - 0x2c < 2));
      battery_aod_mode();
      puVar12 = extraout_r1;
code_r0x0c146d8a:
      if (unaff_r9[0x27] != 0) {
        func_0x0c070790(unaff_r9[0x27],puVar12);
        unaff_r9[0x27] = 0;
      }
      in_lr = &UNK_0c146da1;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x27] = (uint)param_1;
      goto code_r0x0c144bd0;
    }
    iVar13 = alarm_enable_alarm(unaff_r8,0,10,unaff_r7 + 0x12);
    if (iVar13 != 0) {
      battery_aod_mode();
      return (uint *)0x4;
    }
    battery_aod_mode();
    param_5 = unaff_r7[0x12];
    param_6 = unaff_r7[0x13];
    FUN_0c13665c(unaff_r7 + 0x14,0x20,0x2c656bd8);
    func_0x0c070790(unaff_r9[0x27]);
    unaff_r9[0x27] = 0;
    in_lr = &UNK_0c146d5b;
    param_1 = (uint *)func_0x0c06756c(unaff_r7 + 0x14);
    unaff_r9[0x27] = (uint)param_1;
    if (param_1 == (uint *)0x0) {
      return (uint *)0xe;
    }
    break;
  case (uint *)0x73:
    *(char *)((int)unaff_r10 + 5) = cVar4;
    *(char *)(unaff_r10 + 1) = cVar4;
    if ((int)*unaff_r10 < 0) {
      *unaff_r10 = (uint)unaff_r7[9];
    }
    break;
  case (uint *)0x74:
    in_lr = &UNK_0c146ddf;
    param_1 = (uint *)read_cb(unaff_r9 + 0x83,unaff_r8);
    puVar12 = param_1;
joined_r0x0c146de2:
    if (puVar12 != (uint *)0x0) {
      return puVar12;
    }
    break;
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
      goto code_r0x0c144bd0;
    }
    goto code_r0x0c144744;
  case (uint *)0x76:
    if (unaff_r11 == (uint *)0x0) {
      *(char *)((int)unaff_r10 + 0x19) = cVar4;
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
    break;
  case (uint *)0x77:
    if ((char)*unaff_r8 != '@') {
      if (unaff_r9[0x71] != 0) {
        func_0x0c070790();
        unaff_r9[0x71] = 0;
      }
      in_lr = &UNK_0c146fa7;
      param_1 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x71] = (uint)param_1;
      goto code_r0x0c144bd0;
    }
    unaff_r8 = (uint *)((int)unaff_r8 + 1);
    iVar13 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
    if (iVar13 == 0) {
      iVar13 = func_0x0c06f4ac();
      puVar12 = (uint *)(iVar13 + 0xc4);
    }
    else {
      puVar12 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c306);
    }
    func_0x0c070790(unaff_r9[0x71]);
    unaff_r9[0x71] = 0;
    in_lr = &UNK_0c146f51;
    puVar11 = (uint *)quickapp_install_file_recv_progress(unaff_r9 + 0x71,puVar12);
    param_1 = puVar11;
    if (puVar12 != (uint *)0x0) {
      in_lr = &UNK_0c146f59;
      iVar13 = func_0x0c06f4ac();
      param_1 = (uint *)(iVar13 + 0xc4);
      if (puVar12 != param_1) {
        in_lr = &UNK_0c146f65;
        param_1 = (uint *)func_0x0c06a1e0(puVar12);
      }
    }
    if (puVar11 != (uint *)0x0) {
      return puVar11;
    }
    if (unaff_r9[0x71] == 0) {
      in_lr = &UNK_0c146f7f;
      param_1 = (uint *)battery_aod_mode();
    }
    break;
  case (uint *)0x78:
    if (unaff_r7[0xb] == (uint *)0x61) {
      param_1 = (uint *)unaff_r9[0x8e];
      if (param_1 != (uint *)0x0) {
        in_lr = &UNK_0c146fbf;
        param_1 = (uint *)func_0x0c070790();
        unaff_r9[0x8e] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        in_lr = &UNK_0c146fd3;
        param_1 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x8e] = (uint)param_1;
        goto code_r0x0c144bd0;
      }
      goto code_r0x0c144744;
    }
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
    break;
  case (uint *)0x79:
    in_lr = &UNK_0c14703d;
    puVar12 = (uint *)battery_brightness_state(unaff_r9 + 0x29,unaff_r8);
    if (puVar12 != (uint *)0x0) {
      return puVar12;
    }
    param_1 = (uint *)0x0;
    if (unaff_r9[0x28] == 0) {
      unaff_r9[0x28] = 1;
    }
    break;
  case (uint *)0x7a:
    cVar4 = (char)*unaff_r8;
    if (cVar4 == '-') {
      cVar24 = '\x02';
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
    }
    else if (cVar4 == '=') {
      cVar24 = '\x03';
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
    }
    else {
      cVar24 = '\x01';
      if (cVar4 == '+') {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
      }
    }
    *(char *)(unaff_r9 + 0x7a) = cVar24;
    func_0x0c06b470(0);
    unaff_r7[0x14] = (uint *)0xffffffff;
    unaff_r7[0x15] = (uint *)0xffffffff;
    in_lr = &UNK_0c14710f;
    param_1 = (uint *)func_0x0c45798c(unaff_r8,unaff_r7 + 0x14);
    if (param_1 == (uint *)0x0) {
      if (unaff_r7[0x15] == (uint *)0xffffffff && unaff_r7[0x14] == (uint *)0xffffffff) {
        unaff_r7[0x14] = (uint *)0x0;
        unaff_r7[0x15] = (uint *)0x0;
      }
      uVar19 = (uint)unaff_r7[0x14];
      uVar22 = (uint)unaff_r7[0x15];
    }
    else {
      uVar19 = 0xffffffff;
      uVar22 = 0xffffffff;
    }
    unaff_r9[0x7c] = uVar19;
    unaff_r9[0x7d] = uVar22;
    if (uVar22 == 0xffffffff && uVar19 == 0xffffffff) {
      in_lr = &UNK_0c147149;
      iVar13 = func_0x0c2ffc38(unaff_r8,unaff_r7 + 0x14);
      param_1 = (uint *)(iVar13 + 1);
      if (param_1 == (uint *)0x0) {
        piVar14 = (int *)func_0x0c064120();
        if (*piVar14 != 2) {
          puVar15 = (undefined4 *)func_0x0c064120();
          func_0x0c068494(*puVar15);
          battery_aod_mode();
        }
      }
      else {
        uVar19 = (uint)unaff_r7[0x21];
        if (-1 < (int)uVar19) {
          unaff_r9[0x7c] = (uint)unaff_r7[0x20];
          unaff_r9[0x7d] = uVar19;
          break;
        }
      }
      *(char *)(unaff_r9 + 0x7a) = '\0';
      in_lr = &UNK_0c147163;
      param_1 = (uint *)battery_aod_mode();
    }
  }
code_r0x0c144748:
  if (unaff_r7[10] != (uint *)0x0) {
    return (uint *)0x0;
  }
  if (unaff_r7[7] != (uint *)0x0) {
    return unaff_r7[10];
  }
  unaff_r6 = (uint *)(uint)*(byte *)unaff_r7[8];
  if (unaff_r6 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (*(char *)unaff_r7[5] != '\0') {
    return unaff_r7[7];
  }
  unaff_r5 = (uint *)(uint)*(byte *)unaff_r7[8];
  unaff_r7[8] = (uint *)((int)unaff_r7[8] + 1);
  if (unaff_r7[10] == (uint *)0x0) {
    uVar19 = (uint)unaff_r7[10];
  }
  else {
    uVar19 = (uint)*(byte *)unaff_r7[8];
  }
  unaff_r7[0xb] = (uint *)uVar19;
  unaff_r4 = (uint *)0x0;
  while ((uint *)(uint)**(byte **)((int)unaff_r4 * 0xc + 0x2c65cb08) != unaff_r5) {
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
    if (unaff_r4 == (uint *)0xfe) {
      return (uint *)0x2;
    }
  }
  param_2 = (undefined1 *)0x2c65cb08;
  param_4 = (int)unaff_r4 * 0xc + 0x2c65cb08;
  goto code_r0x0c144558;
code_r0x0c1c4ec4:
  *(char *)((int)unaff_r6 + (int)unaff_r5) = *(char *)((int)unaff_r6 + (int)unaff_r5) << 4;
  puVar12 = puVar11;
  do {
    unaff_r7[7] = (uint *)((int)unaff_r7[7] + 1);
    if ((int)unaff_r10 < (int)unaff_r8) {
code_r0x0c1c4d3e:
      pcVar5 = (char *)((int)puVar12 + 0x7fffffff);
      iVar13 = (short)unaff_r11 * 0x2d3 >> 10;
      if (((short)*(ushort *)((int)param_1 + (int)pcVar5 * 2) != iVar13) ||
         (iVar13 != *(short *)((int)unaff_r7[9] + (int)pcVar5 * 2))) {
        uVar19 = (uint)((short)unaff_r11 * -0x4b400000) >> 0x16;
        if (uVar19 < 0x201) {
          uVar22 = uVar19 * uVar19;
        }
        else {
          uVar22 = (0x400 - uVar19) * (0x400 - uVar19);
        }
        uVar29 = (uint)unaff_r7[9];
        iVar6 = (int)pcVar5 * 2 + 2;
        *(short *)((int)param_1 + iVar6) = (short)iVar13;
        *(short *)(uVar29 + iVar6) = (short)iVar13;
        if (uVar19 < 0x201) {
          cVar4 = (char)(uVar22 >> 0xf);
        }
        else {
          cVar4 = '\x0f' - (char)((int)uVar22 >> 0xf);
        }
        *(char *)(unaff_r4[1] + (int)puVar12) = cVar4;
        *(char *)(unaff_r4[1] + (int)puVar12) = *(char *)(unaff_r4[1] + (int)puVar12) << 4;
        puVar12 = (uint *)(int)(short)((short)puVar12 + 1);
      }
      unaff_r5 = (uint *)((int)puVar12 + -2);
      puVar11 = puVar12;
      goto code_r0x0c1c4da4;
    }
    puVar16 = unaff_r8 + 1;
    puVar11 = (uint *)(unaff_r7 + 0xe);
    puVar20 = (uint *)(unaff_r7 + 10);
    do {
      if ((int)unaff_r7[6] < 1) {
        unaff_r7[6] = (uint *)(int)(short)((short)unaff_r7[6] + 3 + (short)((int)unaff_r8 << 1));
      }
      else {
        unaff_r7[6] = (uint *)(int)(short)((short)unaff_r7[6] + 5 +
                                          ((short)unaff_r8 - (short)unaff_r10) * 2);
        unaff_r10 = (uint *)(int)(short)((short)unaff_r10 + -1);
      }
      uVar25 = (short)unaff_r8 + 1;
      unaff_r8 = (uint *)(int)(short)uVar25;
      if ((int)unaff_r10 < (int)unaff_r8) goto code_r0x0c1c4d3e;
      *puVar20 = (int)unaff_r10 >> 2;
      *puVar11 = (uint)unaff_r10 & 3;
      puVar11 = puVar11 + 1;
      puVar20 = puVar20 + 1;
    } while ((uint)uVar25 != ((uint)puVar16 & 0xffff));
    unaff_r6 = unaff_r7[10];
    in_r12 = (int)puVar12 * 2;
    unaff_r7[5] = (uint *)(int)(short)unaff_r6;
    unaff_r7[8] = (uint *)(int)(short)unaff_r7[7];
    unaff_r7[1] = (uint *)(uint)(byte)unaff_r7[0xf];
    unaff_r7[4] = (uint *)(uint)(byte)unaff_r7[0x10];
    *unaff_r7 = (uint *)((uint)puVar12 & 0xffff);
    bVar1 = (byte)unaff_r7[0xe];
    in_lr = (undefined *)(uint)bVar1;
    unaff_r5 = (uint *)(int)(short)((short)puVar12 + 1);
    unaff_r7[3] = (uint *)(uint)(byte)unaff_r7[0x11];
    if (unaff_r6 != unaff_r7[0xd]) break;
    uVar19 = (uint)unaff_r7[1];
    *(ushort *)((int)param_1 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(unaff_r4[1] + (int)puVar12) =
         (char)unaff_r7[3] + (char)unaff_r7[4] + (char)uVar19 + bVar1;
    *(char *)(unaff_r4[1] + (int)puVar12) = *(char *)(unaff_r4[1] + (int)puVar12) << 4;
    puVar12 = unaff_r5;
  } while( true );
  unaff_r7[2] = (uint *)(int)(short)((short)unaff_r6 + -1);
  puVar11 = (uint *)(int)(short)((short)*unaff_r7 + 2);
  if (unaff_r6 == unaff_r7[0xb]) {
code_r0x0c1c4ecc:
    uVar34 = CONCAT44(puVar12,param_1);
    cVar4 = (char)in_lr + (char)unaff_r7[1];
    puVar20 = unaff_r7[0xc];
    *(short *)((int)param_1 + in_r12) = (short)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    if (unaff_r6 == puVar20) {
      *(char *)(unaff_r4[1] + (int)puVar12) = cVar4 + (char)unaff_r7[4];
      in_r12 = unaff_r4[1];
code_r0x0c1c4f20:
      iVar13 = (int)(uVar34 >> 0x20);
      param_1 = (uint *)uVar34;
      *(char *)(in_r12 + iVar13) = *(char *)(in_r12 + iVar13) << 4;
      *(ushort *)((int)param_1 + (int)unaff_r5 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)unaff_r5 * 2) = (short)unaff_r7[8];
      uVar19 = unaff_r4[1];
      cVar4 = (char)unaff_r7[3] + '\f';
    }
    else {
      *(char *)(unaff_r4[1] + (int)puVar12) = cVar4;
      in_r12 = unaff_r4[1];
code_r0x0c1c4ef2:
      iVar13 = (int)(uVar34 >> 0x20);
      param_1 = (uint *)uVar34;
      *(char *)(in_r12 + iVar13) = *(char *)(in_r12 + iVar13) << 4;
      *(ushort *)((int)param_1 + (int)unaff_r5 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)unaff_r5 * 2) = (short)unaff_r7[8];
      uVar19 = unaff_r4[1];
      cVar4 = (char)unaff_r7[4] + (char)unaff_r7[3] + '\b';
    }
  }
  else {
    *(ushort *)((int)param_1 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(unaff_r4[1] + (int)puVar12) = bVar1;
    *(char *)(unaff_r4[1] + (int)puVar12) = *(char *)(unaff_r4[1] + (int)puVar12) << 4;
    *(ushort *)((int)param_1 + (int)unaff_r5 * 2) = (ushort)unaff_r7[2];
    *(short *)((int)unaff_r7[9] + (int)unaff_r5 * 2) = (short)unaff_r7[8];
    uVar19 = unaff_r4[1];
    cVar4 = (char)unaff_r7[3] + (char)unaff_r7[1] + (char)unaff_r7[4] + '\x04';
  }
  *(char *)(uVar19 + (int)unaff_r5) = cVar4;
  unaff_r6 = (uint *)unaff_r4[1];
  goto code_r0x0c1c4ec4;
code_r0x0c1c4f48:
  while( true ) {
    iVar13 = (int)(uVar34 >> 0x20);
    param_1 = (uint *)uVar34;
    *(ushort *)((int)puVar20 + iVar13 * 2) = *(ushort *)((int)param_1 + (int)unaff_r5 * 2);
    pcVar5 = (char *)(unaff_r4[1] + (int)unaff_r5);
    unaff_r5 = (uint *)((int)unaff_r5 + -1);
    *(char *)(unaff_r4[1] + iVar13) = *pcVar5;
    puVar12 = (uint *)(int)(short)((short)(uVar34 >> 0x20) + 1);
code_r0x0c1c4da4:
    uVar34 = CONCAT44(puVar12,param_1);
    if ((int)unaff_r5 < 0) break;
    puVar20 = unaff_r7[9];
    *(ushort *)((int)param_1 + (int)puVar12 * 2) = *(ushort *)((int)puVar20 + (int)unaff_r5 * 2);
  }
  puVar12 = puVar11;
  if (0 < (int)puVar11) {
    puVar12 = (uint *)(((uint)puVar11 & 0xffff) - 1);
  }
  sVar26 = (short)puVar12;
  if ((int)puVar11 < 1) {
    sVar26 = 0;
  }
  sVar3 = (short)puVar11;
  puVar11 = (uint *)0x0;
  uVar34 = CONCAT44((int)(short)(sVar3 + sVar26),param_1);
  *(undefined2 *)unaff_r4[3] = 0;
  goto code_r0x0c1c4dc0;
code_r0x0c1c4f78:
  do {
    if (((int)(short)*(ushort *)((int)puVar20 + (int)puVar11 * 2) == in_r12) &&
       ((int)puVar11 < (int)(uVar34 >> 0x20))) {
      uVar25 = *(ushort *)((int)uVar34 + (int)puVar11 * 2);
      puVar11 = (uint *)((int)puVar11 + 1);
      if ((int)(uint)*(ushort *)(in_lr + unaff_r4[2]) <= (int)(short)uVar25) {
        uVar25 = *(ushort *)(in_lr + unaff_r4[2]);
      }
      *(ushort *)(in_lr + unaff_r4[2]) = uVar25;
    }
    else {
      unaff_r9 = (uint *)((int)unaff_r9 + 1);
code_r0x0c1c4dc0:
      in_r12 = (uint)(short)unaff_r9;
      if ((int)(uVar34 >> 0x20) <= (int)puVar11) {
        puVar12 = (uint *)func_0x0c1d99dc();
        return puVar12;
      }
      in_lr = (undefined *)(in_r12 << 1);
      *(short *)(unaff_r4[3] + in_r12 * 2) = (short)puVar11;
      *(undefined2 *)(unaff_r4[2] + in_r12 * 2) = *(undefined2 *)((int)uVar34 + (int)puVar11 * 2);
    }
    puVar20 = unaff_r7[9];
  } while( true );
code_r0x0c1c47a6:
  if (*(short *)((int)unaff_r7 + 0x16) < (short)*(ushort *)((int)unaff_r8 + 10)) {
code_r0x0c1c484e:
    func_0x0c1c13e0(unaff_r4);
    unaff_r4[1] = unaff_r8[8];
    unaff_r4[2] = unaff_r8[7];
    unaff_r4[3] = unaff_r8[6];
    *(byte *)(*(int *)*unaff_r10 + 0x10) =
         *(byte *)(*(int *)*unaff_r10 + 0x10) & 0xbf |
         (byte)((*(byte *)((int)unaff_r8 + 0x25) & 1) << 6);
    if ((code *)unaff_r4[0x12] != (code *)0x0) {
      (*(code *)unaff_r4[0x12])(unaff_r4,unaff_r8);
    }
    puVar12 = (uint *)func_0x0c1d8498(unaff_r8);
    return puVar12;
  }
  if (unaff_r7[3] != (uint *)0x0) {
    cVar4 = '\0';
    if (unaff_r6 != (uint *)0x2) {
      iVar13 = func_0x0c1d7bd4(unaff_r8 + 2);
      if (iVar13 != 0) {
        *(undefined1 *)(unaff_r7 + 10) = 0;
        unaff_r7[0xb] = unaff_r8 + 2;
        func_0x0c1c0ad4(unaff_r5,0x13,unaff_r7 + 10);
        cVar4 = (char)unaff_r7[10];
        if (cVar4 == '\0') goto code_r0x0c1c47f8;
      }
      cVar4 = '\x01';
      *(ushort *)((int)unaff_r8 + 0xe) = (*(ushort *)((int)unaff_r8 + 10) + (ushort)unaff_r8[4]) - 1
      ;
    }
code_r0x0c1c47f8:
    if ((short)*(ushort *)((int)unaff_r8 + 6) < (short)*(ushort *)((int)unaff_r8 + 0xe)) {
      *(ushort *)((int)unaff_r8 + 0xe) = *(ushort *)((int)unaff_r8 + 6);
    }
    if ((code *)unaff_r4[0x10] != (code *)0x0) {
      (*(code *)unaff_r4[0x10])(unaff_r4,unaff_r8,cVar4);
    }
  }
  func_0x0c1c48f0(unaff_r4,unaff_r5);
  psVar23 = (short *)unaff_r4[2];
  *(ushort *)(unaff_r7 + 0xd) = ((ushort)unaff_r5[5] + (short)unaff_r7[1]) - *psVar23;
  *(ushort *)((int)unaff_r7 + 0x36) =
       (*(ushort *)((int)unaff_r5 + 0x16) + (short)unaff_r7[2]) - psVar23[1];
  func_0x0c1c13e0(unaff_r4);
  if ((code *)unaff_r4[0x11] != (code *)0x0) {
    (*(code *)unaff_r4[0x11])(unaff_r4,unaff_r8,unaff_r7 + 0xc);
  }
  if (unaff_r7[3] == (uint *)0x0) goto code_r0x0c1c484e;
  uVar25 = *(ushort *)((int)unaff_r8 + 0xe) + 1;
  *(ushort *)((int)unaff_r8 + 10) = uVar25;
  *(ushort *)((int)unaff_r8 + 0xe) = uVar25 + (*(ushort *)((int)unaff_r8 + 0x12) - 1);
  goto code_r0x0c1c47a6;
}


