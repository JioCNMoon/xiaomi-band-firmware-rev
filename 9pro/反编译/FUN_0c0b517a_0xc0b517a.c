// FUN_0c0b517a @ 0xc0b517a  (thumb)

uint FUN_0c0b517a(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  uVar7 = (int)param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar8 = (param_2 ^ uVar7) - uVar7;
  }
  else {
    uVar8 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
    if (param_2 != 0) {
      iVar6 = LZCOUNT((param_2 ^ uVar7) - uVar7 | uVar8);
      if (iVar6 == 1) {
        param_1 = (int)param_1 >> 1;
        param_2 = (int)param_2 >> 1;
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = iVar6 - 2;
        param_1 = param_1 << (uVar7 & 0xff);
        param_2 = param_2 << (uVar7 & 0xff);
      }
      uVar8 = -param_1;
      if ((int)param_1 < (int)param_2) {
        uVar1 = param_2;
        uVar3 = uVar8;
        if (param_2 == uVar8 || (int)(param_2 + param_1) < 0 != SBORROW4(param_2,uVar8)) {
          uVar1 = uVar8;
          uVar3 = -param_2;
        }
      }
      else {
        uVar1 = param_1;
        uVar3 = param_2;
        if ((int)(param_2 + param_1) < 0 != SBORROW4(param_2,uVar8)) {
          uVar1 = -param_2;
          uVar3 = param_1;
        }
      }
      uVar8 = 1;
      iVar6 = 1;
      do {
        iVar10 = (int)(uVar3 + iVar6) >> (uVar8 & 0xff);
        iVar9 = (int)(iVar6 + uVar1) >> (uVar8 & 0xff);
        uVar8 = uVar8 + 1;
        if ((int)uVar3 < 1) {
          iVar10 = -iVar10;
        }
        else {
          iVar9 = -iVar9;
        }
        uVar1 = uVar1 + iVar10;
        uVar3 = uVar3 + iVar9;
        iVar6 = iVar6 << 1;
      } while (uVar8 != 0x17);
      bVar11 = (int)uVar1 < 0;
      if (bVar11) {
        uVar1 = -uVar1;
      }
      uVar3 = (uVar1 & 0xffff) * 0xdbd9;
      uVar8 = (uVar1 >> 0x10) * 0x5b16;
      if (bVar11) {
        iVar6 = -1;
      }
      else {
        iVar6 = 1;
      }
      uVar4 = uVar3 + uVar8;
      uVar2 = (uVar1 & 0xffff) * 0x5b16;
      uVar5 = uVar4 * 0x10000;
      iVar9 = (uVar1 >> 0x10) * 0xdbd9 + (uVar4 >> 0x10) +
              (uint)CARRY4(uVar3,uVar8) * 0x10000 + (uint)CARRY4(uVar2,uVar5);
      if (0xbfffffff < uVar2 + uVar5) {
        iVar9 = iVar9 + 1;
      }
      if (iVar6 == -1) {
        iVar9 = -iVar9;
      }
      if ((int)uVar7 < 1) {
        uVar8 = iVar9 << (-uVar7 & 0xff);
      }
      else {
        uVar8 = iVar9 + (1 << (uVar7 - 1 & 0xff)) >> (uVar7 & 0xff);
      }
    }
  }
  return uVar8;
}


