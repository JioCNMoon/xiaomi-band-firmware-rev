// FUN_0c820420 @ 0xc820420  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c820420(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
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
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar9 < 0x7ffffff9) {
    if (uVar6 * 2 < uVar6 + 1) {
      iVar10 = uVar9 + 4;
    }
    else {
      if ((uVar6 & 0x7fffffff) == 0) {
        puVar3 = (undefined4 *)0x0;
        iVar10 = 0;
        goto LAB_0c820476;
      }
      iVar10 = uVar6 << 3;
    }
  }
  else {
    iVar10 = -4;
  }
  puVar3 = (undefined4 *)FUN_0c689664(iVar10);
  puVar5 = *(undefined4 **)(param_1 + 0x54);
  puVar2 = *(undefined4 **)(param_1 + 0x50);
  puVar4 = *(undefined4 **)(param_1 + 0x58);
  iVar10 = (int)puVar3 + iVar10;
LAB_0c820476:
  puVar12 = (undefined4 *)((int)puVar3 + uVar9);
  if (puVar12 != (undefined4 *)0x0) {
    *(undefined4 *)((int)puVar3 + uVar9) = param_2;
  }
  puVar11 = puVar12 + 1;
  puVar1 = puVar5;
  puVar8 = puVar12;
  if (puVar5 != puVar2) {
    do {
      puVar7 = puVar1;
      puVar3 = puVar7 + -1;
      puVar8[-1] = *puVar3;
      puVar1 = puVar3;
      puVar8 = puVar8 + -1;
    } while (puVar2 != puVar3);
    puVar5 = (undefined4 *)~((int)puVar5 - (int)puVar7 & 0xfffffffcU ^ 3);
    puVar12 = (undefined4 *)((int)puVar12 + (int)puVar5);
  }
  *(undefined4 **)(param_1 + 0x50) = puVar12;
  *(undefined4 **)(param_1 + 0x54) = puVar11;
  *(int *)(param_1 + 0x58) = iVar10;
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  FUN_0c688864(puVar2,(int)puVar4 - (int)puVar2,puVar5,puVar3,param_4);
  return;
}


