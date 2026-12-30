// FUN_0c1875a8 @ 0xc1875a8  (thumb)

undefined4 FUN_0c1875a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uStack_34;
  int iStack_30;
  uint *puStack_2c;
  
  iStack_30 = *(int *)(param_1 + 4);
  puVar9 = *(uint **)(param_1 + 8);
  uStack_34 = 1;
  if (iStack_30 == 0) {
    return 0xfffffff2;
  }
  puVar8 = puVar9 + iStack_30;
  puVar7 = puVar8;
  iVar2 = iStack_30;
  while (puVar7 = puVar7 + -1, puVar4 = puVar8, iVar5 = iStack_30, *puVar7 == 0) {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return 0xfffffff2;
    }
  }
  do {
    puVar7 = puVar8;
    iVar2 = iStack_30;
    if (puVar4[-1] != 0) {
      if (iVar5 == 1) {
        uVar1 = *puVar9;
        if ((uVar1 < 2) && (uVar1 != 0)) {
          return 0xfffffff2;
        }
        goto LAB_0c187614;
      }
      break;
    }
    iVar5 = iVar5 + -1;
    puVar4 = puVar4 + -1;
  } while (iVar5 != 0);
  uVar1 = *puVar9;
LAB_0c187614:
  do {
    if (puVar7[-1] != 0) {
      if (((iVar2 == 1) && (uVar1 < 3)) && (uVar1 == 2)) {
        return 0;
      }
      break;
    }
    iVar2 = iVar2 + -1;
    puVar7 = puVar7 + -1;
  } while (iVar2 != 0);
  if (-1 < (int)(uVar1 << 0x1f)) {
    return 0xfffffff2;
  }
  uVar1 = 3;
  puVar7 = (uint *)0x2ccdbd58;
  puStack_2c = puVar9;
  while( true ) {
    iVar2 = FUN_0c184e54(&uStack_34,uVar1);
    if (iVar2 < 1) {
      return 0;
    }
    if (uVar1 == 1) break;
    if (uVar1 != 2) {
      iVar2 = 0;
      puVar4 = puVar8;
      do {
        puVar4 = puVar4 + -1;
        uVar6 = *puVar4 >> 0x10 | iVar2 << 0x10;
        uVar6 = *puVar4 & 0xffff | (uVar6 - uVar1 * (uVar6 / uVar1)) * 0x10000;
        iVar2 = uVar6 - uVar1 * (uVar6 / uVar1);
      } while (puVar9 != puVar4);
      if (iVar2 == 0) {
        return 0xfffffff2;
      }
    }
    puVar7 = puVar7 + 1;
    uVar1 = *puVar7;
    if ((int)uVar1 < 1) {
      uVar3 = FUN_0c186870(&uStack_34,param_2,param_3,param_4);
      return uVar3;
    }
  }
  return 0xfffffff2;
}


