// FUN_0c22d6d8 @ 0xc22d6d8  (thumb)

undefined4 FUN_0c22d6d8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint auStack_24 [2];
  
  iVar4 = *(int *)(param_1 + 0x40);
  iVar6 = iVar4 + 0x100;
  if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar6,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar6,auStack_24);
    *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  FUN_0c276e3c(iVar6,0xb6);
  auStack_24[0] = 0x78;
  FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,auStack_24,4);
  auStack_24[0] =
       CONCAT22(auStack_24[0]._2_2_,(short)*(undefined4 *)(*(int *)(param_1 + 0x40) + 0xbc));
  FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,auStack_24,2);
  iVar4 = *(int *)(param_1 + 0x40);
  iVar6 = iVar4 + 0x100;
  if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar6,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar6,auStack_24,4);
    *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  FUN_0c276e3c(iVar6,0x11);
  uVar1 = FUN_0c22d5b0(param_1,0x69);
  iVar4 = *(int *)(param_1 + 0x40);
  iVar6 = iVar4 + 0x100;
  if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar6,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar6,auStack_24,4);
    *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  FUN_0c276e3c(iVar6,0xb6);
  auStack_24[0] = 8;
  FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,auStack_24,4);
  auStack_24[0] = auStack_24[0] & 0xffff0000;
  FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,auStack_24,2);
  iVar4 = *(int *)(param_1 + 0x40);
  iVar6 = iVar4 + 0x100;
  if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar6,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar6,auStack_24,4);
    *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  FUN_0c276e3c(iVar6,0x1b);
  iVar4 = *(int *)(param_1 + 0x40);
  iVar6 = iVar4 + 0x100;
  if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar6,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar6,auStack_24,4);
    *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  FUN_0c276e3c(iVar6,0x24);
  auStack_24[0] = auStack_24[0] & 0xffff0000;
  FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,auStack_24,2);
  FUN_0c211f18(param_1,uVar1);
  iVar4 = *(int *)(param_1 + 0x40);
  piVar7 = (int *)(iVar4 + 0x100);
  if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(piVar7,0xc0);
    auStack_24[0] = *(uint *)(param_1 + 4);
    FUN_0c276d7c(piVar7,auStack_24,4);
    *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  iVar6 = *(int *)(iVar4 + 0x104);
  uVar2 = iVar6 + 1;
  if (*(uint *)(iVar4 + 0x108) < uVar2) {
    if (*(int *)(iVar4 + 0x10c) == 0) {
      uVar5 = *(uint *)(iVar4 + 0x108) * 3 >> 1;
      if (uVar5 < uVar2) {
        uVar5 = uVar2;
      }
      iVar3 = (**(code **)(iVar4 + 0x110))(*(undefined4 *)(iVar4 + 0x114),*piVar7,uVar5);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar4 + 0x104);
        *piVar7 = iVar3;
        *(uint *)(iVar4 + 0x108) = uVar5;
        goto LAB_0c276e50;
      }
      *(undefined4 *)(iVar4 + 0x10c) = 1;
    }
    return 0xffffffff;
  }
  iVar3 = *piVar7;
LAB_0c276e50:
  *(undefined1 *)(iVar3 + iVar6) = 0xe;
  *(int *)(iVar4 + 0x104) = *(int *)(iVar4 + 0x104) + 1;
  return 0;
}


