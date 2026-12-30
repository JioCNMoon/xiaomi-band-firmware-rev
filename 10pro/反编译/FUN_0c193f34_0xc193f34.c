// FUN_0c193f34 @ 0xc193f34  (thumb)

undefined4
FUN_0c193f34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,uint *param_5,
            uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  *param_4 = 0;
  uVar2 = *(uint *)(param_1 + 0x148);
  uVar3 = *(uint *)(param_1 + 0x150);
  uVar1 = uVar2 << 3;
  uVar4 = *(int *)(param_1 + 0x154) << 3;
  uVar8 = *(int *)(param_1 + 0x14c) << 3;
  uVar6 = param_6 - 4;
  uVar7 = uVar3 << 3;
  if (*(int *)(param_1 + 0x14c) == 0 && uVar2 == 0) {
    if ((uVar3 & 0xf) != 0) {
      FUN_0c19341c(param_1,param_1 + 0x178);
    }
    if (0xc < uVar6) {
      return 0xffffffec;
    }
    func_0x0c4c8db0(param_5,param_1 + 0x158,param_6);
  }
  else {
    if (0xc < uVar6) {
      return 0xffffffec;
    }
    if ((uVar2 & 0xf) != 0) {
      FUN_0c19341c(param_1,param_1 + 0x178);
    }
    func_0x0c4c8db0(param_5,param_1 + 0x158,param_6);
    if (uVar1 != 0 || (uVar8 != 0 || uVar2 >> 0x1d != 0)) goto LAB_0c193f94;
  }
  if (uVar7 == 0 && (uVar4 == 0 && uVar3 >> 0x1d == 0)) {
    return 0;
  }
LAB_0c193f94:
  *(uint *)(param_1 + 0x178) =
       *(uint *)(param_1 + 0x178) ^
       ((uVar4 & 0xff | uVar3 >> 0x1d) << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
        (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18);
  *(uint *)(param_1 + 0x180) =
       *(uint *)(param_1 + 0x180) ^
       ((uVar8 & 0xff | uVar2 >> 0x1d) << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
        (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18);
  iVar5 = param_1 + 0x178;
  *(uint *)(param_1 + 0x17c) =
       *(uint *)(param_1 + 0x17c) ^
       (uVar3 << 0x1b | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18);
  *(uint *)(param_1 + 0x184) =
       *(uint *)(param_1 + 0x184) ^
       (uVar2 << 0x1b | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18);
  FUN_0c19341c(param_1,iVar5,iVar5);
  if (param_6 < 4) {
    uVar1 = 0;
  }
  else {
    *param_5 = *(uint *)(param_1 + 0x178) ^ *param_5;
    if ((((7 < param_6) && (param_5[1] = param_5[1] ^ *(uint *)(param_1 + 0x17c), 0xb < param_6)) &&
        (param_5[2] = *(uint *)(param_1 + 0x180) ^ param_5[2], 0xf < param_6)) &&
       (param_5[3] = *(uint *)(param_1 + 0x184) ^ param_5[3], 0x13 < param_6)) {
      param_5[4] = param_5[4] ^ *(uint *)(param_1 + 0x188);
    }
    uVar1 = (uVar6 & 0xfffffffc) + 4;
  }
  if (uVar1 < param_6) {
    uVar2 = uVar1 + 1;
    *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar5 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
    if (uVar2 < param_6) {
      *(byte *)((int)param_5 + uVar2) = *(byte *)(iVar5 + uVar2) ^ *(byte *)((int)param_5 + uVar2);
      uVar2 = uVar1 + 2;
      if (uVar2 < param_6) {
        uVar1 = uVar1 + 3;
        *(byte *)((int)param_5 + uVar2) = *(byte *)(iVar5 + uVar2) ^ *(byte *)((int)param_5 + uVar2)
        ;
        if (uVar1 < param_6) {
          *(byte *)((int)param_5 + uVar1) =
               *(byte *)(iVar5 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
        }
      }
    }
  }
  return 0;
}


