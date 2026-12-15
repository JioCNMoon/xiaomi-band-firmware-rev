// FUN_0c33d1b8 @ 0xc33d1b8  (thumb)

void FUN_0c33d1b8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *puVar11;
  int unaff_r11;
  
  *unaff_r7 = param_1;
  iVar2 = FUN_0c9c1e5c(unaff_r11 * 8);
  puVar11 = (undefined4 *)((unaff_r10 & 0xfffffffc) + iVar2);
  FUN_0c9c1eac(*unaff_r7);
  if (puVar11 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x4;
  }
  else {
    puVar3 = puVar11 + 1;
    *puVar11 = unaff_r7[1];
  }
  puVar1 = *(undefined4 **)(unaff_r5 + 0x208);
  puVar4 = puVar11;
  puVar7 = unaff_r4;
  if (puVar1 != unaff_r4) {
    do {
      puVar7 = puVar7 + -1;
      puVar4[-1] = *puVar7;
      puVar4 = puVar4 + -1;
    } while (puVar1 != puVar7);
    puVar11 = (undefined4 *)((int)puVar11 + ~((int)unaff_r4 + (-4 - (int)puVar1) & 0xfffffffcU ^ 3))
    ;
  }
  if (*(undefined4 **)(unaff_r5 + 0x20c) != unaff_r4) {
    iVar5 = (int)*(undefined4 **)(unaff_r5 + 0x20c) - (int)unaff_r4;
    if ((iVar5 - 4U < 0x19) || (puVar3 == (undefined4 *)(unaff_r9 + 4 + unaff_r8))) {
      puVar7 = unaff_r4 + -1;
      puVar4 = puVar3;
      do {
        puVar7 = puVar7 + 1;
        puVar8 = puVar4 + 1;
        *puVar4 = *puVar7;
        puVar4 = puVar8;
      } while ((undefined4 *)(iVar5 + (int)puVar3) != puVar8);
    }
    else {
      uVar9 = (iVar5 - 4U >> 2) + 1;
      puVar7 = unaff_r4;
      puVar4 = puVar3;
      do {
        uVar6 = *puVar7;
        uVar10 = puVar7[1];
        puVar7 = puVar7 + 2;
        *puVar4 = uVar6;
        puVar4[1] = uVar10;
        puVar4 = puVar4 + 2;
      } while (unaff_r4 + (uVar9 & 0xfffffffe) != puVar7);
      if ((int)(uVar9 * -0x80000000) < 0) {
        puVar3[uVar9 & 0xfffffffe] = unaff_r4[uVar9 & 0xfffffffe];
      }
    }
    puVar3 = (undefined4 *)(iVar5 + (int)puVar3);
  }
  iVar5 = *(int *)(unaff_r5 + 0x210);
  *(undefined4 **)(unaff_r5 + 0x208) = puVar11;
  *(undefined4 **)(unaff_r5 + 0x20c) = puVar3;
  *(int *)(unaff_r5 + 0x210) = unaff_r11 * 8 + iVar2;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar1,iVar5 - (int)puVar1);
  }
  return;
}


