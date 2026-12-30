// FUN_0c37564c @ 0xc37564c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c37564c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  uint *puVar9;
  int iVar10;
  int unaff_r10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  
  uVar4 = param_1 * (unaff_r10 >> 2) + 1;
  if (0x15555555 < uVar4) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = param_1 * (param_4 - param_2 >> 2);
  if ((uint)(param_4 - param_2) < 0x7fffffed) {
    if (uVar3 * 2 < uVar4) {
      iVar10 = unaff_r10 + 0xc;
      goto LAB_0c37567c;
    }
    if ((uVar3 & 0x7fffffff) != 0) {
      iVar10 = uVar3 * 0x18;
      goto LAB_0c37567c;
    }
    iVar2 = 0;
    iVar10 = 0;
  }
  else {
    iVar10 = -4;
LAB_0c37567c:
    iVar2 = FUN_0c689664(iVar10);
    iVar10 = iVar10 + iVar2;
  }
  puVar11 = (uint *)(iVar2 + unaff_r10);
  if (puVar11 != (uint *)0x0) {
    uVar4 = func_0x0c4c85b0();
    if (uVar4 < 0xb) {
      puVar6 = (undefined1 *)((int)puVar11 + 1);
      *(char *)puVar11 = (char)(uVar4 << 1);
      if (uVar4 != 0) goto LAB_0c3757be;
    }
    else {
      uVar3 = uVar4 + 0x10 & 0xfffffff0;
      puVar6 = (undefined1 *)FUN_0c689664(uVar3);
      puVar11[1] = uVar4;
      puVar11[2] = (uint)puVar6;
      *puVar11 = uVar3 | 1;
LAB_0c3757be:
      puVar6 = (undefined1 *)func_0x0c4c8db0(puVar6);
    }
    puVar6[uVar4] = 0;
  }
  puVar9 = (uint *)*unaff_r5;
  puVar12 = (uint *)unaff_r5[1];
  if (puVar12 == puVar9) {
    *unaff_r5 = (int)puVar11;
    iVar2 = unaff_r5[2];
    unaff_r5[1] = (int)(puVar11 + 3);
    unaff_r5[2] = iVar10;
LAB_0c3757d8:
    if (puVar9 == (uint *)0x0) goto LAB_0c37560c;
  }
  else {
    *unaff_r7 = (int)(puVar11 + 3);
    unaff_r7[1] = (int)puVar11;
    puVar13 = puVar12;
    do {
      puVar7 = puVar13 + -3;
      uVar4 = *puVar7;
      uVar3 = puVar13[-2];
      uVar5 = puVar13[-1];
      puVar13[-3] = 0;
      puVar11[-3] = uVar4;
      puVar11[-2] = uVar3;
      puVar11[-1] = uVar5;
      puVar13[-2] = 0;
      puVar13[-1] = 0;
      puVar11 = puVar11 + -3;
      puVar13 = puVar7;
    } while (puVar9 != puVar7);
    iVar8 = *unaff_r7;
    iVar1 = -0xc - (int)puVar9;
    puVar9 = (uint *)*unaff_r5;
    puVar11 = (uint *)unaff_r5[1];
    iVar2 = unaff_r5[2];
    *unaff_r5 = unaff_r7[1] +
                ((((uint)((int)puVar12 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    unaff_r5[2] = iVar10;
    unaff_r5[1] = iVar8;
    if (puVar9 == puVar11) goto LAB_0c3757d8;
    do {
      while (puVar12 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
        puVar11 = puVar12;
        if (puVar9 == puVar12) goto LAB_0c375726;
      }
      FUN_0c688864(puVar11[-1],*puVar12 & 0xfffffffe);
      puVar11 = puVar12;
    } while (puVar9 != puVar12);
  }
LAB_0c375726:
  FUN_0c688864(puVar9,iVar2 - (int)puVar9);
LAB_0c37560c:
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  return;
}


