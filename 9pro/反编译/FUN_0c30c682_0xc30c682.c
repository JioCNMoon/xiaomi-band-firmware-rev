// FUN_0c30c682 @ 0xc30c682  (thumb)

undefined4 FUN_0c30c682(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  *(int *)(param_1 + 0x114) = param_2;
  if ((((*(int *)(param_1 + 0x9c) != 0) && (*(int *)(param_1 + 0xa0) != 0)) &&
      (*(int *)(param_1 + 0x88) != 0)) &&
     ((*(int *)(param_1 + 0x8c) != 0 &&
      ((param_2 == 0 || (0 < *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x1c))))))) {
    if (*(int *)(param_1 + 0x110) == 0) {
      uVar1 = FUN_0c071170(*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x110) = uVar1;
    }
    if (*(int *)(param_1 + 0x110) != 0) {
      *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x104) = 0;
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0xf4);
      if (param_2 != 0) {
        func_0x0c4349c0();
        FUN_0c30c640(param_1);
        uVar1 = FUN_0c3082a4(param_1);
        return uVar1;
      }
      *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0xc0);
      iVar2 = ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4)) >> 4) + 2;
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(int *)(param_1 + 300) = iVar2;
      if (*(int *)(param_1 + 0x128) == 0) {
        iVar2 = FUN_0c071170(iVar2 * 4);
        *(int *)(param_1 + 0x128) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
      }
      for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 300); uVar3 = uVar3 + 1) {
        *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar3 * 4) = 0xffffffff;
      }
      return 1;
    }
  }
  return 0;
}


