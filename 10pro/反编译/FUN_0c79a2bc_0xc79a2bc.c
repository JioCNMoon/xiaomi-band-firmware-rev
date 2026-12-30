// FUN_0c79a2bc @ 0xc79a2bc  (thumb)

undefined4 FUN_0c79a2bc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar8;
  int unaff_r9;
  undefined4 *puVar9;
  int iVar10;
  
  iVar3 = FUN_0c689664(unaff_r9 + 4);
  puVar5 = *(undefined4 **)(unaff_r4 + 0x3c);
  puVar8 = *(undefined4 **)(unaff_r4 + 0x38);
  iVar10 = *(int *)(unaff_r4 + 0x40);
  puVar2 = (undefined4 *)(iVar3 + unaff_r9);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + unaff_r9) = unaff_r5;
  }
  puVar4 = puVar2 + 1;
  puVar1 = puVar5;
  puVar9 = puVar2;
  if (puVar5 != puVar8) {
    do {
      puVar6 = puVar1;
      puVar1 = puVar6 + -1;
      puVar9[-1] = *puVar1;
      puVar9 = puVar9 + -1;
    } while (puVar8 != puVar1);
    puVar2 = (undefined4 *)((int)puVar2 + ~((int)puVar5 - (int)puVar6 & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(unaff_r4 + 0x38) = puVar2;
  *(undefined4 **)(unaff_r4 + 0x3c) = puVar4;
  *(int *)(unaff_r4 + 0x40) = unaff_r9 + 4 + iVar3;
  if (puVar8 == (undefined4 *)0x0) {
    uVar7 = (int)puVar4 - (int)puVar2;
  }
  else {
    FUN_0c688864(puVar8,iVar10 - (int)puVar8);
    puVar2 = *(undefined4 **)(unaff_r4 + 0x38);
    puVar4 = *(undefined4 **)(unaff_r4 + 0x3c);
    uVar7 = (int)puVar4 - (int)puVar2;
  }
  if (4 < uVar7) {
    if (puVar4 == puVar2) {
      iVar3 = 0;
    }
    else {
      iVar3 = (0x1f - LZCOUNT((int)uVar7 >> 2)) * 2;
    }
    FUN_0c798a4c(puVar2,puVar4,iVar3,1);
  }
  return 0;
}


