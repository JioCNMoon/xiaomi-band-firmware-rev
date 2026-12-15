// FUN_0c9425f8 @ 0xc9425f8  (thumb)

undefined4 FUN_0c9425f8(uint *param_1,byte *param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_3 < 5) {
    return 4;
  }
  uVar5 = (uint)*param_2;
  if (0xe0 < uVar5) {
    return 4;
  }
  uVar8 = *(uint *)(param_2 + 1);
  uVar3 = uVar5 / 9;
  uVar6 = uVar3 - (((uint)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0x1c) + uVar3 / 5) & 0xff;
  uVar7 = (0x300 << (uVar5 % 9 + uVar6 & 0xff)) + 0x7c0;
  if ((param_1[2] == 0) || (uVar7 != param_1[0x12])) {
    (*(code *)param_4[1])(param_4);
    param_1[2] = 0;
    uVar1 = (*(code *)*param_4)(param_4,uVar7 * 2);
    param_1[2] = uVar1;
    if (uVar1 != 0) {
      param_1[0x12] = uVar7;
      param_1[3] = uVar1 + 0xd00;
      goto LAB_0c94267a;
    }
LAB_0c94271e:
    uVar2 = 2;
  }
  else {
LAB_0c94267a:
    if (uVar8 < 0x40000000) {
      uVar7 = 0xfff00000;
      if (uVar8 < 0x400000) {
        uVar7 = 0xfffff000;
      }
      iVar4 = 0xfffff;
      if (uVar8 < 0x400000) {
        iVar4 = 0xfff;
      }
    }
    else {
      uVar7 = 0xffc00000;
      iVar4 = 0x3fffff;
    }
    if (uVar8 < 0x1000) {
      uVar8 = 0x1000;
    }
    uVar7 = iVar4 + uVar8 & uVar7;
    if (uVar7 < uVar8) {
      uVar7 = uVar8;
    }
    if ((param_1[4] == 0) || (param_1[5] != uVar7)) {
      (*(code *)param_4[1])(param_4);
      param_1[4] = 0;
      uVar1 = (*(code *)*param_4)(param_4,uVar7);
      param_1[4] = uVar1;
      if (uVar1 == 0) {
        (*(code *)param_4[1])(param_4,param_1[2]);
        param_1[2] = 0;
        goto LAB_0c94271e;
      }
    }
    uVar2 = 0;
    param_1[5] = uVar7;
    param_1[1] = uVar8;
    *param_1 = uVar5 % 9 | uVar6 << 8 | uVar3 / 5 << 0x10;
  }
  return uVar2;
}


