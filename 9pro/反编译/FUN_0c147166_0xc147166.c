//  @ 0xc147166  (thumb)

/* WARNING: Instruction at (ram,0x0c1c51c2) overlaps instruction at (ram,0x0c1c51c0)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c147166(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  uint *extraout_r1;
  uint *puVar19;
  byte *pbVar20;
  uint uVar21;
  short *psVar22;
  ushort uVar23;
  short sVar24;
  uint *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint *puVar28;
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
  undefined *puVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  ulonglong uVar39;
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
  
code_r0x0c147166:
  cVar6 = '\x02';
  unaff_r8 = (uint *)((int)unaff_r8 + 1);
LAB_0c1470ee:
  *(char *)(unaff_r9 + 0x7a) = cVar6;
  func_0x0c06b470(0);
  unaff_r7[0x14] = (uint *)0xffffffff;
  unaff_r7[0x15] = (uint *)0xffffffff;
  puVar34 = (undefined *)0xc14710f;
  puVar13 = (uint *)func_0x0c45798c(unaff_r8,unaff_r7 + 0x14);
  if (puVar13 == (uint *)0x0) {
    if (unaff_r7[0x15] == (uint *)0xffffffff && unaff_r7[0x14] == (uint *)0xffffffff) {
      unaff_r7[0x14] = (uint *)0x0;
      unaff_r7[0x15] = (uint *)0x0;
    }
    uVar27 = (uint)unaff_r7[0x14];
    uVar21 = (uint)unaff_r7[0x15];
  }
  else {
    uVar27 = 0xffffffff;
    uVar21 = 0xffffffff;
  }
  unaff_r9[0x7c] = uVar27;
  unaff_r9[0x7d] = uVar21;
  if (uVar21 == 0xffffffff && uVar27 == 0xffffffff) {
    puVar34 = (undefined *)0xc147149;
    iVar14 = func_0x0c2ffc38(unaff_r8,unaff_r7 + 0x14);
    puVar13 = (uint *)(iVar14 + 1);
    if (puVar13 == (uint *)0x0) {
      piVar15 = (int *)func_0x0c064120();
      if (*piVar15 != 2) {
        puVar16 = (undefined4 *)func_0x0c064120();
        func_0x0c068494(*puVar16);
        battery_aod_mode();
      }
    }
    else {
      uVar27 = (uint)unaff_r7[0x21];
      if (-1 < (int)uVar27) {
        unaff_r9[0x7c] = (uint)unaff_r7[0x20];
        unaff_r9[0x7d] = uVar27;
        goto LAB_0c144748;
      }
    }
    *(char *)(unaff_r9 + 0x7a) = '\0';
    puVar34 = (undefined *)0xc147163;
    puVar13 = (uint *)battery_aod_mode();
  }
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
    uVar27 = (uint)unaff_r7[10];
  }
  else {
    uVar27 = (uint)*(byte *)unaff_r7[8];
  }
  unaff_r7[0xb] = (uint *)uVar27;
  puVar29 = (uint *)0x0;
  while ((uint *)(uint)**(byte **)((int)puVar29 * 0xc + 0x2c65cb08) != puVar30) {
    puVar29 = (uint *)((int)puVar29 + 1);
    if (puVar29 == (uint *)0xfe) {
      return (uint *)0x2;
    }
  }
  puVar18 = (undefined1 *)0x2c65cb08;
  uVar39 = CONCAT44(0x2c65cb08,puVar13);
  bVar1 = *(byte *)((int)puVar29 * 0xc + 0x2c65cb10);
  if (bVar1 < 2) {
    if ((bVar1 == 0) && (unaff_r11 == (uint *)0x0)) {
      return (uint *)0x10;
    }
    unaff_r7[7] = (uint *)0x0;
  }
  else {
    if ((unaff_r7[10] == (uint *)0x0) && (*(char *)unaff_r7[8] != '\0')) {
      uVar27 = 1;
      unaff_r8 = unaff_r7[8];
    }
    else {
      if (unaff_r8 == (uint *)0x0) {
        return (uint *)0x3;
      }
      puVar18 = (undefined1 *)unaff_r7[5];
      *puVar18 = 1;
      uVar27 = 0;
    }
    unaff_r7[7] = (uint *)uVar27;
    uVar39 = CONCAT44(puVar18,puVar13);
    if (((bVar1 == 3) && (uVar39 = CONCAT44(puVar18,puVar13), (char)*unaff_r8 == '-')) &&
       (uVar39 = CONCAT44(puVar18,puVar13), *(char *)((int)unaff_r8 + 1) != '\0')) {
      puVar34 = (undefined *)0xc144599;
      uVar39 = battery_aod_mode();
    }
  }
  puVar12 = (uint *)(uVar39 >> 0x20);
  puVar13 = (uint *)uVar39;
  cVar6 = (char)unaff_r11;
  switch(puVar30) {
  case (uint *)0x23:
    uVar27 = (uint)unaff_r7[0xb];
    bVar37 = uVar27 == 0x6d;
    if (bVar37) {
      uVar27 = (uint)unaff_r7[9];
    }
    if (bVar37) {
      *(char *)((int)unaff_r10 + 5) = (char)uVar27;
    }
    else {
      unaff_r10[7] = (uint)unaff_r11;
    }
    goto LAB_0c144748;
  case (uint *)0x24:
    uVar27 = (uint)unaff_r7[0xb];
    puVar25 = (uint *)(uVar27 - 0x21);
    bVar36 = (uint *)0x5c < puVar25;
    bVar38 = SBORROW4((int)puVar25,0x5d);
    bVar35 = (int)(uVar27 - 0x7e) < 0;
    bVar37 = puVar25 == (uint *)0x5d;
    puVar19 = (uint *)&UNK_0c144d4c;
    puVar28 = puVar25;
    puVar18 = (undefined1 *)register0x00000054;
    switch(puVar25) {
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
      *(undefined2 *)(uVar27 - 0x1d) = 0x4d4c;
      goto code_r0x0c1c525c;
    case (uint *)0x11:
      goto code_r0x0c1c4f78;
    case (uint *)0x12:
      goto code_r0x0c1c5264;
    case (uint *)0x13:
      puVar13 = (uint *)((int)puVar13 + 0x96);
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
      puVar13 = (uint *)((int)puVar13 >> 0x20);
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
      uVar39 = CONCAT44(puVar12,(uint)puVar13 >> 0x1c);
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
      puVar13 = (uint *)0xc;
      goto code_r0x0c1c4ecc;
    case (uint *)0x42:
      goto code_r0x0c1c4ef2;
    case (uint *)0x43:
      unaff_r7 = &puStack_14;
      unaff_r8 = (uint *)&UNK_0c144d4c;
      puVar19 = in_stack_00000024;
    case (uint *)0x44:
      unaff_r10 = (uint *)(uint)*(byte *)((int)puVar19 + 0x12);
      puVar32 = puVar13;
      unaff_r9 = puVar12;
code_r0x0c1c4fb8:
      uVar39 = CONCAT44(puVar19 + 2,unaff_r7 + 2);
      break;
    case (uint *)0x45:
      goto code_r0x0c1c4fb8;
    case (uint *)0x46:
      break;
    case (uint *)0x47:
      goto code_r0x0c1c4fde;
    case (uint *)0x48:
      puVar29 = puVar12;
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
      uVar27 = (uint)puVar13 >> 4;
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
      HintPreloadInstruction(uVar27 + 0x7e5);
      goto code_r0x0c1c51c6;
    case (uint *)0x59:
      goto code_r0x0c1c5226;
    case (uint *)0x5d:
      goto code_r0x0c1c55ce;
    default:
      goto LAB_0c144748;
    }
    unaff_r10 = (uint *)((uint)unaff_r10 & 1);
    unaff_r11 = (uint *)(int)(short)(ushort)puVar19[4];
    func_0x0c1ba580((int)uVar39,(int)(uVar39 >> 0x20));
    puVar28 = (uint *)(int)*(short *)((int)unaff_r7 + 10);
    puVar19 = unaff_r7[0xe];
    puVar30 = puVar25;
    if (unaff_r10 == (uint *)0x0) {
      if ((int)unaff_r8 < (int)puVar28) {
        return (uint *)0x0;
      }
      if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)unaff_r8) {
        return (uint *)0x0;
      }
    }
    else {
      bVar38 = SBORROW4((int)puVar28,(int)unaff_r8);
      bVar35 = (int)puVar28 - (int)unaff_r8 < 0;
      bVar37 = puVar28 == unaff_r8;
code_r0x0c1c5058:
      if (!bVar37 && bVar35 == bVar38) {
        return (uint *)0x1;
      }
      if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)unaff_r8) {
        return (uint *)0x1;
      }
    }
    puVar12 = (uint *)(int)(short)unaff_r7[2];
    puVar29 = (uint *)((int)puVar12 - (int)unaff_r9);
    puVar25 = puVar28;
    if ((int)((int)puVar12 + (int)unaff_r11) <= (int)unaff_r9) {
code_r0x0c1c5000:
      if ((int)(short)unaff_r7[3] - (int)unaff_r11 < (int)((int)unaff_r9 + (int)puVar30))
      goto code_r0x0c1c5010;
code_r0x0c1c5024:
      uVar39 = CONCAT44(puVar29,puVar32);
      if (unaff_r10 == (uint *)0x0) {
        if ((int)puVar30 < (int)puVar29) {
code_r0x0c1c4fde:
          return (uint *)0x0;
        }
        if (-1 < (int)puVar29) {
code_r0x0c1c5036:
          func_0x0c066740((int)uVar39,(int)(uVar39 >> 0x20));
        }
        puVar13 = (uint *)(((int)(short)unaff_r7[3] - (int)unaff_r9) + 1);
        if ((int)puVar13 < 1) {
          return (uint *)0x0;
        }
        if ((int)puVar30 <= (int)puVar13) {
          if (puVar29 != (uint *)0x0) {
            return (uint *)0x2;
          }
          if (puVar13 != puVar30) {
            return (uint *)0x2;
          }
          return (uint *)0x1;
        }
        uVar27 = (int)puVar30 - (int)puVar13;
      }
      else {
        puVar13 = (uint *)((uint)puVar29 & ~((int)puVar29 >> 0x1f));
        if ((int)puVar30 < (int)puVar13) {
          return (uint *)0x2;
        }
code_r0x0c1c5084:
code_r0x0c1c508c:
        uVar27 = (int)puVar30 - (int)puVar13;
        if ((int)uVar27 < 0) {
          return (uint *)0x2;
        }
      }
      puVar32 = (uint *)((int)puVar13 + (int)puVar32);
      goto code_r0x0c1c5050;
    }
code_r0x0c1c5010:
    bVar38 = SBORROW4((int)unaff_r8,(int)puVar25 + (int)unaff_r11);
    bVar35 = (int)unaff_r8 - (int)((int)puVar25 + (int)unaff_r11) < 0;
    in_r12 = (uint)*(short *)((int)unaff_r7 + 0xe);
code_r0x0c1c501a:
    if (bVar35 == bVar38) {
      puVar13 = (uint *)(in_r12 - (int)unaff_r11);
      bVar38 = SBORROW4((int)unaff_r8,(int)puVar13);
      bVar35 = (int)unaff_r8 - (int)puVar13 < 0;
      bVar37 = unaff_r8 == puVar13;
code_r0x0c1c5022:
      if (bVar37 || bVar35 != bVar38) goto code_r0x0c1c5024;
    }
code_r0x0c1c5094:
    unaff_r8 = (uint *)((uint)unaff_r8 & 0xffff);
    uVar27 = (uint)puVar25 & 0xffff;
    unaff_r9 = (uint *)((int)unaff_r8 - uVar27);
code_r0x0c1c509e:
    iVar8 = (int)(short)unaff_r9;
    iVar14 = uVar27 - 1;
    if ((int)unaff_r11 <= iVar8) {
      iVar14 = iVar14 - in_r12;
    }
    sVar24 = (short)iVar14;
    if ((int)unaff_r11 <= iVar8) {
      in_r12 = ((uint)unaff_r9 & 0xffff) + iVar14;
    }
    puVar19 = (uint *)puVar19[5];
    if (iVar8 < (int)unaff_r11) {
      sVar24 = sVar24 - (short)unaff_r8;
    }
    iVar14 = ((ushort)unaff_r7[3] + 1) - (int)puVar12;
    uVar39 = CONCAT44(unaff_r11,iVar14) & 0xffffffffffff;
    if (iVar8 < (int)unaff_r11) {
      in_r12 = (uint)(short)(sVar24 + (short)unaff_r11);
    }
    else {
      in_r12 = in_r12 + ((uint)unaff_r11 & 0xffff);
      uVar39 = CONCAT44(unaff_r11,iVar14) & 0xffffffffffff;
    }
code_r0x0c1c50d8:
    iVar8 = (int)(short)in_r12;
    puVar13 = puVar19 + 3;
    uVar23 = *(ushort *)(*puVar13 + iVar8 * 2);
    sVar24 = *(short *)(puVar19[2] + iVar8 * 2);
    iVar14 = puVar19[1] + (uint)uVar23;
    sVar5 = (short)(uVar39 >> 0x20);
    uVar4 = (((short)uVar39 + (short)puVar29) - sVar5) + sVar24;
    puVar19 = (uint *)(int)(short)uVar4;
    unaff_r8 = (uint *)(int)(short)(*(short *)(*puVar13 + (iVar8 + 1) * 2) - uVar23);
    unaff_r7[1] = (uint *)(uint)uVar4;
    puVar29 = (uint *)(int)(short)((sVar5 + (short)puVar29 + -1) - sVar24);
    unaff_r11 = puVar19;
    if (unaff_r10 != (uint *)0x0) {
      puVar13 = (uint *)((int)unaff_r8 + iVar14 + -1);
      for (unaff_r10 = puVar29; (int)(short)((short)puVar29 - (short)unaff_r10) < (int)unaff_r8;
          unaff_r10 = (uint *)((int)unaff_r10 + -1)) {
        unaff_r9 = (uint *)((int)puVar13 + -1);
        puVar12 = (uint *)(uint)(byte)~(byte)*puVar13;
        if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar30)) {
          cVar6 = *(char *)((int)puVar32 + (int)unaff_r11);
          *unaff_r7 = puVar12;
          cVar6 = func_0x0c1c04e8(puVar12,cVar6);
          puVar12 = *unaff_r7;
          *(char *)((int)puVar32 + (int)unaff_r11) = cVar6;
        }
code_r0x0c1c51f6:
        if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar30)) {
          cVar6 = func_0x0c1c04e8(puVar12,*(char *)((int)puVar32 + (int)unaff_r10));
          *(char *)((int)puVar32 + (int)unaff_r10) = cVar6;
        }
        unaff_r11 = (uint *)((int)unaff_r11 + 1);
        puVar13 = unaff_r9;
      }
      puVar13 = (uint *)((int)puVar29 + 1);
      if ((int)puVar30 <= (int)puVar29 + 1) {
        puVar13 = puVar30;
      }
      uVar21 = (uint)puVar13 & ~((int)puVar13 >> 0x1f);
      if ((int)puVar19 < (int)puVar30) {
        if ((int)puVar19 < (int)uVar21) {
code_r0x0c1c5222:
          uVar27 = 0;
        }
        else {
          uVar27 = (uint)(short)((short)unaff_r7[1] - (short)uVar21);
        }
      }
      else {
        if ((int)puVar30 < (int)uVar21) goto code_r0x0c1c5222;
        uVar27 = (uint)(short)((short)puVar30 - (short)uVar21);
      }
      puVar32 = (uint *)((int)puVar32 + uVar21);
code_r0x0c1c5050:
      func_0x0c066740(puVar32,uVar27);
      return (uint *)0x2;
    }
    unaff_r9 = (uint *)(iVar14 + (int)unaff_r8);
    unaff_r10 = puVar29;
    while( true ) {
      puVar13 = (uint *)(int)(short)((short)puVar29 - (short)unaff_r10);
      bVar38 = SBORROW4((int)unaff_r8,(int)puVar13);
      bVar35 = (int)unaff_r8 - (int)puVar13 < 0;
      bVar37 = unaff_r8 == puVar13;
code_r0x0c1c515e:
      if (bVar37 || bVar35 != bVar38) break;
      unaff_r9 = (uint *)((int)unaff_r9 + -1);
      puVar25 = (uint *)(uint)*(byte *)unaff_r9;
      puVar12 = puVar19;
      if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar30)) {
code_r0x0c1c519c:
        puVar12 = puVar19;
        cVar6 = *(char *)((int)puVar32 + (int)unaff_r11);
        unaff_r7[1] = puVar25;
        cVar6 = func_0x0c1c04e8(puVar25,cVar6);
        puVar25 = unaff_r7[1];
        *(char *)((int)puVar32 + (int)unaff_r11) = cVar6;
      }
      if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar30)) {
        cVar6 = func_0x0c1c04e8(puVar25,*(char *)((int)puVar32 + (int)unaff_r10));
        *(char *)((int)puVar32 + (int)unaff_r10) = cVar6;
      }
code_r0x0c1c51c6:
      puVar19 = puVar12;
      unaff_r10 = (uint *)((int)unaff_r10 + -1);
      unaff_r11 = (uint *)((int)unaff_r11 + 1);
    }
    if (-1 < (int)unaff_r8) {
      puVar19 = (uint *)((int)puVar19 + (int)unaff_r8);
    }
    if ((int)puVar30 <= (int)puVar19) {
      puVar19 = puVar30;
    }
    uVar27 = (uint)puVar19 & ~((int)puVar19 >> 0x1f);
    func_0x0c066740((char *)((int)puVar32 + uVar27),(int)puVar30 - uVar27);
    puVar12 = (uint *)((int)puVar29 + (1 - (int)unaff_r8));
    bVar38 = SBORROW4((int)puVar12,(int)puVar30);
    bVar35 = (int)puVar12 - (int)puVar30 < 0;
code_r0x0c1c5182:
    if (bVar35 == bVar38) {
      puVar12 = puVar30;
    }
    uVar27 = (uint)puVar12 & ~((int)puVar12 >> 0x1f);
    goto code_r0x0c1c5050;
  default:
    puVar32 = (uint *)0x2;
    break;
  case (uint *)0x2a:
    switch(unaff_r7[0xb]) {
    case (uint *)0x34:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      puVar13 = (uint *)unaff_r9[0x2c];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c144739;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x2c] = 0;
      }
      if (unaff_r8 == (uint *)0x0) goto LAB_0c144744;
      puVar34 = &UNK_0c14477b;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x2c] = (uint)puVar13;
LAB_0c14477e:
      if (puVar13 == (uint *)0x0) {
        return (uint *)0xe;
      }
    default:
      goto LAB_0c144748;
    case (uint *)0x36:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      puVar13 = (uint *)unaff_r9[0x2d];
      if (puVar13 != (uint *)0x0) {
        puVar34 = (undefined *)0xc14479b;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x2d] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = (undefined *)0xc1447ad;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2d] = (uint)puVar13;
        goto LAB_0c14477e;
      }
      goto LAB_0c144744;
    case (uint *)0x40:
      if ((unaff_r9[0x46] != 0) || (unaff_r9[0x46] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
        while ((puVar13 = (uint *)unaff_r9[0x46], puVar13 != (uint *)0x0 &&
               ((int)(puVar13[4] << 0x1e) < 0))) {
          unaff_r9[0x46] = *puVar13;
        }
      }
      uVar27 = unaff_r9[0x46];
      if (uVar27 == 0) {
        puVar34 = &UNK_0c144ccf;
        uVar27 = on_create();
        unaff_r9[0x46] = uVar27;
        if (uVar27 == 0) goto LAB_0c144bd6;
      }
      puVar13 = *(uint **)(uVar27 + 4);
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c144ce3;
        puVar13 = (uint *)func_0x0c070790();
        *(undefined4 *)(uVar27 + 4) = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c144d33;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        *(uint **)(uVar27 + 4) = puVar13;
        if (puVar13 == (uint *)0x0) goto LAB_0c144bd6;
      }
      *(uint *)(uVar27 + 0x10) = *(uint *)(uVar27 + 0x10) | 2;
      goto LAB_0c144748;
    case (uint *)0x42:
      puVar13 = (uint *)unaff_r9[0xa6];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1447bd;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0xa6] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c1447dd;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0xa6] = (uint)puVar13;
        if (puVar13 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      unaff_r9[8] = unaff_r9[8] | 0x40;
      goto LAB_0c144748;
    case (uint *)0x43:
      if (unaff_r9[0x49] != 0) {
        puVar34 = &UNK_0c144805;
        func_0x0c070790();
        unaff_r9[0x49] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c14482f;
        uVar27 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x49] = uVar27;
        if (uVar27 == 0) {
          return (uint *)0xe;
        }
      }
      puVar13 = (uint *)unaff_r9[0x49];
      if ((puVar13 != (uint *)0x0) && ((char)*puVar13 == '\0')) {
        puVar34 = &UNK_0c144823;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x49] = 0;
      }
      goto LAB_0c144748;
    case (uint *)0x44:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      puVar13 = (uint *)unaff_r9[0x2b];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c144873;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x2b] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c144887;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2b] = (uint)puVar13;
        goto LAB_0c14477e;
      }
      goto LAB_0c144744;
    case (uint *)0x45:
      *(char *)((int)unaff_r9 + 0x26) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x46:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      puVar13 = (uint *)unaff_r9[0x2a];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1448b7;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x2a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c1448cb;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2a] = (uint)puVar13;
        goto LAB_0c14477e;
      }
      goto LAB_0c144744;
    case (uint *)0x47:
      puVar34 = &UNK_0c144917;
      puVar13 = (uint *)battery_aod_mode();
      goto LAB_0c144748;
    case (uint *)0x48:
      *(char *)(unaff_r9 + 0xa7) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x49:
      iVar14 = func_0x0c0667a4(unaff_r8,0x2f);
      if (iVar14 == 0) {
        uVar27 = func_0x0c434888(unaff_r8);
      }
      else {
        uVar27 = iVar14 - (int)unaff_r8;
      }
      if (0x19 < uVar27) {
        return (uint *)0x11;
      }
      func_0x0c0675c0(unaff_r7 + 0x14,unaff_r8,uVar27);
      *(undefined1 *)((int)unaff_r7 + uVar27 + 0x50) = 0;
      puVar34 = &UNK_0c1449c3;
      puVar13 = (uint *)battery_brightness_state(unaff_r7 + 0x12,unaff_r7 + 0x14);
      if (puVar13 != (uint *)0x0) {
        return puVar13;
      }
      if ((int)unaff_r7[0x12] < 1) {
        return (uint *)0x4;
      }
      if (iVar14 == 0) {
code_r0x0c144a2e:
        iVar14 = 3600000;
      }
      else {
        bVar2 = *(byte *)(iVar14 + 1);
        if (bVar2 == 0x6d) {
          iVar14 = 60000;
        }
        else if (bVar2 < 0x6e) {
          if (bVar2 != 100) {
            if (bVar2 != 0x68) goto code_r0x0c1449e2;
            goto code_r0x0c144a2e;
          }
          iVar14 = 86400000;
        }
        else {
          if (bVar2 != 0x73) {
code_r0x0c1449e2:
            FUN_0c1409b0();
            return (uint *)0x4;
          }
          iVar14 = 1000;
        }
      }
      unaff_r10[10] = iVar14 / (int)unaff_r7[0x12];
      puVar13 = (uint *)0x0;
      goto LAB_0c144748;
    case (uint *)0x4a:
      *(char *)((int)unaff_r9 + 0x1e) = cVar6;
      goto LAB_0c144748;
    case (uint *)0x4d:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[8] = unaff_r9[8] & 0xffffffdf;
        goto LAB_0c144748;
      }
      if (*(int *)(iRam200bdb24 + 0x10) << 0x10 < 0) {
        unaff_r9[8] = unaff_r9[8] | 0x20;
        goto LAB_0c144748;
      }
      puVar32 = (uint *)0xc;
      break;
    case (uint *)0x52:
      puVar34 = &UNK_0c144b4b;
      puVar32 = (uint *)FUN_0c14174c(unaff_r9 + 0x79,unaff_r8,8);
      if (puVar32 == (uint *)0x0) {
        if ((int)unaff_r9[0x79] < 0x200) {
          puVar13 = (uint *)0x0;
          if (-1 < (int)unaff_r9[0x79]) goto LAB_0c144748;
          puVar32 = (uint *)0xb;
        }
        else {
          puVar32 = (uint *)0x11;
        }
      }
      break;
    case (uint *)0x56:
      puVar13 = (uint *)unaff_r9[0xaf];
      unaff_r9[8] = unaff_r9[8] | 0x80;
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c144bb9;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0xaf] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c144bcd;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0xaf] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    case (uint *)0x58:
      *(char *)(unaff_r9 + 0xae) = cVar6;
      goto LAB_0c144748;
    case (uint *)0x5a:
      *(char *)((int)unaff_r9 + 0x27) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x63:
      puVar34 = &UNK_0c1447f3;
      puVar13 = (uint *)func_0x0c44cdb0(unaff_r9 + 0x1a,unaff_r8);
      puVar32 = puVar13;
      goto joined_r0x0c146de2;
    case (uint *)0x64:
      puVar13 = (uint *)unaff_r9[0x4a];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c144843;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x4a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c144857;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x4a] = (uint)puVar13;
        goto LAB_0c14477e;
      }
      goto LAB_0c144744;
    case (uint *)0x65:
      *(char *)((int)unaff_r9 + 0x26) = cVar6;
      goto LAB_0c144748;
    case (uint *)0x66:
      *(char *)((int)unaff_r9 + 0x2b9) = cVar6;
      goto LAB_0c144748;
    case (uint *)0x67:
      puVar13 = (uint *)unaff_r10[4];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1448db;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r10[4] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c144905;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r10[4] = (uint)puVar13;
        if (puVar13 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      if (1 < *(byte *)((int)unaff_r10 + 0x19)) {
        puVar34 = &UNK_0c1448f7;
        puVar13 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x01';
      goto LAB_0c144748;
    case (uint *)0x68:
      puVar13 = (uint *)unaff_r10[4];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c144923;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r10[4] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c144947;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r10[4] = (uint)puVar13;
        if (puVar13 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      if ((*(byte *)((int)unaff_r10 + 0x19) & 0xfd) != 0) {
        puVar34 = &UNK_0c144959;
        puVar13 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x02';
      goto LAB_0c144748;
    case (uint *)0x69:
      puVar34 = &UNK_0c144971;
      puVar32 = (uint *)FUN_0c1408e0();
      if (puVar32 == (uint *)0x0) {
        uVar27 = (uint)unaff_r7[0x14];
        uVar21 = (uint)unaff_r7[0x15];
        unaff_r9[0x8a] = uVar27;
        unaff_r9[0x8b] = uVar21;
        unaff_r9[0x88] = uVar27;
        unaff_r9[0x89] = uVar21;
        puVar13 = (uint *)0x0;
        goto LAB_0c144748;
      }
      break;
    case (uint *)0x6a:
      if ((unaff_r11 == (uint *)0x0) || ((*(uint *)(iRam200bdb24 + 0x10) & 0x4800008) != 0)) {
        *(char *)((int)unaff_r9 + 0x1d) = cVar6;
        goto LAB_0c144748;
      }
      puVar32 = (uint *)0xc;
      break;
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
        goto LAB_0c144748;
      }
      if (*(int *)(iRam200bdb24 + 0x10) << 0x17 < 0) {
        unaff_r9[8] = unaff_r9[8] | 4;
        goto LAB_0c144748;
      }
      puVar32 = (uint *)0xc;
      break;
    case (uint *)0x6d:
      if (unaff_r11 == (uint *)0x0) {
        unaff_r9[8] = unaff_r9[8] & 0xfffffff7;
        goto LAB_0c144748;
      }
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1b < 0) {
        unaff_r9[8] = unaff_r9[8] | 8;
        goto LAB_0c144748;
      }
      puVar32 = (uint *)0xc;
      break;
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
      *(char *)(unaff_r9 + 0x6f) = cVar6;
      goto LAB_0c144748;
    case (uint *)0x72:
      *(char *)((int)unaff_r9 + 0x1bb) = cVar6;
      goto LAB_0c144748;
    case (uint *)0x73:
      puVar34 = &UNK_0c144b75;
      puVar32 = (uint *)FUN_0c14174c(unaff_r9 + 0x1c,unaff_r8,10);
      if (puVar32 == (uint *)0x0) {
        puVar13 = (uint *)0x0;
        if ((int)(unaff_r9[0x1c] + 1) < 0 == SCARRY4(unaff_r9[0x1c],1)) goto LAB_0c144748;
        puVar32 = (uint *)0xa;
      }
      break;
    case (uint *)0x74:
      puVar13 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1b);
      if ((int)puVar13 < 0) {
        *(char *)((int)unaff_r9 + 0x1bf) = cVar6;
        goto LAB_0c144748;
      }
      puVar32 = (uint *)0xc;
      break;
    case (uint *)0x75:
      *(char *)(unaff_r9 + 0x66) = cVar6;
      goto LAB_0c144748;
    case (uint *)0x76:
      iVar14 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
      if (iVar14 == 0) {
        puVar34 = &UNK_0c144c1b;
        iVar14 = func_0x0c06f4ac();
        puVar13 = (uint *)(iVar14 + 0x138);
        unaff_r10[2] = (uint)puVar13;
      }
      else {
        puVar34 = &UNK_0c144bed;
        puVar32 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c350);
        if (puVar32 == (uint *)0x0) {
          puVar34 = &UNK_0c144bfb;
          puVar13 = (uint *)battery_aod_mode();
        }
        else {
          puVar13 = puVar32;
          if ((char)unaff_r10[3] != '\0') {
            puVar34 = &UNK_0c144c0b;
            puVar13 = (uint *)func_0x0c06a1e0(unaff_r10[2]);
          }
          unaff_r10[2] = (uint)puVar32;
          *(char *)(unaff_r10 + 3) = '\x01';
        }
      }
      goto LAB_0c144748;
    case (uint *)0x77:
      puVar13 = (uint *)unaff_r9[0x23];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c144c2f;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x23] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c144c43;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x23] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    case (uint *)0x78:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x17) {
        return (uint *)0xc;
      }
      puVar13 = (uint *)unaff_r9[0x69];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c144c5f;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x69] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c144c73;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x69] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    case (uint *)0x79:
      puVar34 = &UNK_0c144c8d;
      puVar32 = (uint *)FUN_0c1408e0();
      if (puVar32 == (uint *)0x0) {
        uVar27 = (uint)unaff_r7[0x15];
        unaff_r9[0x1e] = (uint)unaff_r7[0x14];
        unaff_r9[0x1f] = uVar27;
        puVar13 = (uint *)0x0;
        goto LAB_0c144748;
      }
      break;
    case (uint *)0x7a:
      *(char *)((int)unaff_r9 + 0x27) = cVar6;
      goto LAB_0c144748;
    case (uint *)0x7e:
      *(char *)(unaff_r9 + 0xa2) = cVar6;
      goto LAB_0c144748;
    }
    break;
  case (uint *)0x30:
    if (unaff_r7[0xb] == (uint *)0x0) {
      unaff_r9[0x6b] = 1;
    }
    else {
      puVar25 = (uint *)((int)unaff_r7[0xb] - 0x31);
      if (((uint)puVar25 & 0xff) < 9) {
        puVar19 = (uint *)&UNK_0c145614;
        switch(puVar25) {
        case (uint *)0x0:
          *(ushort *)puVar12 = (ushort)puVar29;
          goto code_r0x0c1c5644;
        case (uint *)0x1:
          goto code_r0x0c1c564c;
        case (uint *)0x2:
          goto code_r0x0c1c5656;
        case (uint *)0x3:
          puVar34 = &UNK_0c1c5664;
          goto code_r0x0c1c5662;
        case (uint *)0x4:
        case (uint *)0x5:
        case (uint *)0x6:
        case (uint *)0x7:
code_r0x0c1c4748:
          *(byte *)(unaff_r7 + 0x11) =
               (byte)puVar19 | (byte)(((uint)*(byte *)(*puVar25 + 0x10) << 0x1c) >> 0x1f);
          unaff_r7[3] = (uint *)((uint)puVar32 & 2);
          if ((bVar2 & 2) != 0) {
            unaff_r8[2] = *unaff_r8;
            unaff_r8[3] = unaff_r8[1];
            uVar23 = (*(ushort *)((int)unaff_r8 + 10) + *(ushort *)((int)unaff_r8 + 0x12)) - 1;
            if ((short)*(ushort *)((int)unaff_r8 + 6) <= (short)uVar23) {
              uVar23 = *(ushort *)((int)unaff_r8 + 6);
            }
            *(ushort *)((int)unaff_r8 + 0xe) = uVar23;
          }
          goto code_r0x0c1c47a6;
        case (uint *)0x8:
          goto code_r0x0c1c5676;
        }
      }
    }
    goto LAB_0c144748;
  case (uint *)0x31:
    uVar27 = (uint)unaff_r7[0xb];
    if (uVar27 < 0x34) {
      if (uVar27 < 0x30) {
        if (uVar27 == 0) {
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
      puVar13 = (uint *)unaff_r9[0x4c];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c14570d;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x4c] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145721;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x4c] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    }
    if (unaff_r7[0xb] != (uint *)0x42) goto LAB_0c144748;
    puVar13 = (uint *)unaff_r9[0x4d];
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c1456bf;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[0x4d] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      puVar34 = &UNK_0c1456d3;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x4d] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x32:
    puVar34 = &UNK_0c145731;
    puVar13 = (uint *)battery_aod_mode();
    goto LAB_0c144748;
  case (uint *)0x33:
    puVar34 = &UNK_0c14573d;
    puVar13 = (uint *)battery_aod_mode();
    goto LAB_0c144748;
  case (uint *)0x34:
    unaff_r9[0x78] = 1;
    goto LAB_0c144748;
  case (uint *)0x36:
    unaff_r9[0x78] = 2;
    goto LAB_0c144748;
  case (uint *)0x3a:
    puVar32 = (uint *)0xf;
    break;
  case (uint *)0x41:
    puVar13 = (uint *)unaff_r9[1];
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c145767;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[1] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      puVar34 = &UNK_0c14577b;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[1] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x42:
    *(char *)((int)unaff_r9 + 0xff) = cVar6;
    goto LAB_0c144748;
  case (uint *)0x43:
    puVar34 = &UNK_0c14586b;
    iVar14 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
    if (iVar14 == 0) {
      *(char *)((int)unaff_r9 + 0x25) = '\x01';
      unaff_r9[0x10] = 0;
      unaff_r9[0x11] = 0;
      puVar13 = (uint *)0x0;
code_r0x0c1458a4:
      *(char *)(unaff_r9 + 9) = '\x01';
      goto LAB_0c144748;
    }
    if ((char)*unaff_r8 == '-') {
      return (uint *)0xb;
    }
    iVar14 = alarm_enable_alarm(unaff_r8,unaff_r7 + 0x14,0,unaff_r9 + 0x10);
    if (iVar14 == 1) {
      return (uint *)0x11;
    }
    if ((iVar14 != 2) && (puVar32 = unaff_r7[0x14], unaff_r8 != puVar32)) {
      puVar34 = &UNK_0c145899;
      iVar14 = func_0x0c434888(unaff_r8);
      puVar13 = (uint *)(iVar14 + (int)unaff_r8);
      if (puVar32 == puVar13) {
        *(char *)((int)unaff_r9 + 0x25) = '\0';
        goto code_r0x0c1458a4;
      }
    }
    puVar32 = (uint *)0xa;
    break;
  case (uint *)0x44:
    puVar13 = (uint *)unaff_r9[0x21];
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c145bd1;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[0x21] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      puVar34 = &UNK_0c145be5;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x21] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x45:
    switch(unaff_r7[0xb]) {
    case (uint *)0x0:
      puVar34 = &UNK_0c145d5b;
      puVar13 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4e,unaff_r9 + 0x5e);
      goto LAB_0c144748;
    default:
      return (uint *)0x2;
    case (uint *)0x30:
      puVar13 = (uint *)unaff_r9[0x5d];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1461d1;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x5d] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c1461e5;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5d] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x31:
      puVar13 = (uint *)unaff_r9[0x5f];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1461f7;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x5f] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c14620b;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5f] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x32:
      puVar13 = (uint *)unaff_r9[0x4b];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c14621d;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x4b] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c146231;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x4b] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x33:
      puVar13 = (uint *)unaff_r9[0x57];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c14624b;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x57] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c14625f;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x57] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x34:
      puVar13 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)puVar13 < 0) {
        *(char *)((int)unaff_r9 + 0x291) = cVar6;
      }
      goto LAB_0c144748;
    case (uint *)0x35:
      puVar13 = (uint *)unaff_r9[0x2f];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146285;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x2f] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c146299;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x2f] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x36:
      puVar13 = (uint *)unaff_r9[0x53];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1462ab;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x53] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c1462bf;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x53] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x37:
      puVar13 = (uint *)unaff_r9[0x55];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1462d1;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x55] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c1462e5;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x55] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x38:
      *(char *)((int)unaff_r9 + 0x1b7) = cVar6;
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
      puVar13 = (uint *)unaff_r9[100];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c14634d;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[100] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c146361;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[100] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x44:
      puVar13 = (uint *)unaff_r9[0x65];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146373;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x65] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c146387;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x65] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x45:
      puVar13 = (uint *)unaff_r9[0x68];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146399;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x68] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c1463ad;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x68] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x46:
      puVar13 = (uint *)unaff_r9[0x62];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145f01;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x62] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145f15;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x62] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x4f:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)((int)unaff_r9 + 0x296) = cVar6;
      }
      goto LAB_0c144748;
    case (uint *)0x50:
      puVar13 = (uint *)unaff_r9[0x59];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146059;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x59] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c14606d;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x59] = (uint)puVar13;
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
      puVar13 = (uint *)unaff_r9[0x52];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145d69;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x52] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145d7d;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x52] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x62:
      puVar13 = (uint *)unaff_r9[0x50];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145d8f;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x50] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145da3;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x50] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x63:
      puVar13 = (uint *)unaff_r9[0x5a];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145db5;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x5a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145dc9;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5a] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x64:
      puVar13 = (uint *)unaff_r9[0x5c];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145ddb;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x5c] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145def;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5c] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x65:
      puVar13 = (uint *)unaff_r9[0x5e];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145e01;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x5e] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145e15;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5e] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x66:
      if (unaff_r9[99] != 0) {
        puVar34 = &UNK_0c145e27;
        func_0x0c070790();
        unaff_r9[99] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145e55;
        uVar27 = func_0x0c06756c(unaff_r8);
        unaff_r9[99] = uVar27;
        if (uVar27 == 0) goto LAB_0c144bd6;
      }
      puVar13 = (uint *)unaff_r9[99];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145e43;
        puVar13 = (uint *)free_incoming_data(puVar13,0x2c625a16);
        if (puVar13 != (uint *)0x0) {
          return (uint *)0x8;
        }
      }
      goto LAB_0c144748;
    case (uint *)0x67:
      puVar13 = (uint *)unaff_r9[0x54];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145e6b;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x54] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145e7f;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x54] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x68:
      puVar13 = (uint *)unaff_r9[0x60];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145e9b;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x60] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145eaf;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x60] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x69:
      if (unaff_r9[0x61] != 0) {
        func_0x0c070790();
        unaff_r9[0x61] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar27 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x61] = uVar27;
        if (uVar27 == 0) goto LAB_0c144bd6;
      }
      if (unaff_r9[0x61] != 0) {
        puVar34 = &UNK_0c145eef;
        puVar13 = (uint *)func_0x0c434888();
        if (puVar13 == (uint *)0x20) goto LAB_0c144748;
      }
      return (uint *)0x4;
    case (uint *)0x6a:
      puVar13 = (uint *)unaff_r9[0x56];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145f27;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x56] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145f3b;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x56] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6b:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      puVar13 = (uint *)unaff_r9[0x30];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145f5d;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x30] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145f71;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x30] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6c:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      puVar13 = (uint *)unaff_r9[0x31];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c145f8d;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x31] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c145fa1;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x31] = (uint)puVar13;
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
        uVar27 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x32] = uVar27;
        if (uVar27 == 0) goto LAB_0c144bd6;
      }
      uVar27 = unaff_r9[0x32];
      goto code_r0x0c145fce;
    case (uint *)0x6e:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)(unaff_r9 + 0xa4) = cVar6;
      }
      goto LAB_0c144748;
    case (uint *)0x6f:
      puVar13 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)puVar13 < 0) {
        *(char *)((int)unaff_r9 + 0x295) = cVar6;
      }
      goto LAB_0c144748;
    case (uint *)0x70:
      puVar13 = (uint *)unaff_r9[0x58];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146033;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x58] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c146047;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x58] = (uint)puVar13;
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
      puVar13 = (uint *)unaff_r9[0x33];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1460df;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x33] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c1460f3;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x33] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x76:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      puVar13 = (uint *)unaff_r9[0x34];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146111;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x34] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c146125;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x34] = (uint)puVar13;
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
        uVar27 = func_0x0c06756c(unaff_r8);
        unaff_r9[0x35] = uVar27;
        if (uVar27 == 0) goto LAB_0c144bd6;
      }
      uVar27 = unaff_r9[0x35];
code_r0x0c145fce:
      puVar34 = &UNK_0c145fd3;
      puVar13 = (uint *)free_incoming_data(uVar27,0x2c65ef27);
      if (puVar13 == (uint *)0x0) {
        return (uint *)0xc;
      }
      goto LAB_0c144748;
    case (uint *)0x78:
      puVar34 = &UNK_0c146177;
      puVar13 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4f,unaff_r9 + 0x5f);
      goto LAB_0c144748;
    case (uint *)0x79:
      puVar13 = (uint *)unaff_r9[0x51];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146185;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x51] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c146199;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x51] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x7a:
      puVar13 = (uint *)unaff_r9[0x5b];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1461ab;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x5b] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c1461bf;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x5b] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
    }
    goto LAB_0c144744;
  case (uint *)0x46:
    uVar27 = unaff_r9[0x81];
    unaff_r7[0x10] = (uint *)0x0;
    unaff_r7[0x11] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    unaff_r7[0x14] = (uint *)0x0;
    if (uVar27 == 0) {
      uVar27 = FUN_0c142e70(0,1);
      unaff_r9[0x80] = uVar27;
      if (uVar27 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(0);
        return (uint *)0x4;
      }
      unaff_r9[0x81] = uVar27;
    }
    puVar18 = (undefined1 *)func_0x0c06756c(unaff_r8);
    if (puVar18 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      func_0x0c1242c4(unaff_r7[0x14]);
      func_0x0c070790(0);
      return (uint *)0x4;
    }
    puVar11 = (undefined1 *)func_0x0c0667a4(puVar18,0x3d);
    unaff_r7[0xe] = (uint *)puVar11;
    if (puVar11 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a9b);
      func_0x0c070790(puVar18);
      return (uint *)0x4;
    }
    puVar26 = puVar18;
    if (puVar11 <= puVar18) {
      puVar26 = (undefined1 *)0x0;
    }
    unaff_r7[6] = (uint *)puVar26;
    unaff_r7[0xe] = (uint *)(puVar11 + 1);
    *puVar11 = 0;
    if ((*(char *)unaff_r7[0xe] == '(') && (unaff_r7[0xb] != (uint *)0x73)) {
      in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
      in_stack_00000008 = (uint *)0x0;
      in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
      in_stack_00000004 = (uint *)0x0;
      iVar14 = FUN_0c143608();
      if (iVar14 < 0) {
        func_0x0c070790(puVar18);
        return (uint *)0x4;
      }
      uVar27 = FUN_0c142e70(unaff_r9[0x81],1);
      if (uVar27 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        func_0x0c1242c4(unaff_r7[0x14]);
        func_0x0c070790(puVar18);
        return (uint *)0x4;
      }
      uVar21 = (uint)unaff_r7[0x14];
      unaff_r9[0x81] = uVar27;
      *(uint *)(uVar27 + 0x20) = uVar21;
      unaff_r7[0x14] = (uint *)0x0;
      if (unaff_r7[0x10] != (uint *)0x0) {
        iVar14 = func_0x0c06756c();
        *(int *)(uVar27 + 0x18) = iVar14;
        if (iVar14 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          func_0x0c1242c4(unaff_r7[0x14]);
          func_0x0c070790(puVar18);
          return (uint *)0x4;
        }
      }
LAB_0c146726:
      if (unaff_r7[6] != (uint *)0x0) {
        iVar14 = func_0x0c06756c(unaff_r7[6]);
        *(int *)(uVar27 + 0x10) = iVar14;
        if (iVar14 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          func_0x0c1242c4(unaff_r7[0x14]);
          func_0x0c070790(puVar18);
          return (uint *)0x4;
        }
      }
    }
    else {
      if ((unaff_r7[6] != (uint *)0x0) ||
         ((iVar14 = func_0x0c434c78(unaff_r7[0xe],0x2c6dfa30), iVar14 != 0 ||
          (unaff_r7[0xb] == (uint *)0x73)))) {
        pcVar7 = (char *)unaff_r7[0xe];
        if (*pcVar7 == '@') {
          if (unaff_r7[0xb] == (uint *)0x73) goto code_r0x0c14684c;
          uVar27 = 0;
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
            if (((uVar27 == 0) && (uVar27 = unaff_r9[0x81], unaff_r7[0xb] == (uint *)0x2c)) &&
               (uVar27 = FUN_0c142e70(uVar27,1), uVar27 == 0)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              func_0x0c1242c4(unaff_r7[0x14]);
              func_0x0c070790(puVar18);
              return (uint *)0x4;
            }
            iVar14 = FUN_0c1442d4(uVar27,unaff_r7[0xf],1,(int)unaff_r7 + 0x37);
            if (iVar14 == 0) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              func_0x0c1242c4(unaff_r7[0x14]);
              func_0x0c070790(puVar18);
              return (uint *)0x4;
            }
            *(uint **)(iVar14 + 0x20) = unaff_r7[0x14];
            uVar21 = unaff_r9[0xb1];
            unaff_r7[0x14] = (uint *)0x0;
            *(uint *)(iVar14 + 0x40) = uVar21;
            if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
              if ((int)(uint)(*(int *)(iVar14 + 0x30) == 0) <= *(int *)(iVar14 + 0x34)) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
                func_0x0c070790(puVar18);
                return (uint *)0x4;
              }
              func_0x0c070790(*(undefined4 *)(iVar14 + 0xc));
              *(undefined8 *)(iVar14 + 0x30) = 0xffffffffffffffff;
              *(undefined4 *)(iVar14 + 0xc) = 0;
              *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
            }
            if (unaff_r7[0x11] != (uint *)0x0) {
              iVar8 = func_0x0c06756c();
              *(int *)(iVar14 + 0x14) = iVar8;
              if (iVar8 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                func_0x0c1242c4(unaff_r7[0x14]);
                func_0x0c070790(puVar18);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x10] != (uint *)0x0) {
              iVar8 = func_0x0c06756c();
              *(int *)(iVar14 + 0x18) = iVar8;
              if (iVar8 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                func_0x0c1242c4(unaff_r7[0x14]);
                func_0x0c070790(puVar18);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x12] != (uint *)0x0) {
              iVar8 = func_0x0c06756c();
              *(int *)(iVar14 + 0x1c) = iVar8;
              if (iVar8 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                func_0x0c1242c4(unaff_r7[0x14]);
                func_0x0c070790(puVar18);
                return (uint *)0x4;
              }
            }
          } while (unaff_r7[0xb] != (uint *)0x0);
          uVar27 = *(uint *)(unaff_r9[0x81] + 0x24);
          goto LAB_0c146726;
        }
        if (*pcVar7 == '<') {
          if (unaff_r7[0xb] == (uint *)0x73) {
code_r0x0c14684c:
            unaff_r7[0xf] = (uint *)pcVar7;
            unaff_r7[0xb] = (uint *)0x0;
            goto LAB_0c146852;
          }
          unaff_r7[0xe] = (uint *)(pcVar7 + 1);
          in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
          in_stack_00000008 = (uint *)(unaff_r7 + 0x12);
          in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
          in_stack_00000004 = (uint *)0x0;
          uVar27 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar27;
          if ((int)uVar27 < 0) {
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
          uVar27 = FUN_0c1442d4(unaff_r9[0x81],unaff_r7[0xf],0,(int)unaff_r7 + 0x37);
          if (uVar27 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
          *(uint **)(uVar27 + 0x20) = unaff_r7[0x14];
          uVar21 = unaff_r9[0xb1];
          unaff_r7[0x14] = (uint *)0x0;
          *(uint *)(uVar27 + 0x40) = uVar21;
          if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
            if ((int)(uint)(*(int *)(uVar27 + 0x30) == 0) <= *(int *)(uVar27 + 0x34)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
              func_0x0c070790(puVar18);
              return (uint *)0x4;
            }
            func_0x0c070790(*(undefined4 *)(uVar27 + 0xc));
            *(undefined4 *)(uVar27 + 0x30) = 0xffffffff;
            *(undefined4 *)(uVar27 + 0x34) = 0xffffffff;
            *(undefined4 *)(uVar27 + 0xc) = 0;
            *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
          }
        }
        else {
          if (unaff_r7[0xb] == (uint *)0x73) goto code_r0x0c14684c;
          in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
          in_stack_00000008 = (uint *)(unaff_r7 + 0x12);
          in_stack_00000004 = (uint *)(unaff_r7 + 0x11);
          in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
          uVar27 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar27;
          if ((int)uVar27 < 0) {
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
LAB_0c146852:
          uVar27 = unaff_r9[0x81];
          iVar14 = func_0x0c06756c(unaff_r7[0xf]);
          if (iVar14 == 0) {
LAB_0c146874:
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
          uVar27 = FUN_0c142e70(uVar27,2);
          if (uVar27 == 0) {
            func_0x0c070790(iVar14);
            goto LAB_0c146874;
          }
          *(int *)(uVar27 + 0xc) = iVar14;
          *(uint **)(uVar27 + 0x20) = unaff_r7[0x14];
          unaff_r7[0x14] = (uint *)0x0;
        }
        if (unaff_r7[0x11] != (uint *)0x0) {
          iVar14 = func_0x0c06756c();
          *(int *)(uVar27 + 0x14) = iVar14;
          if (iVar14 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x10] != (uint *)0x0) {
          iVar14 = func_0x0c06756c();
          *(int *)(uVar27 + 0x18) = iVar14;
          if (iVar14 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            func_0x0c1242c4(unaff_r7[0x14]);
            func_0x0c070790(puVar18);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x12] != (uint *)0x0) {
          iVar14 = func_0x0c06756c();
          *(int *)(uVar27 + 0x1c) = iVar14;
          if (iVar14 == 0) {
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
    if (unaff_r7[0xb] == (uint *)0x61) {
      puVar13 = (uint *)unaff_r9[0x6a];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146981;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x6a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c146995;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x6a] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    }
    *(char *)(unaff_r9 + 0x6d) = '\x01';
    goto LAB_0c144748;
  case (uint *)0x48:
    if ((char)*unaff_r8 == '@') {
      uVar27 = func_0x0c434c78((char *)((int)unaff_r8 + 1),0x2c62b0ac);
      unaff_r7[6] = (uint *)uVar27;
      if (uVar27 == 0) {
        iVar14 = func_0x0c06f4ac();
        iVar14 = iVar14 + 0xc4;
      }
      else {
        iVar14 = func_0x0c064ea8((char *)((int)unaff_r8 + 1),0x2c65c306);
        if (iVar14 == 0) {
          puVar34 = &UNK_0c146a59;
          puVar13 = (uint *)battery_aod_mode();
          goto LAB_0c144748;
        }
      }
      puVar34 = &UNK_0c1469fb;
      puVar32 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar14);
      if (puVar32 == (uint *)0x0) {
        uVar27 = (uint)unaff_r7[0x14];
        if (uVar27 == 0) {
          puVar13 = (uint *)0x0;
          if (unaff_r7[6] == (uint *)0x0) goto LAB_0c144748;
        }
        else {
          iVar8 = func_0x0c0669a4(uVar27,0x2c77f9e2);
          unaff_d8 = CONCAT44(unaff_r9 + 0x7f,unaff_r9 + 0x7e);
          while (puVar30 = puVar32, iVar8 != 0) {
            puVar13 = unaff_r9 + 0x7f;
            if (unaff_r7[0xb] != (uint *)0x70) {
              puVar13 = unaff_r9 + 0x7e;
            }
            puVar30 = (uint *)read_cb(puVar13);
            if (puVar30 != (uint *)0x0) break;
            iVar8 = func_0x0c0669a4(0,0x2c77f9e2);
          }
          puVar34 = &UNK_0c146a2d;
          puVar13 = (uint *)func_0x0c070790(uVar27);
          puVar32 = puVar30;
          if (unaff_r7[6] == (uint *)0x0) goto joined_r0x0c146de2;
        }
      }
      else if (unaff_r7[6] == (uint *)0x0) {
        return puVar32;
      }
      puVar34 = &UNK_0c146a37;
      puVar13 = (uint *)func_0x0c06a1e0(iVar14);
      goto joined_r0x0c146de2;
    }
    if (unaff_r7[0xb] == (uint *)0x70) {
      puVar13 = unaff_r9 + 0x7f;
    }
    else {
      puVar13 = unaff_r9 + 0x7e;
    }
    puVar34 = &UNK_0c146a93;
    puVar13 = (uint *)read_cb(puVar13,unaff_r8);
    puVar32 = puVar13;
    goto joined_r0x0c146de2;
  case (uint *)0x49:
    *(char *)(unaff_r9 + 0x41) = cVar6;
    *(char *)((int)unaff_r9 + 0x103) = cVar6;
code_r0x0c14658a:
    puVar34 = (undefined *)0xc146591;
    puVar13 = (uint *)FUN_0c142c30();
    if (puVar13 == (uint *)0x0) goto LAB_0c144748;
    puVar32 = (uint *)0x4;
    break;
  case (uint *)0x4a:
    *(char *)(unaff_r9 + 0xa0) = cVar6;
    goto LAB_0c144748;
  case (uint *)0x4b:
    puVar34 = &UNK_0c146ae3;
    puVar13 = (uint *)FUN_0c1405dc(unaff_r8);
    if (puVar13 == (uint *)0x0) goto LAB_0c144748;
    FUN_0c1409b0();
    puVar32 = (uint *)0x15;
    break;
  case (uint *)0x4c:
    uVar27 = (uint)unaff_r7[0xb];
    *(char *)((int)unaff_r9 + 0x106) = cVar6;
    if (uVar27 == 0x74) {
      *(char *)((int)unaff_r9 + 0x107) = cVar6;
    }
    goto LAB_0c144748;
  case (uint *)0x4d:
    if (unaff_r11 == (uint *)0x0) goto LAB_0c144748;
    battery_aod_mode();
    puVar32 = (uint *)0x2;
    break;
  case (uint *)0x4e:
    *(char *)((int)unaff_r9 + 0x1b1) = (char)unaff_r7[2];
    goto LAB_0c144748;
  case (uint *)0x4f:
    if (unaff_r7[0xb] == (uint *)0x61) {
      unaff_r9[0xa1] = (uint)unaff_r7[3];
    }
    else {
      if (unaff_r7[0xb] == (uint *)0x62) {
        puVar13 = (uint *)unaff_r9[0x20];
        if (puVar13 != (uint *)0x0) {
          puVar34 = &UNK_0c146bab;
          puVar13 = (uint *)func_0x0c070790();
          unaff_r9[0x20] = 0;
        }
        if (unaff_r8 == (uint *)0x0) goto LAB_0c144744;
        puVar34 = &UNK_0c146bbf;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x20] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      if (unaff_r7[0xb] != (uint *)0x63) goto code_r0x0c146bfc;
      *(char *)(unaff_r9 + 0xb0) = cVar6 + '\x01';
    }
    goto LAB_0c144748;
  case (uint *)0x50:
    puVar13 = (uint *)unaff_r9[0x22];
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c146c99;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[0x22] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      puVar34 = &UNK_0c146cad;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x22] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x51:
    if ((char)*unaff_r8 == '+') {
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
      puVar13 = unaff_r9 + 0x74;
    }
    else if ((char)*unaff_r8 == '-') {
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
      puVar13 = unaff_r9 + 0x73;
    }
    else {
      puVar13 = unaff_r9 + 0x72;
    }
    puVar34 = &UNK_0c146cd7;
    puVar13 = (uint *)read_cb(puVar13,unaff_r8);
    puVar32 = puVar13;
    goto joined_r0x0c146de2;
  case (uint *)0x52:
    *(char *)unaff_r9 = cVar6;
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
      puVar34 = &UNK_0c146e07;
      puVar13 = (uint *)on_create();
      unaff_r9[0x48] = (uint)puVar13;
      puVar32 = puVar13;
      if (puVar13 == (uint *)0x0) goto LAB_0c144bd6;
    }
    uVar27 = puVar32[4];
    puVar32[4] = uVar27 | 8;
    if ((char)*unaff_r8 != '\0') {
      if (puVar32[3] != 0) {
        func_0x0c070790();
        puVar32[3] = 0;
      }
      puVar34 = &UNK_0c146e53;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      puVar32[3] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    puVar32[4] = uVar27 | 0x18;
    goto LAB_0c144748;
  case (uint *)0x55:
    puVar13 = (uint *)unaff_r9[0x36];
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c146e89;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[0x36] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      puVar34 = &UNK_0c146e9d;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x36] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x56:
    if (unaff_r11 == (uint *)0x0) goto LAB_0c144748;
    puVar32 = (uint *)0x7;
    break;
  case (uint *)0x58:
    puVar13 = (uint *)unaff_r9[0x67];
    if (puVar13 != (uint *)0x0) {
      puVar34 = (undefined *)0xc147017;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[0x67] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      puVar34 = (undefined *)0xc14702b;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x67] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x59:
    puVar34 = &UNK_0c147063;
    puVar32 = (uint *)battery_brightness_state(unaff_r9 + 0x28,unaff_r8);
    if (puVar32 == (uint *)0x0) {
      puVar13 = (uint *)0x0;
      if (unaff_r9[0x29] == 0) {
        unaff_r9[0x29] = 0x1e;
      }
      goto LAB_0c144748;
    }
    break;
  case (uint *)0x5a:
    uVar27 = (uint)unaff_r7[0xb];
    if (uVar27 != 0x62) {
      if (uVar27 == 99) {
        *(char *)(unaff_r10 + 0xd) = cVar6;
      }
      else if (uVar27 == 0) {
        *(char *)(unaff_r10 + 0xb) = cVar6;
      }
      goto LAB_0c144748;
    }
    puVar34 = (undefined *)0xc1470a1;
    puVar32 = (uint *)battery_brightness_state(unaff_r10 + 0xc,unaff_r8);
    if (puVar32 == (uint *)0x0) {
      puVar13 = (uint *)0x0;
      if ((int)unaff_r10[0xc] < 0x12d) {
        if ((int)unaff_r10[0xc] < 1) {
          unaff_r10[0xc] = 0x32;
        }
      }
      else {
        unaff_r10[0xc] = 300;
      }
      goto LAB_0c144748;
    }
    break;
  case (uint *)0x61:
    *(char *)((int)unaff_r9 + 0xfe) = cVar6;
    goto LAB_0c144748;
  case (uint *)0x62:
    if (unaff_r7[0xb] == (uint *)0x61) {
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 7) {
        return (uint *)0xc;
      }
      puVar13 = (uint *)unaff_r9[5];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c1457c5;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[5] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c1457d9;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[5] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    }
    if (unaff_r7[0xb] != (uint *)0x62) {
      if ((char)*unaff_r8 == '@') {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
code_r0x0c145798:
        puVar34 = &UNK_0c1457a3;
        puVar13 = (uint *)read_cb(unaff_r9 + 4,unaff_r8);
      }
      else {
        iVar14 = func_0x0c0667a4(unaff_r8,0x3d);
        if (iVar14 == 0) goto code_r0x0c145798;
        puVar34 = &UNK_0c145829;
        puVar13 = (uint *)read_cb(unaff_r9 + 2,unaff_r8);
      }
      if (puVar13 != (uint *)0x0) {
        return puVar13;
      }
      goto LAB_0c144748;
    }
    if (-1 < *(int *)(iRam200bdb24 + 0x10) << 3) {
      return (uint *)0xc;
    }
    puVar13 = (uint *)unaff_r9[6];
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c1457f7;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[6] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      puVar34 = &UNK_0c14580b;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[6] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x63:
    puVar13 = (uint *)unaff_r9[3];
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c145847;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[3] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      puVar34 = &UNK_0c14585b;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[3] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x64:
    unaff_r7[0x14] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    if (unaff_r7[0xb] == (uint *)0x65) {
      pcVar7 = (char *)func_0x0c0667a4(unaff_r8,0x3d);
      if ((pcVar7 == (char *)0x0) &&
         (pcVar7 = (char *)func_0x0c0667a4(unaff_r8,0x40), pcVar7 == (char *)0x0)) {
        if (unaff_r8 == (uint *)0x0) {
          iVar14 = 0;
        }
        else {
          iVar14 = 0;
          puVar13 = unaff_r8;
code_r0x0c1459b8:
          uVar27 = func_0x0c06756c(puVar13);
          unaff_r7[0x14] = (uint *)uVar27;
          if (uVar27 == 0) {
            return (uint *)0xe;
          }
        }
        if (unaff_r7[0x14] != (uint *)0x0) {
          uVar27 = func_0x0c434888();
          unaff_r7[0x12] = (uint *)uVar27;
        }
      }
      else {
        puVar13 = (uint *)(pcVar7 + 1);
        iVar14 = (int)pcVar7 - (int)unaff_r8;
        if (*pcVar7 != '@') goto code_r0x0c1459b8;
        iVar8 = func_0x0c434c78(0x2c62b0ac,puVar13);
        if (iVar8 == 0) {
          iVar8 = func_0x0c06f4ac();
          iVar8 = iVar8 + 0xc4;
        }
        else {
          iVar8 = func_0x0c064ea8(puVar13,0x2c65c1cc);
          if (iVar8 == 0) {
            battery_aod_mode();
            goto code_r0x0c145968;
          }
        }
        puVar13 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar8);
        iVar9 = func_0x0c06f4ac();
        if (iVar8 != iVar9 + 0xc4) {
          func_0x0c06a1e0(iVar8);
        }
        if (puVar13 != (uint *)0x0) {
          return puVar13;
        }
      }
code_r0x0c145968:
      uVar27 = (uint)unaff_r7[0x14];
      if (uVar27 == 0) {
        puVar34 = &UNK_0c145973;
        puVar13 = (uint *)func_0x0c06756c(0x2c62996e);
        unaff_r7[0x14] = puVar13;
        if (puVar13 == (uint *)0x0) {
          return (uint *)0xe;
        }
        unaff_r7[0x12] = (uint *)0x0;
      }
      else {
        puVar13 = (uint *)func_0x0c451f24(uVar27,unaff_r7[0x12]);
        uVar21 = 0;
        func_0x0c070790(uVar27);
        unaff_r7[0x14] = (uint *)0x0;
        if (puVar13 == (uint *)0x0) {
          return (uint *)0xe;
        }
        uVar33 = func_0x0c434888(puVar13);
        uVar27 = 0;
        while (uVar27 < uVar33) {
          uVar10 = uVar27 + 1;
          if (((*(char *)((int)puVar13 + uVar27) == '%') &&
              (in_r12 = (uint)*(byte *)((int)puVar13 + uVar10), in_r12 == 0x32)) &&
             (in_r12 = (uint)*(byte *)((int)puVar13 + uVar27 + 2), in_r12 == 0x30)) {
            *(undefined1 *)((int)puVar13 + uVar21) = 0x2b;
            uVar10 = uVar27 + 3;
          }
          else if (uVar27 != uVar21) {
            *(char *)((int)puVar13 + uVar21) = *(char *)((int)puVar13 + uVar27);
          }
          uVar21 = uVar21 + 1;
          uVar27 = uVar10;
        }
        *(undefined1 *)((int)puVar13 + uVar21) = 0;
        uVar27 = uVar21 + iVar14 + 2;
        unaff_r7[1] = (uint *)uVar27;
        unaff_r7[4] = (uint *)(uVar21 + iVar14);
        uVar27 = func_0x0c071170(uVar27);
        unaff_r7[6] = (uint *)uVar27;
        if (uVar27 == 0) {
          func_0x0c1235e8(puVar13);
          return (uint *)0xe;
        }
        if (iVar14 == 0) {
          func_0x0c0669b4(uVar27,puVar13);
        }
        else {
          in_stack_00000000 = unaff_r8;
          in_stack_00000004 = puVar13;
          FUN_0c13665c(uVar27,unaff_r7[1],0x2c6599d4,iVar14);
          uVar21 = (int)unaff_r7[4] + 1;
        }
        unaff_r7[0x12] = (uint *)uVar21;
        puVar34 = &UNK_0c145a67;
        puVar13 = (uint *)func_0x0c1235e8(puVar13);
        unaff_r7[0x14] = unaff_r7[6];
      }
    }
    else {
      if (((char)*unaff_r8 == '@') && (unaff_r7[0xb] != (uint *)0x72)) {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
        iVar14 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
        if (iVar14 == 0) {
          iVar14 = func_0x0c06f4ac();
          puVar32 = (uint *)(iVar14 + 0xc4);
code_r0x0c145a98:
          if (unaff_r7[0xb] == (uint *)0x62) {
code_r0x0c145a9e:
            puVar30 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,puVar32);
code_r0x0c145aae:
            puVar34 = &UNK_0c145ab3;
            iVar14 = func_0x0c06f4ac();
            puVar13 = (uint *)(iVar14 + 0xc4);
            if (puVar32 != puVar13) {
              puVar34 = &UNK_0c145abf;
              puVar13 = (uint *)func_0x0c06a1e0(puVar32);
            }
          }
          else {
code_r0x0c145ade:
            if (unaff_r7[0xb] == (uint *)0x66) {
              if (puVar32 == (uint *)0x0) goto code_r0x0c145ae8;
              goto code_r0x0c145a9e;
            }
            puVar34 = &UNK_0c145b0f;
            puVar30 = (uint *)quickapp_install_file_recv_progress(unaff_r7 + 0x14,puVar32);
            puVar13 = unaff_r7[0x14];
            if (puVar13 != (uint *)0x0) {
              puVar34 = &UNK_0c145b19;
              puVar13 = (uint *)func_0x0c434888();
              unaff_r7[0x12] = puVar13;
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
        puVar34 = &UNK_0c145aef;
        puVar13 = (uint *)func_0x0c06756c(0x2c62996e);
        unaff_r7[0x14] = puVar13;
        if (puVar13 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      else {
        uVar27 = func_0x0c06756c(unaff_r8);
        unaff_r7[0x14] = (uint *)uVar27;
        if (uVar27 == 0) {
          return (uint *)0xe;
        }
        puVar34 = &UNK_0c145b3f;
        puVar13 = (uint *)func_0x0c434888();
        unaff_r7[0x12] = puVar13;
      }
code_r0x0c145af6:
      if (unaff_r7[0xb] == (uint *)0x66) {
        *(char *)((int)unaff_r9 + 0x1c3) = '\x01';
      }
    }
    uVar27 = unaff_r9[0x12];
    uVar33 = (uint)unaff_r7[0x14];
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar27);
    uVar21 = (uint)unaff_r7[0x12];
    if (uVar27 == 0) {
      unaff_r9[0x12] = uVar33;
      unaff_r9[0x14] = uVar21;
      unaff_r9[0x15] = 0;
      goto LAB_0c144748;
    }
    uVar31 = unaff_r9[0x14];
    uVar10 = func_0x0c071170(uVar31 + uVar21 + 2);
    unaff_r9[0x12] = uVar10;
    if (uVar10 != 0) {
      func_0x0c4349f0(uVar10,uVar27,uVar31);
      if (unaff_r7[0xb] == (uint *)0x66) {
        func_0x0c4349f0(unaff_r9[0x12] + uVar31,uVar33,uVar21);
        *(undefined1 *)(unaff_r9[0x12] + uVar31 + uVar21) = 0;
        uVar10 = unaff_r9[0x15];
        bVar37 = CARRY4(uVar21,unaff_r9[0x14]);
        uVar21 = uVar21 + unaff_r9[0x14];
      }
      else {
        *(undefined1 *)(unaff_r9[0x12] + uVar31) = 0x26;
        func_0x0c4349f0(uVar31 + 1 + unaff_r9[0x12],uVar33,uVar21);
        uVar21 = uVar21 + 1;
        *(undefined1 *)(unaff_r9[0x12] + uVar31 + uVar21) = 0;
        uVar10 = unaff_r9[0x15];
        bVar37 = CARRY4(uVar21,unaff_r9[0x14]);
        uVar21 = uVar21 + unaff_r9[0x14];
      }
      unaff_r9[0x14] = uVar21;
      unaff_r9[0x15] = uVar10 + bVar37;
      func_0x0c070790(uVar27);
      puVar34 = &UNK_0c145b95;
      puVar13 = (uint *)func_0x0c070790(uVar33);
      goto LAB_0c144748;
    }
    func_0x0c070790(uVar27);
    func_0x0c070790(uVar33);
    puVar32 = (uint *)0xe;
    break;
  case (uint *)0x65:
    puVar34 = &UNK_0c145c09;
    puVar18 = (undefined1 *)func_0x0c06683a(unaff_r8,0x2c6599dc);
    if (puVar18 == (undefined1 *)0x0) {
      *(char *)(unaff_r9 + 0x40) = '\0';
    }
    else {
      *(char *)(unaff_r9 + 0x40) = '\x01';
      *puVar18 = 0;
    }
    puVar13 = (uint *)unaff_r9[0x16];
    puVar32 = unaff_r8;
    if ((char)*unaff_r8 == '\0') {
      puVar32 = (uint *)0x0;
    }
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c145c2b;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[0x16] = 0;
    }
    if (puVar32 != (uint *)0x0) {
      puVar34 = &UNK_0c145c3d;
      puVar13 = (uint *)func_0x0c06756c(puVar32);
      unaff_r9[0x16] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144748;
  case (uint *)0x66:
    switch(unaff_r7[0xb]) {
    case (uint *)0x61:
      *(char *)(unaff_r10 + 9) = cVar6;
      break;
    case (uint *)0x62:
      *(char *)((int)unaff_r10 + 0x25) = cVar6;
      break;
    case (uint *)0x63:
      *(char *)(unaff_r9 + 0x3d) = cVar6;
      break;
    case (uint *)0x64:
      *(char *)((int)unaff_r9 + 0x102) = cVar6;
      break;
    case (uint *)0x65:
      *(char *)(unaff_r9 + 0xbe) = cVar6;
      break;
    default:
      *(char *)((int)unaff_r9 + 0x101) = cVar6;
    }
    if ((*(char *)((int)unaff_r9 + 0x101) == '\0') || (*(char *)((int)unaff_r9 + 0x102) == '\0'))
    goto LAB_0c144748;
    FUN_0c1409b0(unaff_r9[0xb1],0x2c6599e2);
    puVar32 = (uint *)0x4;
    break;
  case (uint *)0x67:
    *(char *)((int)unaff_r9 + 0x1b3) = cVar6;
    goto LAB_0c144748;
  case (uint *)0x68:
    if (unaff_r11 == (uint *)0x0) goto LAB_0c144748;
    if (unaff_r8 != (uint *)0x0) {
      uVar27 = func_0x0c06756c(unaff_r8);
      unaff_r10[0xe] = uVar27;
      if (uVar27 == 0) {
        return (uint *)0xe;
      }
    }
    puVar32 = (uint *)0x5;
    break;
  case (uint *)0x69:
    *(char *)((int)unaff_r9 + 0x103) = cVar6;
    goto LAB_0c144748;
  case (uint *)0x6a:
    *(char *)(unaff_r9 + 7) = cVar6;
    goto LAB_0c144748;
  case (uint *)0x6b:
    if (unaff_r7[0xb] == (uint *)0x64) {
      *(char *)((int)unaff_r9 + 0x1b6) = cVar6;
    }
    else {
      *(char *)((int)unaff_r9 + 0x1b5) = cVar6;
    }
    goto LAB_0c144748;
  case (uint *)0x6c:
    *(char *)((int)unaff_r9 + 0x105) = cVar6;
    goto LAB_0c144748;
  case (uint *)0x6d:
    puVar34 = &UNK_0c146b1f;
    puVar13 = (uint *)func_0x0c44cdb0(unaff_r9 + 0x18,unaff_r8);
    puVar32 = puVar13;
    goto joined_r0x0c146de2;
  case (uint *)0x6e:
    if (unaff_r7[0xb] == (uint *)0x65) {
      puVar13 = (uint *)unaff_r9[0x43];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146b5d;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x43] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c146b71;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x43] = (uint)puVar13;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    }
    if (unaff_r7[0xb] == (uint *)0x6f) {
      *(char *)(unaff_r9 + 0x42) = cVar6;
    }
    else {
      *(char *)((int)unaff_r9 + 0x109) = cVar6;
    }
    goto LAB_0c144748;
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
      puVar34 = &UNK_0c146c19;
      puVar13 = (uint *)on_create();
      unaff_r9[0x47] = (uint)puVar13;
      puVar32 = puVar13;
      if (puVar13 == (uint *)0x0) goto LAB_0c144bd6;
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
      puVar34 = &UNK_0c146c65;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      puVar32[2] = (uint)puVar13;
      if (puVar13 != (uint *)0x0) {
        uVar27 = puVar32[4];
        goto code_r0x0c146c6e;
      }
      goto LAB_0c144bd6;
    }
    puVar32[2] = 0;
    uVar27 = puVar32[4];
    if (unaff_r11 == (uint *)0x0) {
code_r0x0c146c6e:
      uVar27 = uVar27 & 0xfffffffb;
    }
    else {
      uVar27 = uVar27 | 4;
    }
    puVar32[4] = uVar27 | 1;
    goto LAB_0c144748;
  case (uint *)0x70:
    *(char *)((int)unaff_r9 + 0xfd) = cVar6;
  case (uint *)0x71:
    goto LAB_0c144748;
  case (uint *)0x72:
    if ((9 < (byte)*unaff_r8 - 0x30) ||
       (puVar12 = (uint *)func_0x0c0667a4(unaff_r8,0x2d), puVar12 != (uint *)0x0)) {
      pbVar20 = (byte *)((int)unaff_r8 + -1);
      do {
        pbVar20 = pbVar20 + 1;
        uVar27 = (uint)*pbVar20;
        if (uVar27 == 0) goto code_r0x0c146d8a;
        puVar12 = (uint *)(uVar27 - 0x30);
      } while ((puVar12 < (uint *)0xa) || (uVar27 - 0x2c < 2));
      battery_aod_mode();
      puVar12 = extraout_r1;
code_r0x0c146d8a:
      if (unaff_r9[0x27] != 0) {
        func_0x0c070790(unaff_r9[0x27],puVar12);
        unaff_r9[0x27] = 0;
      }
      puVar34 = &UNK_0c146da1;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x27] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    iVar14 = alarm_enable_alarm(unaff_r8,0,10,unaff_r7 + 0x12);
    if (iVar14 != 0) {
      battery_aod_mode();
      return (uint *)0x4;
    }
    battery_aod_mode();
    in_stack_00000000 = unaff_r7[0x12];
    in_stack_00000004 = unaff_r7[0x13];
    FUN_0c13665c(unaff_r7 + 0x14,0x20,0x2c656bd8);
    func_0x0c070790(unaff_r9[0x27]);
    unaff_r9[0x27] = 0;
    puVar34 = &UNK_0c146d5b;
    puVar13 = (uint *)func_0x0c06756c(unaff_r7 + 0x14);
    unaff_r9[0x27] = (uint)puVar13;
    if (puVar13 == (uint *)0x0) {
      return (uint *)0xe;
    }
    goto LAB_0c144748;
  case (uint *)0x73:
    *(char *)((int)unaff_r10 + 5) = cVar6;
    *(char *)(unaff_r10 + 1) = cVar6;
    if ((int)*unaff_r10 < 0) {
      *unaff_r10 = (uint)unaff_r7[9];
    }
    goto LAB_0c144748;
  case (uint *)0x74:
    puVar34 = &UNK_0c146ddf;
    puVar13 = (uint *)read_cb(unaff_r9 + 0x83,unaff_r8);
    puVar32 = puVar13;
joined_r0x0c146de2:
    if (puVar32 == (uint *)0x0) goto LAB_0c144748;
    break;
  case (uint *)0x75:
    puVar13 = (uint *)unaff_r9[0x2e];
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c146e63;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[0x2e] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      puVar34 = &UNK_0c146e77;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x2e] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
LAB_0c144744:
    unaff_r8 = (uint *)0x0;
    goto LAB_0c144748;
  case (uint *)0x76:
    if (unaff_r11 == (uint *)0x0) {
      *(char *)((int)unaff_r10 + 0x19) = cVar6;
    }
    else {
      func_0x0c070790(unaff_r10[4]);
      unaff_r10[4] = 0;
      puVar34 = &UNK_0c146ebf;
      puVar13 = (uint *)func_0x0c06756c(0x2c63643d);
      unaff_r10[4] = (uint)puVar13;
      if (puVar13 == (uint *)0x0) goto LAB_0c144bd6;
      if ((*(char *)((int)unaff_r10 + 0x19) != '\0') && (*(char *)((int)unaff_r10 + 0x19) != '\x03')
         ) {
        puVar34 = &UNK_0c146edb;
        puVar13 = (uint *)battery_aod_mode();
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
      puVar34 = &UNK_0c146fa7;
      puVar13 = (uint *)func_0x0c06756c(unaff_r8);
      unaff_r9[0x71] = (uint)puVar13;
      goto LAB_0c144bd0;
    }
    unaff_r8 = (uint *)((int)unaff_r8 + 1);
    iVar14 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
    if (iVar14 == 0) {
      iVar14 = func_0x0c06f4ac();
      puVar32 = (uint *)(iVar14 + 0xc4);
    }
    else {
      puVar32 = (uint *)func_0x0c064ea8(unaff_r8,0x2c65c306);
    }
    func_0x0c070790(unaff_r9[0x71]);
    unaff_r9[0x71] = 0;
    puVar34 = &UNK_0c146f51;
    puVar30 = (uint *)quickapp_install_file_recv_progress(unaff_r9 + 0x71,puVar32);
    puVar13 = puVar30;
    if (puVar32 != (uint *)0x0) {
      puVar34 = &UNK_0c146f59;
      iVar14 = func_0x0c06f4ac();
      puVar13 = (uint *)(iVar14 + 0xc4);
      if (puVar32 != puVar13) {
        puVar34 = &UNK_0c146f65;
        puVar13 = (uint *)func_0x0c06a1e0(puVar32);
      }
    }
    if (puVar30 != (uint *)0x0) {
      return puVar30;
    }
    if (unaff_r9[0x71] == 0) {
      puVar34 = &UNK_0c146f7f;
      puVar13 = (uint *)battery_aod_mode();
    }
    goto LAB_0c144748;
  case (uint *)0x78:
    if (unaff_r7[0xb] != (uint *)0x61) {
      puVar13 = (uint *)unaff_r9[0x37];
      if (puVar13 != (uint *)0x0) {
        puVar34 = &UNK_0c146fe5;
        puVar13 = (uint *)func_0x0c070790();
        unaff_r9[0x37] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        puVar34 = &UNK_0c147001;
        puVar13 = (uint *)func_0x0c06756c(unaff_r8);
        unaff_r9[0x37] = (uint)puVar13;
        if (puVar13 == (uint *)0x0) goto LAB_0c144bd6;
      }
      unaff_r9[0x38] = 0;
      goto LAB_0c144748;
    }
    puVar13 = (uint *)unaff_r9[0x8e];
    if (puVar13 != (uint *)0x0) {
      puVar34 = &UNK_0c146fbf;
      puVar13 = (uint *)func_0x0c070790();
      unaff_r9[0x8e] = 0;
    }
    if (unaff_r8 == (uint *)0x0) goto LAB_0c144744;
    puVar34 = &UNK_0c146fd3;
    puVar13 = (uint *)func_0x0c06756c(unaff_r8);
    unaff_r9[0x8e] = (uint)puVar13;
LAB_0c144bd0:
    if (puVar13 != (uint *)0x0) goto LAB_0c144748;
LAB_0c144bd6:
    puVar32 = (uint *)0xe;
    break;
  case (uint *)0x79:
    puVar34 = &UNK_0c14703d;
    puVar32 = (uint *)battery_brightness_state(unaff_r9 + 0x29,unaff_r8);
    if (puVar32 == (uint *)0x0) {
      puVar13 = (uint *)0x0;
      if (unaff_r9[0x28] == 0) {
        unaff_r9[0x28] = 1;
      }
      goto LAB_0c144748;
    }
    break;
  case (uint *)0x7a:
    goto code_r0x0c1470d6;
  }
  return puVar32;
code_r0x0c1470d6:
  cVar3 = (char)*unaff_r8;
  if (cVar3 != '-') {
    if (cVar3 == '=') {
      cVar6 = '\x03';
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
    }
    else {
      cVar6 = '\x01';
      if (cVar3 == '+') {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
      }
    }
    goto LAB_0c1470ee;
  }
  goto code_r0x0c147166;
code_r0x0c1c4ec4:
  *(char *)((int)puVar32 + (int)puVar30) = *(char *)((int)puVar32 + (int)puVar30) << 4;
  puVar12 = puVar25;
  do {
    unaff_r7[7] = (uint *)((int)unaff_r7[7] + 1);
    if ((int)unaff_r10 < (int)unaff_r8) {
code_r0x0c1c4d3e:
      pcVar7 = (char *)((int)puVar12 + 0x7fffffff);
      iVar14 = (short)unaff_r11 * 0x2d3 >> 10;
      if (((short)*(ushort *)((int)puVar13 + (int)pcVar7 * 2) != iVar14) ||
         (iVar14 != *(short *)((int)unaff_r7[9] + (int)pcVar7 * 2))) {
        uVar27 = (uint)((short)unaff_r11 * -0x4b400000) >> 0x16;
        if (uVar27 < 0x201) {
          uVar21 = uVar27 * uVar27;
        }
        else {
          uVar21 = (0x400 - uVar27) * (0x400 - uVar27);
        }
        uVar33 = (uint)unaff_r7[9];
        iVar8 = (int)pcVar7 * 2 + 2;
        *(short *)((int)puVar13 + iVar8) = (short)iVar14;
        *(short *)(uVar33 + iVar8) = (short)iVar14;
        if (uVar27 < 0x201) {
          cVar6 = (char)(uVar21 >> 0xf);
        }
        else {
          cVar6 = '\x0f' - (char)((int)uVar21 >> 0xf);
        }
        *(char *)(puVar29[1] + (int)puVar12) = cVar6;
        *(char *)(puVar29[1] + (int)puVar12) = *(char *)(puVar29[1] + (int)puVar12) << 4;
        puVar12 = (uint *)(int)(short)((short)puVar12 + 1);
      }
      puVar30 = (uint *)((int)puVar12 + -2);
      puVar25 = puVar12;
      goto code_r0x0c1c4da4;
    }
    puVar25 = unaff_r8 + 1;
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
      uVar23 = (short)unaff_r8 + 1;
      unaff_r8 = (uint *)(int)(short)uVar23;
      if ((int)unaff_r10 < (int)unaff_r8) goto code_r0x0c1c4d3e;
      *puVar30 = (int)unaff_r10 >> 2;
      *puVar32 = (uint)unaff_r10 & 3;
      puVar32 = puVar32 + 1;
      puVar30 = puVar30 + 1;
    } while ((uint)uVar23 != ((uint)puVar25 & 0xffff));
    puVar32 = unaff_r7[10];
    in_r12 = (int)puVar12 * 2;
    unaff_r7[5] = (uint *)(int)(short)puVar32;
    unaff_r7[8] = (uint *)(int)(short)unaff_r7[7];
    unaff_r7[1] = (uint *)(uint)(byte)unaff_r7[0xf];
    unaff_r7[4] = (uint *)(uint)(byte)unaff_r7[0x10];
    *unaff_r7 = (uint *)((uint)puVar12 & 0xffff);
    bVar2 = (byte)unaff_r7[0xe];
    puVar34 = (undefined *)(uint)bVar2;
    puVar30 = (uint *)(int)(short)((short)puVar12 + 1);
    unaff_r7[3] = (uint *)(uint)(byte)unaff_r7[0x11];
    if (puVar32 != unaff_r7[0xd]) break;
    uVar27 = (uint)unaff_r7[1];
    *(ushort *)((int)puVar13 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar29[1] + (int)puVar12) =
         (char)unaff_r7[3] + (char)unaff_r7[4] + (char)uVar27 + bVar2;
    *(char *)(puVar29[1] + (int)puVar12) = *(char *)(puVar29[1] + (int)puVar12) << 4;
    puVar12 = puVar30;
  } while( true );
  unaff_r7[2] = (uint *)(int)(short)((short)puVar32 + -1);
  puVar25 = (uint *)(int)(short)((short)*unaff_r7 + 2);
  if (puVar32 == unaff_r7[0xb]) {
code_r0x0c1c4ecc:
    uVar39 = CONCAT44(puVar12,puVar13);
    cVar6 = (char)puVar34 + (char)unaff_r7[1];
    puVar19 = unaff_r7[0xc];
    *(short *)((int)puVar13 + in_r12) = (short)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    if (puVar32 == puVar19) {
      *(char *)(puVar29[1] + (int)puVar12) = cVar6 + (char)unaff_r7[4];
      in_r12 = puVar29[1];
code_r0x0c1c4f20:
      iVar14 = (int)(uVar39 >> 0x20);
      puVar13 = (uint *)uVar39;
      *(char *)(in_r12 + iVar14) = *(char *)(in_r12 + iVar14) << 4;
      *(ushort *)((int)puVar13 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
      uVar27 = puVar29[1];
      cVar6 = (char)unaff_r7[3] + '\f';
    }
    else {
      *(char *)(puVar29[1] + (int)puVar12) = cVar6;
      in_r12 = puVar29[1];
code_r0x0c1c4ef2:
      iVar14 = (int)(uVar39 >> 0x20);
      puVar13 = (uint *)uVar39;
      *(char *)(in_r12 + iVar14) = *(char *)(in_r12 + iVar14) << 4;
      *(ushort *)((int)puVar13 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
      uVar27 = puVar29[1];
      cVar6 = (char)unaff_r7[4] + (char)unaff_r7[3] + '\b';
    }
  }
  else {
    *(ushort *)((int)puVar13 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar29[1] + (int)puVar12) = bVar2;
    *(char *)(puVar29[1] + (int)puVar12) = *(char *)(puVar29[1] + (int)puVar12) << 4;
    *(ushort *)((int)puVar13 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
    *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
    uVar27 = puVar29[1];
    cVar6 = (char)unaff_r7[3] + (char)unaff_r7[1] + (char)unaff_r7[4] + '\x04';
  }
  *(char *)(uVar27 + (int)puVar30) = cVar6;
  puVar32 = (uint *)puVar29[1];
  goto code_r0x0c1c4ec4;
code_r0x0c1c4f48:
  while( true ) {
    iVar14 = (int)(uVar39 >> 0x20);
    puVar13 = (uint *)uVar39;
    *(ushort *)((int)puVar19 + iVar14 * 2) = *(ushort *)((int)puVar13 + (int)puVar30 * 2);
    pcVar7 = (char *)(puVar29[1] + (int)puVar30);
    puVar30 = (uint *)((int)puVar30 + -1);
    *(char *)(puVar29[1] + iVar14) = *pcVar7;
    puVar12 = (uint *)(int)(short)((short)(uVar39 >> 0x20) + 1);
code_r0x0c1c4da4:
    uVar39 = CONCAT44(puVar12,puVar13);
    if ((int)puVar30 < 0) break;
    puVar19 = unaff_r7[9];
    *(ushort *)((int)puVar13 + (int)puVar12 * 2) = *(ushort *)((int)puVar19 + (int)puVar30 * 2);
  }
  puVar32 = puVar25;
  if (0 < (int)puVar25) {
    puVar32 = (uint *)(((uint)puVar25 & 0xffff) - 1);
  }
  sVar24 = (short)puVar32;
  if ((int)puVar25 < 1) {
    sVar24 = 0;
  }
  sVar5 = (short)puVar25;
  puVar25 = (uint *)0x0;
  uVar39 = CONCAT44((int)(short)(sVar5 + sVar24),puVar13);
  *(undefined2 *)puVar29[3] = 0;
  goto code_r0x0c1c4dc0;
code_r0x0c1c4f78:
  do {
    if (((int)(short)*(ushort *)((int)puVar19 + (int)puVar25 * 2) == in_r12) &&
       ((int)puVar25 < (int)(uVar39 >> 0x20))) {
      uVar23 = *(ushort *)((int)uVar39 + (int)puVar25 * 2);
      puVar25 = (uint *)((int)puVar25 + 1);
      if ((int)(uint)*(ushort *)(puVar34 + puVar29[2]) <= (int)(short)uVar23) {
        uVar23 = *(ushort *)(puVar34 + puVar29[2]);
      }
      *(ushort *)(puVar34 + puVar29[2]) = uVar23;
    }
    else {
      unaff_r9 = (uint *)((int)unaff_r9 + 1);
code_r0x0c1c4dc0:
      in_r12 = (uint)(short)unaff_r9;
      if ((int)(uVar39 >> 0x20) <= (int)puVar25) {
        puVar13 = (uint *)func_0x0c1d99dc();
        return puVar13;
      }
      puVar34 = (undefined *)(in_r12 << 1);
      *(short *)(puVar29[3] + in_r12 * 2) = (short)puVar25;
      *(undefined2 *)(puVar29[2] + in_r12 * 2) = *(undefined2 *)((int)uVar39 + (int)puVar25 * 2);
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
    puVar13 = (uint *)func_0x0c1d8498(unaff_r8);
    return puVar13;
  }
  if (unaff_r7[3] != (uint *)0x0) {
    cVar6 = '\0';
    if (puVar32 != (uint *)0x2) {
      iVar14 = func_0x0c1d7bd4(unaff_r8 + 2);
      if (iVar14 != 0) {
        *(undefined1 *)(unaff_r7 + 10) = 0;
        unaff_r7[0xb] = unaff_r8 + 2;
        func_0x0c1c0ad4(puVar30,0x13,unaff_r7 + 10);
        cVar6 = (char)unaff_r7[10];
        if (cVar6 == '\0') goto code_r0x0c1c47f8;
      }
      cVar6 = '\x01';
      *(ushort *)((int)unaff_r8 + 0xe) = (*(ushort *)((int)unaff_r8 + 10) + (ushort)unaff_r8[4]) - 1
      ;
    }
code_r0x0c1c47f8:
    if ((short)*(ushort *)((int)unaff_r8 + 6) < (short)*(ushort *)((int)unaff_r8 + 0xe)) {
      *(ushort *)((int)unaff_r8 + 0xe) = *(ushort *)((int)unaff_r8 + 6);
    }
    if ((code *)puVar29[0x10] != (code *)0x0) {
      (*(code *)puVar29[0x10])(puVar29,unaff_r8,cVar6);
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
  uVar23 = *(ushort *)((int)unaff_r8 + 0xe) + 1;
  *(ushort *)((int)unaff_r8 + 10) = uVar23;
  *(ushort *)((int)unaff_r8 + 0xe) = uVar23 + (*(ushort *)((int)unaff_r8 + 0x12) - 1);
  goto code_r0x0c1c47a6;
code_r0x0c1c5226:
  puStack_14 = unaff_r8;
  uStack_34 = unaff_d8;
  puVar18 = auStack_190;
  unaff_r7 = (uint **)auStack_188;
  puStack_164 = puVar25;
  puVar30 = (uint *)&UNK_0c144d4c;
  unaff_r9 = (uint *)((uint)in_stack_00000000 & 0xffff);
  puVar29 = (uint *)((uint)in_stack_00000004 & 0xffff);
  puStack_178 = puVar12;
  puVar32 = puVar13;
  if ((byte)puVar12[4] < 3) {
    return puVar13;
  }
code_r0x0c1c524a:
  puVar25 = (uint *)(int)(short)(ushort)puVar12[1];
  unaff_r7[5] = puVar25;
  bVar37 = puVar25 == (uint *)0x0;
code_r0x0c1c5252:
  if (bVar37) {
    return puVar13;
  }
  register0x00000054 = (BADSPACEBASE *)puVar18;
  if (unaff_r9 == puVar29) {
    return puVar13;
  }
code_r0x0c1c525c:
  puVar12 = unaff_r7[9];
  puVar13 = (uint *)(unaff_r7 + 0x25);
  bVar38 = SBORROW4((int)puVar25,(int)puVar12);
  bVar35 = (int)puVar25 - (int)puVar12 < 0;
  bVar37 = puVar25 == puVar12;
code_r0x0c1c5264:
  if (!bVar37 && bVar35 == bVar38) {
    puVar25 = (uint *)(int)(short)unaff_r7[9];
  }
  if (!bVar37 && bVar35 == bVar38) {
    unaff_r7[5] = puVar25;
  }
code_r0x0c1c526c:
  func_0x0c1c3e7c(puVar13);
  *(byte *)((int)unaff_r7 + 0x96) =
       (byte)(((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1e) >> 0x1e);
  puVar19 = *(uint **)((int)unaff_r7[4] + 0xc);
  puVar25 = (uint *)(uint)*(byte *)((int)unaff_r7[4] + 0x10);
code_r0x0c1c5282:
  if (puVar19 == (uint *)0x0) {
    *(char *)((int)unaff_r7 + 0x97) = (char)puVar25;
    unaff_r7[0x26] = (uint *)*unaff_r7[4];
  }
  else {
    puVar12 = (uint *)0x0;
code_r0x0c1c528a:
    unaff_r7[0x2c] = puVar19;
    *(char *)((int)unaff_r7 + 0x97) = (char)puVar12;
    *(char *)(unaff_r7 + 0x2f) = (char)puVar25;
  }
  puVar19 = (uint *)(uint)(ushort)*puVar30;
  uVar23 = *(ushort *)((int)puVar30 + 2);
  *(ushort *)(unaff_r7 + 0xd) = (ushort)*puVar30 - (short)unaff_r7[9];
  uVar39 = (ulonglong)CONCAT24(uVar23,unaff_r7 + 0xb);
  *(ushort *)((int)unaff_r7 + 0x36) = uVar23 - (short)unaff_r7[9];
  puVar25 = (uint *)((int)unaff_r7[9] - 1);
code_r0x0c1c52ae:
  puVar13 = (uint *)uVar39;
  puVar19 = (uint *)((int)puVar19 + ((uint)puVar25 & 0xffff));
  puVar25 = (uint *)((int)(uVar39 >> 0x20) + ((uint)puVar25 & 0xffff));
code_r0x0c1c52b6:
  *(short *)(unaff_r7 + 0xe) = (short)puVar19;
  *(short *)((int)unaff_r7 + 0x3a) = (short)puVar25;
  func_0x0c1ba580(puVar13,unaff_r7 + 0xd);
  uVar33 = (uint)*(ushort *)((int)unaff_r7[4] + 4);
  uVar21 = (ushort)unaff_r7[0xc] - uVar33;
  uVar27 = (ushort)unaff_r7[0xb] + uVar33;
  *(short *)(unaff_r7 + 0xc) = (short)uVar21;
  puVar19 = (uint *)(((uVar21 & 0xffff) + 1) - (uVar27 & 0xffff));
  uVar39 = CONCAT44(*(ushort *)((int)unaff_r7 + 0x2e) + uVar33,uVar27) & 0xffffffff0000ffff;
  puVar25 = (uint *)(*(ushort *)((int)unaff_r7 + 0x32) - uVar33);
code_r0x0c1c52e6:
  sVar24 = (short)(uVar39 >> 0x20);
  *(short *)(unaff_r7 + 0xb) = (short)uVar39;
  *(short *)((int)unaff_r7 + 0x2e) = sVar24;
  *(short *)((int)unaff_r7 + 0x32) = (short)puVar25;
  if ((short)puVar19 < 1) {
code_r0x0c1c53ac:
    unaff_r7[2] = (uint *)0x0;
    unaff_r7[3] = (uint *)0xffffffff;
  }
  else {
    puVar25 = (uint *)(int)(short)(((short)puVar25 + 1) - sVar24);
code_r0x0c1c52fc:
    if ((int)puVar25 < 1) goto code_r0x0c1c53ac;
    func_0x0c1c4b88(unaff_r7 + 0x19,unaff_r7 + 0xb,0x7fff,1);
    uVar27 = func_0x0c1c191c(unaff_r7 + 0x19,0);
    puVar25 = (uint *)0x1;
    unaff_r7[3] = (uint *)uVar27;
code_r0x0c1c5320:
    unaff_r7[2] = puVar25;
  }
  func_0x0c1c4b88(unaff_r7 + 0x13,unaff_r7 + 0xd,0x7fff,0);
  puVar12 = (uint *)0x0;
code_r0x0c1c5336:
  puVar13 = (uint *)func_0x0c1c191c(unaff_r7 + 0x13,puVar12);
code_r0x0c1c533e:
  unaff_d9 = ZEXT48(puVar13);
  if ((unaff_r9 + 0x5a == puVar29) || (unaff_r9 == puVar29 + 0x5a)) {
    puVar25 = (uint *)0x7fff;
    puVar19 = (uint *)(unaff_r7 + 0xd);
    uVar39 = CONCAT44(unaff_r7 + 0x25,puVar32);
code_r0x0c1c5360:
    *(short *)(unaff_r7 + 0x25) = (short)puVar25;
    func_0x0c1c1a90((int)uVar39,(int)(uVar39 >> 0x20),puVar19);
    func_0x0c1c19b0((int)unaff_d9);
    if (unaff_r7[3] != (uint *)0xffffffff) {
      func_0x0c1c19b0(unaff_r7[3]);
    }
    puVar13 = (uint *)(unaff_r7 + 0x13);
code_r0x0c1c5380:
    puVar13 = (uint *)func_0x0c1c1a0c(puVar13);
    if (unaff_r7[2] != (uint *)0x0) {
      puVar13 = (uint *)func_0x0c1c1a0c(unaff_r7 + 0x19);
      return puVar13;
    }
    return puVar13;
  }
  for (; (uint *)0x167 < unaff_r9; unaff_r9 = (uint *)((uint)(unaff_r9 + -0x5a) & 0xffff)) {
  }
  for (; (uint *)0x167 < puVar29; puVar29 = (uint *)((uint)(puVar29 + -0x5a) & 0xffff)) {
  }
code_r0x0c1c53d0:
  puVar25 = (uint *)(int)(short)unaff_r9;
  *(int *)register0x00000054 = (int)(short)puVar29;
  unaff_d8 = CONCAT44(puVar25,(int)(short)puVar29);
  func_0x0c1c3724(unaff_r7 + 0x39,(int)(short)(ushort)*puVar30,
                  (int)(short)*(ushort *)((int)puVar30 + 2));
  puVar13 = (uint *)func_0x0c1c191c(unaff_r7 + 0x39,0);
  bVar36 = puVar29 <= unaff_r9;
  if (!bVar36) {
    puVar25 = (uint *)(0x168 - ((int)puVar29 - (int)unaff_r9));
  }
code_r0x0c1c540a:
  if (bVar36) {
    puVar25 = (uint *)((int)unaff_r9 - (int)puVar29);
  }
  unaff_d9 = CONCAT44(puVar13,(int)unaff_d9);
  unaff_r8 = (uint *)puVar32[3];
  if (((int)puVar25 < 0x3d) || (unaff_r7[9] < 0xb)) {
    func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    goto code_r0x0c1c56ea;
  }
code_r0x0c1c5424:
  unaff_r7[8] = (uint *)(int)(short)unaff_r7[9];
  unaff_r7[6] = (uint *)((uint)unaff_r9 / 0x5a);
  unaff_r7[7] = (uint *)((uint)puVar29 / 0x5a);
  if (unaff_r9 < (uint *)0x5a) {
code_r0x0c1c5442:
    iVar14 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    uVar27 = (uint)unaff_r7[5];
    uVar21 = (uint)unaff_r7[8];
    unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
    unaff_r7[1] = (uint *)(uVar21 - uVar27);
    iVar8 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    puVar19 = (uint *)(uint)(ushort)*puVar30;
    puVar13 = (uint *)((int)unaff_r7[8] * iVar8);
    unaff_r11 = (uint *)((int)unaff_r10 + ((int)((uVar21 - uVar27) * iVar14) >> 0xf));
code_r0x0c1c546e:
    sVar24 = (short)puVar19 + (short)((int)puVar13 >> 0xf);
    if ((puVar29 < (uint *)0x5a) && (unaff_r9 < puVar29)) {
      *(short *)(unaff_r7 + 0x20) = sVar24;
      *unaff_r7 = puVar19;
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
      puVar13 = (uint *)func_0x0c1d8000((int)unaff_d8);
      puVar25 = unaff_r7[8];
code_r0x0c1c549c:
      *(short *)((int)unaff_r7 + 0x82) =
           (short)unaff_r10 + (short)((int)puVar25 * (int)puVar13 >> 0xf);
      iVar14 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)(iVar14 * (int)unaff_r7[1] >> 0xf);
    }
    else {
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)*puVar30;
      *(short *)(unaff_r7 + 0x20) = sVar24;
      *(short *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + (short)unaff_r10;
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
      iVar14 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
      if (iVar14 != 0) {
        puVar32[3] = (uint)(unaff_r7 + 0x1f);
        func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if ((uint *)0x59 < puVar29) goto code_r0x0c1c54e0;
code_r0x0c1c585c:
      uVar27 = *puVar30;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + (ushort)uVar27;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23;
      iVar14 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 + (short)((int)unaff_r7[8] * iVar14 >> 0xf);
      iVar14 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) =
           (ushort)uVar27 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar14 >> 0xf);
    }
code_r0x0c1c54be:
    puVar12 = (uint *)(unaff_r7 + 0x1f);
code_r0x0c1c54c2:
    iVar14 = func_0x0c1d7a44(puVar12,puVar12,unaff_r8);
    if (iVar14 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (puVar29 < (uint *)0x5a) goto code_r0x0c1c585c;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar29 < unaff_r9)) {
code_r0x0c1c58f8:
      uVar27 = *puVar30;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar27;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23;
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar27 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 + (short)unaff_r7[9];
      goto code_r0x0c1c54be;
    }
    if (unaff_r7[6] == (uint *)0x2) {
      if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c58f8;
    }
    else if ((unaff_r7[6] == (uint *)0x3) && (((int)unaff_r7[7] - 1U & 0xffff) < 2))
    goto code_r0x0c1c58f8;
  }
code_r0x0c1c54e0:
  uVar27 = (uint)unaff_r7[6];
  puVar32[3] = (uint)unaff_r8;
  if (uVar27 == 1) {
    iVar14 = func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
    uVar23 = *(ushort *)((int)puVar30 + 2);
    unaff_r7[1] = (uint *)(int)(short)(*(ushort *)((int)puVar30 + 2) +
                                      (short)(iVar14 * (int)unaff_r7[8] >> 0xf));
    puVar13 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
    unaff_r11 = (uint *)((int)unaff_r7[8] - (int)unaff_r7[5]);
    *unaff_r7 = (uint *)(int)(short)uVar23;
code_r0x0c1c5518:
    iVar14 = func_0x0c1d8000(puVar13);
    puVar19 = (uint *)(uint)(ushort)*puVar30;
    bVar37 = unaff_r7[7] == (uint *)0x1;
    in_r12 = (uint)(short)((ushort)*puVar30 + (short)(iVar14 * (int)unaff_r11 >> 0xf));
code_r0x0c1c552e:
    uVar27 = (uint)unaff_r7[1];
    if ((bVar37) && (unaff_r9 < puVar29)) {
      unaff_r7[1] = puVar19;
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar27;
      *(short *)(unaff_r7 + 0x20) = (short)in_r12;
      iVar14 = func_0x0c1d8000((int)unaff_d8);
      unaff_r10 = (uint *)((int)unaff_r10 + ((int)unaff_r11 * iVar14 >> 0xf));
      puVar13 = (uint *)(int)(short)((short)puVar29 + 0x5a);
code_r0x0c1c555c:
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r10;
      iVar14 = func_0x0c1d8000(puVar13);
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)((int)unaff_r7[8] * iVar14 >> 0xf);
    }
    else {
      *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
      *(short *)(unaff_r7 + 0x1f) = (short)puVar19 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar27;
      *(short *)(unaff_r7 + 0x20) = (short)in_r12;
      iVar14 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
      if (iVar14 != 0) {
        puVar32[3] = (uint)(unaff_r7 + 0x1f);
        func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if (unaff_r7[7] != (uint *)0x1) goto code_r0x0c1c5594;
code_r0x0c1c5934:
      uVar27 = *puVar30;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar27 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar23;
      iVar14 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x7e) =
           uVar23 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar14 >> 0xf);
      iVar14 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar27 + (short)((int)unaff_r7[8] * iVar14 >> 0xf);
    }
code_r0x0c1c5572:
    iVar14 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar14 != 0) {
code_r0x0c1c5580:
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c5934;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar29 < unaff_r9)) {
code_r0x0c1c59da:
      uVar27 = *puVar30;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar27 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar27 - 1;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 + (short)unaff_r7[9];
      goto code_r0x0c1c5572;
    }
    if (unaff_r9 < (uint *)0x5a) {
      if (((int)unaff_r7[7] - 2U & 0xffff) < 2) goto code_r0x0c1c59da;
    }
    else if ((unaff_r7[6] == (uint *)0x3) && (unaff_r7[7] == (uint *)0x2)) goto code_r0x0c1c59da;
  }
code_r0x0c1c5594:
  uVar27 = (uint)unaff_r7[6];
  puVar32[3] = (uint)unaff_r8;
  if (uVar27 == 2) {
code_r0x0c1c55a0:
    iVar14 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    unaff_r10 = (uint *)(uint)(ushort)*puVar30;
    unaff_r7[1] = (uint *)(int)(short)((ushort)*puVar30 + (short)((int)unaff_r7[8] * iVar14 >> 0xf))
    ;
    puVar13 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
code_r0x0c1c55c6:
    puVar19 = unaff_r7[5];
    puVar25 = unaff_r7[8];
    unaff_r11 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
code_r0x0c1c55ce:
    sVar5 = (short)unaff_r11;
    sVar24 = sVar5 + (short)(((int)puVar25 - (int)puVar19) * (int)puVar13 >> 0xf);
    uVar27 = (uint)unaff_r7[1];
    if ((unaff_r7[7] == (uint *)0x2) && (unaff_r9 < puVar29)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar24;
      unaff_r7[1] = (uint *)((int)puVar25 - (int)puVar19);
      *(short *)(unaff_r7 + 0x1f) = (short)uVar27;
      iVar14 = func_0x0c1d8000((int)unaff_d8);
      *(short *)((int)unaff_r7 + 0x7e) = sVar5 + (short)((int)unaff_r7[8] * iVar14 >> 0xf);
      iVar14 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[1] * iVar14 >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)uVar27;
      *(short *)((int)unaff_r7 + 0x7e) = sVar5 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar24;
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + -1;
      iVar14 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
      if (iVar14 != 0) {
        puVar32[3] = (uint)(unaff_r7 + 0x1f);
        func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if (unaff_r7[7] != (uint *)0x2) goto code_r0x0c1c563e;
code_r0x0c1c5a14:
      uVar27 = *puVar30;
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar27 - (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 - 1;
      iVar14 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) =
           (ushort)uVar27 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar14 >> 0xf);
      iVar14 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23 + (short)((int)unaff_r7[8] * iVar14 >> 0xf);
    }
code_r0x0c1c561c:
    iVar14 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar14 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (unaff_r7[7] == (uint *)0x2) goto code_r0x0c1c5a14;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar29 < unaff_r9)) {
code_r0x0c1c5abe:
      uVar27 = *puVar30;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar27 - (short)unaff_r7[9];
      uVar23 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar27 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 - 1;
      goto code_r0x0c1c561c;
    }
    if (unaff_r9 < (uint *)0x5a) {
      if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5abe;
    }
    else if ((unaff_r7[6] == (uint *)0x1) && ((int)((9U >> ((uint)unaff_r7[7] & 0xff)) << 0x1f) < 0)
            ) goto code_r0x0c1c5abe;
  }
code_r0x0c1c563e:
  puVar25 = unaff_r7[6];
  puVar32[3] = (uint)unaff_r8;
code_r0x0c1c5644:
  if (puVar25 == (uint *)0x3) {
    puVar19 = unaff_r7[5];
code_r0x0c1c564c:
    puVar25 = (uint *)((int)unaff_r7[8] - (int)puVar19);
    puVar13 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
code_r0x0c1c5656:
    unaff_r7[6] = puVar25;
    puVar34 = (undefined *)func_0x0c1d8000(puVar13);
    puVar25 = unaff_r7[6];
    unaff_r10 = (uint *)(uint)(ushort)*puVar30;
code_r0x0c1c5662:
    unaff_r7[1] = (uint *)(int)(short)((short)unaff_r10 +
                                      (short)((int)puVar34 * (int)puVar25 >> 0xf));
    puVar13 = (uint *)func_0x0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    puVar25 = unaff_r7[8];
code_r0x0c1c5676:
    uVar23 = *(ushort *)((int)puVar30 + 2);
    sVar24 = uVar23 + (short)((int)puVar25 * (int)puVar13 >> 0xf);
    if ((unaff_r7[7] == (uint *)0x3) && (unaff_r9 < puVar29)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar24;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar14 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[8] * iVar14 >> 0xf);
      iVar14 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 + (short)((int)unaff_r7[6] * iVar14 >> 0xf);
      goto code_r0x0c1c56c4;
    }
    *(ushort *)((int)unaff_r7 + 0x82) = uVar23 - 1;
    *(short *)((int)unaff_r7 + 0x7e) = sVar24;
    *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)unaff_r7[9];
    *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
    iVar14 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar14 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
    if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5afc;
  }
  else {
    if (unaff_r7[7] == (uint *)0x3) {
code_r0x0c1c5afc:
      uVar23 = *(ushort *)((int)puVar30 + 2);
      uVar27 = *puVar30;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar27;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23 - (short)unaff_r7[9];
      iVar14 = func_0x0c1d8000((int)(short)((short)puVar29 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar27 + (short)((int)unaff_r7[8] * iVar14 >> 0xf);
      iVar14 = func_0x0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) =
           uVar23 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar14 >> 0xf);
    }
    else {
      if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= puVar29)) {
        if (unaff_r7[6] == (uint *)0x2) {
          bVar36 = (uint *)0xb2 < puVar29;
          bVar37 = puVar29 == (uint *)0xb3;
        }
        else {
          if (unaff_r7[6] != (uint *)0x1) goto code_r0x0c1c56e6;
          bVar36 = (uint *)0x58 < puVar29;
          bVar37 = puVar29 == (uint *)0x59;
        }
        if (bVar36 && !bVar37) goto code_r0x0c1c56e6;
      }
      uVar23 = *(ushort *)((int)puVar30 + 2);
      uVar27 = *puVar30;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar23 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar27;
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar27 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar23 - 1;
    }
code_r0x0c1c56c4:
    iVar14 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar14 != 0) {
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
  puVar13 = (uint *)func_0x0c1c19b0((int)unaff_d9);
  if (unaff_r7[3] != (uint *)0xffffffff) {
    puVar13 = (uint *)func_0x0c1c19b0(unaff_r7[3]);
  }
  if ((int)((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1d) < 0) {
    uVar27 = (uint)unaff_r7[9];
    uVar21 = (uint)unaff_r7[5];
    func_0x0c1c05d4((int)((ulonglong)unaff_d8 >> 0x20),(int)(short)uVar27,(char)uVar21,
                    unaff_r7 + 0x11);
    uVar33 = *puVar30;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar33;
    *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar33 + (short)unaff_r7[0x12];
    uVar23 = *(ushort *)((int)puVar30 + 2);
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar23;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar23 + *(short *)((int)unaff_r7 + 0x4a);
    iVar14 = func_0x0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
    if (iVar14 != 0) {
      func_0x0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar17 = func_0x0c1c191c(unaff_r7 + 0x1f,0);
      puVar32[3] = (uint)(unaff_r7 + 0xf);
      func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      func_0x0c1c19b0(uVar17);
      func_0x0c1c1a0c(unaff_r7 + 0x1f);
    }
    func_0x0c1c05d4((int)unaff_d8,(int)(short)uVar27,(char)uVar21,unaff_r7 + 0x11);
    uVar27 = *puVar30;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar27;
    *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar27 + (short)unaff_r7[0x12];
    uVar23 = *(ushort *)((int)puVar30 + 2);
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar23;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar23 + *(short *)((int)unaff_r7 + 0x4a);
    puVar13 = (uint *)func_0x0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
    if (puVar13 != (uint *)0x0) {
      func_0x0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar17 = func_0x0c1c191c(unaff_r7 + 0x1f,0);
      puVar32[3] = (uint)(unaff_r7 + 0xf);
      func_0x0c1c1a90(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      func_0x0c1c19b0(uVar17);
      puVar13 = (uint *)func_0x0c1c1a0c(unaff_r7 + 0x1f);
    }
    puVar32[3] = (uint)unaff_r8;
  }
code_r0x0c1c5396:
  return puVar13;
}


