// FUN_0c67e924 @ 0xc67e924  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c67eb2a) */

undefined8 FUN_0c67e924(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  
  if (param_4 == 0) {
    iVar6 = LZCOUNT(param_3);
    if (param_2 < param_3) {
      uVar8 = param_1;
      if (iVar6 != 0) {
        param_3 = param_3 << iVar6;
        uVar8 = param_1 << iVar6;
        param_2 = param_2 << iVar6 | param_1 >> (0x20U - iVar6 & 0xff);
      }
      uVar9 = param_3 >> 0x10;
      uVar4 = param_2 / uVar9;
      uVar2 = uVar4 * (param_3 & 0xffff);
      uVar5 = uVar8 >> 0x10 | (param_2 - uVar9 * uVar4) * 0x10000;
      uVar11 = uVar4;
      if (uVar5 <= uVar2 && uVar2 - uVar5 != 0) {
        bVar14 = CARRY4(param_3,uVar5);
        uVar5 = param_3 + uVar5;
        uVar11 = uVar4 - 1;
        if ((!bVar14) && (uVar5 <= uVar2 && uVar2 - uVar5 != 0)) {
          uVar11 = uVar4 - 2;
          uVar5 = uVar5 + param_3;
        }
      }
      uVar3 = (uVar5 - uVar2) / uVar9;
      uVar13 = uVar3 * (param_3 & 0xffff);
      uVar4 = uVar8 & 0xffff | ((uVar5 - uVar2) - uVar9 * uVar3) * 0x10000;
      uVar2 = uVar3;
      if (uVar4 <= uVar13 && uVar13 - uVar4 != 0) {
        bVar14 = CARRY4(param_3,uVar4);
        uVar4 = param_3 + uVar4;
        uVar2 = uVar3 - 1;
        if ((!bVar14) && (uVar4 <= uVar13 && uVar13 - uVar4 != 0)) {
          uVar4 = uVar4 + param_3;
          uVar2 = uVar3 - 2;
        }
      }
      uVar2 = uVar2 | uVar11 << 0x10;
      uVar4 = uVar4 - uVar13;
      uVar8 = 0;
    }
    else {
      if (iVar6 == 0) {
        param_2 = param_2 - param_3;
        uVar13 = param_3 >> 0x10;
        uVar3 = param_3 & 0xffff;
        uVar8 = 1;
        uVar4 = param_1;
      }
      else {
        param_3 = param_3 << iVar6;
        uVar4 = param_1 << iVar6;
        uVar2 = param_2 >> (0x20U - iVar6 & 0xff);
        uVar13 = param_3 >> 0x10;
        uVar3 = param_3 & 0xffff;
        uVar8 = uVar2 / uVar13;
        uVar5 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        uVar11 = uVar5 >> 0x10 | (uVar2 - uVar13 * uVar8) * 0x10000;
        uVar9 = uVar8 * uVar3;
        uVar2 = uVar8;
        if (uVar11 <= uVar9 && uVar9 - uVar11 != 0) {
          bVar14 = CARRY4(param_3,uVar11);
          uVar11 = param_3 + uVar11;
          uVar2 = uVar8 - 1;
          if ((uVar11 <= uVar9 && uVar9 - uVar11 != 0) && (!bVar14)) {
            uVar2 = uVar8 - 2;
            uVar11 = uVar11 + param_3;
          }
        }
        uVar10 = (uVar11 - uVar9) / uVar13;
        param_2 = uVar5 & 0xffff | ((uVar11 - uVar9) - uVar13 * uVar10) * 0x10000;
        uVar11 = uVar10 * uVar3;
        uVar8 = uVar10;
        if (param_2 <= uVar11 && uVar11 - param_2 != 0) {
          bVar14 = CARRY4(param_3,param_2);
          param_2 = param_3 + param_2;
          uVar8 = uVar10 - 1;
          if ((param_2 <= uVar11 && uVar11 - param_2 != 0) && (!bVar14)) {
            uVar8 = uVar10 - 2;
            param_2 = param_2 + param_3;
          }
        }
        param_2 = param_2 - uVar11;
        uVar8 = uVar8 | uVar2 << 0x10;
      }
      uVar9 = param_2 / uVar13;
      uVar5 = uVar4 >> 0x10 | (param_2 - uVar13 * uVar9) * 0x10000;
      uVar2 = uVar3 * uVar9;
      uVar11 = uVar9;
      if (uVar5 <= uVar2 && uVar2 - uVar5 != 0) {
        bVar14 = CARRY4(param_3,uVar5);
        uVar5 = param_3 + uVar5;
        uVar11 = uVar9 - 1;
        if ((uVar5 <= uVar2 && uVar2 - uVar5 != 0) && (!bVar14)) {
          uVar11 = uVar9 - 2;
          uVar5 = uVar5 + param_3;
        }
      }
      uVar9 = (uVar5 - uVar2) / uVar13;
      uVar3 = uVar9 * uVar3;
      uVar4 = uVar4 & 0xffff | ((uVar5 - uVar2) - uVar13 * uVar9) * 0x10000;
      uVar2 = uVar9;
      if (uVar4 <= uVar3 && uVar3 - uVar4 != 0) {
        bVar14 = CARRY4(param_3,uVar4);
        uVar4 = param_3 + uVar4;
        uVar2 = uVar9 - 1;
        if ((uVar4 <= uVar3 && uVar3 - uVar4 != 0) && (!bVar14)) {
          uVar4 = uVar4 + param_3;
          uVar2 = uVar9 - 2;
        }
      }
      uVar4 = uVar4 - uVar3;
      uVar2 = uVar2 | uVar11 << 0x10;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar4 >> iVar6;
      param_5[1] = 0;
    }
  }
  else if (param_2 < param_4) {
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
    uVar2 = 0;
    uVar8 = uVar2;
  }
  else {
    iVar6 = LZCOUNT(param_4);
    if (iVar6 == 0) {
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        bVar14 = param_1 < param_3;
        param_1 = param_1 - param_3;
        param_2 = (param_2 - param_4) - (uint)bVar14;
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      uVar8 = 0;
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_2;
      }
    }
    else {
      uVar11 = 0x20 - iVar6;
      uVar10 = param_1 << iVar6;
      uVar8 = param_2 >> (uVar11 & 0xff);
      uVar9 = param_3 >> (uVar11 & 0xff) | param_4 << iVar6;
      uVar3 = uVar9 >> 0x10;
      uVar4 = param_1 >> (uVar11 & 0xff) | param_2 << iVar6;
      uVar2 = uVar8 / uVar3;
      uVar5 = uVar4 >> 0x10 | (uVar8 - uVar3 * uVar2) * 0x10000;
      uVar13 = uVar2 * (uVar9 & 0xffff);
      uVar8 = uVar2;
      if (uVar5 <= uVar13 && uVar13 - uVar5 != 0) {
        bVar14 = CARRY4(uVar9,uVar5);
        uVar5 = uVar9 + uVar5;
        uVar8 = uVar2 - 1;
        if ((uVar5 <= uVar13 && uVar13 - uVar5 != 0) && (!bVar14)) {
          uVar8 = uVar2 - 2;
          uVar5 = uVar5 + uVar9;
        }
      }
      uVar7 = (uVar5 - uVar13) / uVar3;
      uVar12 = uVar7 * (uVar9 & 0xffff);
      uVar4 = uVar4 & 0xffff | ((uVar5 - uVar13) - uVar3 * uVar7) * 0x10000;
      uVar2 = uVar7;
      if (uVar4 <= uVar12 && uVar12 - uVar4 != 0) {
        bVar14 = CARRY4(uVar9,uVar4);
        uVar4 = uVar9 + uVar4;
        uVar2 = uVar7 - 1;
        if ((uVar4 <= uVar12 && uVar12 - uVar4 != 0) && (!bVar14)) {
          uVar2 = uVar7 - 2;
          uVar4 = uVar4 + uVar9;
        }
      }
      uVar2 = uVar2 | uVar8 << 0x10;
      uVar1 = (ulonglong)uVar2 * (ulonglong)(param_3 << iVar6);
      if (CONCAT44(uVar4 - uVar12,uVar10) < uVar1) {
        uVar2 = uVar2 - 1;
        uVar1 = uVar1 - CONCAT44(uVar9,param_3 << iVar6);
      }
      if (param_5 != (uint *)0x0) {
        uVar8 = ((uVar4 - uVar12) - (int)(uVar1 >> 0x20)) - (uint)(uVar10 < (uint)uVar1);
        *param_5 = uVar8 << (uVar11 & 0xff) | uVar10 - (uint)uVar1 >> iVar6;
        param_5[1] = uVar8 >> iVar6;
      }
      uVar8 = 0;
    }
  }
  return CONCAT44(uVar8,uVar2);
}


