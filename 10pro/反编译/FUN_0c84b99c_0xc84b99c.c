// FUN_0c84b99c @ 0xc84b99c  (thumb)

int FUN_0c84b99c(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint in_r3;
  undefined1 *puVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 unaff_r8;
  undefined1 *puVar8;
  int unaff_r9;
  uint unaff_r10;
  uint uVar9;
  undefined1 *puVar10;
  
code_r0x0c84b99c:
  uVar4 = in_r3 * 2;
  if (in_r3 * 2 < unaff_r10) goto LAB_0c84babc;
  iVar7 = unaff_r4;
  unaff_r10 = uVar4;
  uVar9 = uVar4;
  if (uVar4 != 0) goto LAB_0c84babc;
  do {
    puVar2 = (undefined1 *)(uVar4 + unaff_r6);
    if (puVar2 != (undefined1 *)0x0) {
      *(undefined1 *)(uVar4 + unaff_r6) = unaff_r8;
    }
    puVar1 = *(undefined1 **)(unaff_r9 + 0x14);
    puVar10 = *(undefined1 **)(unaff_r9 + 0x18);
    puVar8 = puVar2 + 1;
    puVar5 = puVar2;
    puVar6 = puVar10;
    if (puVar10 != puVar1) {
      do {
        puVar6 = puVar6 + -1;
        puVar5[-1] = *puVar6;
        puVar5 = puVar5 + -1;
      } while (puVar1 != puVar6);
      puVar2 = puVar2 + ((int)puVar1 - (int)puVar10);
    }
    *(undefined1 **)(unaff_r9 + 0x14) = puVar2;
    *(undefined1 **)(unaff_r9 + 0x18) = puVar8;
    iVar3 = *(int *)(unaff_r9 + 0x1c);
    *(uint *)(unaff_r9 + 0x1c) = uVar9;
    if (puVar1 != (undefined1 *)0x0) {
      FUN_0c688864(puVar1,iVar3 - (int)puVar1);
    }
LAB_0c84b836:
    unaff_r4 = iVar7;
    if ((iVar7 + 1 != unaff_r5) && (unaff_r4 = iVar7 + 1, *(char *)(iVar7 + 1) == ']')) {
      return iVar7 + 2;
    }
    do {
      heapcheck();
      unaff_r8 = (**(code **)(**(int **)(unaff_r9 + 0xc) + 0x14))();
      puVar2 = *(undefined1 **)(unaff_r9 + 0x18);
      if (puVar2 < *(undefined1 **)(unaff_r9 + 0x1c)) goto code_r0x0c84b8ee;
      unaff_r6 = (int)puVar2 - *(int *)(unaff_r9 + 0x14);
      unaff_r10 = unaff_r6 + 1;
    } while ((int)unaff_r10 < 0);
    in_r3 = (int)*(undefined1 **)(unaff_r9 + 0x1c) - *(int *)(unaff_r9 + 0x14);
    if (in_r3 < 0x3fffffff) goto code_r0x0c84b99c;
    unaff_r10 = 0x7fffffff;
LAB_0c84babc:
    uVar4 = FUN_0c689664(unaff_r10);
    uVar9 = unaff_r10 + uVar4;
    iVar7 = unaff_r4;
  } while( true );
code_r0x0c84b8ee:
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = unaff_r8;
  }
  *(undefined1 **)(unaff_r9 + 0x18) = puVar2 + 1;
  iVar7 = unaff_r4;
  goto LAB_0c84b836;
}


