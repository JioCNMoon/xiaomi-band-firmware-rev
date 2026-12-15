// FUN_0c38a9b4 @ 0xc38a9b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c38a9b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  puVar6 = *(undefined4 **)(param_1 + 0x3c);
  puVar13 = *(undefined4 **)(param_1 + 0x40);
  if (puVar6 < puVar13) {
    puVar5 = puVar6 + 1;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_2;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    *(undefined4 **)(param_1 + 0x3c) = puVar5;
  }
  else {
    puVar10 = *(undefined4 **)(param_1 + 0x38);
    iVar7 = (int)puVar6 - (int)puVar10;
    uVar8 = (iVar7 >> 2) + 1;
    if (0x3fffffff < uVar8) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (int)puVar13 - (int)puVar10 >> 2;
    if ((uint)((int)puVar13 - (int)puVar10) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar8) {
        iVar11 = iVar7 + 4;
        goto LAB_0c38aa84;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar11 = uVar1 << 3;
        goto LAB_0c38aa84;
      }
      puVar4 = (undefined4 *)0x0;
      iVar11 = 0;
    }
    else {
      iVar11 = -4;
LAB_0c38aa84:
      puVar4 = (undefined4 *)FUN_0c9c1e5c(iVar11);
      puVar6 = *(undefined4 **)(param_1 + 0x3c);
      puVar10 = *(undefined4 **)(param_1 + 0x38);
      puVar13 = *(undefined4 **)(param_1 + 0x40);
      iVar11 = iVar11 + (int)puVar4;
    }
    puVar3 = (undefined4 *)((int)puVar4 + iVar7);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)((int)puVar4 + iVar7) = param_2;
    }
    puVar5 = puVar3 + 1;
    puVar2 = puVar6;
    puVar12 = puVar3;
    if (puVar6 != puVar10) {
      do {
        puVar9 = puVar2;
        puVar4 = puVar9 + -1;
        puVar12[-1] = *puVar4;
        puVar2 = puVar4;
        puVar12 = puVar12 + -1;
      } while (puVar10 != puVar4);
      puVar6 = (undefined4 *)~((int)puVar6 - (int)puVar9 & 0xfffffffcU ^ 3);
      puVar3 = (undefined4 *)((int)puVar3 + (int)puVar6);
    }
    *(undefined4 **)(param_1 + 0x38) = puVar3;
    *(undefined4 **)(param_1 + 0x3c) = puVar5;
    *(int *)(param_1 + 0x40) = iVar11;
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar10,(int)puVar13 - (int)puVar10,puVar6,puVar4,param_4);
      puVar3 = *(undefined4 **)(param_1 + 0x38);
      puVar5 = *(undefined4 **)(param_1 + 0x3c);
      uVar8 = (int)puVar5 - (int)puVar3;
      goto joined_r0x0c38aa62;
    }
  }
  uVar8 = (int)puVar5 - (int)puVar3;
joined_r0x0c38aa62:
  if (4 < uVar8) {
    if (puVar5 == puVar3) {
      iVar7 = 0;
    }
    else {
      iVar7 = (0x1f - LZCOUNT((int)uVar8 >> 2)) * 2;
    }
    FUN_0c38920c(puVar3,puVar5,iVar7,1);
    return 0;
  }
  return 0;
}


