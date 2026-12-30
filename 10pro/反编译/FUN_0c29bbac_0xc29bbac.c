// FUN_0c29bbac @ 0xc29bbac  (thumb)

void FUN_0c29bbac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x2e0);
  if (iVar2 != 0) {
    iVar3 = 0;
    uVar4 = *(undefined4 *)(param_1 + 100);
    iVar5 = **(int **)(iVar2 + 0xc);
    FUN_0c2812cc(uVar4,*(undefined4 *)(iVar2 + 4),param_3,*(int **)(iVar2 + 0xc),param_4);
    *(undefined4 *)(iVar2 + 4) = 0;
    FUN_0c2812cc(uVar4,*(undefined4 *)(iVar2 + 8));
    *(undefined4 *)(iVar2 + 8) = 0;
    FUN_0c2812cc(uVar4,*(undefined4 *)(iVar2 + 0x14));
    *(undefined4 *)(iVar2 + 0x14) = 0;
    FUN_0c2812cc(uVar4,*(undefined4 *)(iVar2 + 0xc));
    iVar1 = *(int *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (iVar1 != 0) {
      if (iVar5 != 0) {
        do {
          FUN_0c2812cc(uVar4,*(undefined4 *)(iVar1 + iVar3 * 8 + 4));
          iVar1 = iVar3 * 8;
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar1 + 4) = 0;
          iVar1 = *(int *)(iVar2 + 0x1c);
        } while (iVar5 != iVar3);
      }
      FUN_0c2812cc(uVar4);
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
    if (*(int *)(iVar2 + 0x28) != 0) {
      FUN_0c29bb20(param_1);
      FUN_0c2812cc(uVar4,*(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x1c));
      *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x1c) = 0;
      FUN_0c2812cc(uVar4,*(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x18));
      *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x18) = 0;
      FUN_0c2812cc(uVar4,*(undefined4 *)(iVar2 + 0x28));
      *(undefined4 *)(iVar2 + 0x28) = 0;
    }
    if (*(int *)(iVar2 + 0x34) != 0) {
      FUN_0c29bb20(param_1);
      FUN_0c2812cc(uVar4,*(undefined4 *)(*(int *)(iVar2 + 0x34) + 0x1c));
      *(undefined4 *)(*(int *)(iVar2 + 0x34) + 0x1c) = 0;
      FUN_0c2812cc(uVar4,*(undefined4 *)(*(int *)(iVar2 + 0x34) + 0x18));
      *(undefined4 *)(*(int *)(iVar2 + 0x34) + 0x18) = 0;
      FUN_0c2812cc(uVar4,*(undefined4 *)(iVar2 + 0x34));
      *(undefined4 *)(iVar2 + 0x34) = 0;
    }
    if (*(int *)(iVar2 + 0x38) != 0) {
      FUN_0c29bb20(param_1,*(int *)(iVar2 + 0x38) + 4);
      FUN_0c2812cc(uVar4,*(undefined4 *)(*(int *)(iVar2 + 0x38) + 0x18));
      *(undefined4 *)(*(int *)(iVar2 + 0x38) + 0x18) = 0;
      FUN_0c2812cc(uVar4,*(undefined4 *)(iVar2 + 0x38));
      *(undefined4 *)(iVar2 + 0x38) = 0;
    }
    FUN_0c2812cc(uVar4,*(undefined4 *)(iVar2 + 0x40));
    *(undefined4 *)(iVar2 + 0x40) = 0;
    FUN_0c2812cc(uVar4,*(undefined4 *)(iVar2 + 0x48));
    *(undefined4 *)(iVar2 + 0x48) = 0;
    FUN_0c2812cc(uVar4,iVar2);
  }
  return;
}


