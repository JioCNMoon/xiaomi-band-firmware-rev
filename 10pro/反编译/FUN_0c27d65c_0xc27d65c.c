// FUN_0c27d65c @ 0xc27d65c  (thumb)

uint FUN_0c27d65c(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_18;
  int iStack_14;
  
  uVar8 = (int)param_2 >> 0x1f;
  if (param_1 == 0) {
    return (param_2 ^ uVar8) - uVar8;
  }
  uVar1 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  if (param_2 == 0) {
    return uVar1;
  }
  iVar7 = LZCOUNT((param_2 ^ uVar8) - uVar8 | uVar1);
  if (iVar7 == 1) {
    uVar8 = 0xffffffff;
    uStack_18 = (int)param_1 >> 1;
    iStack_14 = (int)param_2 >> 1;
  }
  else {
    uVar8 = iVar7 - 2;
    uStack_18 = param_1 << (uVar8 & 0xff);
    iStack_14 = param_2 << (uVar8 & 0xff);
  }
  FUN_0c27d210(&uStack_18);
  bVar9 = (int)uStack_18 < 0;
  if (bVar9) {
    uStack_18 = -uStack_18;
  }
  uVar4 = (uStack_18 & 0xffff) * 0xdbd9;
  uVar3 = (uStack_18 & 0xffff) * 0x5b16;
  uVar1 = (uStack_18 >> 0x10) * 0x5b16;
  if (bVar9) {
    iVar7 = -1;
  }
  else {
    iVar7 = 1;
  }
  uVar5 = uVar4 + uVar1;
  uVar6 = uVar5 * 0x10000;
  iVar2 = (uStack_18 >> 0x10) * 0xdbd9 + (uVar5 >> 0x10) +
          (uint)CARRY4(uVar4,uVar1) * 0x10000 + (uint)CARRY4(uVar3,uVar6);
  if (0xbfffffff < uVar3 + uVar6) {
    iVar2 = iVar2 + 1;
  }
  if (iVar7 == -1) {
    iVar2 = -iVar2;
  }
  if (0 < (int)uVar8) {
    return (1 << (uVar8 - 1 & 0xff)) + iVar2 >> (uVar8 & 0xff);
  }
  return iVar2 << (-uVar8 & 0xff);
}


