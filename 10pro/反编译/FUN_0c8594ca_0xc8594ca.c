// FUN_0c8594ca @ 0xc8594ca  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8594ca(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  uint *puVar13;
  int unaff_r7;
  int unaff_r8;
  uint *puVar14;
  uint uVar15;
  uint *unaff_r9;
  uint *puVar16;
  int unaff_r11;
  int iVar17;
  
code_r0x0c8594ca:
  pcVar5 = (char *)(param_2 + -1);
  pcVar7 = unaff_r6 + -1;
  do {
    pcVar7 = pcVar7 + 1;
    pcVar5 = pcVar5 + 1;
    if (*pcVar7 != *pcVar5) {
      if (*(int *)(unaff_r7 + 0x30) == *(int *)(unaff_r7 + 0x1c)) goto LAB_0c85972c;
      param_2 = *(int *)(unaff_r7 + 0x30) + 0xc;
      goto LAB_0c8594f2;
    }
  } while (unaff_r6 + (unaff_r4 - (int)pcVar7) + -1 != (char *)0x0);
LAB_0c8594fe:
  unaff_r11 = unaff_r11 + 1;
  unaff_r5 = unaff_r5 + 1;
LAB_0c859504:
  if ((unaff_r11 < *(int *)(unaff_r7 + 0x2c)) && (unaff_r5 < *(int *)(unaff_r7 + 0x28))) {
    unaff_r8 = unaff_r11 * 3;
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x3c) + unaff_r11 * 0xc);
    unaff_r9 = (uint *)(*(int *)(unaff_r7 + 0x3c) + unaff_r11 * 0xc);
    iVar17 = *(int *)(unaff_r7 + 0x34) + unaff_r5 * 0xc;
    *(uint *)(unaff_r7 + 0x38) = bVar1 & 1;
    bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x34) + unaff_r5 * 0xc);
    if ((bVar1 & 1) != 0) {
      unaff_r4 = unaff_r9[1];
      if ((int)((uint)bVar2 << 0x1f) < 0) {
LAB_0c859584:
        uVar8 = *(uint *)(iVar17 + 4);
        if (uVar8 != unaff_r4) goto LAB_0c8595c6;
        iVar3 = *(int *)(iVar17 + 8);
        if (*(int *)(unaff_r7 + 0x38) == 0) {
          uVar6 = 1;
          goto LAB_0c85959e;
        }
        unaff_r6 = (char *)unaff_r9[2];
        *(int *)(unaff_r7 + 0x10) = iVar3;
        *(char **)(unaff_r7 + 0x14) = unaff_r6;
        iVar3 = FUN_0c130b48(unaff_r6,iVar3,unaff_r4);
        iVar17 = *(int *)(unaff_r7 + 0x10);
      }
      else {
        uVar8 = (uint)(bVar2 >> 1);
        if (unaff_r4 != bVar2 >> 1) goto LAB_0c859626;
        unaff_r6 = (char *)unaff_r9[2];
        *(int *)(unaff_r7 + 0x10) = iVar17 + 1;
        *(char **)(unaff_r7 + 0x14) = unaff_r6;
        iVar3 = FUN_0c130b48(unaff_r6,iVar17 + 1,unaff_r4);
        iVar17 = *(int *)(unaff_r7 + 0x10);
      }
      if (iVar3 == 0) goto LAB_0c85949c;
LAB_0c85960e:
      uVar6 = unaff_r4;
      if (uVar8 <= unaff_r4) {
        uVar6 = uVar8;
      }
      iVar17 = FUN_0c130b48(unaff_r6,iVar17,uVar6);
      if (iVar17 != 0) goto LAB_0c85961e;
LAB_0c8595e2:
      if (uVar8 <= unaff_r4) goto LAB_0c8595e6;
LAB_0c859620:
      unaff_r11 = unaff_r11 + 1;
      goto LAB_0c859504;
    }
    uVar6 = bVar2 & 1;
    unaff_r4 = (uint)(bVar1 >> 1);
    if ((bVar2 & 1) != 0) goto LAB_0c859584;
    uVar8 = (uint)(bVar2 >> 1);
    if (unaff_r4 != bVar2 >> 1) goto LAB_0c859626;
    iVar3 = iVar17 + 1;
LAB_0c85959e:
    unaff_r6 = (char *)((int)unaff_r9 + 1);
    if (unaff_r4 == 0) goto LAB_0c85949c;
    pcVar7 = (char *)(iVar3 + -1);
    puVar10 = unaff_r9;
    while( true ) {
      puVar10 = (uint *)((int)puVar10 + 1);
      pcVar7 = pcVar7 + 1;
      if (*(char *)puVar10 != *pcVar7) break;
      if (unaff_r6 + (unaff_r4 - (int)puVar10) + -1 == (char *)0x0) goto LAB_0c85949c;
    }
    if (uVar6 == 0) {
LAB_0c859626:
      iVar17 = iVar17 + 1;
    }
    else {
LAB_0c8595c6:
      iVar17 = *(int *)(iVar17 + 8);
    }
    if (*(int *)(unaff_r7 + 0x38) != 0) {
      unaff_r6 = (char *)unaff_r9[2];
      goto LAB_0c85960e;
    }
    uVar6 = unaff_r4;
    if (uVar8 <= unaff_r4) {
      uVar6 = uVar8;
    }
    iVar17 = FUN_0c130b48((char *)((int)unaff_r9 + 1),iVar17,uVar6);
    if (iVar17 == 0) goto LAB_0c8595e2;
LAB_0c85961e:
    if (iVar17 < 0) goto LAB_0c859620;
LAB_0c8595e6:
    unaff_r5 = unaff_r5 + 1;
    goto LAB_0c859504;
  }
  puVar16 = *(uint **)(unaff_r7 + 0x34);
  puVar10 = *(uint **)(unaff_r7 + 8);
  puVar14 = *(uint **)(unaff_r7 + 0xc);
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
  while (puVar16 = puVar14, puVar10 != puVar14) {
    while (puVar14 = puVar16 + -3, (int)((uint)(byte)*puVar14 << 0x1f) < 0) {
      FUN_0c688864(puVar16[-1],*puVar14 & 0xfffffffe);
      puVar16 = puVar14;
      if (*(uint **)(unaff_r7 + 0x3c) == puVar14) goto LAB_0c859572;
    }
    puVar10 = *(uint **)(unaff_r7 + 0x3c);
  }
LAB_0c859572:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)(unaff_r7 + 0x18));
  return *(undefined4 *)(unaff_r7 + 0x24);
LAB_0c85949c:
  param_2 = *(int *)(unaff_r7 + 0x30);
  if (param_2 == *(int *)(unaff_r7 + 0x20)) {
    if (param_2 != *(int *)(unaff_r7 + 0x1c)) {
      if (param_2 == 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = 0xc;
        goto LAB_0c8594fe;
      }
LAB_0c85967c:
      param_2 = param_2 + 0xc;
      if (*(int *)(unaff_r7 + 0x38) == 0) {
LAB_0c8594f2:
        puVar10 = *(uint **)(unaff_r7 + 0x30);
        uVar6 = unaff_r9[1];
        uVar8 = unaff_r9[2];
        *puVar10 = *unaff_r9;
        puVar10[1] = uVar6;
        puVar10[2] = uVar8;
        goto LAB_0c8594fc;
      }
LAB_0c859688:
      uVar6 = unaff_r9[1];
      uVar8 = unaff_r9[2];
      if (uVar6 < 0xb) {
        puVar4 = *(undefined1 **)(unaff_r7 + 0x30) + 1;
        **(undefined1 **)(unaff_r7 + 0x30) = (char)(uVar6 << 1);
      }
      else {
        if (0xffffffef < uVar6) goto LAB_0c8598c2;
        uVar15 = uVar6 + 0x10 & 0xfffffff0;
        puVar4 = (undefined1 *)FUN_0c689664(uVar15);
        puVar10 = *(uint **)(unaff_r7 + 0x30);
        *puVar10 = uVar15 | 1;
        puVar10[1] = uVar6;
        puVar10[2] = (uint)puVar4;
      }
      func_0x0c4c7d80(puVar4,uVar8,uVar6 + 1);
LAB_0c8594fc:
      *(int *)(unaff_r7 + 0x30) = param_2;
      goto LAB_0c8594fe;
    }
    uVar9 = 0;
    uVar8 = 1;
    uVar6 = uVar9;
    uVar15 = uVar9;
LAB_0c859758:
    if (uVar9 * 2 < uVar8) {
      iVar17 = uVar8 * 0xc;
      goto LAB_0c859768;
    }
    if ((uVar9 & 0x7fffffff) != 0) {
      iVar17 = uVar9 * 0x18;
      goto LAB_0c859768;
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    iVar3 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(param_2 + -0xc) << 0x1f) < 0) {
      if (*(uint *)(param_2 + -8) == unaff_r4) {
        iVar17 = *(int *)(unaff_r7 + 0x38);
        param_2 = *(int *)(param_2 + -4);
        goto joined_r0x0c8596b2;
      }
LAB_0c859674:
      param_2 = *(int *)(unaff_r7 + 0x30);
      if (param_2 != *(int *)(unaff_r7 + 0x1c)) goto LAB_0c85967c;
    }
    else {
      if (unaff_r4 != *(byte *)(param_2 + -0xc) >> 1) goto LAB_0c859674;
      iVar17 = *(int *)(unaff_r7 + 0x38);
      param_2 = param_2 + -0xb;
joined_r0x0c8596b2:
      if (iVar17 == 0) {
        if (unaff_r4 != 0) goto code_r0x0c8594ca;
        goto LAB_0c8594fe;
      }
      iVar17 = FUN_0c130b48(unaff_r6,param_2,unaff_r4);
      if (iVar17 == 0) goto LAB_0c8594fe;
      if (*(int *)(unaff_r7 + 0x30) != *(int *)(unaff_r7 + 0x1c)) {
        param_2 = *(int *)(unaff_r7 + 0x30) + 0xc;
        goto LAB_0c859688;
      }
    }
LAB_0c85972c:
    uVar6 = *(int *)(unaff_r7 + 0x30) - *(int *)(unaff_r7 + 0x20);
    uVar8 = ((int)uVar6 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar8) goto LAB_0c8598c2;
    uVar15 = *(int *)(unaff_r7 + 0x1c) - *(int *)(unaff_r7 + 0x20);
    if (uVar15 < 0x7fffffed) {
      uVar9 = ((int)uVar15 >> 2) * -0x55555555;
      goto LAB_0c859758;
    }
    iVar17 = -4;
LAB_0c859768:
    iVar3 = FUN_0c689664(iVar17);
    *(int *)(unaff_r7 + 0x1c) = iVar3 + iVar17;
  }
  puVar10 = (uint *)(iVar3 + uVar6);
  if (puVar10 != (uint *)0x0) {
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x3c) + unaff_r8 * 4) << 0x1f) < 0) {
      uVar6 = unaff_r9[1];
      uVar8 = unaff_r9[2];
      if (uVar6 < 0xb) {
        puVar4 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar6 << 1);
      }
      else {
        if (0xffffffef < uVar6) {
LAB_0c8598c2:
          heapcheck();
          (&stack0x000002a8)[unaff_r5] = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar9 = uVar6 + 0x10 & 0xfffffff0;
        puVar4 = (undefined1 *)FUN_0c689664(uVar9);
        *puVar10 = uVar9 | 1;
        puVar10[1] = uVar6;
        puVar10[2] = (uint)puVar4;
      }
      func_0x0c4c7d80(puVar4,uVar8,uVar6 + 1);
    }
    else {
      uVar6 = unaff_r9[1];
      uVar8 = unaff_r9[2];
      *puVar10 = *unaff_r9;
      puVar10[1] = uVar6;
      puVar10[2] = uVar8;
    }
  }
  puVar14 = *(uint **)(unaff_r7 + 0x30);
  puVar12 = *(uint **)(unaff_r7 + 0x20);
  puVar16 = puVar10;
  if (puVar14 == puVar12) {
    puVar13 = puVar10;
    if (puVar12 == (uint *)0x0) {
      *(uint **)(unaff_r7 + 0x20) = puVar10;
      goto LAB_0c85980c;
    }
  }
  else {
    do {
      puVar13 = puVar14 + -3;
      uVar6 = *puVar13;
      uVar8 = puVar14[-2];
      uVar9 = puVar14[-1];
      puVar14[-3] = 0;
      puVar16[-3] = uVar6;
      puVar16[-2] = uVar8;
      puVar16[-1] = uVar9;
      puVar14[-2] = 0;
      puVar14[-1] = 0;
      puVar14 = puVar13;
      puVar16 = puVar16 + -3;
    } while (puVar12 != puVar13);
    puVar14 = *(uint **)(unaff_r7 + 0x20);
    puVar16 = (uint *)(*(int *)(unaff_r7 + 0x30) + -0xc);
    uVar6 = (int)puVar16 - (int)puVar14;
    while( true ) {
      if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
        FUN_0c688864(puVar16[2],*puVar16 & 0xfffffffe);
      }
      puVar13 = puVar10 + (((uVar6 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
      if (puVar16 == puVar14) break;
      puVar16 = puVar16 + -3;
    }
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),uVar15);
  *(uint **)(unaff_r7 + 0x20) = puVar13;
LAB_0c85980c:
  *(uint **)(unaff_r7 + 0x30) = puVar10 + 3;
  goto LAB_0c8594fe;
}


