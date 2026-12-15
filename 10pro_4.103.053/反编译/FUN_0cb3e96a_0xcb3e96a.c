// FUN_0cb3e96a @ 0xcb3e96a  (thumb)

uint FUN_0cb3e96a(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar6 = param_3 / param_4;
  uVar3 = (param_3 - param_4 * uVar6) * 0x10000 | 0xffff;
  uVar1 = uVar6 * (param_1 & 0xffff);
  uVar4 = uVar6;
  if (uVar3 < uVar1) {
    bVar8 = CARRY4(param_1,uVar3);
    uVar3 = param_1 + uVar3;
    uVar4 = uVar6 - 1;
    if ((!bVar8) && (uVar3 <= uVar1 && uVar1 - uVar3 != 0)) {
      uVar3 = uVar3 + param_1;
      uVar4 = uVar6 - 2;
    }
  }
  uVar3 = uVar3 - uVar1;
  uVar6 = uVar4 * (uVar3 >> 0x10) + uVar3;
  uVar7 = uVar6 >> 0x10;
  uVar3 = (uVar3 * 0x10000 + 0xffff) - (uVar7 * param_1 + param_1);
  uVar1 = uVar7 + 1;
  if (uVar6 * 0x10000 <= uVar3) {
    uVar3 = uVar3 + param_1;
    uVar1 = uVar7;
  }
  uVar1 = uVar1 + uVar4 * 0x10000;
  if (param_1 <= uVar3) {
    uVar1 = uVar1 + 1;
    uVar3 = uVar3 - param_1;
  }
  if (param_2 != 0) {
    uVar4 = param_2 + ~uVar3;
    if (CARRY4(param_2,~uVar3)) {
      if (uVar4 < param_1) {
        uVar1 = uVar1 - 1;
      }
      else {
        uVar4 = uVar4 - param_1;
        uVar1 = uVar1 - 2;
      }
      uVar4 = uVar4 - param_1;
    }
    uVar7 = (uVar1 & 0xffff) * (param_2 & 0xffff);
    uVar6 = (param_2 >> 0x10) * (uVar1 & 0xffff);
    iVar2 = (uVar1 >> 0x10) * (param_2 >> 0x10);
    uVar3 = (uVar1 >> 0x10) * (param_2 & 0xffff) + uVar6 + (uVar7 >> 0x10);
    if (uVar3 <= uVar6 && uVar6 - uVar3 != 0) {
      iVar2 = iVar2 + 0x10000;
    }
    uVar6 = iVar2 + (uVar3 >> 0x10);
    uVar5 = uVar4 + uVar6;
    if (CARRY4(uVar4,uVar6)) {
      uVar4 = (uint)(param_2 < (uVar7 & 0xffff) + uVar3 * 0x10000);
      if (param_1 != uVar5) {
        uVar4 = 0;
      }
      if (param_1 < uVar5) {
        uVar4 = 1;
      }
      uVar1 = (uVar1 - 1) - uVar4;
    }
  }
  return uVar1;
}


