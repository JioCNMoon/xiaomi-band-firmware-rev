// FUN_0c94cd08 @ 0xc94cd08  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c94cd08(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar10;
  uint uVar11;
  bool bVar12;
  char in_CY;
  
  if (in_CY != '\0') {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar11 = param_2 - (int)unaff_r9 >> 2;
  if ((uint)(param_2 - (int)unaff_r9) < 0x7ffffff9) {
    if (uVar11 * 2 < param_4) {
      iVar9 = param_4 << 2;
    }
    else {
      if ((uVar11 & 0x7fffffff) == 0) {
        puVar1 = (undefined4 *)FUN_0c689664(4);
        puVar6 = puVar1 + 1;
        puVar10 = puVar6;
        goto LAB_0c94cd36;
      }
      iVar9 = uVar11 << 3;
    }
  }
  else {
    iVar9 = -4;
  }
  puVar1 = (undefined4 *)FUN_0c689664(iVar9);
  puVar6 = puVar1 + 1;
  puVar10 = (undefined4 *)((int)puVar1 + iVar9);
LAB_0c94cd36:
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = unaff_r6;
  }
  puVar2 = (undefined4 *)unaff_r8[0x97];
  puVar3 = puVar1;
  puVar4 = unaff_r9;
  if (unaff_r9 != puVar2) {
    do {
      puVar4 = puVar4 + -1;
      puVar3[-1] = *puVar4;
      puVar3 = puVar3 + -1;
    } while (puVar4 != puVar2);
    puVar1 = (undefined4 *)((int)puVar1 + ~((int)unaff_r9 + (-4 - (int)puVar2) & 0xfffffffcU ^ 3));
  }
  puVar4 = puVar6;
  if (unaff_r9 != (undefined4 *)unaff_r8[0x98]) {
    iVar9 = unaff_r8[0x98] - (int)unaff_r9;
    if ((iVar9 - 4U < 0x19) || (puVar6 == unaff_r9 + 1)) {
      puVar3 = unaff_r9 + -1;
      puVar4 = (undefined4 *)(iVar9 + (int)puVar6);
      do {
        puVar3 = puVar3 + 1;
        puVar7 = puVar6 + 1;
        *puVar6 = *puVar3;
        puVar6 = puVar7;
      } while (puVar4 != puVar7);
    }
    else {
      uVar11 = (iVar9 - 4U >> 2) + 1;
      *(int *)(unaff_r7 + 4) = iVar9;
      puVar3 = unaff_r9;
      do {
        uVar5 = *puVar3;
        uVar8 = puVar3[1];
        puVar3 = puVar3 + 2;
        *puVar4 = uVar5;
        puVar4[1] = uVar8;
        puVar4 = puVar4 + 2;
      } while (unaff_r9 + (uVar11 & 0xfffffffe) != puVar3);
      bVar12 = (uVar11 & 1) != 0;
      if (bVar12) {
        puVar3 = (undefined4 *)unaff_r9[uVar11 & 0xfffffffe];
      }
      puVar4 = (undefined4 *)(*(int *)(unaff_r7 + 4) + (int)puVar6);
      if (bVar12) {
        puVar6[uVar11 & 0xfffffffe] = puVar3;
      }
    }
  }
  iVar9 = unaff_r8[0x99];
  unaff_r8[0x97] = (int)puVar1;
  unaff_r8[0x98] = (int)puVar4;
  unaff_r8[0x99] = (int)puVar10;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c688864(puVar2,iVar9 - (int)puVar2);
  }
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


