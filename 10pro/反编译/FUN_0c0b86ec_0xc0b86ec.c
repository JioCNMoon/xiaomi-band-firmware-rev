// FUN_0c0b86ec @ 0xc0b86ec  (thumb)

void FUN_0c0b86ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int aiStack_148 [4];
  undefined4 uStack_138;
  undefined4 uStack_12c;
  uint uStack_e4;
  int iStack_e0;
  undefined4 uStack_d4;
  
  iVar1 = func_0x0c0c7a00(0x2cce6140);
  if (iVar1 == 1) {
    iVar1 = func_0x0c0c8048(param_2);
    iVar2 = func_0x0c0c7db8(param_2);
    if (iVar1 == 0x2f) {
      piVar14 = (int *)func_0x0c0c7ff0(param_2);
      uVar4 = func_0x0c0c7f18(iVar2,0,0x5a);
      iVar16 = *(int *)(uVar4 + 0xc);
      uStack_e4 = uVar4;
      uVar5 = func_0x0c0c7f18(iVar2,0,0x5c);
      uStack_e4 = uVar5;
      uStack_e4 = func_0x0c0c7f18(iVar2,0,0x5b);
      FUN_0c0ac39c(&uStack_e4,*(undefined4 *)(iVar2 + 0x34),uVar4,uStack_e4,uVar5,0x1fffffff,0);
      iVar15 = func_0x0c0c7f18(iVar2,0,0x15);
      aiStack_148[0] = iVar15;
      iVar18 = func_0x0c0c7f18(iVar2,0x20000,0x12);
      aiStack_148[0] = iVar18;
      iVar19 = func_0x0c0c7f18(iVar2,0x20000,0x13);
      aiStack_148[0] = iVar19;
      iVar13 = func_0x0c0c7f18(iVar2,0x20000,0x10);
      aiStack_148[0] = iVar13;
      iVar1 = func_0x0c0c7f18(iVar2,0x20000,0x11);
      *piVar14 = iVar18 + iVar16 + iVar19 + uStack_e4 + iVar15;
      iVar1 = iVar1 + iVar16 + iVar13;
      if (iVar1 < iStack_e0) {
        iVar1 = iStack_e0;
      }
      piVar14[1] = iVar1;
    }
    else if (iVar1 == 0x16) {
      piVar14 = (int *)func_0x0c0c7ff0(param_2);
      iVar1 = FUN_0c077214(iVar2,0x20000);
      if (iVar1 < *piVar14) {
        iVar1 = *piVar14;
      }
      *piVar14 = iVar1;
    }
    else if (iVar1 == 0x18) {
      iVar1 = func_0x0c0c7db8(param_2);
      uVar3 = func_0x0c0c7be0(param_2);
      uVar4 = func_0x0c0c7f18(iVar1,0,0x5a);
      iVar2 = *(int *)(uVar4 + 0xc);
      uStack_e4 = uVar4;
      uStack_e4 = func_0x0c0c7f18(iVar1,0,0x27);
      uVar17 = uStack_e4 & 0xff;
      uVar5 = func_0x0c0c7f18(iVar1,0,0x30);
      uStack_e4 = uVar5;
      uStack_e4 = func_0x0c0c7f18(iVar1,0,0x10);
      iVar15 = uVar5 + uStack_e4;
      if (uVar17 == 1) {
        uVar5 = func_0x0c0c7f18(iVar1,0,0x13);
        uStack_e4 = uVar5;
      }
      else {
        uStack_e4 = func_0x0c0c7f18(iVar1,0,0x12);
        uVar5 = uVar5 + uStack_e4;
      }
      uVar6 = func_0x0c0c7f18(iVar1,0,0x15);
      uStack_e4 = uVar6;
      uVar7 = func_0x0c0c7f18(iVar1,0x20000,0x12);
      uStack_e4 = uVar7;
      uVar8 = func_0x0c0c7f18(iVar1,0x20000,0x13);
      uStack_e4 = uVar8;
      uVar9 = func_0x0c0c7f18(iVar1,0x20000,0x10);
      uStack_e4 = uVar9;
      uVar10 = func_0x0c0c7f18(iVar1,0x20000,0x11);
      uStack_e4 = uVar10;
      uVar11 = func_0x0c0c7f18(iVar1,0x20000,0x68);
      uStack_e4 = uVar11;
      uVar12 = func_0x0c0c7f18(iVar1,0x20000,0x69);
      uStack_e4 = uVar12;
      FUN_0c081764(&uStack_e4);
      uStack_d4 = uVar3;
      FUN_0c07685c(iVar1,0x20000,&uStack_e4);
      if (uVar17 == 1) {
        iVar18 = *(int *)(iVar1 + 0x24) - uVar5;
        iVar19 = (((iVar18 - iVar2) - uVar7) - uVar8) + 1;
      }
      else {
        iVar19 = uVar5 + *(int *)(iVar1 + 0x1c);
        iVar18 = iVar2 + iVar19 + uVar7 + uVar8 + -1;
      }
      iVar20 = iVar15 + *(int *)(iVar1 + 0x20);
      iVar16 = iVar2 + iVar20 + uVar9 + uVar10 + -1;
      iStack_168 = iVar19;
      iStack_164 = iVar20;
      iStack_160 = iVar18;
      iStack_15c = iVar16;
      FUN_0c0a77cc(&iStack_168,uVar11,uVar12);
      FUN_0c081840(uVar3,&uStack_e4,&iStack_168);
      iVar13 = func_0x0c0c7f18(iVar1,0,0x5c);
      aiStack_148[0] = iVar13;
      aiStack_148[0] = func_0x0c0c7f18(iVar1,0,0x5b);
      FUN_0c0ac39c(&iStack_170,*(undefined4 *)(iVar1 + 0x34),uVar4,aiStack_148[0],iVar13,0x1fffffff,
                   0);
      FUN_0c080280(aiStack_148);
      uStack_138 = uVar3;
      FUN_0c076d5c(iVar1,0,aiStack_148);
      uStack_12c = *(undefined4 *)(iVar1 + 0x34);
      if (uVar17 == 1) {
        iStack_150 = iVar19 - uVar6;
        iStack_158 = iStack_150 - iStack_170;
      }
      else {
        iStack_158 = uVar6 + iVar18;
        iStack_150 = iStack_170 + iStack_158;
      }
      iStack_154 = (((iVar16 - iVar20) + 1) - iVar2) / 2 + iVar15 + *(int *)(iVar1 + 0x20);
      iStack_14c = iStack_16c + iStack_154;
      FUN_0c0802fc(uVar3,aiStack_148,&iStack_158);
    }
  }
  return;
}


