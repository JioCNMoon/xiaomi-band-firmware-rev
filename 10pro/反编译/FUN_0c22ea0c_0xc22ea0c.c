// FUN_0c22ea0c @ 0xc22ea0c  (thumb)

undefined4 FUN_0c22ea0c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int unaff_r5;
  uint unaff_r6;
  uint uVar11;
  
  if (unaff_r6 != 0) {
    puVar2 = *(undefined4 **)(unaff_r5 + 0x6c);
    puVar5 = *(undefined4 **)(unaff_r5 + 0x24);
    iVar8 = (int)puVar2 + 1;
    if ((unaff_r6 - 1 < 6) || ((uint)((int)puVar5 - iVar8) < 3)) {
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      while( true ) {
        puVar6 = puVar6 + 1;
        *puVar6 = *(undefined1 *)(iVar8 + -1);
        if ((int)puVar2 + unaff_r6 == iVar8) break;
        iVar8 = iVar8 + 1;
      }
    }
    else {
      uVar10 = unaff_r6 & 0xfffffffc;
      puVar4 = puVar5;
      puVar1 = puVar2;
      do {
        puVar9 = puVar1;
        *puVar4 = *puVar9;
        puVar4 = puVar4 + 1;
        puVar1 = puVar9 + 1;
      } while (puVar9 + 1 != (undefined4 *)((int)puVar2 + uVar10));
      if (((unaff_r6 != uVar10) &&
          (*(undefined1 *)(puVar5 + (unaff_r6 >> 2)) = *(undefined1 *)(puVar2 + (unaff_r6 >> 2)),
          unaff_r6 - uVar10 != 1)) &&
         (*(undefined1 *)((int)puVar5 + uVar10 + 1) = *(undefined1 *)((int)puVar9 + 5),
         unaff_r6 - uVar10 != 2)) {
        *(undefined1 *)((int)puVar5 + uVar10 + 2) = *(undefined1 *)((int)puVar9 + 6);
      }
    }
    unaff_r6 = *(uint *)(unaff_r5 + 0x70);
  }
  uVar10 = 0;
  iVar8 = *(int *)(unaff_r5 + 0x24);
  uVar11 = *(int *)(unaff_r5 + 0x1c) - unaff_r6;
  while( true ) {
    uVar7 = uVar11 - uVar10;
    if (0x3fffffff < uVar7) {
      uVar7 = 0x40000000;
    }
    iVar3 = FUN_0c11129c(*(undefined4 *)(unaff_r5 + 0x14),unaff_r6 + uVar10 + iVar8,uVar7);
    if (iVar3 < 1) break;
    uVar10 = uVar10 + iVar3;
    if (uVar11 <= uVar10) {
LAB_0c22ea70:
      *(undefined4 *)(unaff_r5 + 0x6c) = *(undefined4 *)(unaff_r5 + 0x24);
      *(uint *)(unaff_r5 + 0x70) = *(int *)(unaff_r5 + 0x70) + uVar10;
      return 0;
    }
  }
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar2);
    FUN_0c22e958();
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_r5 + 0x40) = 1;
  goto LAB_0c22ea70;
}


