// FUN_0ca4a6f8 @ 0xca4a6f8  (thumb)

uint FUN_0ca4a6f8(int param_1,int param_2,uint param_3,uint param_4,byte *param_5,uint *param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  uVar11 = param_2 - 1;
  if (param_3 == 0 && param_4 == 0) {
    uVar5 = (uint)*param_5;
    if (uVar5 != 0) {
      bVar12 = false;
      uVar3 = 0xffffffff;
      uVar8 = 0;
      do {
        pbVar9 = param_5 + 1;
        puVar7 = param_6;
        if (uVar5 == 0x25) {
          bVar12 = true;
          goto LAB_0ca4a854;
        }
        if (!bVar12) goto LAB_0ca4a854;
        puVar10 = (uint *)(param_1 + uVar8);
        if (0x67 < uVar5) {
          uVar5 = uVar5 - 0x69 & 0xff;
          if (uVar5 < 0x10) {
            if ((1 << uVar5 & 0x9041U) != 0) goto LAB_0ca4a8a6;
            if (uVar5 == 10) {
              uVar5 = *param_6;
              if (uVar5 == 0) {
                uVar5 = 0x2cc9bdb4;
              }
              *puVar10 = uVar5;
              if ((int)uVar3 < 0) {
                iVar2 = func_0x0cbbb1f8();
              }
              else {
                iVar2 = FUN_0ca4ed4c();
              }
              uVar8 = uVar8 + iVar2 + 1;
              if (uVar11 < uVar8) {
                return 0xfffffff4;
              }
              FUN_0ca4ecfc(puVar10,*puVar10);
              uVar3 = 0xffffffff;
              bVar12 = false;
              puVar7 = param_6 + 1;
            }
            else if (uVar5 == 7) {
              if (param_5[1] == 0x56) {
                puVar6 = (undefined4 *)*param_6;
                pbVar9 = param_5 + 2;
                iVar2 = func_0x0cbbb1f8(*puVar6);
                uVar8 = uVar8 + iVar2 + 1;
                if ((uVar11 < uVar8) || (func_0x0cbbb388(puVar10,*puVar6), uVar8 == uVar11)) {
                  return 0xfffffff4;
                }
                uVar5 = FUN_0ca4a6f8(param_1 + uVar8,uVar11 - uVar8,0,0,*puVar6,
                                     *(undefined4 *)puVar6[1]);
                if ((int)uVar5 < 0) {
                  return uVar5;
                }
                uVar8 = uVar8 + uVar5;
                uVar3 = 0xffffffff;
                bVar12 = false;
                puVar7 = param_6 + 1;
              }
              else {
                uVar8 = uVar8 + 4;
                if (uVar11 < uVar8) {
                  return 0xfffffff4;
                }
                uVar3 = 0xffffffff;
                *puVar10 = *param_6;
                bVar12 = false;
                puVar7 = param_6 + 1;
              }
            }
          }
          goto LAB_0ca4a854;
        }
        if (uVar5 < 0x2a) goto LAB_0ca4a854;
        switch(uVar5) {
        case 0x2a:
          puVar7 = param_6 + 1;
          bVar13 = uVar8 < 0xfffffffc;
          uVar8 = uVar8 + 4;
          uVar3 = uVar3 & (int)uVar3 >> 0x20;
          if (bVar13) {
            uVar3 = *param_6;
          }
          *puVar10 = *param_6;
          break;
        case 0x2e:
          uVar3 = 0;
          break;
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          if ((int)uVar3 < 0) break;
          uVar3 = (uVar5 - 0x30) + uVar3 * 10;
          bVar1 = *pbVar9;
          param_5 = pbVar9;
          goto joined_r0x0ca4a878;
        case 0x41:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x61:
        case 0x65:
        case 0x66:
        case 0x67:
          uVar8 = uVar8 + 8;
          if (uVar11 < uVar8) {
            return 0xfffffff4;
          }
          puVar7 = (uint *)((int)param_6 + 7U & 0xfffffff8);
          uVar5 = puVar7[1];
          uVar3 = 0xffffffff;
          bVar12 = false;
          *puVar10 = *puVar7;
          puVar10[1] = uVar5;
          puVar7 = puVar7 + 2;
          break;
        case 0x58:
        case 99:
        case 100:
LAB_0ca4a8a6:
          if ((param_5[-1] == 0x6a) || ((param_5[-1] == 0x6c && (param_5[-2] == 0x6c)))) {
            uVar8 = uVar8 + 8;
            if (uVar11 < uVar8) {
              return 0xfffffff4;
            }
            puVar7 = (uint *)((int)param_6 + 7U & 0xfffffff8);
            uVar5 = *puVar7;
            uVar3 = 0xffffffff;
            bVar12 = false;
            puVar10[1] = puVar7[1];
            *puVar10 = uVar5;
            puVar7 = puVar7 + 2;
          }
          else {
            if (uVar11 < uVar8 + 4) {
              return 0xfffffff4;
            }
            uVar8 = uVar8 + 4;
            uVar3 = 0xffffffff;
            bVar12 = false;
            *puVar10 = *param_6;
            puVar7 = param_6 + 1;
          }
        }
LAB_0ca4a854:
        bVar1 = *pbVar9;
        param_6 = puVar7;
        param_5 = pbVar9;
joined_r0x0ca4a878:
        uVar5 = (uint)bVar1;
        if (uVar5 == 0) {
          return uVar8;
        }
      } while( true );
    }
  }
  else {
    uVar5 = param_3 & 3;
    if (uVar5 != 3) {
      uVar8 = 2;
      uVar3 = 0;
      do {
        puVar7 = (uint *)(param_1 + uVar3);
        if (uVar5 == 1) {
          uVar3 = uVar3 + 8;
          puVar4 = (uint *)((int)param_6 + 7U & 0xfffffff8);
          if (uVar11 < uVar3) {
            return 0xfffffff4;
          }
          puVar10 = puVar4 + 2;
          uVar5 = *puVar4;
          puVar7[1] = puVar4[1];
          *puVar7 = uVar5;
        }
        else if (uVar5 == 2) {
          puVar10 = param_6 + 1;
          uVar5 = *param_6;
          if (uVar5 == 0) {
            uVar5 = 0x2cbbd4ec;
          }
          iVar2 = func_0x0cbbb1f8(uVar5);
          uVar3 = uVar3 + iVar2 + 1;
          if (uVar11 < uVar3) {
            return 0xfffffff4;
          }
          FUN_0ca4ecfc(puVar7,uVar5);
        }
        else {
          uVar3 = uVar3 + 4;
          if (uVar11 < uVar3) {
            return 0xfffffff4;
          }
          puVar10 = param_6 + 1;
          *puVar7 = *param_6;
        }
        bVar12 = uVar8 == 0x3e;
        uVar5 = (param_3 >> (uVar8 & 0xff) | param_4 << (0x20 - uVar8 & 0xff) |
                param_4 >> (uVar8 - 0x20 & 0xff)) & 3;
        uVar8 = uVar8 + 2;
        if (bVar12) {
          return uVar3;
        }
        param_6 = puVar10;
      } while (uVar5 != 3);
      return uVar3;
    }
  }
  return 0;
}


