// FUN_0c88d63c @ 0xc88d63c  (thumb)

void FUN_0c88d63c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int aiStack_98 [3];
  int aiStack_8c [11];
  int iStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  iVar1 = func_0x0c595ce0(0x2cdfa6d0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = func_0x0c596998(param_2);
  iVar2 = func_0x0c5971f8(param_2);
  if ((iVar1 != 0x2f) && (iVar1 != 0x31)) {
    if (iVar1 != 0x30) {
      return;
    }
    FUN_0c87c700(iVar2,aiStack_98,0);
    FUN_0c87c700(iVar2,aiStack_8c,0x40000);
    if (*(int *)(iVar2 + 0x3c) < 1) {
      return;
    }
    iVar1 = 0;
    do {
      uVar8 = *(undefined4 *)(*(int *)(iVar2 + 0x38) + iVar1 * 4);
      FUN_0c87c6c8(uVar8,aiStack_98,0);
      FUN_0c87c6c8(uVar8,aiStack_8c,0x40000);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(iVar2 + 0x3c));
    return;
  }
  iVar1 = *(int *)(iVar2 + 0x34);
  puVar5 = *(undefined4 **)(iVar2 + 0x38);
  if (iVar1 == 0) goto LAB_0c88d720;
  if ((puVar5 == (undefined4 *)0x0) || (*(int *)(iVar2 + 0x3c) < 1)) {
LAB_0c88d6da:
    uVar8 = func_0x0c596890(iVar2);
    func_0x0c5964c0(iVar1,uVar8);
    if (*(undefined4 **)(iVar2 + 0x38) == (undefined4 *)0x0) {
      return;
    }
    if (*(int *)(iVar2 + 0x3c) < 1) {
      return;
    }
    iVar1 = func_0x0c596100(**(undefined4 **)(iVar2 + 0x38),0,0x5a);
    aiStack_8c[0] = iVar1;
    aiStack_8c[0] = func_0x0c596100(**(undefined4 **)(iVar2 + 0x38),0,0x5c);
    func_0x0c596670(*(undefined4 *)(iVar2 + 0x34),aiStack_8c[0] + *(int *)(iVar1 + 0xc) + -1);
  }
  else {
    uVar8 = func_0x0c596fa0(*puVar5);
    func_0x0c597128(iVar2,uVar8);
    iVar1 = *(int *)(iVar2 + 0x34);
    if (iVar1 != 0) goto LAB_0c88d6da;
  }
  puVar5 = *(undefined4 **)(iVar2 + 0x38);
LAB_0c88d720:
  if ((puVar5 != (undefined4 *)0x0) && (0 < *(int *)(iVar2 + 0x3c))) {
    uVar8 = func_0x0c596fa0(*puVar5);
    func_0x0c597128(iVar2,uVar8);
    iVar1 = func_0x0c596100(iVar2,0,0x14);
    aiStack_8c[0] = iVar1;
    func_0x0c597250(aiStack_8c);
    func_0x0c596cb0(iVar2,0x40000,aiStack_8c);
    if (0 < *(int *)(iVar2 + 0x3c)) {
      iVar7 = 0;
      do {
        iVar3 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),iVar7);
        while (iVar3 != 0) {
          uVar8 = func_0x0c5971a8();
          func_0x0c596f78(aiStack_98,uVar8,iStack_60,uStack_44,uStack_48,0x1fffffff,0);
          iVar6 = iVar1 - aiStack_98[0];
          iVar4 = func_0x0c596fa0(*(undefined4 *)(iVar2 + 0x34));
          iVar4 = *(int *)(iStack_60 + 0xc) - iVar4;
          if (iVar4 < 0) {
            iVar4 = iVar4 + 3;
          }
          func_0x0c596ac8(iVar3,*(undefined4 *)(*(int *)(iVar2 + 0x38) + iVar7 * 4),0x14,iVar6 >> 1,
                          iVar4 >> 2);
          iVar7 = iVar7 + 1;
          if (*(int *)(iVar2 + 0x3c) <= iVar7) {
            return;
          }
          iVar3 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),iVar7);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar2 + 0x3c));
    }
  }
  return;
}


