// FUN_0c184bfc @ 0xc184bfc  (thumb)

undefined4 FUN_0c184bfc(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = FUN_0c1876a4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  uVar5 = *(uint *)(param_1 + 4);
  uVar2 = iVar1 + param_2;
  uVar4 = param_2 >> 5;
  uVar7 = param_2 & 0x1f;
  if (uVar5 * 0x20 < uVar2) {
    uVar6 = uVar2 & 0x1f;
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    uVar6 = uVar6 + (uVar2 >> 5);
    if (10000 < uVar6) {
      return 0xfffffff0;
    }
    if (uVar6 <= uVar5) goto LAB_0c184c22;
    iVar1 = async_complete_screen_state_change(uVar6,4);
    if (iVar1 == 0) {
      return 0xfffffff0;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 != 0) {
      func_0x0c4c8db0(iVar1,iVar3,uVar5 << 2);
      FUN_0c1996f0(iVar3,uVar5 << 2);
      aod_alarm_cb(*(undefined4 *)(param_1 + 8));
    }
    *(uint *)(param_1 + 4) = uVar6;
    *(int *)(param_1 + 8) = iVar1;
    if (param_2 < 0x20) goto joined_r0x0c184c64;
    if (uVar4 < uVar6) goto LAB_0c184c2c;
  }
  else {
LAB_0c184c22:
    if (param_2 < 0x20) goto joined_r0x0c184c64;
    uVar6 = uVar5;
    if (uVar4 < uVar5) {
LAB_0c184c2c:
      iVar1 = (uVar6 + 0x3fffffff) * 4;
      do {
        uVar6 = uVar6 - 1;
        *(undefined4 *)(*(int *)(param_1 + 8) + iVar1) =
             *(undefined4 *)(*(int *)(param_1 + 8) + uVar4 * -4 + iVar1);
        iVar1 = iVar1 + -4;
      } while (uVar4 != uVar6);
    }
    else if (uVar5 == 0) goto joined_r0x0c184c64;
  }
  iVar1 = (uVar6 + 0x3fffffff) * 4;
  do {
    *(undefined4 *)(*(int *)(param_1 + 8) + iVar1) = 0;
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
joined_r0x0c184c64:
  if ((uVar7 != 0) && (uVar4 < *(uint *)(param_1 + 4))) {
    uVar2 = 0;
    do {
      uVar5 = *(uint *)(*(int *)(param_1 + 8) + uVar4 * 4);
      *(uint *)(*(int *)(param_1 + 8) + uVar4 * 4) = uVar5 << uVar7;
      *(uint *)(*(int *)(param_1 + 8) + uVar4 * 4) =
           *(uint *)(*(int *)(param_1 + 8) + uVar4 * 4) | uVar2;
      uVar4 = uVar4 + 1;
      uVar2 = uVar5 >> (0x20 - uVar7 & 0xff);
    } while (uVar4 < *(uint *)(param_1 + 4));
  }
  return 0;
}


