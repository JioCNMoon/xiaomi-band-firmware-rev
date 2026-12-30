// FUN_0c84ba14 @ 0xc84ba14  (thumb)

int FUN_0c84ba14(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 in_r3;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int iVar7;
  int unaff_r9;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar2 = FUN_0c689664();
    iVar7 = unaff_r8 + iVar2;
  }
  else {
    iVar7 = 0;
    iVar2 = 0;
  }
  puVar5 = (undefined1 *)(iVar2 + unaff_r6);
  if (puVar5 != (undefined1 *)0x0) {
    in_r3 = 0x2d;
  }
  if (puVar5 != (undefined1 *)0x0) {
    *(undefined1 *)(iVar2 + unaff_r6) = in_r3;
  }
  puVar3 = *(undefined1 **)(unaff_r9 + 0x14);
  puVar10 = *(undefined1 **)(unaff_r9 + 0x18);
  puVar11 = puVar5 + 1;
  puVar4 = puVar5;
  puVar8 = puVar10;
  if (puVar10 != puVar3) {
    do {
      puVar8 = puVar8 + -1;
      puVar4[-1] = *puVar8;
      puVar4 = puVar4 + -1;
    } while (puVar3 != puVar8);
    puVar5 = puVar5 + ((int)puVar3 - (int)puVar10);
  }
  *(undefined1 **)(unaff_r9 + 0x14) = puVar5;
  *(undefined1 **)(unaff_r9 + 0x18) = puVar11;
  iVar2 = *(int *)(unaff_r9 + 0x1c);
  *(int *)(unaff_r9 + 0x1c) = iVar7;
  do {
    iVar7 = unaff_r4;
    if (puVar3 != (undefined1 *)0x0) {
      FUN_0c688864(puVar3,iVar2 - (int)puVar3);
    }
LAB_0c84b836:
    unaff_r4 = iVar7;
    if ((iVar7 + 1 != unaff_r5) && (unaff_r4 = iVar7 + 1, *(char *)(iVar7 + 1) == ']')) {
      return iVar7 + 2;
    }
    do {
      heapcheck();
      uVar1 = (**(code **)(**(int **)(unaff_r9 + 0xc) + 0x14))();
      puVar5 = *(undefined1 **)(unaff_r9 + 0x18);
      if (puVar5 < *(undefined1 **)(unaff_r9 + 0x1c)) goto code_r0x0c84b8ee;
      iVar2 = *(int *)(unaff_r9 + 0x14);
      puVar8 = puVar5 + (1 - iVar2);
    } while ((int)puVar8 < 0);
    uVar6 = (int)*(undefined1 **)(unaff_r9 + 0x1c) - iVar2;
    if (uVar6 < 0x3fffffff) {
      puVar3 = (undefined1 *)(uVar6 * 2);
      if (((undefined1 *)(uVar6 * 2) < puVar8) || (puVar8 = puVar3, puVar3 != (undefined1 *)0x0))
      goto LAB_0c84babc;
    }
    else {
      puVar8 = (undefined1 *)0x7fffffff;
LAB_0c84babc:
      puVar3 = (undefined1 *)FUN_0c689664(puVar8);
      puVar8 = puVar8 + (int)puVar3;
    }
    puVar4 = puVar5 + ((int)puVar3 - iVar2);
    if (puVar4 != (undefined1 *)0x0) {
      puVar5[(int)puVar3 - iVar2] = uVar1;
    }
    puVar3 = *(undefined1 **)(unaff_r9 + 0x14);
    puVar9 = *(undefined1 **)(unaff_r9 + 0x18);
    puVar11 = puVar4 + 1;
    puVar10 = puVar4;
    puVar5 = puVar9;
    if (puVar9 != puVar3) {
      do {
        puVar5 = puVar5 + -1;
        puVar10[-1] = *puVar5;
        puVar10 = puVar10 + -1;
      } while (puVar3 != puVar5);
      puVar4 = puVar4 + ((int)puVar3 - (int)puVar9);
    }
    *(undefined1 **)(unaff_r9 + 0x14) = puVar4;
    *(undefined1 **)(unaff_r9 + 0x18) = puVar11;
    iVar2 = *(int *)(unaff_r9 + 0x1c);
    *(undefined1 **)(unaff_r9 + 0x1c) = puVar8;
  } while( true );
code_r0x0c84b8ee:
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = uVar1;
  }
  *(undefined1 **)(unaff_r9 + 0x18) = puVar5 + 1;
  iVar7 = unaff_r4;
  goto LAB_0c84b836;
}


