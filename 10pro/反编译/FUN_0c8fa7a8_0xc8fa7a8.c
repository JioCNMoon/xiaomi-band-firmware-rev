// FUN_0c8fa7a8 @ 0xc8fa7a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8fa7a8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar12;
  bool bVar13;
  
  uVar7 = (param_4 >> 2) + 1;
  if (0x3fffffff < uVar7) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = param_2 - (int)unaff_r9 >> 2;
  if ((uint)(param_2 - (int)unaff_r9) < 0x7ffffff9) {
    if (uVar1 * 2 < uVar7) {
      iVar11 = uVar7 * 4;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        puVar2 = (undefined4 *)FUN_0c689664(4);
        puVar8 = puVar2 + 1;
        puVar12 = puVar8;
        goto LAB_0c8fa7de;
      }
      iVar11 = uVar1 << 3;
    }
  }
  else {
    iVar11 = -4;
  }
  puVar2 = (undefined4 *)FUN_0c689664(iVar11);
  puVar8 = puVar2 + 1;
  puVar12 = (undefined4 *)((int)puVar2 + iVar11);
LAB_0c8fa7de:
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = unaff_r6;
  }
  puVar3 = (undefined4 *)unaff_r8[0x97];
  puVar4 = puVar2;
  puVar5 = unaff_r9;
  if (unaff_r9 != puVar3) {
    do {
      puVar5 = puVar5 + -1;
      puVar4[-1] = *puVar5;
      puVar4 = puVar4 + -1;
    } while (puVar5 != puVar3);
    puVar2 = (undefined4 *)((int)puVar2 + ~((int)unaff_r9 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3));
  }
  puVar5 = puVar8;
  if (unaff_r9 != (undefined4 *)unaff_r8[0x98]) {
    iVar11 = unaff_r8[0x98] - (int)unaff_r9;
    if ((iVar11 - 4U < 0x19) || (puVar8 == unaff_r9 + 1)) {
      puVar4 = unaff_r9 + -1;
      puVar5 = (undefined4 *)(iVar11 + (int)puVar8);
      do {
        puVar4 = puVar4 + 1;
        puVar9 = puVar8 + 1;
        *puVar8 = *puVar4;
        puVar8 = puVar9;
      } while (puVar5 != puVar9);
    }
    else {
      uVar7 = (iVar11 - 4U >> 2) + 1;
      *(int *)(unaff_r7 + 4) = iVar11;
      puVar4 = unaff_r9;
      do {
        uVar6 = *puVar4;
        uVar10 = puVar4[1];
        puVar4 = puVar4 + 2;
        *puVar5 = uVar6;
        puVar5[1] = uVar10;
        puVar5 = puVar5 + 2;
      } while (unaff_r9 + (uVar7 & 0xfffffffe) != puVar4);
      bVar13 = (uVar7 & 1) != 0;
      if (bVar13) {
        puVar4 = (undefined4 *)unaff_r9[uVar7 & 0xfffffffe];
      }
      puVar5 = (undefined4 *)(*(int *)(unaff_r7 + 4) + (int)puVar8);
      if (bVar13) {
        puVar8[uVar7 & 0xfffffffe] = puVar4;
      }
    }
  }
  iVar11 = unaff_r8[0x99];
  unaff_r8[0x97] = (int)puVar2;
  unaff_r8[0x98] = (int)puVar5;
  unaff_r8[0x99] = (int)puVar12;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c688864(puVar3,iVar11 - (int)puVar3);
  }
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


