// FUN_0c81f7cc @ 0xc81f7cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c81f7cc(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar9;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  
  uVar7 = (unaff_r4 >> 3) + 1;
  if (0x1fffffff < uVar7) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = param_3 - param_2 >> 3;
  if ((uint)(param_3 - param_2) < 0x7ffffff1) {
    if (uVar1 * 2 < uVar7) {
      iVar11 = unaff_r4 + 8;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        iVar3 = 0;
        iVar11 = 0;
        goto LAB_0c81f800;
      }
      iVar11 = uVar1 << 4;
    }
  }
  else {
    iVar11 = -8;
  }
  iVar3 = FUN_0c689664(iVar11);
  iVar11 = iVar3 + iVar11;
LAB_0c81f800:
  puVar5 = (undefined4 *)(iVar3 + unaff_r4);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = unaff_r8;
    puVar5[1] = unaff_r5;
  }
  puVar4 = *(undefined4 **)(unaff_r6 + 0xc);
  puVar12 = *(undefined4 **)(unaff_r6 + 0x10);
  puVar10 = puVar5 + 2;
  puVar6 = puVar5;
  puVar2 = puVar12;
  if (puVar12 != puVar4) {
    do {
      puVar8 = puVar2;
      puVar2 = puVar8 + -2;
      uVar9 = puVar8[-1];
      puVar6[-2] = *puVar2;
      puVar6[-1] = uVar9;
      puVar6 = puVar6 + -2;
    } while (puVar4 != puVar2);
    puVar5 = (undefined4 *)((int)puVar5 + ~((int)puVar12 - (int)puVar8 & 0xfffffff8U ^ 7));
  }
  iVar3 = *(int *)(unaff_r6 + 0x14);
  *(undefined4 **)(unaff_r6 + 0xc) = puVar5;
  *(undefined4 **)(unaff_r6 + 0x10) = puVar10;
  *(int *)(unaff_r6 + 0x14) = iVar11;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c688864(puVar4,iVar3 - (int)puVar4);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  return;
}


