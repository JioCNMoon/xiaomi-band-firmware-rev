// FUN_0c80017e @ 0xc80017e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c80017e(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int *unaff_r4;
  uint *puVar10;
  uint *puVar11;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar12;
  uint *puVar13;
  uint *puVar14;
  
  puVar10 = (uint *)unaff_r4[1];
  puVar5 = (uint *)unaff_r4[2];
  *(undefined1 *)(param_1 + unaff_r6) = 0;
  if (puVar10 != puVar5) {
    if (puVar10 != (uint *)0x0) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
        uVar4 = *(uint *)(unaff_r7 + 0x18);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
        if (uVar4 < 0xb) {
          puVar2 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)(uVar4 << 1);
        }
        else {
          if (0xffffffef < uVar4) goto LAB_0c800304;
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar2 = (undefined1 *)FUN_0c689664(uVar6);
          *puVar10 = uVar6 | 1;
          puVar10[1] = uVar4;
          puVar10[2] = (uint)puVar2;
        }
        func_0x0c4c7d80(puVar2,uVar12,uVar4 + 1);
      }
      else {
        uVar6 = *(uint *)(unaff_r7 + 0x1c);
        uVar4 = *(uint *)(unaff_r7 + 0x18);
        *puVar10 = *(uint *)(unaff_r7 + 0x14);
        puVar10[1] = uVar4;
        puVar10[2] = uVar6;
      }
    }
    unaff_r4[1] = (int)(puVar10 + 3);
    goto code_r0x0c8000dc;
  }
  puVar10 = (uint *)((int)puVar10 - *unaff_r4);
  iVar8 = (int)puVar10 >> 2;
  uVar4 = iVar8 * -0x55555555 + 1;
  if (0x15555555 < uVar4) goto LAB_0c800304;
  if (puVar10 < (uint *)0x7fffffed) {
    if ((uint)(iVar8 * 0x55555556) < uVar4) {
      puVar5 = puVar10 + 3;
      goto LAB_0c8001ac;
    }
    if (iVar8 * 0x55555556 != 0) {
      puVar5 = (uint *)(iVar8 << 3);
      goto LAB_0c8001ac;
    }
    iVar8 = 0;
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar5 = (uint *)0xfffffffc;
LAB_0c8001ac:
    iVar8 = FUN_0c689664(puVar5);
    puVar2 = (undefined1 *)((int)puVar5 + iVar8);
  }
  puVar10 = (uint *)(iVar8 + (int)puVar10);
  if (puVar10 != (uint *)0x0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
      uVar4 = *(uint *)(unaff_r7 + 0x18);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
      if (uVar4 < 0xb) {
        puVar3 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar4 << 1);
      }
      else {
        if (0xffffffef < uVar4) {
LAB_0c800304:
          heapcheck();
          (&stack0x000002a8)[(int)puVar10] = (char)puVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar6 = uVar4 + 0x10 & 0xfffffff0;
        puVar3 = (undefined1 *)FUN_0c689664(uVar6);
        *puVar10 = uVar6 | 1;
        puVar10[1] = uVar4;
        puVar10[2] = (uint)puVar3;
      }
      func_0x0c4c7d80(puVar3,uVar12,uVar4 + 1);
    }
    else {
      uVar6 = *(uint *)(unaff_r7 + 0x1c);
      uVar4 = *(uint *)(unaff_r7 + 0x18);
      *puVar10 = *(uint *)(unaff_r7 + 0x14);
      puVar10[1] = uVar4;
      puVar10[2] = uVar6;
    }
  }
  puVar5 = (uint *)*unaff_r4;
  puVar14 = (uint *)unaff_r4[1];
  if (puVar14 == puVar5) {
    *unaff_r4 = (int)puVar10;
    unaff_r4[1] = (int)(puVar10 + 3);
    iVar8 = unaff_r4[2];
    unaff_r4[2] = (int)puVar2;
LAB_0c8002d0:
    if (puVar5 == (uint *)0x0) goto code_r0x0c8000dc;
  }
  else {
    *(uint **)(unaff_r7 + 4) = puVar10;
    puVar11 = puVar10;
    puVar13 = puVar14;
    do {
      puVar9 = puVar13 + -3;
      uVar4 = *puVar9;
      uVar6 = puVar13[-2];
      uVar7 = puVar13[-1];
      puVar13[-3] = 0;
      puVar11[-3] = uVar4;
      puVar11[-2] = uVar6;
      puVar11[-1] = uVar7;
      puVar13[-2] = 0;
      puVar13[-1] = 0;
      puVar11 = puVar11 + -3;
      puVar13 = puVar9;
    } while (puVar5 != puVar9);
    iVar1 = -0xc - (int)puVar5;
    puVar5 = (uint *)*unaff_r4;
    puVar11 = (uint *)unaff_r4[1];
    iVar8 = unaff_r4[2];
    *unaff_r4 = *(int *)(unaff_r7 + 4) +
                ((((uint)((int)puVar14 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    unaff_r4[2] = (int)puVar2;
    unaff_r4[1] = (int)(puVar10 + 3);
    if (puVar5 == puVar11) goto LAB_0c8002d0;
    do {
      while (puVar10 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar10 << 0x1f)) {
        puVar11 = puVar10;
        if (puVar10 == puVar5) goto LAB_0c800240;
      }
      FUN_0c688864(puVar11[-1],*puVar10 & 0xfffffffe);
      puVar11 = puVar10;
    } while (puVar10 != puVar5);
  }
LAB_0c800240:
  FUN_0c688864(puVar5,iVar8 - (int)puVar5);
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


