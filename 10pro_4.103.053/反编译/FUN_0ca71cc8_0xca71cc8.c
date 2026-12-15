// FUN_0ca71cc8 @ 0xca71cc8  (thumb)

undefined4 FUN_0ca71cc8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = FUN_0ca74630(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),param_3,param_4,
                       param_4);
  uVar4 = *(uint *)(param_1 + 4);
  uVar2 = iVar1 + param_2;
  uVar3 = param_2 >> 5;
  uVar6 = param_2 & 0x1f;
  if (uVar4 * 0x20 < uVar2) {
    uVar5 = uVar2 & 0x1f;
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    uVar5 = uVar5 + (uVar2 >> 5);
    if (10000 < uVar5) {
      return 0xfffffff0;
    }
    if (uVar5 <= uVar4) goto LAB_0ca71cec;
    iVar1 = ps_record_2(uVar5,4);
    if (iVar1 == 0) {
      return 0xfffffff0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0cbbb388(iVar1,*(int *)(param_1 + 8),uVar4 << 2);
      FUN_0ca87d4c(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 8));
    }
    *(uint *)(param_1 + 4) = uVar5;
    *(int *)(param_1 + 8) = iVar1;
    if (param_2 < 0x20) goto joined_r0x0ca71d2e;
    if (uVar3 < uVar5) goto LAB_0ca71cf6;
  }
  else {
LAB_0ca71cec:
    if (param_2 < 0x20) goto joined_r0x0ca71d2e;
    uVar5 = uVar4;
    if (uVar3 < uVar4) {
LAB_0ca71cf6:
      iVar1 = (uVar5 + 0x3fffffff) * 4;
      do {
        uVar5 = uVar5 - 1;
        *(undefined4 *)(*(int *)(param_1 + 8) + iVar1) =
             *(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * -4 + iVar1);
        iVar1 = iVar1 + -4;
      } while (uVar3 != uVar5);
    }
    else if (uVar4 == 0) goto joined_r0x0ca71d2e;
  }
  iVar1 = (uVar5 + 0x3fffffff) * 4;
  do {
    *(undefined4 *)(*(int *)(param_1 + 8) + iVar1) = 0;
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
joined_r0x0ca71d2e:
  if ((uVar6 != 0) && (uVar3 < *(uint *)(param_1 + 4))) {
    uVar2 = 0;
    do {
      uVar4 = *(uint *)(*(int *)(param_1 + 8) + uVar3 * 4);
      *(uint *)(*(int *)(param_1 + 8) + uVar3 * 4) = uVar4 << uVar6;
      *(uint *)(*(int *)(param_1 + 8) + uVar3 * 4) =
           *(uint *)(*(int *)(param_1 + 8) + uVar3 * 4) | uVar2;
      uVar3 = uVar3 + 1;
      uVar2 = uVar4 >> (0x20 - uVar6 & 0xff);
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return 0;
}


