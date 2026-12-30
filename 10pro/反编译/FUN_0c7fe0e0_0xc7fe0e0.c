// FUN_0c7fe0e0 @ 0xc7fe0e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7fe0e0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puStack_2c;
  
  puVar8 = *(undefined4 **)(param_1 + 0x20);
  puStack_2c = *(undefined4 **)(param_1 + 0x24);
  if (puVar8 < puStack_2c) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x2cda698c;
      uVar5 = *(undefined4 *)(param_2 + 8);
      puVar8[1] = *(undefined4 *)(param_2 + 4);
      puVar8[2] = uVar5;
      puVar8[3] = param_3;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar8 + 4;
    return;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  iVar12 = (int)puVar8 - (int)puVar3;
  uVar6 = (iVar12 >> 4) + 1;
  if (0xfffffff < uVar6) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (int)puStack_2c - (int)puVar3 >> 4;
  if ((uint)((int)puStack_2c - (int)puVar3) < 0x7fffffe1) {
    if (uVar1 * 2 < uVar6) {
      iVar11 = iVar12 + 0x10;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        iVar4 = 0;
        iVar11 = 0;
        goto LAB_0c7fe14c;
      }
      iVar11 = uVar1 << 5;
    }
  }
  else {
    iVar11 = -0x10;
  }
  iVar4 = FUN_0c689664(iVar11);
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  puVar8 = *(undefined4 **)(param_1 + 0x20);
  puStack_2c = *(undefined4 **)(param_1 + 0x24);
  iVar11 = iVar11 + iVar4;
LAB_0c7fe14c:
  iVar10 = iVar4 + iVar12;
  if (iVar10 != 0) {
    *(undefined4 *)(iVar4 + iVar12) = 0x2cda698c;
    uVar5 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar10 + 0xc) = param_3;
    *(undefined4 *)(iVar10 + 4) = uVar5;
    *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(param_2 + 8);
  }
  iVar12 = iVar10 + 0x10;
  if (puVar8 != puVar3) {
    puVar7 = puVar8 + -4;
    iVar4 = iVar10;
    do {
      uVar5 = puVar7[1];
      *(undefined4 *)(iVar4 + -0x10) = 0x2cda698c;
      *(undefined4 *)(iVar4 + -0xc) = uVar5;
      iVar9 = iVar4 + -0x10;
      *(undefined4 *)(iVar4 + -8) = puVar7[2];
      puVar2 = puVar7 + 3;
      puVar7 = puVar7 + -4;
      *(undefined4 *)(iVar4 + -4) = *puVar2;
      iVar4 = iVar9;
    } while ((iVar10 - (int)puVar8) + (int)puVar3 != iVar9);
    iVar10 = iVar10 + ~((int)(puVar8 + -4) - (int)puVar3 & 0xfffffff0U ^ 0xf);
  }
  *(int *)(param_1 + 0x1c) = iVar10;
  *(int *)(param_1 + 0x20) = iVar12;
  *(int *)(param_1 + 0x24) = iVar11;
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  FUN_0c688864(puVar3,(int)puStack_2c - (int)puVar3);
  return;
}


