// FUN_0c186b74 @ 0xc186b74  (thumb)

void FUN_0c186b74(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  undefined1 auStack_17c [16];
  undefined4 uStack_16c;
  undefined4 uStack_160;
  undefined4 uStack_150;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_121;
  uint uStack_118;
  uint uStack_114;
  undefined4 uStack_108;
  int *piStack_fc;
  int iStack_ec;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_bd;
  byte bStack_bc;
  int aiStack_a8 [33];
  
  iVar3 = func_0x0c19615c();
  uVar4 = func_0x0c195c44(param_1);
  iVar5 = func_0x0c195d2c(iVar3,0,0x30);
  aiStack_a8[0] = iVar5;
  aiStack_a8[0] = func_0x0c195d2c(iVar3,0,0x12);
  iVar8 = aiStack_a8[0] + iVar5;
  aiStack_a8[0] = func_0x0c195d2c(iVar3,0,0x13);
  iVar9 = aiStack_a8[0] + iVar5;
  aiStack_a8[0] = func_0x0c195d2c(iVar3,0,0x10);
  iVar5 = aiStack_a8[0] + iVar5;
  FUN_0c147a78(auStack_17c);
  uStack_16c = uVar4;
  FUN_0c13e294(iVar3,0x20000,auStack_17c);
  piVar11 = *(int **)(iVar3 + 0x38);
  if (piVar11 == (int *)0x0) {
    FUN_0c186abc(iVar3,aiStack_a8,0x80);
    piVar11 = aiStack_a8;
  }
  bVar1 = *(byte *)(iVar3 + 0x54);
  uStack_118 = func_0x0c195d2c(iVar3,0,0x27);
  bVar12 = (uStack_118 & 0xff) != 1;
  bVar2 = (bVar1 & 0xf) != 1;
  if (*(int *)(iVar3 + 0x3c) != 0) {
    iVar6 = FUN_0c1473e4();
    if (iVar6 == 2) {
      FUN_0c178108(&uStack_118,*(undefined4 *)(iVar3 + 0x3c),uStack_150,uStack_134,uStack_138,
                   0x1fffffff,uStack_121);
      uVar10 = uStack_118;
    }
    else {
      iVar7 = FUN_0c14b360(*(undefined4 *)(iVar3 + 0x3c),&uStack_118);
      if (iVar7 == 1) {
        uVar10 = uStack_114 & 0xffff;
        uStack_114 = uStack_114 >> 0x10;
      }
      else {
        uStack_114 = 0xffffffff;
        uVar10 = uStack_114;
      }
    }
    if (bVar12 && bVar2) {
      iStack_184 = *(int *)(iVar3 + 0x24) - iVar9;
      iStack_18c = iStack_184 - uVar10;
    }
    else {
      iStack_18c = *(int *)(iVar3 + 0x1c) + iVar8;
      iStack_184 = iStack_18c + uVar10;
    }
    iStack_184 = iStack_184 + -1;
    iStack_188 = *(int *)(iVar3 + 0x20);
    if (iVar6 == 2) {
      iStack_188 = iStack_188 + iVar5;
      iStack_180 = uStack_114 + iStack_188 + -1;
      uStack_160 = *(undefined4 *)(iVar3 + 0x3c);
      FUN_0c147af8(uVar4,auStack_17c,&iStack_18c);
    }
    else {
      iVar6 = FUN_0c13f4dc(iVar3);
      iStack_188 = iStack_188 + (int)(iVar6 - uStack_114) / 2;
      iStack_180 = iStack_188 + uStack_114 + -1;
      FUN_0c1473a4(&uStack_118);
      uStack_108 = uVar4;
      FUN_0c13e3e8(iVar3,0x20000,&uStack_118);
      iStack_d8 = (int)uVar10 / 2;
      iStack_d4 = (int)uStack_114 / 2;
      iStack_194 = func_0x0c195d2c(iVar3,0x20000,0x6e);
      piStack_fc = *(int **)(iVar3 + 0x3c);
      iStack_ec = iStack_194;
      FUN_0c147724(uVar4,&uStack_118,&iStack_18c);
    }
  }
  FUN_0c147a78(&uStack_118);
  uStack_108 = uVar4;
  FUN_0c13e294(iVar3,0,&uStack_118);
  FUN_0c178108(&iStack_194,piVar11,iStack_ec,uStack_d0,iStack_d4,0x1fffffff,uStack_bd);
  iStack_188 = *(int *)(iVar3 + 0x20) + iVar5;
  iStack_180 = iStack_190 + iStack_188;
  if (*(int *)(iVar3 + 0x3c) == 0) {
    iVar8 = *(int *)(iVar3 + 0x1c);
    iVar5 = FUN_0c13f4c8(iVar3);
    iStack_18c = iVar8 + (iVar5 - iStack_194) / 2;
    iStack_184 = iStack_194 + iStack_18c;
  }
  else if (bVar12 && bVar2) {
    iStack_18c = iVar8 + *(int *)(iVar3 + 0x1c);
    iStack_184 = iStack_18c + iStack_194;
  }
  else {
    iStack_184 = *(int *)(iVar3 + 0x24) - iVar9;
    iStack_18c = iStack_184 - iStack_194;
  }
  if (*(int *)(iVar3 + 0x38) == 0) {
    bStack_bc = bStack_bc | 0x40;
  }
  piStack_fc = piVar11;
  FUN_0c147af8(uVar4,&uStack_118,&iStack_18c);
  return;
}


