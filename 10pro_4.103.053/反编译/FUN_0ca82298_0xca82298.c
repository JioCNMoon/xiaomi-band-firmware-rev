// FUN_0ca82298 @ 0xca82298  (thumb)

undefined4
FUN_0ca82298(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,uint *param_5,
            uint param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  *param_4 = 0;
  uVar5 = *(int *)(param_1 + 0x154) << 3;
  uVar4 = *(uint *)(param_1 + 0x150);
  uVar1 = param_6 - 4;
  uVar2 = *(uint *)(param_1 + 0x148);
  uVar9 = *(int *)(param_1 + 0x14c) << 3;
  uVar6 = uVar2 << 3;
  uVar8 = uVar4 << 3;
  if (*(int *)(param_1 + 0x14c) == 0 && uVar2 == 0) {
    if ((uVar4 & 0xf) != 0) {
      FUN_0ca80dfc(param_1,param_1 + 0x178);
    }
    if (0xc < uVar1) {
      return 0xffffffec;
    }
    func_0x0cbbb388(param_5,param_1 + 0x158,param_6);
LAB_0ca822f2:
    if (uVar8 == 0 && (uVar5 == 0 && uVar4 >> 0x1d == 0)) {
      return 0;
    }
  }
  else {
    if (0xc < uVar1) {
      return 0xffffffec;
    }
    if ((uVar2 & 0xf) != 0) {
      FUN_0ca80dfc(param_1,param_1 + 0x178);
    }
    func_0x0cbbb388(param_5,param_1 + 0x158,param_6);
    if (uVar6 == 0 && (uVar9 == 0 && uVar2 >> 0x1d == 0)) goto LAB_0ca822f2;
  }
  *(uint *)(param_1 + 0x178) =
       *(uint *)(param_1 + 0x178) ^
       ((uVar5 & 0xff | uVar4 >> 0x1d) << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
        (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18);
  *(uint *)(param_1 + 0x17c) =
       (uVar8 >> 0x18 | (uVar8 >> 0x10 & 0xff) << 8 | (uVar8 >> 8 & 0xff) << 0x10 | uVar4 << 0x1b) ^
       *(uint *)(param_1 + 0x17c);
  *(uint *)(param_1 + 0x180) =
       *(uint *)(param_1 + 0x180) ^
       ((uVar9 & 0xff | uVar2 >> 0x1d) << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
        (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18);
  iVar7 = param_1 + 0x178;
  *(uint *)(param_1 + 0x184) =
       (uVar6 >> 0x18 | (uVar6 >> 0x10 & 0xff) << 8 | (uVar6 >> 8 & 0xff) << 0x10 | uVar2 << 0x1b) ^
       *(uint *)(param_1 + 0x184);
  FUN_0ca80dfc(param_1,iVar7,iVar7);
  if (param_6 < 4) {
    if ((param_6 & 3) == 0) {
      return 0;
    }
    uVar2 = 1;
    uVar4 = 0;
  }
  else {
    *param_5 = *param_5 ^ *(uint *)(param_1 + 0x178);
    if ((((7 < param_6) && (param_5[1] = param_5[1] ^ *(uint *)(param_1 + 0x17c), 0xb < param_6)) &&
        (param_5[2] = param_5[2] ^ *(uint *)(param_1 + 0x180), 0xf < param_6)) &&
       (param_5[3] = param_5[3] ^ *(uint *)(param_1 + 0x184), 0x13 < param_6)) {
      param_5[4] = param_5[4] ^ *(uint *)(param_1 + 0x188);
    }
    if ((param_6 & 3) == 0) {
      return 0;
    }
    uVar1 = uVar1 & 0xfffffffc;
    uVar4 = uVar1 + 4;
    if (param_6 <= uVar4) {
      return 0;
    }
    uVar5 = param_6 - uVar4;
    uVar2 = uVar1 + 5;
    if (((3 < uVar5 - 1) && (uVar2 <= param_6)) &&
       (2 < (int)param_5 + (uVar4 - (uVar1 + 0x17d + param_1)))) {
      iVar3 = uVar1 + 0x17c + param_1;
      *(uint *)((int)param_5 + uVar4) =
           *(uint *)(param_1 + uVar1 + 0x17c) ^ *(uint *)((int)param_5 + uVar4);
      uVar2 = uVar5 >> 2;
      if (((uVar2 != 1) &&
          (*(uint *)((int)param_5 + uVar1 + 8) =
                *(uint *)(iVar3 + 4) ^ *(uint *)((int)param_5 + uVar1 + 8), uVar2 != 2)) &&
         (*(uint *)((int)param_5 + uVar1 + 0xc) =
               *(uint *)(iVar3 + 8) ^ *(uint *)((int)param_5 + uVar1 + 0xc), uVar2 != 3)) {
        *(uint *)((int)param_5 + uVar1 + 0x10) =
             *(uint *)(iVar3 + 0xc) ^ *(uint *)((int)param_5 + uVar1 + 0x10);
      }
      iVar3 = uVar4 + (uVar5 & 0xfffffffc);
      if ((uVar5 & 3) == 0) {
        return 0;
      }
      uVar1 = iVar3 + 1;
      *(byte *)((int)param_5 + iVar3) = *(byte *)(iVar7 + iVar3) ^ *(byte *)((int)param_5 + iVar3);
      if (param_6 <= uVar1) {
        return 0;
      }
      uVar4 = iVar3 + 2;
      *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar7 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
      if (param_6 <= uVar4) {
        return 0;
      }
      goto LAB_0ca82576;
    }
  }
  *(byte *)((int)param_5 + uVar4) = *(byte *)(iVar7 + uVar4) ^ *(byte *)((int)param_5 + uVar4);
  if (param_6 <= uVar2) {
    return 0;
  }
  *(byte *)((int)param_5 + uVar2) = *(byte *)(iVar7 + uVar2) ^ *(byte *)((int)param_5 + uVar2);
  uVar1 = uVar4 + 2;
  if (param_6 <= uVar1) {
    return 0;
  }
  *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar7 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
  uVar1 = uVar4 + 3;
  if (param_6 <= uVar1) {
    return 0;
  }
  *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar7 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
  uVar1 = uVar4 + 4;
  if (param_6 <= uVar1) {
    return 0;
  }
  *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar7 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
  uVar1 = uVar4 + 5;
  if (param_6 <= uVar1) {
    return 0;
  }
  *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar7 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
  uVar1 = uVar4 + 6;
  if (param_6 <= uVar1) {
    return 0;
  }
  *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar7 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
  uVar1 = uVar4 + 7;
  if (param_6 <= uVar1) {
    return 0;
  }
  *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar7 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
  uVar1 = uVar4 + 8;
  if (param_6 <= uVar1) {
    return 0;
  }
  *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar7 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
  if (param_6 == 0xd) {
    return 0;
  }
  *(byte *)((int)param_5 + 0xd) = *(byte *)((int)param_5 + 0xd) ^ *(byte *)(param_1 + 0x185);
  if (param_6 == 0xe) {
    return 0;
  }
  *(byte *)((int)param_5 + 0xe) = *(byte *)((int)param_5 + 0xe) ^ *(byte *)(param_1 + 0x186);
  if (param_6 == 0xf) {
    return 0;
  }
  *(byte *)((int)param_5 + 0xf) = *(byte *)((int)param_5 + 0xf) ^ *(byte *)(param_1 + 0x187);
  if (param_6 == 0x10) {
    return 0;
  }
  uVar1 = uVar4 + 0xd;
  *(byte *)(param_5 + 4) = (byte)param_5[4] ^ *(byte *)(param_1 + 0x188);
  if (param_6 <= uVar1) {
    return 0;
  }
  *(byte *)((int)param_5 + uVar1) = *(byte *)(iVar7 + uVar1) ^ *(byte *)((int)param_5 + uVar1);
  iVar3 = uVar4 + 0xe;
  uVar4 = uVar4 + 0xf;
  *(byte *)((int)param_5 + iVar3) = *(byte *)(iVar7 + iVar3) ^ *(byte *)((int)param_5 + iVar3);
LAB_0ca82576:
  *(byte *)((int)param_5 + uVar4) = *(byte *)(iVar7 + uVar4) ^ *(byte *)((int)param_5 + uVar4);
  return 0;
}


