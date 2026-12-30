// FUN_0c4875d4 @ 0xc4875d4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4875d4(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 auStack_1ac [33];
  undefined1 auStack_128 [124];
  undefined4 auStack_ac [35];
  
  switch(param_2) {
  case 0:
    if (param_4 == 0) {
      uVar5 = 0;
      puVar8 = (uint *)param_1[0xe];
      do {
        puVar9 = puVar8;
        if ((1 << (uVar5 & 0xff) & param_3 & 0xffff) != 0) {
          puVar9 = puVar8 + 1;
          param_1[uVar5 + 1] = *puVar8;
        }
        uVar5 = uVar5 + 1;
        puVar8 = puVar9;
      } while (uVar5 != 0x10);
      if ((param_3 & 0x2000) != 0) {
        return 0;
      }
      param_1[0xe] = (uint)puVar9;
      return 0;
    }
    break;
  case 1:
    uVar5 = param_3 >> 0x10;
    param_3 = param_3 & 0xffff;
    if ((param_4 & 0xfb) != 1) {
      return 2;
    }
    uVar7 = uVar5 + param_3;
    if (param_4 == 1) {
      if (0x10 < uVar7) {
        return 2;
      }
      if (0xf < uVar5) {
        return 2;
      }
      uVar7 = *param_1;
      if ((int)(uVar7 << 0x1f) < 0) {
code_r0x0c487826:
        *param_1 = uVar7 & 0xfffffffc;
        FUN_0c4878c0(param_1 + 0x12);
code_r0x0c487834:
        if (param_4 != 1) {
          if (0xf < uVar5) goto code_r0x0c4876c8;
          FUN_0c4878d0(auStack_ac + 1);
code_r0x0c487848:
          puVar3 = (undefined4 *)param_1[0xe];
          if (param_3 == 0) {
            FUN_0c4878c8(auStack_ac + 1);
            return 0;
          }
          goto code_r0x0c4876d2;
        }
      }
      FUN_0c4878c0(auStack_ac + 1);
      puVar3 = (undefined4 *)param_1[0xe];
      if (param_3 == 0) goto code_r0x0c48779a;
code_r0x0c4876d2:
      uVar7 = 0;
      uVar6 = param_3;
code_r0x0c4876d4:
      param_3 = uVar7;
      puVar1 = puVar3 + uVar6 * 2;
      puVar2 = auStack_ac + uVar5 * 2;
      puVar4 = puVar3;
      do {
        puVar3 = puVar4 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = *puVar4;
        puVar4 = puVar3;
      } while (puVar3 != puVar1);
      if (param_3 != 0) goto code_r0x0c4876f2;
      if (param_4 == 1) goto code_r0x0c48779a;
      param_1[0xe] = (uint)puVar3;
      if (0xf < uVar5) {
        return 0;
      }
    }
    else {
      if (0x20 < uVar7) {
        return 2;
      }
      if (0xf < uVar5) {
        if (param_4 == 5) {
          if (param_3 != 0) goto code_r0x0c4877c8;
        }
        else if (param_3 != 0) {
          return 2;
        }
code_r0x0c4876c8:
        puVar3 = (undefined4 *)param_1[0xe];
        if (param_3 == 0) {
          return 0;
        }
        goto code_r0x0c4876d2;
      }
      if (uVar7 < 0x11) {
        uVar7 = *param_1;
        if (-1 < (int)(uVar7 << 0x1f)) goto code_r0x0c487834;
        if (param_4 != 5) goto code_r0x0c487826;
        *param_1 = uVar7 & 0xfffffffe | 2;
        FUN_0c4878d0(param_1 + 0x12);
        FUN_0c4878d0(auStack_ac + 1);
        goto code_r0x0c487848;
      }
      if (param_4 != 5) {
        return 2;
      }
      uVar6 = *param_1;
      param_3 = uVar7 - 0x10;
      if ((int)(uVar6 << 0x1f) < 0) {
        *param_1 = uVar6 & 0xfffffffe | 2;
        FUN_0c4878d0(param_1 + 0x12);
code_r0x0c4877c8:
        uVar6 = *param_1;
        if ((int)(uVar6 << 0x1d) < 0) goto code_r0x0c487866;
code_r0x0c4877ce:
        if (uVar5 < 0x10) goto code_r0x0c48785e;
      }
      else {
        if ((int)(uVar6 << 0x1d) < 0) {
code_r0x0c487866:
          *param_1 = uVar6 & 0xfffffffb;
          FUN_0c4878e0(param_1 + 0x34);
          goto code_r0x0c4877ce;
        }
code_r0x0c48785e:
        FUN_0c4878d0(auStack_ac + 1);
      }
      uVar6 = 0x10 - uVar5;
      FUN_0c4878e0(auStack_128);
      puVar3 = (undefined4 *)param_1[0xe];
      puVar1 = puVar3;
      uVar7 = param_3;
      if (0 < (int)uVar6) goto code_r0x0c4876d4;
code_r0x0c4876f2:
      puVar3 = puVar1 + param_3 * 2;
      uVar7 = uVar5;
      if (uVar5 < 0x10) {
        uVar7 = 0x10;
      }
      puVar2 = auStack_1ac + uVar7 * 2;
      do {
        puVar4 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = *puVar1;
        puVar1 = puVar4;
      } while (puVar3 != puVar4);
      if (param_4 == 1) {
code_r0x0c48779a:
        param_1[0xe] = (uint)(puVar3 + 1);
        FUN_0c4878b8(auStack_ac + 1);
        return 0;
      }
      param_1[0xe] = (uint)puVar3;
      if (0xf < uVar5) goto code_r0x0c487720;
    }
    FUN_0c4878c8(auStack_ac + 1);
    if (param_3 == 0) {
      return 0;
    }
code_r0x0c487720:
    FUN_0c4878d8(auStack_128);
    return 0;
  case 3:
    if (param_4 == 3) {
      uVar5 = param_3 & 0xffff;
      if (uVar5 + (param_3 >> 0x10) < 0x11) {
        if ((int)(*param_1 << 0x1c) < 0) {
          *param_1 = *param_1 & 0xfffffff7;
          FUN_0c48792c(param_1 + 0x54);
        }
        puVar3 = auStack_ac + 1;
        FUN_0c48792c(puVar3);
        uVar7 = param_1[0xe];
        puVar1 = puVar3 + (param_3 >> 0x10) * 2;
        if (uVar5 != 0) {
          puVar2 = puVar1;
          do {
            puVar4 = puVar2 + 1;
            *puVar2 = *(undefined4 *)((int)puVar2 + (uVar7 - (int)puVar1));
            puVar2 = puVar4;
          } while (puVar4 != puVar1 + uVar5 * 2);
          uVar7 = uVar7 + uVar5 * 8;
        }
        param_1[0xe] = uVar7;
        FUN_0c4878e8(puVar3);
        return 0;
      }
    }
    break;
  case 4:
    if ((param_4 == 0) && (param_3 < 0x11)) {
      if ((int)(*param_1 << 0x1b) < 0) {
        *param_1 = *param_1 & 0xffffffef;
        FUN_0c487984(param_1 + 0x74);
      }
      puVar3 = auStack_ac + 1;
      FUN_0c487984(puVar3);
      uVar5 = 0;
      puVar1 = puVar3;
      puVar2 = (undefined4 *)param_1[0xe];
      do {
        uVar7 = uVar5 & 0xff;
        uVar5 = uVar5 + 1;
        puVar4 = puVar2;
        if ((1 << uVar7 & param_3) != 0) {
          puVar4 = puVar2 + 1;
          *puVar1 = *puVar2;
        }
        puVar1 = puVar1 + 1;
        puVar2 = puVar4;
      } while (uVar5 != 4);
      param_1[0xe] = (uint)puVar4;
      FUN_0c487970(puVar3);
      return 0;
    }
  }
  return 2;
}


