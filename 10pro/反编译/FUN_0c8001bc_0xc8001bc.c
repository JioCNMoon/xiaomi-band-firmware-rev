// FUN_0c8001bc @ 0xc8001bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8001bc(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *unaff_r4;
  uint *unaff_r5;
  uint *puVar7;
  int iVar8;
  int unaff_r7;
  uint *puVar9;
  int unaff_r9;
  undefined4 uVar10;
  uint *puVar11;
  uint *puVar12;
  char in_NG;
  
  if (in_NG == '\0') {
    uVar4 = *(uint *)(unaff_r7 + 0x1c);
    uVar3 = *(uint *)(unaff_r7 + 0x18);
    *unaff_r5 = *(uint *)(unaff_r7 + 0x14);
    unaff_r5[1] = uVar3;
    unaff_r5[2] = uVar4;
  }
  else {
    uVar3 = *(uint *)(unaff_r7 + 0x18);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
    if (uVar3 < 0xb) {
      puVar2 = (undefined1 *)((int)unaff_r5 + 1);
      *(char *)unaff_r5 = (char)(uVar3 << 1);
    }
    else {
      if (0xffffffef < uVar3) {
        heapcheck();
        (&stack0x000002a8)[(int)unaff_r5] = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar4 = uVar3 + 0x10 & 0xfffffff0;
      puVar2 = (undefined1 *)FUN_0c689664(uVar4);
      *unaff_r5 = uVar4 | 1;
      unaff_r5[1] = uVar3;
      unaff_r5[2] = (uint)puVar2;
    }
    func_0x0c4c7d80(puVar2,uVar10,uVar3 + 1);
  }
  puVar9 = (uint *)*unaff_r4;
  puVar12 = (uint *)unaff_r4[1];
  if (puVar12 == puVar9) {
    *unaff_r4 = (int)unaff_r5;
    unaff_r4[1] = (int)(unaff_r5 + 3);
    iVar8 = unaff_r4[2];
    unaff_r4[2] = unaff_r9;
LAB_0c8002d0:
    if (puVar9 == (uint *)0x0) goto code_r0x0c8000dc;
  }
  else {
    *(uint **)(unaff_r7 + 4) = unaff_r5;
    puVar7 = unaff_r5;
    puVar11 = puVar12;
    do {
      puVar6 = puVar11 + -3;
      uVar3 = *puVar6;
      uVar4 = puVar11[-2];
      uVar5 = puVar11[-1];
      puVar11[-3] = 0;
      puVar7[-3] = uVar3;
      puVar7[-2] = uVar4;
      puVar7[-1] = uVar5;
      puVar11[-2] = 0;
      puVar11[-1] = 0;
      puVar7 = puVar7 + -3;
      puVar11 = puVar6;
    } while (puVar9 != puVar6);
    iVar1 = -0xc - (int)puVar9;
    puVar9 = (uint *)*unaff_r4;
    puVar7 = (uint *)unaff_r4[1];
    iVar8 = unaff_r4[2];
    *unaff_r4 = *(int *)(unaff_r7 + 4) +
                ((((uint)((int)puVar12 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    unaff_r4[2] = unaff_r9;
    unaff_r4[1] = (int)(unaff_r5 + 3);
    if (puVar9 == puVar7) goto LAB_0c8002d0;
    do {
      while (puVar12 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
        puVar7 = puVar12;
        if (puVar12 == puVar9) goto LAB_0c800240;
      }
      FUN_0c688864(puVar7[-1],*puVar12 & 0xfffffffe);
      puVar7 = puVar12;
    } while (puVar12 != puVar9);
  }
LAB_0c800240:
  FUN_0c688864(puVar9,iVar8 - (int)puVar9);
code_r0x0c8000dc:
  FUN_0c85475c(1,0x2cc9a1a0,0x2cc9a150,0x29);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
    return;
  }
  return;
}


