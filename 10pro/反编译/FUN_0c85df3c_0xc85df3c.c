// FUN_0c85df3c @ 0xc85df3c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85df3c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint uVar5;
  
  uVar5 = unaff_r9 + 0x10U & 0xfffffff0;
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  uVar3 = FUN_0c689664(uVar5);
  *(uint *)(unaff_r7 + 0x30) = uVar5 | 1;
  *(int *)(unaff_r7 + 0x34) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
  func_0x0c4c7d80(uVar3,*(undefined4 *)(unaff_r7 + 4),unaff_r9 + 1);
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x44) = unaff_r8;
  puVar2 = (undefined4 *)FUN_0c689664(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    bVar1 = *(byte *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    FUN_0c85b344();
    if (*(int **)(unaff_r7 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(unaff_r7 + 0x28) + 0x14))();
    }
    if ((bVar1 & 1) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
  }
  else {
    *puVar2 = _FUN_0c85dfb0;
    *(undefined4 **)(unaff_r7 + 0x28) = puVar2;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
    puVar2[1] = *(undefined4 *)(unaff_r7 + 0x30);
    puVar2[2] = uVar3;
    puVar2[3] = uVar4;
    puVar2[4] = unaff_r5;
    puVar2[5] = unaff_r6;
    *(undefined1 *)(puVar2 + 6) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    FUN_0c85b344();
    if (*(int **)(unaff_r7 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(unaff_r7 + 0x28) + 0x14))();
    }
  }
  if (unaff_r10 == 0) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  return;
}


