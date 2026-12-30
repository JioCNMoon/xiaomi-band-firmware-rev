// FUN_0c486b50 @ 0xc486b50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c486d42) */

undefined8 FUN_0c486b50(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar8 = LZCOUNT(param_3);
      uVar9 = param_1;
      uVar13 = param_3;
      if (iVar8 != 0) {
        uVar13 = param_3 << iVar8;
        uVar9 = param_1 << iVar8;
        param_2 = param_2 << iVar8 | param_1 >> (0x20U - iVar8 & 0xff);
      }
      uVar14 = uVar13 >> 0x10;
      uVar5 = param_2 / uVar14;
      uVar3 = uVar5 * (uVar13 & 0xffff);
      uVar7 = uVar9 >> 0x10 | (param_2 - uVar14 * uVar5) * 0x10000;
      uVar12 = uVar5;
      if (uVar7 <= uVar3 && uVar3 - uVar7 != 0) {
        bVar15 = CARRY4(uVar13,uVar7);
        uVar7 = uVar13 + uVar7;
        uVar12 = uVar5 - 1;
        if ((!bVar15) && (uVar7 <= uVar3 && uVar3 - uVar7 != 0)) {
          uVar12 = uVar5 - 2;
          uVar7 = uVar7 + uVar13;
        }
      }
      uVar4 = (uVar7 - uVar3) / uVar14;
      uVar10 = uVar4 * (uVar13 & 0xffff);
      uVar3 = uVar9 & 0xffff | ((uVar7 - uVar3) - uVar14 * uVar4) * 0x10000;
      uVar5 = uVar4;
      if (uVar3 <= uVar10 && uVar10 - uVar3 != 0) {
        bVar15 = CARRY4(uVar13,uVar3);
        uVar3 = uVar13 + uVar3;
        uVar5 = uVar4 - 1;
        if ((!bVar15) && (uVar3 <= uVar10 && uVar10 - uVar3 != 0)) {
          uVar3 = uVar3 + uVar13;
          uVar5 = uVar4 - 2;
        }
      }
      uVar5 = uVar5 | uVar12 << 0x10;
      uVar3 = uVar3 - uVar10;
      puVar6 = (uint *)0x0;
    }
    else {
      if (param_3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc486c26);
        (*pcVar1)();
      }
      iVar8 = LZCOUNT(param_3);
      if (iVar8 == 0) {
        param_2 = param_2 - param_3;
        uVar10 = param_3 >> 0x10;
        uVar4 = param_3 & 0xffff;
        puVar6 = (uint *)0x1;
        uVar3 = param_1;
        uVar13 = param_3;
      }
      else {
        uVar13 = param_3 << iVar8;
        uVar3 = param_1 << iVar8;
        uVar9 = param_2 >> (0x20U - iVar8 & 0xff);
        uVar10 = uVar13 >> 0x10;
        uVar4 = uVar13 & 0xffff;
        uVar5 = uVar9 / uVar10;
        uVar7 = param_1 >> (0x20U - iVar8 & 0xff) | param_2 << iVar8;
        uVar12 = uVar7 >> 0x10 | (uVar9 - uVar10 * uVar5) * 0x10000;
        uVar14 = uVar5 * uVar4;
        uVar9 = uVar5;
        if (uVar12 <= uVar14 && uVar14 - uVar12 != 0) {
          bVar15 = CARRY4(uVar13,uVar12);
          uVar12 = uVar13 + uVar12;
          uVar9 = uVar5 - 1;
          if ((uVar12 <= uVar14 && uVar14 - uVar12 != 0) && (!bVar15)) {
            uVar9 = uVar5 - 2;
            uVar12 = uVar12 + uVar13;
          }
        }
        uVar11 = (uVar12 - uVar14) / uVar10;
        param_2 = uVar7 & 0xffff | ((uVar12 - uVar14) - uVar10 * uVar11) * 0x10000;
        uVar12 = uVar11 * uVar4;
        uVar5 = uVar11;
        if (param_2 <= uVar12 && uVar12 - param_2 != 0) {
          bVar15 = CARRY4(uVar13,param_2);
          param_2 = uVar13 + param_2;
          uVar5 = uVar11 - 1;
          if ((!bVar15) && (param_2 <= uVar12 && uVar12 - param_2 != 0)) {
            uVar5 = uVar11 - 2;
            param_2 = param_2 + uVar13;
          }
        }
        param_2 = param_2 - uVar12;
        puVar6 = (uint *)(uVar5 | uVar9 << 0x10);
      }
      uVar7 = param_2 / uVar10;
      uVar12 = uVar3 >> 0x10 | (param_2 - uVar10 * uVar7) * 0x10000;
      uVar5 = uVar4 * uVar7;
      uVar9 = uVar7;
      if (uVar12 <= uVar5 && uVar5 - uVar12 != 0) {
        bVar15 = CARRY4(uVar13,uVar12);
        uVar12 = uVar13 + uVar12;
        uVar9 = uVar7 - 1;
        if ((uVar12 <= uVar5 && uVar5 - uVar12 != 0) && (!bVar15)) {
          uVar9 = uVar7 - 2;
          uVar12 = uVar12 + uVar13;
        }
      }
      uVar7 = (uVar12 - uVar5) / uVar10;
      uVar4 = uVar7 * uVar4;
      uVar3 = uVar3 & 0xffff | ((uVar12 - uVar5) - uVar10 * uVar7) * 0x10000;
      uVar5 = uVar7;
      if (uVar3 <= uVar4 && uVar4 - uVar3 != 0) {
        bVar15 = CARRY4(uVar13,uVar3);
        uVar3 = uVar13 + uVar3;
        uVar5 = uVar7 - 1;
        if ((!bVar15) && (uVar3 <= uVar4 && uVar4 - uVar3 != 0)) {
          uVar3 = uVar3 + uVar13;
          uVar5 = uVar7 - 2;
        }
      }
      uVar3 = uVar3 - uVar4;
      uVar5 = uVar5 | uVar9 << 0x10;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar3 >> LZCOUNT(param_3);
      param_5[1] = 0;
    }
  }
  else {
    puVar6 = param_5;
    if (param_2 < param_4) {
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_2;
        return 0;
      }
      uVar5 = 0;
    }
    else {
      iVar8 = LZCOUNT(param_4);
      if (iVar8 == 0) {
        if ((param_4 < param_2) || (param_3 <= param_1)) {
          bVar15 = param_1 < param_3;
          param_1 = param_1 - param_3;
          param_2 = (param_2 - param_4) - (uint)bVar15;
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        puVar6 = (uint *)0x0;
        if (param_5 != (uint *)0x0) {
          *param_5 = param_1;
          param_5[1] = param_2;
        }
      }
      else {
        uVar13 = 0x20 - iVar8;
        uVar9 = param_2 >> (uVar13 & 0xff);
        uVar7 = param_3 >> (uVar13 & 0xff) | param_4 << iVar8;
        uVar3 = param_1 << iVar8;
        uVar14 = uVar7 >> 0x10;
        uVar5 = param_1 >> (uVar13 & 0xff) | param_2 << iVar8;
        uVar10 = uVar9 / uVar14;
        uVar12 = uVar5 >> 0x10 | (uVar9 - uVar14 * uVar10) * 0x10000;
        uVar4 = uVar10 * (uVar7 & 0xffff);
        uVar9 = uVar10;
        if (uVar12 <= uVar4 && uVar4 - uVar12 != 0) {
          bVar15 = CARRY4(uVar7,uVar12);
          uVar12 = uVar7 + uVar12;
          uVar9 = uVar10 - 1;
          if ((uVar12 <= uVar4 && uVar4 - uVar12 != 0) && (!bVar15)) {
            uVar9 = uVar10 - 2;
            uVar12 = uVar12 + uVar7;
          }
        }
        uVar10 = (uVar12 - uVar4) / uVar14;
        uVar11 = uVar10 * (uVar7 & 0xffff);
        uVar12 = uVar5 & 0xffff | ((uVar12 - uVar4) - uVar14 * uVar10) * 0x10000;
        uVar5 = uVar10;
        if (uVar12 <= uVar11 && uVar11 - uVar12 != 0) {
          bVar15 = CARRY4(uVar7,uVar12);
          uVar12 = uVar7 + uVar12;
          uVar5 = uVar10 - 1;
          if ((!bVar15) && (uVar12 <= uVar11 && uVar11 - uVar12 != 0)) {
            uVar5 = uVar10 - 2;
            uVar12 = uVar12 + uVar7;
          }
        }
        uVar5 = uVar5 | uVar9 << 0x10;
        uVar2 = (ulonglong)uVar5 * (ulonglong)(param_3 << iVar8);
        if (CONCAT44(uVar12 - uVar11,uVar3) < uVar2) {
          uVar5 = uVar5 - 1;
          uVar2 = uVar2 - CONCAT44(uVar7,param_3 << iVar8);
        }
        if (param_5 != (uint *)0x0) {
          uVar9 = ((uVar12 - uVar11) - (int)(uVar2 >> 0x20)) - (uint)(uVar3 < (uint)uVar2);
          *param_5 = uVar9 << (uVar13 & 0xff) | uVar3 - (uint)uVar2 >> iVar8;
          param_5[1] = uVar9 >> iVar8;
          puVar6 = (uint *)0x0;
        }
      }
    }
  }
  return CONCAT44(puVar6,uVar5);
}


