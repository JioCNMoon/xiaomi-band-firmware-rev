// FUN_0c4f2408 @ 0xc4f2408  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4f2408(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  undefined4 unaff_r7;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 in_lr;
  
  puVar5 = *(undefined4 **)(param_1 + 0x54);
  puVar4 = *(undefined4 **)(param_1 + 0x58);
  if (puVar5 != puVar4) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = param_2;
    }
    *(undefined4 **)(param_1 + 0x54) = puVar5 + 1;
    return;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x50);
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
    }
    else {
      if ((uVar6 & 0x7fffffff) == 0) {
        iVar3 = 0;
        iVar10 = 0;
        goto LAB_0c4f245e;
      }
      iVar10 = uVar6 << 3;
    }
  }
  else {
    iVar10 = -4;
  }
  iVar3 = FUN_0c9c1e5c(iVar10);
  puVar5 = *(undefined4 **)(param_1 + 0x54);
  puVar2 = *(undefined4 **)(param_1 + 0x50);
  puVar4 = *(undefined4 **)(param_1 + 0x58);
  iVar10 = iVar3 + iVar10;
LAB_0c4f245e:
  puVar12 = (undefined4 *)(iVar3 + uVar9);
  if (puVar12 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + uVar9) = param_2;
  }
  puVar11 = puVar12 + 1;
  puVar1 = puVar5;
  puVar8 = puVar12;
  if (puVar5 != puVar2) {
    do {
      puVar7 = puVar1;
      puVar1 = puVar7 + -1;
      puVar8[-1] = *puVar1;
      puVar8 = puVar8 + -1;
    } while (puVar2 != puVar1);
    puVar5 = (undefined4 *)~((int)puVar5 - (int)puVar7 & 0xfffffffcU ^ 3);
    puVar12 = (undefined4 *)((int)puVar12 + (int)puVar5);
  }
  *(undefined4 **)(param_1 + 0x50) = puVar12;
  *(undefined4 **)(param_1 + 0x54) = puVar11;
  *(int *)(param_1 + 0x58) = iVar10;
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  FUN_0c9c1e9c(puVar2,(int)puVar4 - (int)puVar2,puVar5,param_4,unaff_r7,in_lr);
  return;
}


