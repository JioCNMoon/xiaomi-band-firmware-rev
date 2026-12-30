// FUN_0c147166 @ 0xc147166  (thumb)

/* WARNING: Instruction at (ram,0x0c1c51c2) overlaps instruction at (ram,0x0c1c51c0)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c147166(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  uint *extraout_r1;
  uint *puVar18;
  byte *pbVar19;
  uint uVar20;
  short *psVar21;
  ushort uVar22;
  short sVar23;
  uint *puVar24;
  undefined1 *puVar25;
  uint uVar26;
  uint *puVar27;
  uint *puVar28;
  ushort uVar29;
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
  uint uVar34;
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
  cVar5 = '\x02';
  unaff_r8 = (uint *)((int)unaff_r8 + 1);
LAB_0c1470ee:
  *(char *)(unaff_r9 + 0x7a) = cVar5;
  num_connects(0);
  unaff_r7[0x14] = (uint *)0xffffffff;
  unaff_r7[0x15] = (uint *)0xffffffff;
  uVar34 = 0xc14710f;
  puVar11 = (uint *)FUN_0c45798c(unaff_r8,unaff_r7 + 0x14);
  if (puVar11 == (uint *)0x0) {
    if (unaff_r7[0x15] == (uint *)0xffffffff && unaff_r7[0x14] == (uint *)0xffffffff) {
      unaff_r7[0x14] = (uint *)0x0;
      unaff_r7[0x15] = (uint *)0x0;
    }
    uVar26 = (uint)unaff_r7[0x14];
    uVar20 = (uint)unaff_r7[0x15];
  }
  else {
    uVar26 = 0xffffffff;
    uVar20 = 0xffffffff;
  }
  unaff_r9[0x7c] = uVar26;
  unaff_r9[0x7d] = uVar20;
  if (uVar20 == 0xffffffff && uVar26 == 0xffffffff) {
    uVar34 = 0xc147149;
    iVar12 = maxSize(unaff_r8,unaff_r7 + 0x14);
    puVar11 = (uint *)(iVar12 + 1);
    if (puVar11 == (uint *)0x0) {
      piVar13 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar13 != 2) {
        puVar14 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        CURL_SSLVERSION_TLSv1_3(*puVar14);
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
    uVar34 = 0xc147163;
    puVar11 = (uint *)battery_aod_mode();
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
    uVar26 = (uint)unaff_r7[10];
  }
  else {
    uVar26 = (uint)*(byte *)unaff_r7[8];
  }
  unaff_r7[0xb] = (uint *)uVar26;
  puVar28 = (uint *)0x0;
  while ((uint *)(uint)**(byte **)((int)puVar28 * 0xc + 0x2c65cb08) != puVar30) {
    puVar28 = (uint *)((int)puVar28 + 1);
    if (puVar28 == (uint *)0xfe) {
      return (uint *)0x2;
    }
  }
  puVar17 = (undefined1 *)0x2c65cb08;
  uVar39 = CONCAT44(0x2c65cb08,puVar11);
  bVar1 = *(byte *)((int)puVar28 * 0xc + 0x2c65cb10);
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
      puVar17 = (undefined1 *)unaff_r7[5];
      *puVar17 = 1;
      uVar26 = 0;
    }
    unaff_r7[7] = (uint *)uVar26;
    uVar39 = CONCAT44(puVar17,puVar11);
    if (((bVar1 == 3) && (uVar39 = CONCAT44(puVar17,puVar11), (char)*unaff_r8 == '-')) &&
       (uVar39 = CONCAT44(puVar17,puVar11), *(char *)((int)unaff_r8 + 1) != '\0')) {
      uVar34 = 0xc144599;
      uVar39 = battery_aod_mode();
    }
  }
  puVar10 = (uint *)(uVar39 >> 0x20);
  puVar11 = (uint *)uVar39;
  cVar5 = (char)unaff_r11;
  switch(puVar30) {
  case (uint *)0x23:
    uVar26 = (uint)unaff_r7[0xb];
    bVar37 = uVar26 == 0x6d;
    if (bVar37) {
      uVar26 = (uint)unaff_r7[9];
    }
    if (bVar37) {
      *(char *)((int)unaff_r10 + 5) = (char)uVar26;
    }
    else {
      unaff_r10[7] = (uint)unaff_r11;
    }
    goto LAB_0c144748;
  case (uint *)0x24:
    uVar26 = (uint)unaff_r7[0xb];
    puVar24 = (uint *)(uVar26 - 0x21);
    bVar36 = (uint *)0x5c < puVar24;
    bVar38 = SBORROW4((int)puVar24,0x5d);
    bVar35 = (int)(uVar26 - 0x7e) < 0;
    bVar37 = puVar24 == (uint *)0x5d;
    puVar18 = (uint *)0xc144d4c;
    puVar27 = puVar24;
    puVar17 = (undefined1 *)register0x00000054;
    switch(puVar24) {
    case (uint *)0x0:
      goto FUN_0c1c501a;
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
      goto FUN_0c1c4748;
    case (uint *)0x2:
      goto FUN_0c1c524a;
    case (uint *)0xf:
      goto FUN_0c1c5252;
    case (uint *)0x10:
      *(undefined2 *)(uVar26 - 0x1d) = 0x4d4c;
      goto code_r0x0c1c525c;
    case (uint *)0x11:
      goto FUN_0c1c4f78;
    case (uint *)0x12:
      goto rest_total_label;
    case (uint *)0x13:
      puVar11 = (uint *)((int)puVar11 + 0x96);
      goto code_r0x0c1c526c;
    case (uint *)0x14:
      goto FUN_0c1c528a;
    case (uint *)0x15:
      goto FUN_0c1c540a;
    case (uint *)0x16:
      goto FUN_0c1c52ae;
    case (uint *)0x17:
      goto FUN_0c1c52b6;
    case (uint *)0x18:
      goto FUN_0c1c52e6;
    case (uint *)0x20:
      goto FUN_0c1c52fc;
    case (uint *)0x21:
      goto FUN_0c1c5320;
    case (uint *)0x22:
      goto FUN_0c1c5336;
    case (uint *)0x23:
      goto FUN_0c1c533e;
    case (uint *)0x24:
      goto rest_total_time_label;
    case (uint *)0x25:
      goto FUN_0c1c5380;
    case (uint *)0x26:
      goto FUN_0c1c5396;
    case (uint *)0x27:
      goto code_r0x0c1c53d0;
    case (uint *)0x28:
      goto FUN_0c1c5282;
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
      goto FUN_0c1c546e;
    case (uint *)0x2e:
      puVar11 = (uint *)((int)puVar11 >> 0x20);
      goto FUN_0c1c546e;
    case (uint *)0x2f:
      goto FUN_0c1c549c;
    case (uint *)0x30:
      goto FUN_0c1c54c2;
    case (uint *)0x31:
      goto FUN_0c1c5518;
    case (uint *)0x32:
      goto FUN_0c1c552e;
    case (uint *)0x33:
      goto FUN_0c1c4f48;
    case (uint *)0x34:
      goto FUN_0c1c555c;
    case (uint *)0x35:
      uVar39 = CONCAT44(puVar10,(uint)puVar11 >> 0x1c);
      break;
    case (uint *)0x36:
      goto info_btn;
    case (uint *)0x37:
      puVar28 = (uint *)0x5135300;
      goto code_r0x0c1c5580;
    case (uint *)0x38:
      goto code_r0x0c1c55a0;
    case (uint *)0x39:
      goto FUN_0c1c55c6;
    case (uint *)0x40:
      goto FUN_0c1c4ec4;
    case (uint *)0x41:
      puVar11 = (uint *)0xc;
      goto code_r0x0c1c4ecc;
    case (uint *)0x42:
      goto code_r0x0c1c4ef2;
    case (uint *)0x43:
      unaff_r7 = &puStack_14;
      unaff_r8 = (uint *)0xc144d4c;
      puVar18 = in_stack_00000024;
    case (uint *)0x44:
      unaff_r10 = (uint *)(uint)*(byte *)((int)puVar18 + 0x12);
      puVar32 = puVar11;
      unaff_r9 = puVar10;
FUN_0c1c4fb8:
      uVar39 = CONCAT44(puVar18 + 2,unaff_r7 + 2);
      break;
    case (uint *)0x45:
      goto FUN_0c1c4fb8;
    case (uint *)0x46:
      break;
    case (uint *)0x47:
      goto FUN_0c1c4fde;
    case (uint *)0x48:
      puVar28 = puVar10;
      goto code_r0x0c1c5000;
    case (uint *)0x49:
      goto code_r0x0c1c51f6;
    case (uint *)0x4a:
      goto FUN_0c1c5022;
    case (uint *)0x4b:
      goto FUN_0c1c5036;
    case (uint *)0x4c:
      goto FUN_0c1c5058;
    case (uint *)0x4d:
    case (uint *)0x4e:
      goto focus_total_time_label;
    case (uint *)0x4f:
      goto FUN_0c1c508c;
    case (uint *)0x50:
      goto FUN_0c1c5094;
    case (uint *)0x51:
      uVar34 = (uint)puVar11 >> 4;
      goto code_r0x0c1c509e;
    case (uint *)0x52:
      goto FUN_0c1c50d8;
    case (uint *)0x53:
      goto code_r0x0c1c4f20;
    case (uint *)0x54:
      goto FUN_0c1c515e;
    case (uint *)0x55:
      goto FUN_0c1c5182;
    case (uint *)0x56:
      goto FUN_0c1c519c;
    case (uint *)0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (uint *)0x58:
      HintPreloadInstruction(uVar26 + 0x7e5);
      goto code_r0x0c1c51c6;
    case (uint *)0x59:
      goto FUN_0c1c5226;
    case (uint *)0x5d:
      goto FUN_0c1c55ce;
    default:
      goto LAB_0c144748;
    }
    unaff_r10 = (uint *)((uint)unaff_r10 & 1);
    unaff_r11 = (uint *)(int)(short)(ushort)puVar18[4];
    FUN_0c1ba580((int)uVar39,(int)(uVar39 >> 0x20));
    puVar27 = (uint *)(int)*(short *)((int)unaff_r7 + 10);
    puVar18 = unaff_r7[0xe];
    puVar30 = puVar24;
    if (unaff_r10 == (uint *)0x0) {
      if ((int)unaff_r8 < (int)puVar27) {
        return (uint *)0x0;
      }
      if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)unaff_r8) {
        return (uint *)0x0;
      }
    }
    else {
      bVar38 = SBORROW4((int)puVar27,(int)unaff_r8);
      bVar35 = (int)puVar27 - (int)unaff_r8 < 0;
      bVar37 = puVar27 == unaff_r8;
FUN_0c1c5058:
      if (!bVar37 && bVar35 == bVar38) {
        return (uint *)0x1;
      }
      if ((int)*(short *)((int)unaff_r7 + 0xe) < (int)unaff_r8) {
        return (uint *)0x1;
      }
    }
    puVar10 = (uint *)(int)(short)unaff_r7[2];
    puVar28 = (uint *)((int)puVar10 - (int)unaff_r9);
    puVar24 = puVar27;
    if ((int)((int)puVar10 + (int)unaff_r11) <= (int)unaff_r9) {
code_r0x0c1c5000:
      if ((int)(short)unaff_r7[3] - (int)unaff_r11 < (int)((int)unaff_r9 + (int)puVar30))
      goto code_r0x0c1c5010;
code_r0x0c1c5024:
      uVar39 = CONCAT44(puVar28,puVar32);
      if (unaff_r10 == (uint *)0x0) {
        if ((int)puVar30 < (int)puVar28) {
FUN_0c1c4fde:
          return (uint *)0x0;
        }
        if (-1 < (int)puVar28) {
FUN_0c1c5036:
          FUN_0c066740((int)uVar39,(int)(uVar39 >> 0x20));
        }
        puVar11 = (uint *)(((int)(short)unaff_r7[3] - (int)unaff_r9) + 1);
        if ((int)puVar11 < 1) {
          return (uint *)0x0;
        }
        if ((int)puVar30 <= (int)puVar11) {
          if (puVar28 != (uint *)0x0) {
            return (uint *)0x2;
          }
          if (puVar11 != puVar30) {
            return (uint *)0x2;
          }
          return (uint *)0x1;
        }
        uVar34 = (int)puVar30 - (int)puVar11;
      }
      else {
        puVar11 = (uint *)((uint)puVar28 & ~((int)puVar28 >> 0x1f));
        if ((int)puVar30 < (int)puVar11) {
          return (uint *)0x2;
        }
focus_total_time_label:
FUN_0c1c508c:
        uVar34 = (int)puVar30 - (int)puVar11;
        if ((int)uVar34 < 0) {
          return (uint *)0x2;
        }
      }
      puVar32 = (uint *)((int)puVar11 + (int)puVar32);
      goto code_r0x0c1c5050;
    }
code_r0x0c1c5010:
    bVar38 = SBORROW4((int)unaff_r8,(int)puVar24 + (int)unaff_r11);
    bVar35 = (int)unaff_r8 - (int)((int)puVar24 + (int)unaff_r11) < 0;
    in_r12 = (uint)*(short *)((int)unaff_r7 + 0xe);
FUN_0c1c501a:
    if (bVar35 == bVar38) {
      puVar11 = (uint *)(in_r12 - (int)unaff_r11);
      bVar38 = SBORROW4((int)unaff_r8,(int)puVar11);
      bVar35 = (int)unaff_r8 - (int)puVar11 < 0;
      bVar37 = unaff_r8 == puVar11;
FUN_0c1c5022:
      if (bVar37 || bVar35 != bVar38) goto code_r0x0c1c5024;
    }
FUN_0c1c5094:
    unaff_r8 = (uint *)((uint)unaff_r8 & 0xffff);
    uVar34 = (uint)puVar24 & 0xffff;
    unaff_r9 = (uint *)((int)unaff_r8 - uVar34);
code_r0x0c1c509e:
    iVar7 = (int)(short)unaff_r9;
    iVar12 = uVar34 - 1;
    if ((int)unaff_r11 <= iVar7) {
      iVar12 = iVar12 - in_r12;
    }
    sVar23 = (short)iVar12;
    if ((int)unaff_r11 <= iVar7) {
      in_r12 = ((uint)unaff_r9 & 0xffff) + iVar12;
    }
    puVar18 = (uint *)puVar18[5];
    if (iVar7 < (int)unaff_r11) {
      sVar23 = sVar23 - (short)unaff_r8;
    }
    iVar12 = ((ushort)unaff_r7[3] + 1) - (int)puVar10;
    uVar39 = CONCAT44(unaff_r11,iVar12) & 0xffffffffffff;
    if (iVar7 < (int)unaff_r11) {
      in_r12 = (uint)(short)(sVar23 + (short)unaff_r11);
    }
    else {
      in_r12 = in_r12 + ((uint)unaff_r11 & 0xffff);
      uVar39 = CONCAT44(unaff_r11,iVar12) & 0xffffffffffff;
    }
FUN_0c1c50d8:
    iVar7 = (int)(short)in_r12;
    puVar11 = puVar18 + 3;
    uVar22 = *(ushort *)(*puVar11 + iVar7 * 2);
    sVar23 = *(short *)(puVar18[2] + iVar7 * 2);
    iVar12 = puVar18[1] + (uint)uVar22;
    sVar4 = (short)(uVar39 >> 0x20);
    uVar29 = (((short)uVar39 + (short)puVar28) - sVar4) + sVar23;
    puVar18 = (uint *)(int)(short)uVar29;
    unaff_r8 = (uint *)(int)(short)(*(short *)(*puVar11 + (iVar7 + 1) * 2) - uVar22);
    unaff_r7[1] = (uint *)(uint)uVar29;
    puVar28 = (uint *)(int)(short)((sVar4 + (short)puVar28 + -1) - sVar23);
    unaff_r11 = puVar18;
    if (unaff_r10 != (uint *)0x0) {
      puVar11 = (uint *)((int)unaff_r8 + iVar12 + -1);
      for (unaff_r10 = puVar28; (int)(short)((short)puVar28 - (short)unaff_r10) < (int)unaff_r8;
          unaff_r10 = (uint *)((int)unaff_r10 + -1)) {
        unaff_r9 = (uint *)((int)puVar11 + -1);
        puVar10 = (uint *)(uint)(byte)~(byte)*puVar11;
        if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar30)) {
          cVar5 = *(char *)((int)puVar32 + (int)unaff_r11);
          *unaff_r7 = puVar10;
          cVar5 = FUN_0c1c04e8(puVar10,cVar5);
          puVar10 = *unaff_r7;
          *(char *)((int)puVar32 + (int)unaff_r11) = cVar5;
        }
code_r0x0c1c51f6:
        if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar30)) {
          cVar5 = FUN_0c1c04e8(puVar10,*(char *)((int)puVar32 + (int)unaff_r10));
          *(char *)((int)puVar32 + (int)unaff_r10) = cVar5;
        }
        unaff_r11 = (uint *)((int)unaff_r11 + 1);
        puVar11 = unaff_r9;
      }
      puVar11 = (uint *)((int)puVar28 + 1);
      if ((int)puVar30 <= (int)puVar28 + 1) {
        puVar11 = puVar30;
      }
      uVar26 = (uint)puVar11 & ~((int)puVar11 >> 0x1f);
      if ((int)puVar18 < (int)puVar30) {
        if ((int)puVar18 < (int)uVar26) {
code_r0x0c1c5222:
          uVar34 = 0;
        }
        else {
          uVar34 = (uint)(short)((short)unaff_r7[1] - (short)uVar26);
        }
      }
      else {
        if ((int)puVar30 < (int)uVar26) goto code_r0x0c1c5222;
        uVar34 = (uint)(short)((short)puVar30 - (short)uVar26);
      }
      puVar32 = (uint *)((int)puVar32 + uVar26);
code_r0x0c1c5050:
      FUN_0c066740(puVar32,uVar34);
      return (uint *)0x2;
    }
    unaff_r9 = (uint *)(iVar12 + (int)unaff_r8);
    unaff_r10 = puVar28;
    while( true ) {
      puVar11 = (uint *)(int)(short)((short)puVar28 - (short)unaff_r10);
      bVar38 = SBORROW4((int)unaff_r8,(int)puVar11);
      bVar35 = (int)unaff_r8 - (int)puVar11 < 0;
      bVar37 = unaff_r8 == puVar11;
FUN_0c1c515e:
      if (bVar37 || bVar35 != bVar38) break;
      unaff_r9 = (uint *)((int)unaff_r9 + -1);
      puVar24 = (uint *)(uint)*(byte *)unaff_r9;
      puVar10 = puVar18;
      if ((-1 < (int)unaff_r11) && ((int)unaff_r11 < (int)puVar30)) {
FUN_0c1c519c:
        puVar10 = puVar18;
        cVar5 = *(char *)((int)puVar32 + (int)unaff_r11);
        unaff_r7[1] = puVar24;
        cVar5 = FUN_0c1c04e8(puVar24,cVar5);
        puVar24 = unaff_r7[1];
        *(char *)((int)puVar32 + (int)unaff_r11) = cVar5;
      }
      if ((-1 < (int)unaff_r10) && ((int)unaff_r10 < (int)puVar30)) {
        cVar5 = FUN_0c1c04e8(puVar24,*(char *)((int)puVar32 + (int)unaff_r10));
        *(char *)((int)puVar32 + (int)unaff_r10) = cVar5;
      }
code_r0x0c1c51c6:
      puVar18 = puVar10;
      unaff_r10 = (uint *)((int)unaff_r10 + -1);
      unaff_r11 = (uint *)((int)unaff_r11 + 1);
    }
    if (-1 < (int)unaff_r8) {
      puVar18 = (uint *)((int)puVar18 + (int)unaff_r8);
    }
    if ((int)puVar30 <= (int)puVar18) {
      puVar18 = puVar30;
    }
    uVar34 = (uint)puVar18 & ~((int)puVar18 >> 0x1f);
    FUN_0c066740((char *)((int)puVar32 + uVar34),(int)puVar30 - uVar34);
    puVar10 = (uint *)((int)puVar28 + (1 - (int)unaff_r8));
    bVar38 = SBORROW4((int)puVar10,(int)puVar30);
    bVar35 = (int)puVar10 - (int)puVar30 < 0;
FUN_0c1c5182:
    if (bVar35 == bVar38) {
      puVar10 = puVar30;
    }
    uVar34 = (uint)puVar10 & ~((int)puVar10 >> 0x1f);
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
      puVar11 = (uint *)unaff_r9[0x2c];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc144739;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x2c] = 0;
      }
      if (unaff_r8 == (uint *)0x0) goto LAB_0c144744;
      uVar34 = 0xc14477b;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[0x2c] = (uint)puVar11;
LAB_0c14477e:
      if (puVar11 == (uint *)0x0) {
        return (uint *)0xe;
      }
    default:
      goto LAB_0c144748;
    case (uint *)0x36:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      puVar11 = (uint *)unaff_r9[0x2d];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc14479b;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x2d] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1447ad;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x2d] = (uint)puVar11;
        goto LAB_0c14477e;
      }
      goto LAB_0c144744;
    case (uint *)0x40:
      if ((unaff_r9[0x46] != 0) || (unaff_r9[0x46] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
        while ((puVar11 = (uint *)unaff_r9[0x46], puVar11 != (uint *)0x0 &&
               ((int)(puVar11[4] << 0x1e) < 0))) {
          unaff_r9[0x46] = *puVar11;
        }
      }
      uVar26 = unaff_r9[0x46];
      if (uVar26 == 0) {
        uVar34 = 0xc144ccf;
        uVar26 = FUN_0c13d3cc();
        unaff_r9[0x46] = uVar26;
        if (uVar26 == 0) goto LAB_0c144bd6;
      }
      puVar11 = *(uint **)(uVar26 + 4);
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc144ce3;
        puVar11 = (uint *)FUN_0c070790();
        *(undefined4 *)(uVar26 + 4) = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc144d33;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        *(uint **)(uVar26 + 4) = puVar11;
        if (puVar11 == (uint *)0x0) goto LAB_0c144bd6;
      }
      *(uint *)(uVar26 + 0x10) = *(uint *)(uVar26 + 0x10) | 2;
      goto LAB_0c144748;
    case (uint *)0x42:
      puVar11 = (uint *)unaff_r9[0xa6];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1447bd;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0xa6] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1447dd;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0xa6] = (uint)puVar11;
        if (puVar11 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      unaff_r9[8] = unaff_r9[8] | 0x40;
      goto LAB_0c144748;
    case (uint *)0x43:
      if (unaff_r9[0x49] != 0) {
        uVar34 = 0xc144805;
        FUN_0c070790();
        unaff_r9[0x49] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc14482f;
        uVar26 = FUN_0c06756c(unaff_r8);
        unaff_r9[0x49] = uVar26;
        if (uVar26 == 0) {
          return (uint *)0xe;
        }
      }
      puVar11 = (uint *)unaff_r9[0x49];
      if ((puVar11 != (uint *)0x0) && ((char)*puVar11 == '\0')) {
        uVar34 = 0xc144823;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x49] = 0;
      }
      goto LAB_0c144748;
    case (uint *)0x44:
      if (*(int *)(iRam200bdb24 + 0x28) == 0) {
        return (uint *)0xc;
      }
      puVar11 = (uint *)unaff_r9[0x2b];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc144873;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x2b] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc144887;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x2b] = (uint)puVar11;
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
      puVar11 = (uint *)unaff_r9[0x2a];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1448b7;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x2a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1448cb;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x2a] = (uint)puVar11;
        goto LAB_0c14477e;
      }
      goto LAB_0c144744;
    case (uint *)0x47:
      uVar34 = 0xc144917;
      puVar11 = (uint *)battery_aod_mode();
      goto LAB_0c144748;
    case (uint *)0x48:
      *(char *)(unaff_r9 + 0xa7) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x49:
      iVar12 = FUN_0c0667a4(unaff_r8,0x2f);
      if (iVar12 == 0) {
        uVar34 = func_0x0c434888(unaff_r8);
      }
      else {
        uVar34 = iVar12 - (int)unaff_r8;
      }
      if (0x19 < uVar34) {
        return (uint *)0x11;
      }
      FUN_0c0675c0(unaff_r7 + 0x14,unaff_r8,uVar34);
      *(undefined1 *)((int)unaff_r7 + uVar34 + 0x50) = 0;
      uVar34 = 0xc1449c3;
      puVar11 = (uint *)battery_brightness_state(unaff_r7 + 0x12,unaff_r7 + 0x14);
      if (puVar11 != (uint *)0x0) {
        return puVar11;
      }
      if ((int)unaff_r7[0x12] < 1) {
        return (uint *)0x4;
      }
      if (iVar12 == 0) {
LAB_0c144a2e:
        iVar12 = 3600000;
      }
      else {
        bVar2 = *(byte *)(iVar12 + 1);
        if (bVar2 == 0x6d) {
          iVar12 = 60000;
        }
        else if (bVar2 < 0x6e) {
          if (bVar2 != 100) {
            if (bVar2 != 0x68) goto LAB_0c1449e2;
            goto LAB_0c144a2e;
          }
          iVar12 = 86400000;
        }
        else {
          if (bVar2 != 0x73) {
LAB_0c1449e2:
            FUN_0c1409b0();
            return (uint *)0x4;
          }
          iVar12 = 1000;
        }
      }
      unaff_r10[10] = iVar12 / (int)unaff_r7[0x12];
      puVar11 = (uint *)0x0;
      goto LAB_0c144748;
    case (uint *)0x4a:
      *(char *)((int)unaff_r9 + 0x1e) = cVar5;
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
      uVar34 = 0xc144b4b;
      puVar32 = (uint *)FUN_0c14174c(unaff_r9 + 0x79,unaff_r8,8);
      if (puVar32 == (uint *)0x0) {
        if ((int)unaff_r9[0x79] < 0x200) {
          puVar11 = (uint *)0x0;
          if (-1 < (int)unaff_r9[0x79]) goto LAB_0c144748;
          puVar32 = (uint *)0xb;
        }
        else {
          puVar32 = (uint *)0x11;
        }
      }
      break;
    case (uint *)0x56:
      puVar11 = (uint *)unaff_r9[0xaf];
      unaff_r9[8] = unaff_r9[8] | 0x80;
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc144bb9;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0xaf] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc144bcd;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0xaf] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    case (uint *)0x58:
      *(char *)(unaff_r9 + 0xae) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x5a:
      *(char *)((int)unaff_r9 + 0x27) = (char)unaff_r7[9];
      goto LAB_0c144748;
    case (uint *)0x63:
      uVar34 = 0xc1447f3;
      puVar11 = (uint *)FUN_0c44cdb0(unaff_r9 + 0x1a,unaff_r8);
      puVar32 = puVar11;
      goto joined_r0x0c146de2;
    case (uint *)0x64:
      puVar11 = (uint *)unaff_r9[0x4a];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc144843;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x4a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc144857;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x4a] = (uint)puVar11;
        goto LAB_0c14477e;
      }
      goto LAB_0c144744;
    case (uint *)0x65:
      *(char *)((int)unaff_r9 + 0x26) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x66:
      *(char *)((int)unaff_r9 + 0x2b9) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x67:
      puVar11 = (uint *)unaff_r10[4];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1448db;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r10[4] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc144905;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r10[4] = (uint)puVar11;
        if (puVar11 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      if (1 < *(byte *)((int)unaff_r10 + 0x19)) {
        uVar34 = 0xc1448f7;
        puVar11 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x01';
      goto LAB_0c144748;
    case (uint *)0x68:
      puVar11 = (uint *)unaff_r10[4];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc144923;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r10[4] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc144947;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r10[4] = (uint)puVar11;
        if (puVar11 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      if ((*(byte *)((int)unaff_r10 + 0x19) & 0xfd) != 0) {
        uVar34 = 0xc144959;
        puVar11 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x02';
      goto LAB_0c144748;
    case (uint *)0x69:
      uVar34 = 0xc144971;
      puVar32 = (uint *)FUN_0c1408e0();
      if (puVar32 == (uint *)0x0) {
        uVar26 = (uint)unaff_r7[0x14];
        uVar20 = (uint)unaff_r7[0x15];
        unaff_r9[0x8a] = uVar26;
        unaff_r9[0x8b] = uVar20;
        unaff_r9[0x88] = uVar26;
        unaff_r9[0x89] = uVar20;
        puVar11 = (uint *)0x0;
        goto LAB_0c144748;
      }
      break;
    case (uint *)0x6a:
      if ((unaff_r11 == (uint *)0x0) || ((*(uint *)(iRam200bdb24 + 0x10) & 0x4800008) != 0)) {
        *(char *)((int)unaff_r9 + 0x1d) = cVar5;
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
      *(char *)(unaff_r9 + 0x6f) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x72:
      *(char *)((int)unaff_r9 + 0x1bb) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x73:
      uVar34 = 0xc144b75;
      puVar32 = (uint *)FUN_0c14174c(unaff_r9 + 0x1c,unaff_r8,10);
      if (puVar32 == (uint *)0x0) {
        puVar11 = (uint *)0x0;
        if ((int)(unaff_r9[0x1c] + 1) < 0 == SCARRY4(unaff_r9[0x1c],1)) goto LAB_0c144748;
        puVar32 = (uint *)0xa;
      }
      break;
    case (uint *)0x74:
      puVar11 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1b);
      if ((int)puVar11 < 0) {
        *(char *)((int)unaff_r9 + 0x1bf) = cVar5;
        goto LAB_0c144748;
      }
      puVar32 = (uint *)0xc;
      break;
    case (uint *)0x75:
      *(char *)(unaff_r9 + 0x66) = cVar5;
      goto LAB_0c144748;
    case (uint *)0x76:
      iVar12 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
      if (iVar12 == 0) {
        uVar34 = 0xc144c1b;
        iVar12 = FUN_0c06f4ac();
        puVar11 = (uint *)(iVar12 + 0x138);
        unaff_r10[2] = (uint)puVar11;
      }
      else {
        uVar34 = 0xc144bed;
        puVar32 = (uint *)FUN_0c064ea8(unaff_r8,0x2c65c350);
        if (puVar32 == (uint *)0x0) {
          uVar34 = 0xc144bfb;
          puVar11 = (uint *)battery_aod_mode();
        }
        else {
          puVar11 = puVar32;
          if ((char)unaff_r10[3] != '\0') {
            uVar34 = 0xc144c0b;
            puVar11 = (uint *)FUN_0c06a1e0(unaff_r10[2]);
          }
          unaff_r10[2] = (uint)puVar32;
          *(char *)(unaff_r10 + 3) = '\x01';
        }
      }
      goto LAB_0c144748;
    case (uint *)0x77:
      puVar11 = (uint *)unaff_r9[0x23];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc144c2f;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x23] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc144c43;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x23] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    case (uint *)0x78:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x17) {
        return (uint *)0xc;
      }
      puVar11 = (uint *)unaff_r9[0x69];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc144c5f;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x69] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc144c73;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x69] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    case (uint *)0x79:
      uVar34 = 0xc144c8d;
      puVar32 = (uint *)FUN_0c1408e0();
      if (puVar32 == (uint *)0x0) {
        uVar26 = (uint)unaff_r7[0x15];
        unaff_r9[0x1e] = (uint)unaff_r7[0x14];
        unaff_r9[0x1f] = uVar26;
        puVar11 = (uint *)0x0;
        goto LAB_0c144748;
      }
      break;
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
      puVar24 = (uint *)((int)unaff_r7[0xb] - 0x31);
      if (((uint)puVar24 & 0xff) < 9) {
        puVar18 = (uint *)0xc145614;
        switch(puVar24) {
        case (uint *)0x0:
          *(ushort *)puVar10 = (ushort)puVar28;
          goto code_r0x0c1c5644;
        case (uint *)0x1:
          goto FUN_0c1c564c;
        case (uint *)0x2:
          goto FUN_0c1c5656;
        case (uint *)0x3:
          puVar15 = &UNK_0c1c5664;
          goto code_r0x0c1c5662;
        case (uint *)0x4:
        case (uint *)0x5:
        case (uint *)0x6:
        case (uint *)0x7:
FUN_0c1c4748:
          *(byte *)(unaff_r7 + 0x11) =
               (byte)puVar18 | (byte)(((uint)*(byte *)(*puVar24 + 0x10) << 0x1c) >> 0x1f);
          unaff_r7[3] = (uint *)((uint)puVar32 & 2);
          if ((bVar2 & 2) != 0) {
            unaff_r8[2] = *unaff_r8;
            unaff_r8[3] = unaff_r8[1];
            uVar22 = (*(ushort *)((int)unaff_r8 + 10) + *(ushort *)((int)unaff_r8 + 0x12)) - 1;
            if ((short)*(ushort *)((int)unaff_r8 + 6) <= (short)uVar22) {
              uVar22 = *(ushort *)((int)unaff_r8 + 6);
            }
            *(ushort *)((int)unaff_r8 + 0xe) = uVar22;
          }
          goto code_r0x0c1c47a6;
        case (uint *)0x8:
          goto FUN_0c1c5676;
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
      puVar11 = (uint *)unaff_r9[0x4c];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc14570d;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x4c] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145721;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x4c] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    }
    if (unaff_r7[0xb] != (uint *)0x42) goto LAB_0c144748;
    puVar11 = (uint *)unaff_r9[0x4d];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc1456bf;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[0x4d] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = 0xc1456d3;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[0x4d] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x32:
    uVar34 = 0xc145731;
    puVar11 = (uint *)battery_aod_mode();
    goto LAB_0c144748;
  case (uint *)0x33:
    uVar34 = 0xc14573d;
    puVar11 = (uint *)battery_aod_mode();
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
    puVar11 = (uint *)unaff_r9[1];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc145767;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[1] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = 0xc14577b;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[1] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x42:
    *(char *)((int)unaff_r9 + 0xff) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x43:
    uVar34 = 0xc14586b;
    iVar12 = func_0x0c434c78(unaff_r8,0x2c62b0ac);
    if (iVar12 == 0) {
      *(char *)((int)unaff_r9 + 0x25) = '\x01';
      unaff_r9[0x10] = 0;
      unaff_r9[0x11] = 0;
      puVar11 = (uint *)0x0;
LAB_0c1458a4:
      *(char *)(unaff_r9 + 9) = '\x01';
      goto LAB_0c144748;
    }
    if ((char)*unaff_r8 == '-') {
      return (uint *)0xb;
    }
    iVar12 = alarm_enable_alarm(unaff_r8,unaff_r7 + 0x14,0,unaff_r9 + 0x10);
    if (iVar12 == 1) {
      return (uint *)0x11;
    }
    if ((iVar12 != 2) && (puVar32 = unaff_r7[0x14], unaff_r8 != puVar32)) {
      uVar34 = 0xc145899;
      iVar12 = func_0x0c434888(unaff_r8);
      puVar11 = (uint *)(iVar12 + (int)unaff_r8);
      if (puVar32 == puVar11) {
        *(char *)((int)unaff_r9 + 0x25) = '\0';
        goto LAB_0c1458a4;
      }
    }
    puVar32 = (uint *)0xa;
    break;
  case (uint *)0x44:
    puVar11 = (uint *)unaff_r9[0x21];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc145bd1;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[0x21] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = 0xc145be5;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[0x21] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x45:
    switch(unaff_r7[0xb]) {
    case (uint *)0x0:
      uVar34 = 0xc145d5b;
      puVar11 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4e,unaff_r9 + 0x5e);
      goto LAB_0c144748;
    default:
      return (uint *)0x2;
    case (uint *)0x30:
      puVar11 = (uint *)unaff_r9[0x5d];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1461d1;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x5d] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1461e5;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x5d] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x31:
      puVar11 = (uint *)unaff_r9[0x5f];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1461f7;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x5f] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc14620b;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x5f] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x32:
      puVar11 = (uint *)unaff_r9[0x4b];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc14621d;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x4b] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc146231;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x4b] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x33:
      puVar11 = (uint *)unaff_r9[0x57];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc14624b;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x57] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc14625f;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x57] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x34:
      puVar11 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)puVar11 < 0) {
        *(char *)((int)unaff_r9 + 0x291) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x35:
      puVar11 = (uint *)unaff_r9[0x2f];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146285;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x2f] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc146299;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x2f] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x36:
      puVar11 = (uint *)unaff_r9[0x53];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1462ab;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x53] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1462bf;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x53] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x37:
      puVar11 = (uint *)unaff_r9[0x55];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1462d1;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x55] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1462e5;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x55] = (uint)puVar11;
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
      puVar11 = (uint *)unaff_r9[100];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc14634d;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[100] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc146361;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[100] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x44:
      puVar11 = (uint *)unaff_r9[0x65];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146373;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x65] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc146387;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x65] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x45:
      puVar11 = (uint *)unaff_r9[0x68];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146399;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x68] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1463ad;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x68] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x46:
      puVar11 = (uint *)unaff_r9[0x62];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145f01;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x62] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145f15;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x62] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x4f:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)((int)unaff_r9 + 0x296) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x50:
      puVar11 = (uint *)unaff_r9[0x59];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146059;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x59] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc14606d;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x59] = (uint)puVar11;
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
      puVar11 = (uint *)unaff_r9[0x52];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145d69;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x52] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145d7d;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x52] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x62:
      puVar11 = (uint *)unaff_r9[0x50];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145d8f;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x50] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145da3;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x50] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x63:
      puVar11 = (uint *)unaff_r9[0x5a];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145db5;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x5a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145dc9;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x5a] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x64:
      puVar11 = (uint *)unaff_r9[0x5c];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145ddb;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x5c] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145def;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x5c] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x65:
      puVar11 = (uint *)unaff_r9[0x5e];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145e01;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x5e] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145e15;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x5e] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x66:
      if (unaff_r9[99] != 0) {
        uVar34 = 0xc145e27;
        FUN_0c070790();
        unaff_r9[99] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145e55;
        uVar26 = FUN_0c06756c(unaff_r8);
        unaff_r9[99] = uVar26;
        if (uVar26 == 0) goto LAB_0c144bd6;
      }
      puVar11 = (uint *)unaff_r9[99];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145e43;
        puVar11 = (uint *)free_incoming_data(puVar11,0x2c625a16);
        if (puVar11 != (uint *)0x0) {
          return (uint *)0x8;
        }
      }
      goto LAB_0c144748;
    case (uint *)0x67:
      puVar11 = (uint *)unaff_r9[0x54];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145e6b;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x54] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145e7f;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x54] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x68:
      puVar11 = (uint *)unaff_r9[0x60];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145e9b;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x60] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145eaf;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x60] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x69:
      if (unaff_r9[0x61] != 0) {
        FUN_0c070790();
        unaff_r9[0x61] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = FUN_0c06756c(unaff_r8);
        unaff_r9[0x61] = uVar34;
        if (uVar34 == 0) goto LAB_0c144bd6;
      }
      if (unaff_r9[0x61] != 0) {
        uVar34 = 0xc145eef;
        puVar11 = (uint *)func_0x0c434888();
        if (puVar11 == (uint *)0x20) goto LAB_0c144748;
      }
      return (uint *)0x4;
    case (uint *)0x6a:
      puVar11 = (uint *)unaff_r9[0x56];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145f27;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x56] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145f3b;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x56] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6b:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      puVar11 = (uint *)unaff_r9[0x30];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145f5d;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x30] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145f71;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x30] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6c:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      puVar11 = (uint *)unaff_r9[0x31];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc145f8d;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x31] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc145fa1;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x31] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x6d:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      if (unaff_r9[0x32] != 0) {
        FUN_0c070790();
        unaff_r9[0x32] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = FUN_0c06756c(unaff_r8);
        unaff_r9[0x32] = uVar34;
        if (uVar34 == 0) goto LAB_0c144bd6;
      }
      uVar26 = unaff_r9[0x32];
      goto LAB_0c145fce;
    case (uint *)0x6e:
      if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) {
        *(char *)(unaff_r9 + 0xa4) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x6f:
      puVar11 = (uint *)(*(int *)(iRam200bdb24 + 0x10) << 0x1d);
      if ((int)puVar11 < 0) {
        *(char *)((int)unaff_r9 + 0x295) = cVar5;
      }
      goto LAB_0c144748;
    case (uint *)0x70:
      puVar11 = (uint *)unaff_r9[0x58];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146033;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x58] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc146047;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x58] = (uint)puVar11;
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
      puVar11 = (uint *)unaff_r9[0x33];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1460df;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x33] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1460f3;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x33] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x76:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      puVar11 = (uint *)unaff_r9[0x34];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146111;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x34] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc146125;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x34] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x77:
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 0x11) {
        return (uint *)0xc;
      }
      if (unaff_r9[0x35] != 0) {
        FUN_0c070790();
        unaff_r9[0x35] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = FUN_0c06756c(unaff_r8);
        unaff_r9[0x35] = uVar34;
        if (uVar34 == 0) goto LAB_0c144bd6;
      }
      uVar26 = unaff_r9[0x35];
LAB_0c145fce:
      uVar34 = 0xc145fd3;
      puVar11 = (uint *)free_incoming_data(uVar26,0x2c65ef27);
      if (puVar11 == (uint *)0x0) {
        return (uint *)0xc;
      }
      goto LAB_0c144748;
    case (uint *)0x78:
      uVar34 = 0xc146177;
      puVar11 = (uint *)FUN_0c1400e8(unaff_r8,unaff_r9 + 0x4f,unaff_r9 + 0x5f);
      goto LAB_0c144748;
    case (uint *)0x79:
      puVar11 = (uint *)unaff_r9[0x51];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146185;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x51] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc146199;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x51] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      break;
    case (uint *)0x7a:
      puVar11 = (uint *)unaff_r9[0x5b];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1461ab;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x5b] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1461bf;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x5b] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
    }
    goto LAB_0c144744;
  case (uint *)0x46:
    uVar34 = unaff_r9[0x81];
    unaff_r7[0x10] = (uint *)0x0;
    unaff_r7[0x11] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    unaff_r7[0x14] = (uint *)0x0;
    if (uVar34 == 0) {
      uVar34 = FUN_0c142e70(0,1);
      unaff_r9[0x80] = uVar34;
      if (uVar34 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        FUN_0c1242c4(unaff_r7[0x14]);
        FUN_0c070790(0);
        return (uint *)0x4;
      }
      unaff_r9[0x81] = uVar34;
    }
    puVar17 = (undefined1 *)FUN_0c06756c(unaff_r8);
    if (puVar17 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
      FUN_0c1242c4(unaff_r7[0x14]);
      FUN_0c070790(0);
      return (uint *)0x4;
    }
    puVar9 = (undefined1 *)FUN_0c0667a4(puVar17,0x3d);
    unaff_r7[0xe] = (uint *)puVar9;
    if (puVar9 == (undefined1 *)0x0) {
      battery_aod_mode(unaff_r9[0xb1],0x2c659a9b);
      FUN_0c070790(puVar17);
      return (uint *)0x4;
    }
    puVar25 = puVar17;
    if (puVar9 <= puVar17) {
      puVar25 = (undefined1 *)0x0;
    }
    unaff_r7[6] = (uint *)puVar25;
    unaff_r7[0xe] = (uint *)(puVar9 + 1);
    *puVar9 = 0;
    if ((*(char *)unaff_r7[0xe] == '(') && (unaff_r7[0xb] != (uint *)0x73)) {
      in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
      in_stack_00000008 = (uint *)0x0;
      in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
      in_stack_00000004 = (uint *)0x0;
      iVar12 = FUN_0c143608();
      if (iVar12 < 0) {
        FUN_0c070790(puVar17);
        return (uint *)0x4;
      }
      uVar34 = FUN_0c142e70(unaff_r9[0x81],1);
      if (uVar34 == 0) {
        battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
        FUN_0c1242c4(unaff_r7[0x14]);
        FUN_0c070790(puVar17);
        return (uint *)0x4;
      }
      uVar26 = (uint)unaff_r7[0x14];
      unaff_r9[0x81] = uVar34;
      *(uint *)(uVar34 + 0x20) = uVar26;
      unaff_r7[0x14] = (uint *)0x0;
      if (unaff_r7[0x10] != (uint *)0x0) {
        iVar12 = FUN_0c06756c();
        *(int *)(uVar34 + 0x18) = iVar12;
        if (iVar12 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          FUN_0c1242c4(unaff_r7[0x14]);
          FUN_0c070790(puVar17);
          return (uint *)0x4;
        }
      }
LAB_0c146726:
      if (unaff_r7[6] != (uint *)0x0) {
        iVar12 = FUN_0c06756c(unaff_r7[6]);
        *(int *)(uVar34 + 0x10) = iVar12;
        if (iVar12 == 0) {
          battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
          FUN_0c1242c4(unaff_r7[0x14]);
          FUN_0c070790(puVar17);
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
          if (unaff_r7[0xb] == (uint *)0x73) goto LAB_0c14684c;
          uVar34 = 0;
          unaff_d8 = 0xffffffffffffffff;
          do {
            unaff_r7[0xe] = (uint *)((int)unaff_r7[0xe] + 1);
            in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
            in_stack_00000008 = (uint *)(unaff_r7 + 0x12);
            in_stack_00000004 = (uint *)(unaff_r7 + 0x11);
            in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
            uVar26 = FUN_0c143608();
            unaff_r7[0xb] = (uint *)uVar26;
            if ((int)uVar26 < 0) {
              FUN_0c070790(puVar17);
              return (uint *)0x4;
            }
            if (((uVar34 == 0) && (uVar34 = unaff_r9[0x81], unaff_r7[0xb] == (uint *)0x2c)) &&
               (uVar34 = FUN_0c142e70(uVar34,1), uVar34 == 0)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              FUN_0c1242c4(unaff_r7[0x14]);
              FUN_0c070790(puVar17);
              return (uint *)0x4;
            }
            iVar12 = FUN_0c1442d4(uVar34,unaff_r7[0xf],1,(int)unaff_r7 + 0x37);
            if (iVar12 == 0) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
              FUN_0c1242c4(unaff_r7[0x14]);
              FUN_0c070790(puVar17);
              return (uint *)0x4;
            }
            *(uint **)(iVar12 + 0x20) = unaff_r7[0x14];
            uVar26 = unaff_r9[0xb1];
            unaff_r7[0x14] = (uint *)0x0;
            *(uint *)(iVar12 + 0x40) = uVar26;
            if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
              if ((int)(uint)(*(int *)(iVar12 + 0x30) == 0) <= *(int *)(iVar12 + 0x34)) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
                FUN_0c070790(puVar17);
                return (uint *)0x4;
              }
              FUN_0c070790(*(undefined4 *)(iVar12 + 0xc));
              *(undefined8 *)(iVar12 + 0x30) = 0xffffffffffffffff;
              *(undefined4 *)(iVar12 + 0xc) = 0;
              *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
            }
            if (unaff_r7[0x11] != (uint *)0x0) {
              iVar7 = FUN_0c06756c();
              *(int *)(iVar12 + 0x14) = iVar7;
              if (iVar7 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                FUN_0c1242c4(unaff_r7[0x14]);
                FUN_0c070790(puVar17);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x10] != (uint *)0x0) {
              iVar7 = FUN_0c06756c();
              *(int *)(iVar12 + 0x18) = iVar7;
              if (iVar7 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                FUN_0c1242c4(unaff_r7[0x14]);
                FUN_0c070790(puVar17);
                return (uint *)0x4;
              }
            }
            if (unaff_r7[0x12] != (uint *)0x0) {
              iVar7 = FUN_0c06756c();
              *(int *)(iVar12 + 0x1c) = iVar7;
              if (iVar7 == 0) {
                battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
                FUN_0c1242c4(unaff_r7[0x14]);
                FUN_0c070790(puVar17);
                return (uint *)0x4;
              }
            }
          } while (unaff_r7[0xb] != (uint *)0x0);
          uVar34 = *(uint *)(unaff_r9[0x81] + 0x24);
          goto LAB_0c146726;
        }
        if (*pcVar6 == '<') {
          if (unaff_r7[0xb] == (uint *)0x73) {
LAB_0c14684c:
            unaff_r7[0xf] = (uint *)pcVar6;
            unaff_r7[0xb] = (uint *)0x0;
            goto LAB_0c146852;
          }
          unaff_r7[0xe] = (uint *)(pcVar6 + 1);
          in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
          in_stack_00000008 = (uint *)(unaff_r7 + 0x12);
          in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
          in_stack_00000004 = (uint *)0x0;
          uVar34 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar34;
          if ((int)uVar34 < 0) {
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
          uVar34 = FUN_0c1442d4(unaff_r9[0x81],unaff_r7[0xf],0,(int)unaff_r7 + 0x37);
          if (uVar34 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
          *(uint **)(uVar34 + 0x20) = unaff_r7[0x14];
          uVar26 = unaff_r9[0xb1];
          unaff_r7[0x14] = (uint *)0x0;
          *(uint *)(uVar34 + 0x40) = uVar26;
          if (*(char *)((int)unaff_r7 + 0x37) == '\x1a') {
            if ((int)(uint)(*(int *)(uVar34 + 0x30) == 0) <= *(int *)(uVar34 + 0x34)) {
              battery_aod_mode(unaff_r9[0xb1],0x2c659a4c);
              FUN_0c070790(puVar17);
              return (uint *)0x4;
            }
            FUN_0c070790(*(undefined4 *)(uVar34 + 0xc));
            *(undefined4 *)(uVar34 + 0x30) = 0xffffffff;
            *(undefined4 *)(uVar34 + 0x34) = 0xffffffff;
            *(undefined4 *)(uVar34 + 0xc) = 0;
            *(undefined1 *)((int)unaff_r7 + 0x37) = 0;
          }
        }
        else {
          if (unaff_r7[0xb] == (uint *)0x73) goto LAB_0c14684c;
          in_stack_0000000c = (uint *)(unaff_r7 + 0x14);
          in_stack_00000008 = (uint *)(unaff_r7 + 0x12);
          in_stack_00000004 = (uint *)(unaff_r7 + 0x11);
          in_stack_00000000 = (uint *)(unaff_r7 + 0x10);
          uVar34 = FUN_0c143608();
          unaff_r7[0xb] = (uint *)uVar34;
          if ((int)uVar34 < 0) {
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
LAB_0c146852:
          uVar34 = unaff_r9[0x81];
          iVar12 = FUN_0c06756c(unaff_r7[0xf]);
          if (iVar12 == 0) {
LAB_0c146874:
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
          uVar34 = FUN_0c142e70(uVar34,2);
          if (uVar34 == 0) {
            FUN_0c070790(iVar12);
            goto LAB_0c146874;
          }
          *(int *)(uVar34 + 0xc) = iVar12;
          *(uint **)(uVar34 + 0x20) = unaff_r7[0x14];
          unaff_r7[0x14] = (uint *)0x0;
        }
        if (unaff_r7[0x11] != (uint *)0x0) {
          iVar12 = FUN_0c06756c();
          *(int *)(uVar34 + 0x14) = iVar12;
          if (iVar12 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x10] != (uint *)0x0) {
          iVar12 = FUN_0c06756c();
          *(int *)(uVar34 + 0x18) = iVar12;
          if (iVar12 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
            return (uint *)0x4;
          }
        }
        if (unaff_r7[0x12] != (uint *)0x0) {
          iVar12 = FUN_0c06756c();
          *(int *)(uVar34 + 0x1c) = iVar12;
          if (iVar12 == 0) {
            battery_aod_mode(unaff_r9[0xb1],0x2c659a20);
            FUN_0c1242c4(unaff_r7[0x14]);
            FUN_0c070790(puVar17);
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
        FUN_0c070790(puVar17);
        return (uint *)0x4;
      }
      unaff_r9[0x81] = *(uint *)(unaff_r9[0x81] + 4);
    }
    FUN_0c070790(puVar17);
    goto LAB_0c14658a;
  case (uint *)0x47:
    if (unaff_r7[0xb] == (uint *)0x61) {
      puVar11 = (uint *)unaff_r9[0x6a];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146981;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x6a] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc146995;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x6a] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    }
    *(char *)(unaff_r9 + 0x6d) = '\x01';
    goto LAB_0c144748;
  case (uint *)0x48:
    if ((char)*unaff_r8 == '@') {
      uVar34 = func_0x0c434c78((char *)((int)unaff_r8 + 1),0x2c62b0ac);
      unaff_r7[6] = (uint *)uVar34;
      if (uVar34 == 0) {
        iVar12 = FUN_0c06f4ac();
        iVar12 = iVar12 + 0xc4;
      }
      else {
        iVar12 = FUN_0c064ea8((char *)((int)unaff_r8 + 1),0x2c65c306);
        if (iVar12 == 0) {
          uVar34 = 0xc146a59;
          puVar11 = (uint *)battery_aod_mode();
          goto LAB_0c144748;
        }
      }
      uVar34 = 0xc1469fb;
      puVar32 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar12);
      if (puVar32 == (uint *)0x0) {
        uVar26 = (uint)unaff_r7[0x14];
        if (uVar26 == 0) {
          puVar11 = (uint *)0x0;
          if (unaff_r7[6] == (uint *)0x0) goto LAB_0c144748;
        }
        else {
          iVar7 = FUN_0c0669a4(uVar26,0x2c77f9e2);
          unaff_d8 = CONCAT44(unaff_r9 + 0x7f,unaff_r9 + 0x7e);
          while (puVar30 = puVar32, iVar7 != 0) {
            puVar11 = unaff_r9 + 0x7f;
            if (unaff_r7[0xb] != (uint *)0x70) {
              puVar11 = unaff_r9 + 0x7e;
            }
            puVar30 = (uint *)read_cb(puVar11);
            if (puVar30 != (uint *)0x0) break;
            iVar7 = FUN_0c0669a4(0,0x2c77f9e2);
          }
          uVar34 = 0xc146a2d;
          puVar11 = (uint *)FUN_0c070790(uVar26);
          puVar32 = puVar30;
          if (unaff_r7[6] == (uint *)0x0) goto joined_r0x0c146de2;
        }
      }
      else if (unaff_r7[6] == (uint *)0x0) {
        return puVar32;
      }
      uVar34 = 0xc146a37;
      puVar11 = (uint *)FUN_0c06a1e0(iVar12);
      goto joined_r0x0c146de2;
    }
    if (unaff_r7[0xb] == (uint *)0x70) {
      puVar11 = unaff_r9 + 0x7f;
    }
    else {
      puVar11 = unaff_r9 + 0x7e;
    }
    uVar34 = 0xc146a93;
    puVar11 = (uint *)read_cb(puVar11,unaff_r8);
    puVar32 = puVar11;
    goto joined_r0x0c146de2;
  case (uint *)0x49:
    *(char *)(unaff_r9 + 0x41) = cVar5;
    *(char *)((int)unaff_r9 + 0x103) = cVar5;
LAB_0c14658a:
    uVar34 = 0xc146591;
    puVar11 = (uint *)FUN_0c142c30();
    if (puVar11 == (uint *)0x0) goto LAB_0c144748;
    puVar32 = (uint *)0x4;
    break;
  case (uint *)0x4a:
    *(char *)(unaff_r9 + 0xa0) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x4b:
    uVar34 = 0xc146ae3;
    puVar11 = (uint *)FUN_0c1405dc(unaff_r8);
    if (puVar11 == (uint *)0x0) goto LAB_0c144748;
    FUN_0c1409b0();
    puVar32 = (uint *)0x15;
    break;
  case (uint *)0x4c:
    uVar26 = (uint)unaff_r7[0xb];
    *(char *)((int)unaff_r9 + 0x106) = cVar5;
    if (uVar26 == 0x74) {
      *(char *)((int)unaff_r9 + 0x107) = cVar5;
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
        puVar11 = (uint *)unaff_r9[0x20];
        if (puVar11 != (uint *)0x0) {
          uVar34 = 0xc146bab;
          puVar11 = (uint *)FUN_0c070790();
          unaff_r9[0x20] = 0;
        }
        if (unaff_r8 == (uint *)0x0) goto LAB_0c144744;
        uVar34 = 0xc146bbf;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x20] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      if (unaff_r7[0xb] != (uint *)0x63) goto LAB_0c146bfc;
      *(char *)(unaff_r9 + 0xb0) = cVar5 + '\x01';
    }
    goto LAB_0c144748;
  case (uint *)0x50:
    puVar11 = (uint *)unaff_r9[0x22];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc146c99;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[0x22] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = 0xc146cad;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[0x22] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x51:
    if ((char)*unaff_r8 == '+') {
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
      puVar11 = unaff_r9 + 0x74;
    }
    else if ((char)*unaff_r8 == '-') {
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
      puVar11 = unaff_r9 + 0x73;
    }
    else {
      puVar11 = unaff_r9 + 0x72;
    }
    uVar34 = 0xc146cd7;
    puVar11 = (uint *)read_cb(puVar11,unaff_r8);
    puVar32 = puVar11;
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
      uVar34 = 0xc146e07;
      puVar11 = (uint *)FUN_0c13d3cc();
      unaff_r9[0x48] = (uint)puVar11;
      puVar32 = puVar11;
      if (puVar11 == (uint *)0x0) goto LAB_0c144bd6;
    }
    uVar26 = puVar32[4];
    puVar32[4] = uVar26 | 8;
    if ((char)*unaff_r8 != '\0') {
      if (puVar32[3] != 0) {
        FUN_0c070790();
        puVar32[3] = 0;
      }
      uVar34 = 0xc146e53;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      puVar32[3] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    puVar32[4] = uVar26 | 0x18;
    goto LAB_0c144748;
  case (uint *)0x55:
    puVar11 = (uint *)unaff_r9[0x36];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc146e89;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[0x36] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = 0xc146e9d;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[0x36] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x56:
    if (unaff_r11 == (uint *)0x0) goto LAB_0c144748;
    puVar32 = (uint *)0x7;
    break;
  case (uint *)0x58:
    puVar11 = (uint *)unaff_r9[0x67];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc147017;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[0x67] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = 0xc14702b;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[0x67] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x59:
    uVar34 = 0xc147063;
    puVar32 = (uint *)battery_brightness_state(unaff_r9 + 0x28,unaff_r8);
    if (puVar32 == (uint *)0x0) {
      puVar11 = (uint *)0x0;
      if (unaff_r9[0x29] == 0) {
        unaff_r9[0x29] = 0x1e;
      }
      goto LAB_0c144748;
    }
    break;
  case (uint *)0x5a:
    uVar26 = (uint)unaff_r7[0xb];
    if (uVar26 != 0x62) {
      if (uVar26 == 99) {
        *(char *)(unaff_r10 + 0xd) = cVar5;
      }
      else if (uVar26 == 0) {
        *(char *)(unaff_r10 + 0xb) = cVar5;
      }
      goto LAB_0c144748;
    }
    uVar34 = 0xc1470a1;
    puVar32 = (uint *)battery_brightness_state(unaff_r10 + 0xc,unaff_r8);
    if (puVar32 == (uint *)0x0) {
      puVar11 = (uint *)0x0;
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
    *(char *)((int)unaff_r9 + 0xfe) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x62:
    if (unaff_r7[0xb] == (uint *)0x61) {
      if (-1 < *(int *)(iRam200bdb24 + 0x10) << 7) {
        return (uint *)0xc;
      }
      puVar11 = (uint *)unaff_r9[5];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc1457c5;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[5] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc1457d9;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[5] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    }
    if (unaff_r7[0xb] != (uint *)0x62) {
      if ((char)*unaff_r8 == '@') {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
LAB_0c145798:
        uVar34 = 0xc1457a3;
        puVar11 = (uint *)read_cb(unaff_r9 + 4,unaff_r8);
      }
      else {
        iVar12 = FUN_0c0667a4(unaff_r8,0x3d);
        if (iVar12 == 0) goto LAB_0c145798;
        uVar34 = 0xc145829;
        puVar11 = (uint *)read_cb(unaff_r9 + 2,unaff_r8);
      }
      if (puVar11 != (uint *)0x0) {
        return puVar11;
      }
      goto LAB_0c144748;
    }
    if (-1 < *(int *)(iRam200bdb24 + 0x10) << 3) {
      return (uint *)0xc;
    }
    puVar11 = (uint *)unaff_r9[6];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc1457f7;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[6] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = 0xc14580b;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[6] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x63:
    puVar11 = (uint *)unaff_r9[3];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc145847;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[3] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = 0xc14585b;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[3] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    goto LAB_0c144744;
  case (uint *)0x64:
    unaff_r7[0x14] = (uint *)0x0;
    unaff_r7[0x12] = (uint *)0x0;
    if (unaff_r7[0xb] == (uint *)0x65) {
      pcVar6 = (char *)FUN_0c0667a4(unaff_r8,0x3d);
      if ((pcVar6 == (char *)0x0) &&
         (pcVar6 = (char *)FUN_0c0667a4(unaff_r8,0x40), pcVar6 == (char *)0x0)) {
        if (unaff_r8 == (uint *)0x0) {
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
          puVar11 = unaff_r8;
LAB_0c1459b8:
          uVar34 = FUN_0c06756c(puVar11);
          unaff_r7[0x14] = (uint *)uVar34;
          if (uVar34 == 0) {
            return (uint *)0xe;
          }
        }
        if (unaff_r7[0x14] != (uint *)0x0) {
          uVar34 = func_0x0c434888();
          unaff_r7[0x12] = (uint *)uVar34;
        }
      }
      else {
        puVar11 = (uint *)(pcVar6 + 1);
        iVar12 = (int)pcVar6 - (int)unaff_r8;
        if (*pcVar6 != '@') goto LAB_0c1459b8;
        iVar7 = func_0x0c434c78(0x2c62b0ac,puVar11);
        if (iVar7 == 0) {
          iVar7 = FUN_0c06f4ac();
          iVar7 = iVar7 + 0xc4;
        }
        else {
          iVar7 = FUN_0c064ea8(puVar11,0x2c65c1cc);
          if (iVar7 == 0) {
            battery_aod_mode();
            goto LAB_0c145968;
          }
        }
        puVar11 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,iVar7);
        iVar8 = FUN_0c06f4ac();
        if (iVar7 != iVar8 + 0xc4) {
          FUN_0c06a1e0(iVar7);
        }
        if (puVar11 != (uint *)0x0) {
          return puVar11;
        }
      }
LAB_0c145968:
      uVar34 = (uint)unaff_r7[0x14];
      if (uVar34 == 0) {
        uVar34 = 0xc145973;
        puVar11 = (uint *)FUN_0c06756c(0x2c62996e);
        unaff_r7[0x14] = puVar11;
        if (puVar11 == (uint *)0x0) {
          return (uint *)0xe;
        }
        unaff_r7[0x12] = (uint *)0x0;
      }
      else {
        puVar11 = (uint *)FUN_0c451f24(uVar34,unaff_r7[0x12]);
        uVar26 = 0;
        FUN_0c070790(uVar34);
        unaff_r7[0x14] = (uint *)0x0;
        if (puVar11 == (uint *)0x0) {
          return (uint *)0xe;
        }
        uVar20 = func_0x0c434888(puVar11);
        uVar34 = 0;
        while (uVar34 < uVar20) {
          uVar33 = uVar34 + 1;
          if (((*(char *)((int)puVar11 + uVar34) == '%') &&
              (in_r12 = (uint)*(byte *)((int)puVar11 + uVar33), in_r12 == 0x32)) &&
             (in_r12 = (uint)*(byte *)((int)puVar11 + uVar34 + 2), in_r12 == 0x30)) {
            *(undefined1 *)((int)puVar11 + uVar26) = 0x2b;
            uVar33 = uVar34 + 3;
          }
          else if (uVar34 != uVar26) {
            *(char *)((int)puVar11 + uVar26) = *(char *)((int)puVar11 + uVar34);
          }
          uVar26 = uVar26 + 1;
          uVar34 = uVar33;
        }
        *(undefined1 *)((int)puVar11 + uVar26) = 0;
        uVar34 = uVar26 + iVar12 + 2;
        unaff_r7[1] = (uint *)uVar34;
        unaff_r7[4] = (uint *)(uVar26 + iVar12);
        uVar34 = FUN_0c071170(uVar34);
        unaff_r7[6] = (uint *)uVar34;
        if (uVar34 == 0) {
          FUN_0c1235e8(puVar11);
          return (uint *)0xe;
        }
        if (iVar12 == 0) {
          FUN_0c0669b4(uVar34,puVar11);
        }
        else {
          in_stack_00000000 = unaff_r8;
          in_stack_00000004 = puVar11;
          FUN_0c13665c(uVar34,unaff_r7[1],0x2c6599d4,iVar12);
          uVar26 = (int)unaff_r7[4] + 1;
        }
        unaff_r7[0x12] = (uint *)uVar26;
        uVar34 = 0xc145a67;
        puVar11 = (uint *)FUN_0c1235e8(puVar11);
        unaff_r7[0x14] = unaff_r7[6];
      }
    }
    else {
      if (((char)*unaff_r8 == '@') && (unaff_r7[0xb] != (uint *)0x72)) {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
        iVar12 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
        if (iVar12 == 0) {
          iVar12 = FUN_0c06f4ac();
          puVar32 = (uint *)(iVar12 + 0xc4);
LAB_0c145a98:
          if (unaff_r7[0xb] == (uint *)0x62) {
LAB_0c145a9e:
            puVar30 = (uint *)countdown_start(unaff_r7 + 0x14,unaff_r7 + 0x12,puVar32);
LAB_0c145aae:
            uVar34 = 0xc145ab3;
            iVar12 = FUN_0c06f4ac();
            puVar11 = (uint *)(iVar12 + 0xc4);
            if (puVar32 != puVar11) {
              uVar34 = 0xc145abf;
              puVar11 = (uint *)FUN_0c06a1e0(puVar32);
            }
          }
          else {
LAB_0c145ade:
            if (unaff_r7[0xb] == (uint *)0x66) {
              if (puVar32 == (uint *)0x0) goto LAB_0c145ae8;
              goto LAB_0c145a9e;
            }
            uVar34 = 0xc145b0f;
            puVar30 = (uint *)quickapp_install_file_recv_progress(unaff_r7 + 0x14,puVar32);
            puVar11 = unaff_r7[0x14];
            if (puVar11 != (uint *)0x0) {
              uVar34 = 0xc145b19;
              puVar11 = (uint *)func_0x0c434888();
              unaff_r7[0x12] = puVar11;
            }
            if (puVar32 != (uint *)0x0) goto LAB_0c145aae;
          }
          if (puVar30 != (uint *)0x0) {
            return puVar30;
          }
          if (unaff_r7[0x14] != (uint *)0x0) goto LAB_0c145af6;
        }
        else {
          puVar32 = (uint *)FUN_0c064ea8(unaff_r8,0x2c65c1cc);
          if (puVar32 != (uint *)0x0) goto LAB_0c145a98;
          battery_aod_mode();
          if (unaff_r7[0xb] != (uint *)0x62) goto LAB_0c145ade;
        }
LAB_0c145ae8:
        uVar34 = 0xc145aef;
        puVar11 = (uint *)FUN_0c06756c(0x2c62996e);
        unaff_r7[0x14] = puVar11;
        if (puVar11 == (uint *)0x0) {
          return (uint *)0xe;
        }
      }
      else {
        uVar34 = FUN_0c06756c(unaff_r8);
        unaff_r7[0x14] = (uint *)uVar34;
        if (uVar34 == 0) {
          return (uint *)0xe;
        }
        uVar34 = 0xc145b3f;
        puVar11 = (uint *)func_0x0c434888();
        unaff_r7[0x12] = puVar11;
      }
LAB_0c145af6:
      if (unaff_r7[0xb] == (uint *)0x66) {
        *(char *)((int)unaff_r9 + 0x1c3) = '\x01';
      }
    }
    uVar26 = unaff_r9[0x12];
    uVar33 = (uint)unaff_r7[0x14];
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar26);
    uVar20 = (uint)unaff_r7[0x12];
    if (uVar26 == 0) {
      unaff_r9[0x12] = uVar33;
      unaff_r9[0x14] = uVar20;
      unaff_r9[0x15] = 0;
      goto LAB_0c144748;
    }
    uVar31 = unaff_r9[0x14];
    uVar34 = FUN_0c071170(uVar31 + uVar20 + 2);
    unaff_r9[0x12] = uVar34;
    if (uVar34 != 0) {
      func_0x0c4349f0(uVar34,uVar26,uVar31);
      if (unaff_r7[0xb] == (uint *)0x66) {
        func_0x0c4349f0(unaff_r9[0x12] + uVar31,uVar33,uVar20);
        *(undefined1 *)(unaff_r9[0x12] + uVar31 + uVar20) = 0;
        uVar34 = unaff_r9[0x15];
        bVar37 = CARRY4(uVar20,unaff_r9[0x14]);
        uVar20 = uVar20 + unaff_r9[0x14];
      }
      else {
        *(undefined1 *)(unaff_r9[0x12] + uVar31) = 0x26;
        func_0x0c4349f0(uVar31 + 1 + unaff_r9[0x12],uVar33,uVar20);
        uVar20 = uVar20 + 1;
        *(undefined1 *)(unaff_r9[0x12] + uVar31 + uVar20) = 0;
        uVar34 = unaff_r9[0x15];
        bVar37 = CARRY4(uVar20,unaff_r9[0x14]);
        uVar20 = uVar20 + unaff_r9[0x14];
      }
      unaff_r9[0x14] = uVar20;
      unaff_r9[0x15] = uVar34 + bVar37;
      FUN_0c070790(uVar26);
      uVar34 = 0xc145b95;
      puVar11 = (uint *)FUN_0c070790(uVar33);
      goto LAB_0c144748;
    }
    FUN_0c070790(uVar26);
    FUN_0c070790(uVar33);
    puVar32 = (uint *)0xe;
    break;
  case (uint *)0x65:
    uVar34 = 0xc145c09;
    puVar17 = (undefined1 *)FUN_0c06683a(unaff_r8,0x2c6599dc);
    if (puVar17 == (undefined1 *)0x0) {
      *(char *)(unaff_r9 + 0x40) = '\0';
    }
    else {
      *(char *)(unaff_r9 + 0x40) = '\x01';
      *puVar17 = 0;
    }
    puVar11 = (uint *)unaff_r9[0x16];
    puVar32 = unaff_r8;
    if ((char)*unaff_r8 == '\0') {
      puVar32 = (uint *)0x0;
    }
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc145c2b;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[0x16] = 0;
    }
    if (puVar32 != (uint *)0x0) {
      uVar34 = 0xc145c3d;
      puVar11 = (uint *)FUN_0c06756c(puVar32);
      unaff_r9[0x16] = (uint)puVar11;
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
    if ((*(char *)((int)unaff_r9 + 0x101) == '\0') || (*(char *)((int)unaff_r9 + 0x102) == '\0'))
    goto LAB_0c144748;
    FUN_0c1409b0(unaff_r9[0xb1],0x2c6599e2);
    puVar32 = (uint *)0x4;
    break;
  case (uint *)0x67:
    *(char *)((int)unaff_r9 + 0x1b3) = cVar5;
    goto LAB_0c144748;
  case (uint *)0x68:
    if (unaff_r11 == (uint *)0x0) goto LAB_0c144748;
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = FUN_0c06756c(unaff_r8);
      unaff_r10[0xe] = uVar34;
      if (uVar34 == 0) {
        return (uint *)0xe;
      }
    }
    puVar32 = (uint *)0x5;
    break;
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
    uVar34 = 0xc146b1f;
    puVar11 = (uint *)FUN_0c44cdb0(unaff_r9 + 0x18,unaff_r8);
    puVar32 = puVar11;
    goto joined_r0x0c146de2;
  case (uint *)0x6e:
    if (unaff_r7[0xb] == (uint *)0x65) {
      puVar11 = (uint *)unaff_r9[0x43];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146b5d;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x43] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc146b71;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x43] = (uint)puVar11;
        goto LAB_0c144bd0;
      }
      goto LAB_0c144744;
    }
    if (unaff_r7[0xb] == (uint *)0x6f) {
      *(char *)(unaff_r9 + 0x42) = cVar5;
    }
    else {
      *(char *)((int)unaff_r9 + 0x109) = cVar5;
    }
    goto LAB_0c144748;
  case (uint *)0x6f:
LAB_0c146bfc:
    if ((unaff_r9[0x47] != 0) || (unaff_r9[0x47] = unaff_r9[0x44], unaff_r9[0x44] != 0)) {
      while ((puVar32 = (uint *)unaff_r9[0x47], puVar32 != (uint *)0x0 &&
             ((int)(puVar32[4] << 0x1f) < 0))) {
        unaff_r9[0x47] = *puVar32;
      }
    }
    puVar32 = (uint *)unaff_r9[0x47];
    if ((uint *)unaff_r9[0x47] == (uint *)0x0) {
      uVar34 = 0xc146c19;
      puVar11 = (uint *)FUN_0c13d3cc();
      unaff_r9[0x47] = (uint)puVar11;
      puVar32 = puVar11;
      if (puVar11 == (uint *)0x0) goto LAB_0c144bd6;
    }
    if (puVar30 == (uint *)0x6f) {
      if ((char)*unaff_r8 == '\0') {
        battery_aod_mode();
        return (uint *)0x4;
      }
      if (puVar32[2] != 0) {
        FUN_0c070790();
        puVar32[2] = 0;
      }
      uVar34 = 0xc146c65;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      puVar32[2] = (uint)puVar11;
      if (puVar11 != (uint *)0x0) {
        uVar26 = puVar32[4];
        goto LAB_0c146c6e;
      }
      goto LAB_0c144bd6;
    }
    puVar32[2] = 0;
    uVar26 = puVar32[4];
    if (unaff_r11 == (uint *)0x0) {
LAB_0c146c6e:
      uVar26 = uVar26 & 0xfffffffb;
    }
    else {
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
       (puVar10 = (uint *)FUN_0c0667a4(unaff_r8,0x2d), puVar10 != (uint *)0x0)) {
      pbVar19 = (byte *)((int)unaff_r8 + -1);
      do {
        pbVar19 = pbVar19 + 1;
        uVar34 = (uint)*pbVar19;
        if (uVar34 == 0) goto LAB_0c146d8a;
        puVar10 = (uint *)(uVar34 - 0x30);
      } while ((puVar10 < (uint *)0xa) || (uVar34 - 0x2c < 2));
      battery_aod_mode();
      puVar10 = extraout_r1;
LAB_0c146d8a:
      if (unaff_r9[0x27] != 0) {
        FUN_0c070790(unaff_r9[0x27],puVar10);
        unaff_r9[0x27] = 0;
      }
      uVar34 = 0xc146da1;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[0x27] = (uint)puVar11;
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
    FUN_0c070790(unaff_r9[0x27]);
    unaff_r9[0x27] = 0;
    uVar34 = 0xc146d5b;
    puVar11 = (uint *)FUN_0c06756c(unaff_r7 + 0x14);
    unaff_r9[0x27] = (uint)puVar11;
    if (puVar11 == (uint *)0x0) {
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
    uVar34 = 0xc146ddf;
    puVar11 = (uint *)read_cb(unaff_r9 + 0x83,unaff_r8);
    puVar32 = puVar11;
joined_r0x0c146de2:
    if (puVar32 == (uint *)0x0) goto LAB_0c144748;
    break;
  case (uint *)0x75:
    puVar11 = (uint *)unaff_r9[0x2e];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc146e63;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[0x2e] = 0;
    }
    if (unaff_r8 != (uint *)0x0) {
      uVar34 = 0xc146e77;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[0x2e] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
LAB_0c144744:
    unaff_r8 = (uint *)0x0;
    goto LAB_0c144748;
  case (uint *)0x76:
    if (unaff_r11 == (uint *)0x0) {
      *(char *)((int)unaff_r10 + 0x19) = cVar5;
    }
    else {
      FUN_0c070790(unaff_r10[4]);
      unaff_r10[4] = 0;
      uVar34 = 0xc146ebf;
      puVar11 = (uint *)FUN_0c06756c(0x2c63643d);
      unaff_r10[4] = (uint)puVar11;
      if (puVar11 == (uint *)0x0) goto LAB_0c144bd6;
      if ((*(char *)((int)unaff_r10 + 0x19) != '\0') && (*(char *)((int)unaff_r10 + 0x19) != '\x03')
         ) {
        uVar34 = 0xc146edb;
        puVar11 = (uint *)battery_aod_mode();
      }
      *(char *)((int)unaff_r10 + 0x19) = '\x03';
    }
    goto LAB_0c144748;
  case (uint *)0x77:
    if ((char)*unaff_r8 != '@') {
      if (unaff_r9[0x71] != 0) {
        FUN_0c070790();
        unaff_r9[0x71] = 0;
      }
      uVar34 = 0xc146fa7;
      puVar11 = (uint *)FUN_0c06756c(unaff_r8);
      unaff_r9[0x71] = (uint)puVar11;
      goto LAB_0c144bd0;
    }
    unaff_r8 = (uint *)((int)unaff_r8 + 1);
    iVar12 = func_0x0c434c78(0x2c62b0ac,unaff_r8);
    if (iVar12 == 0) {
      iVar12 = FUN_0c06f4ac();
      puVar32 = (uint *)(iVar12 + 0xc4);
    }
    else {
      puVar32 = (uint *)FUN_0c064ea8(unaff_r8,0x2c65c306);
    }
    FUN_0c070790(unaff_r9[0x71]);
    unaff_r9[0x71] = 0;
    uVar34 = 0xc146f51;
    puVar30 = (uint *)quickapp_install_file_recv_progress(unaff_r9 + 0x71,puVar32);
    puVar11 = puVar30;
    if (puVar32 != (uint *)0x0) {
      uVar34 = 0xc146f59;
      iVar12 = FUN_0c06f4ac();
      puVar11 = (uint *)(iVar12 + 0xc4);
      if (puVar32 != puVar11) {
        uVar34 = 0xc146f65;
        puVar11 = (uint *)FUN_0c06a1e0(puVar32);
      }
    }
    if (puVar30 != (uint *)0x0) {
      return puVar30;
    }
    if (unaff_r9[0x71] == 0) {
      uVar34 = 0xc146f7f;
      puVar11 = (uint *)battery_aod_mode();
    }
    goto LAB_0c144748;
  case (uint *)0x78:
    if (unaff_r7[0xb] != (uint *)0x61) {
      puVar11 = (uint *)unaff_r9[0x37];
      if (puVar11 != (uint *)0x0) {
        uVar34 = 0xc146fe5;
        puVar11 = (uint *)FUN_0c070790();
        unaff_r9[0x37] = 0;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar34 = 0xc147001;
        puVar11 = (uint *)FUN_0c06756c(unaff_r8);
        unaff_r9[0x37] = (uint)puVar11;
        if (puVar11 == (uint *)0x0) goto LAB_0c144bd6;
      }
      unaff_r9[0x38] = 0;
      goto LAB_0c144748;
    }
    puVar11 = (uint *)unaff_r9[0x8e];
    if (puVar11 != (uint *)0x0) {
      uVar34 = 0xc146fbf;
      puVar11 = (uint *)FUN_0c070790();
      unaff_r9[0x8e] = 0;
    }
    if (unaff_r8 == (uint *)0x0) goto LAB_0c144744;
    uVar34 = 0xc146fd3;
    puVar11 = (uint *)FUN_0c06756c(unaff_r8);
    unaff_r9[0x8e] = (uint)puVar11;
LAB_0c144bd0:
    if (puVar11 != (uint *)0x0) goto LAB_0c144748;
LAB_0c144bd6:
    puVar32 = (uint *)0xe;
    break;
  case (uint *)0x79:
    uVar34 = 0xc14703d;
    puVar32 = (uint *)battery_brightness_state(unaff_r9 + 0x29,unaff_r8);
    if (puVar32 == (uint *)0x0) {
      puVar11 = (uint *)0x0;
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
      cVar5 = '\x03';
      unaff_r8 = (uint *)((int)unaff_r8 + 1);
    }
    else {
      cVar5 = '\x01';
      if (cVar3 == '+') {
        unaff_r8 = (uint *)((int)unaff_r8 + 1);
      }
    }
    goto LAB_0c1470ee;
  }
  goto code_r0x0c147166;
FUN_0c1c4ec4:
  *(char *)((int)puVar32 + (int)puVar30) = *(char *)((int)puVar32 + (int)puVar30) << 4;
  puVar10 = puVar24;
  do {
    unaff_r7[7] = (uint *)((int)unaff_r7[7] + 1);
    if ((int)unaff_r10 < (int)unaff_r8) {
code_r0x0c1c4d3e:
      pcVar6 = (char *)((int)puVar10 + 0x7fffffff);
      iVar12 = (short)unaff_r11 * 0x2d3 >> 10;
      if (((short)*(ushort *)((int)puVar11 + (int)pcVar6 * 2) != iVar12) ||
         (iVar12 != *(short *)((int)unaff_r7[9] + (int)pcVar6 * 2))) {
        uVar34 = (uint)((short)unaff_r11 * -0x4b400000) >> 0x16;
        if (uVar34 < 0x201) {
          uVar26 = uVar34 * uVar34;
        }
        else {
          uVar26 = (0x400 - uVar34) * (0x400 - uVar34);
        }
        uVar20 = (uint)unaff_r7[9];
        iVar7 = (int)pcVar6 * 2 + 2;
        *(short *)((int)puVar11 + iVar7) = (short)iVar12;
        *(short *)(uVar20 + iVar7) = (short)iVar12;
        if (uVar34 < 0x201) {
          cVar5 = (char)(uVar26 >> 0xf);
        }
        else {
          cVar5 = '\x0f' - (char)((int)uVar26 >> 0xf);
        }
        *(char *)(puVar28[1] + (int)puVar10) = cVar5;
        *(char *)(puVar28[1] + (int)puVar10) = *(char *)(puVar28[1] + (int)puVar10) << 4;
        puVar10 = (uint *)(int)(short)((short)puVar10 + 1);
      }
      puVar30 = (uint *)((int)puVar10 + -2);
      puVar24 = puVar10;
      goto code_r0x0c1c4da4;
    }
    puVar24 = unaff_r8 + 1;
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
      uVar22 = (short)unaff_r8 + 1;
      unaff_r8 = (uint *)(int)(short)uVar22;
      if ((int)unaff_r10 < (int)unaff_r8) goto code_r0x0c1c4d3e;
      *puVar30 = (int)unaff_r10 >> 2;
      *puVar32 = (uint)unaff_r10 & 3;
      puVar32 = puVar32 + 1;
      puVar30 = puVar30 + 1;
    } while ((uint)uVar22 != ((uint)puVar24 & 0xffff));
    puVar32 = unaff_r7[10];
    in_r12 = (int)puVar10 * 2;
    unaff_r7[5] = (uint *)(int)(short)puVar32;
    unaff_r7[8] = (uint *)(int)(short)unaff_r7[7];
    unaff_r7[1] = (uint *)(uint)(byte)unaff_r7[0xf];
    unaff_r7[4] = (uint *)(uint)(byte)unaff_r7[0x10];
    *unaff_r7 = (uint *)((uint)puVar10 & 0xffff);
    bVar2 = (byte)unaff_r7[0xe];
    uVar34 = (uint)bVar2;
    puVar30 = (uint *)(int)(short)((short)puVar10 + 1);
    unaff_r7[3] = (uint *)(uint)(byte)unaff_r7[0x11];
    if (puVar32 != unaff_r7[0xd]) break;
    uVar34 = (uint)unaff_r7[1];
    *(ushort *)((int)puVar11 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar28[1] + (int)puVar10) =
         (char)unaff_r7[3] + (char)unaff_r7[4] + (char)uVar34 + bVar2;
    *(char *)(puVar28[1] + (int)puVar10) = *(char *)(puVar28[1] + (int)puVar10) << 4;
    puVar10 = puVar30;
  } while( true );
  unaff_r7[2] = (uint *)(int)(short)((short)puVar32 + -1);
  puVar24 = (uint *)(int)(short)((short)*unaff_r7 + 2);
  if (puVar32 == unaff_r7[0xb]) {
code_r0x0c1c4ecc:
    uVar39 = CONCAT44(puVar10,puVar11);
    cVar5 = (char)uVar34 + (char)unaff_r7[1];
    puVar18 = unaff_r7[0xc];
    *(short *)((int)puVar11 + in_r12) = (short)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    if (puVar32 == puVar18) {
      *(char *)(puVar28[1] + (int)puVar10) = cVar5 + (char)unaff_r7[4];
      in_r12 = puVar28[1];
code_r0x0c1c4f20:
      iVar12 = (int)(uVar39 >> 0x20);
      puVar11 = (uint *)uVar39;
      *(char *)(in_r12 + iVar12) = *(char *)(in_r12 + iVar12) << 4;
      *(ushort *)((int)puVar11 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
      uVar34 = puVar28[1];
      cVar5 = (char)unaff_r7[3] + '\f';
    }
    else {
      *(char *)(puVar28[1] + (int)puVar10) = cVar5;
      in_r12 = puVar28[1];
code_r0x0c1c4ef2:
      iVar12 = (int)(uVar39 >> 0x20);
      puVar11 = (uint *)uVar39;
      *(char *)(in_r12 + iVar12) = *(char *)(in_r12 + iVar12) << 4;
      *(ushort *)((int)puVar11 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
      *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
      uVar34 = puVar28[1];
      cVar5 = (char)unaff_r7[4] + (char)unaff_r7[3] + '\b';
    }
  }
  else {
    *(ushort *)((int)puVar11 + in_r12) = (ushort)unaff_r7[5];
    *(short *)(in_r12 + (int)unaff_r7[9]) = (short)unaff_r7[8];
    *(byte *)(puVar28[1] + (int)puVar10) = bVar2;
    *(char *)(puVar28[1] + (int)puVar10) = *(char *)(puVar28[1] + (int)puVar10) << 4;
    *(ushort *)((int)puVar11 + (int)puVar30 * 2) = (ushort)unaff_r7[2];
    *(short *)((int)unaff_r7[9] + (int)puVar30 * 2) = (short)unaff_r7[8];
    uVar34 = puVar28[1];
    cVar5 = (char)unaff_r7[3] + (char)unaff_r7[1] + (char)unaff_r7[4] + '\x04';
  }
  *(char *)(uVar34 + (int)puVar30) = cVar5;
  puVar32 = (uint *)puVar28[1];
  goto FUN_0c1c4ec4;
FUN_0c1c4f48:
  while( true ) {
    iVar12 = (int)(uVar39 >> 0x20);
    puVar11 = (uint *)uVar39;
    *(ushort *)((int)puVar18 + iVar12 * 2) = *(ushort *)((int)puVar11 + (int)puVar30 * 2);
    pcVar6 = (char *)(puVar28[1] + (int)puVar30);
    puVar30 = (uint *)((int)puVar30 + -1);
    *(char *)(puVar28[1] + iVar12) = *pcVar6;
    puVar10 = (uint *)(int)(short)((short)(uVar39 >> 0x20) + 1);
code_r0x0c1c4da4:
    uVar39 = CONCAT44(puVar10,puVar11);
    if ((int)puVar30 < 0) break;
    puVar18 = unaff_r7[9];
    *(ushort *)((int)puVar11 + (int)puVar10 * 2) = *(ushort *)((int)puVar18 + (int)puVar30 * 2);
  }
  puVar32 = puVar24;
  if (0 < (int)puVar24) {
    puVar32 = (uint *)(((uint)puVar24 & 0xffff) - 1);
  }
  sVar23 = (short)puVar32;
  if ((int)puVar24 < 1) {
    sVar23 = 0;
  }
  sVar4 = (short)puVar24;
  puVar24 = (uint *)0x0;
  uVar39 = CONCAT44((int)(short)(sVar4 + sVar23),puVar11);
  *(undefined2 *)puVar28[3] = 0;
  goto code_r0x0c1c4dc0;
FUN_0c1c4f78:
  do {
    if (((int)(short)*(ushort *)((int)puVar18 + (int)puVar24 * 2) == in_r12) &&
       ((int)puVar24 < (int)(uVar39 >> 0x20))) {
      uVar29 = *(ushort *)((int)uVar39 + (int)puVar24 * 2);
      uVar22 = *(ushort *)(puVar28[2] + uVar34);
      puVar24 = (uint *)((int)puVar24 + 1);
      if ((int)(uint)uVar22 <= (int)(short)uVar29) {
        uVar29 = uVar22;
      }
      *(ushort *)(puVar28[2] + uVar34) = uVar29;
    }
    else {
      unaff_r9 = (uint *)((int)unaff_r9 + 1);
code_r0x0c1c4dc0:
      in_r12 = (uint)(short)unaff_r9;
      if ((int)(uVar39 >> 0x20) <= (int)puVar24) {
        puVar11 = (uint *)FUN_0c1d99dc();
        return puVar11;
      }
      uVar34 = in_r12 << 1;
      *(short *)(puVar28[3] + in_r12 * 2) = (short)puVar24;
      *(undefined2 *)(puVar28[2] + in_r12 * 2) = *(undefined2 *)((int)uVar39 + (int)puVar24 * 2);
    }
    puVar18 = unaff_r7[9];
  } while( true );
code_r0x0c1c47a6:
  if (*(short *)((int)unaff_r7 + 0x16) < (short)*(ushort *)((int)unaff_r8 + 10)) {
code_r0x0c1c484e:
    FUN_0c1c13e0(puVar28);
    puVar28[1] = unaff_r8[8];
    puVar28[2] = unaff_r8[7];
    puVar28[3] = unaff_r8[6];
    *(byte *)(*(int *)*unaff_r10 + 0x10) =
         *(byte *)(*(int *)*unaff_r10 + 0x10) & 0xbf |
         (byte)((*(byte *)((int)unaff_r8 + 0x25) & 1) << 6);
    if ((code *)puVar28[0x12] != (code *)0x0) {
      (*(code *)puVar28[0x12])(puVar28,unaff_r8);
    }
    puVar11 = (uint *)FUN_0c1d8498(unaff_r8);
    return puVar11;
  }
  if (unaff_r7[3] != (uint *)0x0) {
    cVar5 = '\0';
    if (puVar32 != (uint *)0x2) {
      iVar12 = FUN_0c1d7bd4(unaff_r8 + 2);
      if (iVar12 != 0) {
        *(undefined1 *)(unaff_r7 + 10) = 0;
        unaff_r7[0xb] = unaff_r8 + 2;
        FUN_0c1c0ad4(puVar30,0x13,unaff_r7 + 10);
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
    if ((code *)puVar28[0x10] != (code *)0x0) {
      (*(code *)puVar28[0x10])(puVar28,unaff_r8,cVar5);
    }
  }
  FUN_0c1c48f0(puVar28,puVar30);
  psVar21 = (short *)puVar28[2];
  *(ushort *)(unaff_r7 + 0xd) = ((ushort)puVar30[5] + (short)unaff_r7[1]) - *psVar21;
  *(ushort *)((int)unaff_r7 + 0x36) =
       (*(ushort *)((int)puVar30 + 0x16) + (short)unaff_r7[2]) - psVar21[1];
  FUN_0c1c13e0(puVar28);
  if ((code *)puVar28[0x11] != (code *)0x0) {
    (*(code *)puVar28[0x11])(puVar28,unaff_r8,unaff_r7 + 0xc);
  }
  if (unaff_r7[3] == (uint *)0x0) goto code_r0x0c1c484e;
  uVar22 = *(ushort *)((int)unaff_r8 + 0xe) + 1;
  *(ushort *)((int)unaff_r8 + 10) = uVar22;
  *(ushort *)((int)unaff_r8 + 0xe) = uVar22 + (*(ushort *)((int)unaff_r8 + 0x12) - 1);
  goto code_r0x0c1c47a6;
FUN_0c1c5226:
  puStack_14 = unaff_r8;
  uStack_34 = unaff_d8;
  puVar17 = auStack_190;
  unaff_r7 = (uint **)auStack_188;
  puStack_164 = puVar24;
  puVar30 = (uint *)0xc144d4c;
  unaff_r9 = (uint *)((uint)in_stack_00000000 & 0xffff);
  puVar28 = (uint *)((uint)in_stack_00000004 & 0xffff);
  puStack_178 = puVar10;
  puVar32 = puVar11;
  if ((byte)puVar10[4] < 3) {
    return puVar11;
  }
FUN_0c1c524a:
  puVar24 = (uint *)(int)(short)(ushort)puVar10[1];
  unaff_r7[5] = puVar24;
  bVar37 = puVar24 == (uint *)0x0;
FUN_0c1c5252:
  if (bVar37) {
    return puVar11;
  }
  register0x00000054 = (BADSPACEBASE *)puVar17;
  if (unaff_r9 == puVar28) {
    return puVar11;
  }
code_r0x0c1c525c:
  puVar10 = unaff_r7[9];
  puVar11 = (uint *)(unaff_r7 + 0x25);
  bVar38 = SBORROW4((int)puVar24,(int)puVar10);
  bVar35 = (int)puVar24 - (int)puVar10 < 0;
  bVar37 = puVar24 == puVar10;
rest_total_label:
  if (!bVar37 && bVar35 == bVar38) {
    puVar24 = (uint *)(int)(short)unaff_r7[9];
  }
  if (!bVar37 && bVar35 == bVar38) {
    unaff_r7[5] = puVar24;
  }
code_r0x0c1c526c:
  long_label(puVar11);
  *(byte *)((int)unaff_r7 + 0x96) =
       (byte)(((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1e) >> 0x1e);
  puVar18 = *(uint **)((int)unaff_r7[4] + 0xc);
  puVar24 = (uint *)(uint)*(byte *)((int)unaff_r7[4] + 0x10);
FUN_0c1c5282:
  if (puVar18 == (uint *)0x0) {
    *(char *)((int)unaff_r7 + 0x97) = (char)puVar24;
    unaff_r7[0x26] = (uint *)*unaff_r7[4];
  }
  else {
    puVar10 = (uint *)0x0;
FUN_0c1c528a:
    unaff_r7[0x2c] = puVar18;
    *(char *)((int)unaff_r7 + 0x97) = (char)puVar10;
    *(char *)(unaff_r7 + 0x2f) = (char)puVar24;
  }
  puVar18 = (uint *)(uint)(ushort)*puVar30;
  uVar22 = *(ushort *)((int)puVar30 + 2);
  *(ushort *)(unaff_r7 + 0xd) = (ushort)*puVar30 - (short)unaff_r7[9];
  uVar39 = (ulonglong)CONCAT24(uVar22,unaff_r7 + 0xb);
  *(ushort *)((int)unaff_r7 + 0x36) = uVar22 - (short)unaff_r7[9];
  puVar24 = (uint *)((int)unaff_r7[9] - 1);
FUN_0c1c52ae:
  puVar11 = (uint *)uVar39;
  puVar18 = (uint *)((int)puVar18 + ((uint)puVar24 & 0xffff));
  puVar24 = (uint *)((int)(uVar39 >> 0x20) + ((uint)puVar24 & 0xffff));
FUN_0c1c52b6:
  *(short *)(unaff_r7 + 0xe) = (short)puVar18;
  *(short *)((int)unaff_r7 + 0x3a) = (short)puVar24;
  FUN_0c1ba580(puVar11,unaff_r7 + 0xd);
  uVar20 = (uint)*(ushort *)((int)unaff_r7[4] + 4);
  uVar26 = (ushort)unaff_r7[0xc] - uVar20;
  uVar34 = (ushort)unaff_r7[0xb] + uVar20;
  *(short *)(unaff_r7 + 0xc) = (short)uVar26;
  puVar18 = (uint *)(((uVar26 & 0xffff) + 1) - (uVar34 & 0xffff));
  uVar39 = CONCAT44(*(ushort *)((int)unaff_r7 + 0x2e) + uVar20,uVar34) & 0xffffffff0000ffff;
  puVar24 = (uint *)(*(ushort *)((int)unaff_r7 + 0x32) - uVar20);
FUN_0c1c52e6:
  sVar23 = (short)(uVar39 >> 0x20);
  *(short *)(unaff_r7 + 0xb) = (short)uVar39;
  *(short *)((int)unaff_r7 + 0x2e) = sVar23;
  *(short *)((int)unaff_r7 + 0x32) = (short)puVar24;
  if ((short)puVar18 < 1) {
code_r0x0c1c53ac:
    unaff_r7[2] = (uint *)0x0;
    unaff_r7[3] = (uint *)0xffffffff;
  }
  else {
    puVar24 = (uint *)(int)(short)(((short)puVar24 + 1) - sVar23);
FUN_0c1c52fc:
    if ((int)puVar24 < 1) goto code_r0x0c1c53ac;
    FUN_0c1c4b88(unaff_r7 + 0x19,unaff_r7 + 0xb,0x7fff,1);
    uVar34 = FUN_0c1c191c(unaff_r7 + 0x19,0);
    puVar24 = (uint *)0x1;
    unaff_r7[3] = (uint *)uVar34;
FUN_0c1c5320:
    unaff_r7[2] = puVar24;
  }
  FUN_0c1c4b88(unaff_r7 + 0x13,unaff_r7 + 0xd,0x7fff,0);
  puVar10 = (uint *)0x0;
FUN_0c1c5336:
  puVar11 = (uint *)FUN_0c1c191c(unaff_r7 + 0x13,puVar10);
FUN_0c1c533e:
  unaff_d9 = ZEXT48(puVar11);
  if ((unaff_r9 + 0x5a == puVar28) || (unaff_r9 == puVar28 + 0x5a)) {
    puVar24 = (uint *)0x7fff;
    puVar18 = (uint *)(unaff_r7 + 0xd);
    uVar39 = CONCAT44(unaff_r7 + 0x25,puVar32);
rest_total_time_label:
    *(short *)(unaff_r7 + 0x25) = (short)puVar24;
    inquire_list_num((int)uVar39,(int)(uVar39 >> 0x20),puVar18);
    render_devices_list((int)unaff_d9);
    if (unaff_r7[3] != (uint *)0xffffffff) {
      render_devices_list(unaff_r7[3]);
    }
    puVar11 = (uint *)(unaff_r7 + 0x13);
FUN_0c1c5380:
    puVar11 = (uint *)render_sport_list_item(puVar11);
    if (unaff_r7[2] != (uint *)0x0) {
      puVar11 = (uint *)render_sport_list_item(unaff_r7 + 0x19);
      return puVar11;
    }
    return puVar11;
  }
  for (; (uint *)0x167 < unaff_r9; unaff_r9 = (uint *)((uint)(unaff_r9 + -0x5a) & 0xffff)) {
  }
  for (; (uint *)0x167 < puVar28; puVar28 = (uint *)((uint)(puVar28 + -0x5a) & 0xffff)) {
  }
code_r0x0c1c53d0:
  puVar24 = (uint *)(int)(short)unaff_r9;
  *(int *)register0x00000054 = (int)(short)puVar28;
  unaff_d8 = CONCAT44(puVar24,(int)(short)puVar28);
  FUN_0c1c3724(unaff_r7 + 0x39,(int)(short)(ushort)*puVar30,
               (int)(short)*(ushort *)((int)puVar30 + 2));
  puVar11 = (uint *)FUN_0c1c191c(unaff_r7 + 0x39,0);
  bVar36 = puVar28 <= unaff_r9;
  if (!bVar36) {
    puVar24 = (uint *)(0x168 - ((int)puVar28 - (int)unaff_r9));
  }
FUN_0c1c540a:
  if (bVar36) {
    puVar24 = (uint *)((int)unaff_r9 - (int)puVar28);
  }
  unaff_d9 = CONCAT44(puVar11,(int)unaff_d9);
  unaff_r8 = (uint *)puVar32[3];
  if (((int)puVar24 < 0x3d) || (unaff_r7[9] < 0xb)) {
    inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    goto code_r0x0c1c56ea;
  }
code_r0x0c1c5424:
  unaff_r7[8] = (uint *)(int)(short)unaff_r7[9];
  unaff_r7[6] = (uint *)((uint)unaff_r9 / 0x5a);
  unaff_r7[7] = (uint *)((uint)puVar28 / 0x5a);
  if (unaff_r9 < (uint *)0x5a) {
code_r0x0c1c5442:
    iVar12 = FUN_0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    uVar34 = (uint)unaff_r7[5];
    uVar26 = (uint)unaff_r7[8];
    unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
    unaff_r7[1] = (uint *)(uVar26 - uVar34);
    iVar7 = FUN_0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    puVar18 = (uint *)(uint)(ushort)*puVar30;
    puVar11 = (uint *)((int)unaff_r7[8] * iVar7);
    unaff_r11 = (uint *)((int)unaff_r10 + ((int)((uVar26 - uVar34) * iVar12) >> 0xf));
FUN_0c1c546e:
    sVar23 = (short)puVar18 + (short)((int)puVar11 >> 0xf);
    if ((puVar28 < (uint *)0x5a) && (unaff_r9 < puVar28)) {
      *(short *)(unaff_r7 + 0x20) = sVar23;
      *unaff_r7 = puVar18;
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
      puVar11 = (uint *)FUN_0c1d8000((int)unaff_d8);
      puVar24 = unaff_r7[8];
FUN_0c1c549c:
      *(short *)((int)unaff_r7 + 0x82) =
           (short)unaff_r10 + (short)((int)puVar24 * (int)puVar11 >> 0xf);
      iVar12 = FUN_0c1d8000((int)(short)((short)puVar28 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)(iVar12 * (int)unaff_r7[1] >> 0xf);
    }
    else {
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)*puVar30;
      *(short *)(unaff_r7 + 0x20) = sVar23;
      *(short *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + (short)unaff_r10;
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r11;
      iVar12 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
      if (iVar12 != 0) {
        puVar32[3] = (uint)(unaff_r7 + 0x1f);
        inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if ((uint *)0x59 < puVar28) goto code_r0x0c1c54e0;
code_r0x0c1c585c:
      uVar34 = *puVar30;
      uVar22 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + (ushort)uVar34;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22;
      iVar12 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
      iVar12 = FUN_0c1d8000((int)(short)((short)puVar28 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) =
           (ushort)uVar34 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar12 >> 0xf);
    }
code_r0x0c1c54be:
    puVar10 = (uint *)(unaff_r7 + 0x1f);
FUN_0c1c54c2:
    iVar12 = FUN_0c1d7a44(puVar10,puVar10,unaff_r8);
    if (iVar12 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (puVar28 < (uint *)0x5a) goto code_r0x0c1c585c;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar28 < unaff_r9)) {
code_r0x0c1c58f8:
      uVar34 = *puVar30;
      uVar22 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar34;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22;
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar34 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 + (short)unaff_r7[9];
      goto code_r0x0c1c54be;
    }
    if (unaff_r7[6] == (uint *)0x2) {
      if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c58f8;
    }
    else if ((unaff_r7[6] == (uint *)0x3) && (((int)unaff_r7[7] - 1U & 0xffff) < 2))
    goto code_r0x0c1c58f8;
  }
code_r0x0c1c54e0:
  uVar34 = (uint)unaff_r7[6];
  puVar32[3] = (uint)unaff_r8;
  if (uVar34 == 1) {
    iVar12 = FUN_0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    unaff_r10 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
    uVar22 = *(ushort *)((int)puVar30 + 2);
    unaff_r7[1] = (uint *)(int)(short)(*(ushort *)((int)puVar30 + 2) +
                                      (short)(iVar12 * (int)unaff_r7[8] >> 0xf));
    puVar11 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
    unaff_r11 = (uint *)((int)unaff_r7[8] - (int)unaff_r7[5]);
    *unaff_r7 = (uint *)(int)(short)uVar22;
FUN_0c1c5518:
    iVar12 = FUN_0c1d8000(puVar11);
    puVar18 = (uint *)(uint)(ushort)*puVar30;
    bVar37 = unaff_r7[7] == (uint *)0x1;
    in_r12 = (uint)(short)((ushort)*puVar30 + (short)(iVar12 * (int)unaff_r11 >> 0xf));
FUN_0c1c552e:
    uVar34 = (uint)unaff_r7[1];
    if ((bVar37) && (unaff_r9 < puVar28)) {
      unaff_r7[1] = puVar18;
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar34;
      *(short *)(unaff_r7 + 0x20) = (short)in_r12;
      iVar12 = FUN_0c1d8000((int)unaff_d8);
      unaff_r10 = (uint *)((int)unaff_r10 + ((int)unaff_r11 * iVar12 >> 0xf));
      puVar11 = (uint *)(int)(short)((short)puVar28 + 0x5a);
FUN_0c1c555c:
      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r10;
      iVar12 = FUN_0c1d8000(puVar11);
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
    }
    else {
      *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
      *(short *)(unaff_r7 + 0x1f) = (short)puVar18 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar34;
      *(short *)(unaff_r7 + 0x20) = (short)in_r12;
      iVar12 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
      if (iVar12 != 0) {
        puVar32[3] = (uint)(unaff_r7 + 0x1f);
        inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if (unaff_r7[7] != (uint *)0x1) goto code_r0x0c1c5594;
code_r0x0c1c5934:
      uVar34 = *puVar30;
      uVar22 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar34 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar22;
      iVar12 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x7e) =
           uVar22 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar12 >> 0xf);
      iVar12 = FUN_0c1d8000((int)(short)((short)puVar28 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar34 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
    }
info_btn:
    iVar12 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar12 != 0) {
code_r0x0c1c5580:
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (unaff_r7[7] == (uint *)0x1) goto code_r0x0c1c5934;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar28 < unaff_r9)) {
code_r0x0c1c59da:
      uVar34 = *puVar30;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar34 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar34 - 1;
      uVar22 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 + (short)unaff_r7[9];
      goto info_btn;
    }
    if (unaff_r9 < (uint *)0x5a) {
      if (((int)unaff_r7[7] - 2U & 0xffff) < 2) goto code_r0x0c1c59da;
    }
    else if ((unaff_r7[6] == (uint *)0x3) && (unaff_r7[7] == (uint *)0x2)) goto code_r0x0c1c59da;
  }
code_r0x0c1c5594:
  uVar34 = (uint)unaff_r7[6];
  puVar32[3] = (uint)unaff_r8;
  if (uVar34 == 2) {
code_r0x0c1c55a0:
    iVar12 = FUN_0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    unaff_r10 = (uint *)(uint)(ushort)*puVar30;
    unaff_r7[1] = (uint *)(int)(short)((ushort)*puVar30 + (short)((int)unaff_r7[8] * iVar12 >> 0xf))
    ;
    puVar11 = (uint *)FUN_0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
FUN_0c1c55c6:
    puVar18 = unaff_r7[5];
    puVar24 = unaff_r7[8];
    unaff_r11 = (uint *)(uint)*(ushort *)((int)puVar30 + 2);
FUN_0c1c55ce:
    sVar4 = (short)unaff_r11;
    sVar23 = sVar4 + (short)(((int)puVar24 - (int)puVar18) * (int)puVar11 >> 0xf);
    uVar34 = (uint)unaff_r7[1];
    if ((unaff_r7[7] == (uint *)0x2) && (unaff_r9 < puVar28)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar23;
      unaff_r7[1] = (uint *)((int)puVar24 - (int)puVar18);
      *(short *)(unaff_r7 + 0x1f) = (short)uVar34;
      iVar12 = FUN_0c1d8000((int)unaff_d8);
      *(short *)((int)unaff_r7 + 0x7e) = sVar4 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
      iVar12 = FUN_0c1d8000((int)(short)((short)puVar28 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[1] * iVar12 >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)uVar34;
      *(short *)((int)unaff_r7 + 0x7e) = sVar4 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar23;
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + -1;
      iVar12 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
      if (iVar12 != 0) {
        puVar32[3] = (uint)(unaff_r7 + 0x1f);
        inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      }
      if (unaff_r7[7] != (uint *)0x2) goto code_r0x0c1c563e;
code_r0x0c1c5a14:
      uVar34 = *puVar30;
      uVar22 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar34 - (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 - 1;
      iVar12 = FUN_0c1d8000((int)(short)((short)puVar28 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) =
           (ushort)uVar34 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar12 >> 0xf);
      iVar12 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
    }
code_r0x0c1c561c:
    iVar12 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar12 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
  else {
    if (unaff_r7[7] == (uint *)0x2) goto code_r0x0c1c5a14;
    if ((unaff_r7[6] == unaff_r7[7]) && (puVar28 < unaff_r9)) {
code_r0x0c1c5abe:
      uVar34 = *puVar30;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar34 - (short)unaff_r7[9];
      uVar22 = *(ushort *)((int)puVar30 + 2);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar34 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 - 1;
      goto code_r0x0c1c561c;
    }
    if (unaff_r9 < (uint *)0x5a) {
      if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5abe;
    }
    else if ((unaff_r7[6] == (uint *)0x1) && ((int)((9U >> ((uint)unaff_r7[7] & 0xff)) << 0x1f) < 0)
            ) goto code_r0x0c1c5abe;
  }
code_r0x0c1c563e:
  puVar24 = unaff_r7[6];
  puVar32[3] = (uint)unaff_r8;
code_r0x0c1c5644:
  if (puVar24 == (uint *)0x3) {
    puVar18 = unaff_r7[5];
FUN_0c1c564c:
    puVar24 = (uint *)((int)unaff_r7[8] - (int)puVar18);
    puVar11 = (uint *)(int)(short)((short)unaff_r9 + 0x5a);
FUN_0c1c5656:
    unaff_r7[6] = puVar24;
    puVar15 = (undefined *)FUN_0c1d8000(puVar11);
    puVar24 = unaff_r7[6];
    unaff_r10 = (uint *)(uint)(ushort)*puVar30;
code_r0x0c1c5662:
    unaff_r7[1] = (uint *)(int)(short)((short)unaff_r10 +
                                      (short)((int)puVar15 * (int)puVar24 >> 0xf));
    puVar11 = (uint *)FUN_0c1d8000((int)((ulonglong)unaff_d8 >> 0x20));
    puVar24 = unaff_r7[8];
FUN_0c1c5676:
    uVar22 = *(ushort *)((int)puVar30 + 2);
    sVar23 = uVar22 + (short)((int)puVar24 * (int)puVar11 >> 0xf);
    if ((unaff_r7[7] == (uint *)0x3) && (unaff_r9 < puVar28)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar23;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar12 = FUN_0c1d8000((int)(short)((short)puVar28 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
      iVar12 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 + (short)((int)unaff_r7[6] * iVar12 >> 0xf);
      goto code_r0x0c1c56c4;
    }
    *(ushort *)((int)unaff_r7 + 0x82) = uVar22 - 1;
    *(short *)((int)unaff_r7 + 0x7e) = sVar23;
    *(short *)(unaff_r7 + 0x20) = (short)unaff_r10 + (short)unaff_r7[9];
    *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
    iVar12 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar12 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
    if (unaff_r7[7] == (uint *)0x3) goto code_r0x0c1c5afc;
  }
  else {
    if (unaff_r7[7] == (uint *)0x3) {
code_r0x0c1c5afc:
      uVar22 = *(ushort *)((int)puVar30 + 2);
      uVar34 = *puVar30;
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar34;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22 - (short)unaff_r7[9];
      iVar12 = FUN_0c1d8000((int)(short)((short)puVar28 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar34 + (short)((int)unaff_r7[8] * iVar12 >> 0xf);
      iVar12 = FUN_0c1d8000((int)unaff_d8);
      *(ushort *)((int)unaff_r7 + 0x82) =
           uVar22 + (short)(((int)unaff_r7[8] - (int)unaff_r7[5]) * iVar12 >> 0xf);
    }
    else {
      if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= puVar28)) {
        if (unaff_r7[6] == (uint *)0x2) {
          bVar36 = (uint *)0xb2 < puVar28;
          bVar37 = puVar28 == (uint *)0xb3;
        }
        else {
          if (unaff_r7[6] != (uint *)0x1) goto code_r0x0c1c56e6;
          bVar36 = (uint *)0x58 < puVar28;
          bVar37 = puVar28 == (uint *)0x59;
        }
        if (bVar36 && !bVar37) goto code_r0x0c1c56e6;
      }
      uVar22 = *(ushort *)((int)puVar30 + 2);
      uVar34 = *puVar30;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar22 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x1f) = (ushort)uVar34;
      *(ushort *)(unaff_r7 + 0x20) = (ushort)uVar34 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar22 - 1;
    }
code_r0x0c1c56c4:
    iVar12 = FUN_0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,unaff_r8);
    if (iVar12 != 0) {
      puVar32[3] = (uint)(unaff_r7 + 0x1f);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
    }
  }
code_r0x0c1c56e6:
  puVar32[3] = (uint)unaff_r8;
code_r0x0c1c56ea:
  render_sport_list_item(unaff_r7 + 0x39);
  render_sport_list_item(unaff_r7 + 0x13);
  if (unaff_r7[2] != (uint *)0x0) {
    render_sport_list_item(unaff_r7 + 0x19);
  }
  render_devices_list((int)(unaff_d9 >> 0x20));
  puVar11 = (uint *)render_devices_list((int)unaff_d9);
  if (unaff_r7[3] != (uint *)0xffffffff) {
    puVar11 = (uint *)render_devices_list(unaff_r7[3]);
  }
  if ((int)((uint)*(byte *)((int)unaff_r7[4] + 0x11) << 0x1d) < 0) {
    uVar34 = (uint)unaff_r7[9];
    uVar26 = (uint)unaff_r7[5];
    FUN_0c1c05d4((int)((ulonglong)unaff_d8 >> 0x20),(int)(short)uVar34,(char)uVar26,unaff_r7 + 0x11)
    ;
    uVar20 = *puVar30;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar20;
    *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar20 + (short)unaff_r7[0x12];
    uVar22 = *(ushort *)((int)puVar30 + 2);
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar22;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar22 + *(short *)((int)unaff_r7 + 0x4a);
    iVar12 = FUN_0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
    if (iVar12 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar16 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      puVar32[3] = (uint)(unaff_r7 + 0xf);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      render_devices_list(uVar16);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    FUN_0c1c05d4((int)unaff_d8,(int)(short)uVar34,(char)uVar26,unaff_r7 + 0x11);
    uVar34 = *puVar30;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + (ushort)uVar34;
    *(ushort *)(unaff_r7 + 0x12) = (ushort)uVar34 + (short)unaff_r7[0x12];
    uVar22 = *(ushort *)((int)puVar30 + 2);
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar22;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar22 + *(short *)((int)unaff_r7 + 0x4a);
    puVar11 = (uint *)FUN_0c1d7a44(unaff_r7 + 0xf,unaff_r8,unaff_r7 + 0x11);
    if (puVar11 != (uint *)0x0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar16 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      puVar32[3] = (uint)(unaff_r7 + 0xf);
      inquire_list_num(puVar32,unaff_r7 + 0x25,unaff_r7 + 0xd);
      render_devices_list(uVar16);
      puVar11 = (uint *)render_sport_list_item(unaff_r7 + 0x1f);
    }
    puVar32[3] = (uint)unaff_r8;
  }
FUN_0c1c5396:
  return puVar11;
}


