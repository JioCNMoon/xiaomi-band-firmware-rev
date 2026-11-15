// FUN_0c11537c @ 0xc11537c  (FUN_0c3a2658)

undefined4 FUN_0c11537c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  *(int *)(param_1 + 0x114) = param_2;
  if ((((*(int *)(param_1 + 0x9c) == 0) || (*(int *)(param_1 + 0xa0) == 0)) ||
      (*(int *)(param_1 + 0x88) == 0)) || (*(int *)(param_1 + 0x8c) == 0)) {
    return 0;
  }
  if (param_2 != 0) {
    iVar3 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x1c);
    if (iRam200c8568 << 0x10 < 0) {
      func_0x0c130d20(6,0x2cb277cc,iVar3);
    }
    if (iVar3 < 1) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x110) == 0) {
    iVar3 = get_softbus_features(*(undefined4 *)(param_1 + 8));
    *(int *)(param_1 + 0x110) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0xf4);
  if (param_2 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x128);
    iVar3 = ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4)) >> 4) + 2;
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(int *)(param_1 + 300) = iVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)get_softbus_features(iVar3 * 4);
      *(undefined4 **)(param_1 + 0x128) = puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      if (*(int *)(param_1 + 300) == 0) {
        return 1;
      }
    }
    *puVar1 = 0xffffffff;
    if (1 < *(uint *)(param_1 + 300)) {
      uVar4 = 1;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar4 * 4) = 0xffffffff;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 300));
    }
    return 1;
  }
  func_0x0c4c8980();
  uStack_20 = *(uint *)(param_1 + 0x130);
  uStack_1c = *(uint *)(param_1 + 0x134);
  uStack_24 = *(uint *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x10c) = 0x10;
  uStack_28 = 8;
  if (*(int *)(param_1 + 0xf0) != 0) {
    uStack_24 = uStack_24 << 0x18 | (uStack_24 >> 8 & 0xff) << 0x10 |
                (uStack_24 >> 0x10 & 0xff) << 8 | uStack_24 >> 0x18;
    uStack_20 = uStack_20 << 0x18 | (uStack_20 >> 8 & 0xff) << 0x10 |
                (uStack_20 >> 0x10 & 0xff) << 8 | uStack_20 >> 0x18;
    uStack_1c = uStack_1c << 0x18 | (uStack_1c >> 8 & 0xff) << 0x10 |
                (uStack_1c >> 0x10 & 0xff) << 8 | uStack_1c >> 0x18;
    uStack_28 = 0x8000000;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x110);
  *puVar1 = uStack_28;
  puVar1[1] = uStack_24;
  puVar1[2] = uStack_20;
  puVar1[3] = uStack_1c;
  uVar2 = func_0x0c115000(param_1);
  return uVar2;
}


