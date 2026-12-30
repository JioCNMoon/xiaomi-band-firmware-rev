// FUN_0c824d44 @ 0xc824d44  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c824d44(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  
  iVar11 = *(int *)(param_1 + 4) + 0x1a0;
  FUN_0c15cb9c(iVar11);
  iVar10 = *(int *)(param_1 + 4);
  puVar7 = *(undefined4 **)(iVar10 + 0x1c0);
  if (puVar7 < *(undefined4 **)(iVar10 + 0x1c4)) {
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_2;
      puVar7[1] = param_3;
    }
    *(undefined4 **)(iVar10 + 0x1c0) = puVar7 + 2;
    goto LAB_0c824d76;
  }
  iVar8 = (int)puVar7 - *(int *)(iVar10 + 0x1bc);
  uVar3 = (iVar8 >> 3) + 1;
  if (0x1fffffff < uVar3) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar5 = (int)*(undefined4 **)(iVar10 + 0x1c4) - *(int *)(iVar10 + 0x1bc);
  uVar1 = (int)uVar5 >> 3;
  if (uVar5 < 0x7ffffff1) {
    if (uVar1 * 2 < uVar3) {
      iVar14 = iVar8 + 8;
      goto LAB_0c824e2e;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar14 = uVar1 << 4;
      goto LAB_0c824e2e;
    }
    iVar2 = 0;
    iVar14 = 0;
  }
  else {
    iVar14 = -8;
LAB_0c824e2e:
    iVar2 = FUN_0c689664(iVar14);
    iVar14 = iVar14 + iVar2;
  }
  puVar7 = (undefined4 *)(iVar2 + iVar8);
  if (puVar7 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + iVar8) = param_2;
  }
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = param_3;
  }
  puVar13 = *(undefined4 **)(iVar10 + 0x1bc);
  puVar6 = *(undefined4 **)(iVar10 + 0x1c0);
  puVar15 = puVar7 + 2;
  if (puVar6 != puVar13) {
    puVar9 = puVar6;
    puVar16 = puVar7;
    do {
      puVar12 = puVar16 + -2;
      uVar4 = puVar9[-1];
      *puVar12 = puVar9[-2];
      puVar16[-1] = uVar4;
      puVar9 = puVar9 + -2;
      puVar16 = puVar12;
    } while ((undefined4 *)(((int)puVar13 - (int)puVar6) + (int)puVar7) != puVar12);
    puVar7 = (undefined4 *)((int)puVar7 + ~((int)puVar6 + (-8 - (int)puVar13) & 0xfffffff8U ^ 7));
  }
  iVar8 = *(int *)(iVar10 + 0x1c4);
  *(undefined4 **)(iVar10 + 0x1bc) = puVar7;
  *(undefined4 **)(iVar10 + 0x1c0) = puVar15;
  *(int *)(iVar10 + 0x1c4) = iVar14;
  if (puVar13 != (undefined4 *)0x0) {
    FUN_0c688864(puVar13,iVar8 - (int)puVar13);
  }
LAB_0c824d76:
  FUN_0c2215a4(*(int *)(param_1 + 4) + 0xec);
  FUN_0c15cbb4(iVar11);
  return;
}


