// FUN_0c859466 @ 0xc859466  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c859466(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint in_r3;
  char *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  int unaff_r5;
  uint *puVar14;
  int unaff_r7;
  int unaff_r8;
  uint *puVar15;
  uint *unaff_r9;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  int unaff_r11;
  int in_r12;
  undefined8 uVar19;
  
code_r0x0c859466:
  uVar13 = unaff_r9[1];
  if ((int)(in_r3 << 0x1f) < 0) goto LAB_0c859584;
  uVar17 = in_r3 >> 1;
  if (uVar13 != in_r3 >> 1) goto LAB_0c859626;
  pcVar9 = (char *)unaff_r9[2];
  *(int *)(unaff_r7 + 0x10) = in_r12 + 1;
  *(char **)(unaff_r7 + 0x14) = pcVar9;
  iVar3 = FUN_0c130b48(pcVar9,in_r12 + 1,uVar13);
  iVar5 = *(int *)(unaff_r7 + 0x10);
  if (iVar3 != 0) goto LAB_0c85960e;
LAB_0c85949c:
  iVar3 = *(int *)(unaff_r7 + 0x30);
  if (iVar3 == *(int *)(unaff_r7 + 0x20)) {
    if (iVar3 != *(int *)(unaff_r7 + 0x1c)) {
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = 0xc;
      }
      else {
LAB_0c85967c:
        iVar3 = iVar3 + 0xc;
        if (*(int *)(unaff_r7 + 0x38) == 0) {
LAB_0c8594f2:
          puVar10 = *(uint **)(unaff_r7 + 0x30);
          uVar13 = unaff_r9[1];
          uVar17 = unaff_r9[2];
          *puVar10 = *unaff_r9;
          puVar10[1] = uVar13;
          puVar10[2] = uVar17;
        }
        else {
LAB_0c859688:
          uVar13 = unaff_r9[1];
          uVar17 = unaff_r9[2];
          if (uVar13 < 0xb) {
            puVar4 = *(undefined1 **)(unaff_r7 + 0x30) + 1;
            **(undefined1 **)(unaff_r7 + 0x30) = (char)(uVar13 << 1);
          }
          else {
            if (0xffffffef < uVar13) goto LAB_0c8598c2;
            uVar18 = uVar13 + 0x10 & 0xfffffff0;
            puVar4 = (undefined1 *)FUN_0c689664(uVar18,iVar5);
            puVar10 = *(uint **)(unaff_r7 + 0x30);
            *puVar10 = uVar18 | 1;
            puVar10[1] = uVar13;
            puVar10[2] = (uint)puVar4;
          }
          func_0x0c4c7d80(puVar4,uVar17,uVar13 + 1);
        }
        *(int *)(unaff_r7 + 0x30) = iVar3;
      }
      goto LAB_0c8594fe;
    }
    uVar8 = 0;
    uVar17 = 1;
    uVar13 = uVar8;
    uVar18 = uVar8;
LAB_0c859758:
    if (uVar8 * 2 < uVar17) {
      iVar3 = uVar17 * 0xc;
LAB_0c859768:
      iVar5 = FUN_0c689664(iVar3);
      *(int *)(unaff_r7 + 0x1c) = iVar5 + iVar3;
    }
    else {
      if ((uVar8 & 0x7fffffff) != 0) {
        iVar3 = uVar8 * 0x18;
        goto LAB_0c859768;
      }
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      iVar5 = 0;
    }
    puVar10 = (uint *)(iVar5 + uVar13);
    if (puVar10 != (uint *)0x0) {
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x3c) + unaff_r8 * 4) << 0x1f) < 0) {
        uVar13 = unaff_r9[1];
        uVar17 = unaff_r9[2];
        if (uVar13 < 0xb) {
          puVar4 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)(uVar13 << 1);
        }
        else {
          if (0xffffffef < uVar13) {
LAB_0c8598c2:
            heapcheck();
            (&stack0x000002a8)[unaff_r5] = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar8 = uVar13 + 0x10 & 0xfffffff0;
          puVar4 = (undefined1 *)FUN_0c689664(uVar8);
          *puVar10 = uVar8 | 1;
          puVar10[1] = uVar13;
          puVar10[2] = (uint)puVar4;
        }
        func_0x0c4c7d80(puVar4,uVar17,uVar13 + 1);
      }
      else {
        uVar13 = unaff_r9[1];
        uVar17 = unaff_r9[2];
        *puVar10 = *unaff_r9;
        puVar10[1] = uVar13;
        puVar10[2] = uVar17;
      }
    }
    puVar15 = *(uint **)(unaff_r7 + 0x30);
    puVar12 = *(uint **)(unaff_r7 + 0x20);
    puVar16 = puVar10;
    if (puVar15 == puVar12) {
      puVar14 = puVar10;
      if (puVar12 != (uint *)0x0) goto LAB_0c859802;
      *(uint **)(unaff_r7 + 0x20) = puVar10;
    }
    else {
      do {
        puVar14 = puVar15 + -3;
        uVar13 = *puVar14;
        uVar17 = puVar15[-2];
        uVar8 = puVar15[-1];
        puVar15[-3] = 0;
        puVar16[-3] = uVar13;
        puVar16[-2] = uVar17;
        puVar16[-1] = uVar8;
        puVar15[-2] = 0;
        puVar15[-1] = 0;
        puVar15 = puVar14;
        puVar16 = puVar16 + -3;
      } while (puVar12 != puVar14);
      puVar15 = *(uint **)(unaff_r7 + 0x20);
      puVar16 = (uint *)(*(int *)(unaff_r7 + 0x30) + -0xc);
      uVar13 = (int)puVar16 - (int)puVar15;
      while( true ) {
        if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
          FUN_0c688864(puVar16[2],*puVar16 & 0xfffffffe);
        }
        puVar14 = puVar10 + (((uVar13 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
        if (puVar16 == puVar15) break;
        puVar16 = puVar16 + -3;
      }
LAB_0c859802:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),uVar18);
      *(uint **)(unaff_r7 + 0x20) = puVar14;
    }
    *(uint **)(unaff_r7 + 0x30) = puVar10 + 3;
  }
  else {
    iVar5 = (uint)*(byte *)(iVar3 + -0xc) << 0x1f;
    if (iVar5 < 0) {
      if (*(uint *)(iVar3 + -8) == uVar13) {
        iVar5 = *(int *)(unaff_r7 + 0x38);
        iVar3 = *(int *)(iVar3 + -4);
        goto joined_r0x0c8596b2;
      }
LAB_0c859674:
      iVar3 = *(int *)(unaff_r7 + 0x30);
      if (iVar3 != *(int *)(unaff_r7 + 0x1c)) goto LAB_0c85967c;
LAB_0c85972c:
      uVar13 = *(int *)(unaff_r7 + 0x30) - *(int *)(unaff_r7 + 0x20);
      uVar17 = ((int)uVar13 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar17) goto LAB_0c8598c2;
      uVar18 = *(int *)(unaff_r7 + 0x1c) - *(int *)(unaff_r7 + 0x20);
      if (uVar18 < 0x7fffffed) {
        uVar8 = ((int)uVar18 >> 2) * -0x55555555;
        goto LAB_0c859758;
      }
      iVar3 = -4;
      goto LAB_0c859768;
    }
    if (uVar13 != *(byte *)(iVar3 + -0xc) >> 1) goto LAB_0c859674;
    iVar5 = *(int *)(unaff_r7 + 0x38);
    iVar3 = iVar3 + -0xb;
joined_r0x0c8596b2:
    if (iVar5 == 0) {
      if (uVar13 != 0) {
        pcVar6 = (char *)(iVar3 + -1);
        pcVar7 = pcVar9 + -1;
        do {
          pcVar7 = pcVar7 + 1;
          pcVar6 = pcVar6 + 1;
          if (*pcVar7 != *pcVar6) {
            if (*(int *)(unaff_r7 + 0x30) == *(int *)(unaff_r7 + 0x1c)) goto LAB_0c85972c;
            iVar3 = *(int *)(unaff_r7 + 0x30) + 0xc;
            goto LAB_0c8594f2;
          }
        } while (pcVar9 + (uVar13 - (int)pcVar7) + -1 != (char *)0x0);
      }
    }
    else {
      uVar19 = FUN_0c130b48(pcVar9,iVar3,uVar13);
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 != 0) {
        if (*(int *)(unaff_r7 + 0x30) != *(int *)(unaff_r7 + 0x1c)) {
          iVar3 = *(int *)(unaff_r7 + 0x30) + 0xc;
          goto LAB_0c859688;
        }
        goto LAB_0c85972c;
      }
    }
  }
LAB_0c8594fe:
  unaff_r11 = unaff_r11 + 1;
  unaff_r5 = unaff_r5 + 1;
LAB_0c859504:
  if ((unaff_r11 < *(int *)(unaff_r7 + 0x2c)) && (unaff_r5 < *(int *)(unaff_r7 + 0x28))) {
    unaff_r8 = unaff_r11 * 3;
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x3c) + unaff_r11 * 0xc);
    unaff_r9 = (uint *)(*(int *)(unaff_r7 + 0x3c) + unaff_r11 * 0xc);
    in_r12 = *(int *)(unaff_r7 + 0x34) + unaff_r5 * 0xc;
    *(uint *)(unaff_r7 + 0x38) = bVar1 & 1;
    bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x34) + unaff_r5 * 0xc);
    in_r3 = (uint)bVar2;
    if ((bVar1 & 1) != 0) goto code_r0x0c859466;
    in_r3 = in_r3 & 1;
    uVar13 = (uint)(bVar1 >> 1);
    if ((bVar2 & 1) != 0) {
LAB_0c859584:
      uVar17 = *(uint *)(in_r12 + 4);
      if (uVar17 != uVar13) {
LAB_0c8595c6:
        iVar5 = *(int *)(in_r12 + 8);
        goto LAB_0c8595ca;
      }
      iVar5 = *(int *)(in_r12 + 8);
      if (*(int *)(unaff_r7 + 0x38) == 0) {
        in_r3 = 1;
        goto LAB_0c85959e;
      }
      pcVar9 = (char *)unaff_r9[2];
      *(int *)(unaff_r7 + 0x10) = iVar5;
      *(char **)(unaff_r7 + 0x14) = pcVar9;
      iVar3 = FUN_0c130b48(pcVar9,iVar5,uVar13);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      if (iVar3 == 0) goto LAB_0c85949c;
LAB_0c85960e:
      uVar18 = uVar13;
      if (uVar17 <= uVar13) {
        uVar18 = uVar17;
      }
      iVar3 = FUN_0c130b48(pcVar9,iVar5,uVar18);
      if (iVar3 != 0) goto LAB_0c85961e;
LAB_0c8595e2:
      if (uVar13 < uVar17) goto LAB_0c859620;
LAB_0c8595e6:
      unaff_r5 = unaff_r5 + 1;
      goto LAB_0c859504;
    }
    uVar17 = (uint)(bVar2 >> 1);
    if (uVar13 == bVar2 >> 1) {
      iVar5 = in_r12 + 1;
LAB_0c85959e:
      pcVar9 = (char *)((int)unaff_r9 + 1);
      if (uVar13 == 0) goto LAB_0c85949c;
      pcVar7 = (char *)(iVar5 + -1);
      puVar10 = unaff_r9;
      while( true ) {
        puVar10 = (uint *)((int)puVar10 + 1);
        pcVar7 = pcVar7 + 1;
        if (*(char *)puVar10 != *pcVar7) break;
        iVar5 = (uVar13 - (int)puVar10) + -1;
        if (pcVar9 + iVar5 == (char *)0x0) goto LAB_0c85949c;
      }
      if (in_r3 != 0) goto LAB_0c8595c6;
    }
LAB_0c859626:
    iVar5 = in_r12 + 1;
LAB_0c8595ca:
    if (*(int *)(unaff_r7 + 0x38) != 0) {
      pcVar9 = (char *)unaff_r9[2];
      goto LAB_0c85960e;
    }
    uVar18 = uVar13;
    if (uVar17 <= uVar13) {
      uVar18 = uVar17;
    }
    iVar3 = FUN_0c130b48((char *)((int)unaff_r9 + 1),iVar5,uVar18);
    if (iVar3 == 0) goto LAB_0c8595e2;
LAB_0c85961e:
    if (-1 < iVar3) goto LAB_0c8595e6;
LAB_0c859620:
    unaff_r11 = unaff_r11 + 1;
    goto LAB_0c859504;
  }
  puVar16 = *(uint **)(unaff_r7 + 0x34);
  puVar10 = *(uint **)(unaff_r7 + 8);
  puVar15 = *(uint **)(unaff_r7 + 0xc);
  puVar11 = *(undefined4 **)(unaff_r7 + 0x24);
  *puVar11 = *(undefined4 *)(unaff_r7 + 0x20);
  puVar11[1] = *(undefined4 *)(unaff_r7 + 0x30);
  puVar11[2] = *(undefined4 *)(unaff_r7 + 0x1c);
  if (puVar16 != (uint *)0x0) {
    while (puVar12 = puVar10, puVar16 != puVar12) {
      puVar10 = puVar12 + -3;
      if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
        FUN_0c688864(puVar12[-1],*puVar10 & 0xfffffffe);
      }
    }
    FUN_0c688864(puVar16,*(int *)(unaff_r7 + 4) - (int)puVar16);
  }
  puVar10 = *(uint **)(unaff_r7 + 0x3c);
  if (puVar10 == (uint *)0x0) {
    return *(undefined4 *)(unaff_r7 + 0x24);
  }
  while (puVar16 = puVar15, puVar10 != puVar15) {
    while (puVar15 = puVar16 + -3, (int)((uint)(byte)*puVar15 << 0x1f) < 0) {
      FUN_0c688864(puVar16[-1],*puVar15 & 0xfffffffe);
      puVar16 = puVar15;
      if (*(uint **)(unaff_r7 + 0x3c) == puVar15) goto LAB_0c859572;
    }
    puVar10 = *(uint **)(unaff_r7 + 0x3c);
  }
LAB_0c859572:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)(unaff_r7 + 0x18));
  return *(undefined4 *)(unaff_r7 + 0x24);
}


