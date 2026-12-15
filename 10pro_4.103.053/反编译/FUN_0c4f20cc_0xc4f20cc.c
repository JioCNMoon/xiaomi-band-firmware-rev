// FUN_0c4f20cc @ 0xc4f20cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c4f20cc(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  puVar5 = *(undefined4 **)(param_1 + 0x40);
  puVar12 = *(undefined4 **)(param_1 + 0x44);
  if (puVar5 != puVar12) {
    puVar8 = puVar5 + 1;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x3c);
    *(undefined4 **)(param_1 + 0x40) = puVar8;
    goto LAB_0c4f20ea;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  uVar9 = (int)puVar5 - (int)puVar2;
  uVar6 = (int)uVar9 >> 2;
  if (0x3fffffff < uVar6 + 1) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar9 < 0x7ffffff9) {
    if (uVar6 * 2 < uVar6 + 1) {
      iVar10 = uVar9 + 4;
      goto LAB_0c4f2178;
    }
    if ((uVar6 & 0x7fffffff) != 0) {
      iVar10 = uVar6 << 3;
      goto LAB_0c4f2178;
    }
    iVar10 = 0;
    iVar3 = 0;
  }
  else {
    iVar10 = -4;
LAB_0c4f2178:
    iVar3 = FUN_0c9c1e5c(iVar10);
    puVar5 = *(undefined4 **)(param_1 + 0x40);
    puVar2 = *(undefined4 **)(param_1 + 0x3c);
    puVar12 = *(undefined4 **)(param_1 + 0x44);
    iVar10 = iVar10 + iVar3;
  }
  puVar4 = (undefined4 *)(iVar3 + uVar9);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + uVar9) = *param_2;
  }
  puVar8 = puVar4 + 1;
  puVar1 = puVar5;
  puVar11 = puVar4;
  if (puVar5 != puVar2) {
    do {
      puVar7 = puVar1;
      puVar1 = puVar7 + -1;
      puVar11[-1] = *puVar1;
      puVar11 = puVar11 + -1;
    } while (puVar2 != puVar1);
    puVar4 = (undefined4 *)((int)puVar4 + ~((int)puVar5 - (int)puVar7 & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(param_1 + 0x3c) = puVar4;
  *(undefined4 **)(param_1 + 0x40) = puVar8;
  *(int *)(param_1 + 0x44) = iVar10;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar2,(int)puVar12 - (int)puVar2);
    return (*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2) + -1;
  }
LAB_0c4f20ea:
  return ((int)puVar8 - (int)puVar4 >> 2) + -1;
}


