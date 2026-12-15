// FUN_0c4db270 @ 0xc4db270  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4db270(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r7;
  int iVar11;
  int iVar12;
  undefined4 in_lr;
  undefined4 *puStackY_2c;
  
  puVar7 = *(undefined4 **)(param_1 + 0x20);
  puStackY_2c = *(undefined4 **)(param_1 + 0x24);
  if (puVar7 < puStackY_2c) {
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0x2cdb492c;
      uVar4 = *(undefined4 *)(param_2 + 8);
      puVar7[1] = *(undefined4 *)(param_2 + 4);
      puVar7[2] = uVar4;
      puVar7[3] = param_3;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar7 + 4;
    return;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  iVar12 = (int)puVar7 - (int)puVar3;
  uVar5 = (iVar12 >> 4) + 1;
  if (0xfffffff < uVar5) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (int)puStackY_2c - (int)puVar3 >> 4;
  if ((uint)((int)puStackY_2c - (int)puVar3) < 0x7fffffe1) {
    if (uVar1 * 2 < uVar5) {
      iVar11 = iVar12 + 0x10;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        puVar6 = (undefined4 *)0x0;
        iVar11 = 0;
        goto LAB_0c4db2dc;
      }
      iVar11 = uVar1 << 5;
    }
  }
  else {
    iVar11 = -0x10;
  }
  puVar6 = (undefined4 *)FUN_0c9c1e5c(iVar11);
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  puVar7 = *(undefined4 **)(param_1 + 0x20);
  puStackY_2c = *(undefined4 **)(param_1 + 0x24);
  iVar11 = iVar11 + (int)puVar6;
LAB_0c4db2dc:
  iVar10 = (int)puVar6 + iVar12;
  if (iVar10 != 0) {
    *(undefined4 *)((int)puVar6 + iVar12) = 0x2cdb492c;
    uVar4 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar10 + 0xc) = param_3;
    *(undefined4 *)(iVar10 + 4) = uVar4;
    puVar6 = *(undefined4 **)(param_2 + 8);
    *(undefined4 **)(iVar10 + 8) = puVar6;
  }
  iVar12 = iVar10 + 0x10;
  if (puVar7 != puVar3) {
    puVar6 = puVar7 + -4;
    iVar8 = iVar10;
    do {
      uVar4 = puVar6[1];
      *(undefined4 *)(iVar8 + -0x10) = 0x2cdb492c;
      *(undefined4 *)(iVar8 + -0xc) = uVar4;
      iVar9 = iVar8 + -0x10;
      *(undefined4 *)(iVar8 + -8) = puVar6[2];
      puVar2 = puVar6 + 3;
      puVar6 = puVar6 + -4;
      *(undefined4 *)(iVar8 + -4) = *puVar2;
      iVar8 = iVar9;
    } while ((iVar10 - (int)puVar7) + (int)puVar3 != iVar9);
    iVar10 = iVar10 + ~((int)(puVar7 + -4) - (int)puVar3 & 0xfffffff0U ^ 0xf);
  }
  *(int *)(param_1 + 0x1c) = iVar10;
  *(int *)(param_1 + 0x20) = iVar12;
  *(int *)(param_1 + 0x24) = iVar11;
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  FUN_0c9c1e9c(puVar3,(int)puStackY_2c - (int)puVar3,puVar6,puStackY_2c,unaff_r7,in_lr);
  return;
}


