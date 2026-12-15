// FUN_0c8b893c @ 0xc8b893c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b893c(uint param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar5 = param_1 & 0xfff8;
  uRam200eb2c8 = CONCAT22(uRam200eb2c8._2_2_,(short)param_1);
  uRam200eb2bc = CONCAT22(uRam200eb2bc._2_2_,(short)param_1);
  uRam200eb2d0._0_3_ = CONCAT12(1,(undefined2)uRam200eb2d0);
  uRam200eb2c4._0_3_ = CONCAT12(1,(ushort)uRam200eb2c4);
  uVar3 = FUN_0c8bda80(uVar5);
  uVar2 = uRam200eb2d0;
  uVar1 = uRam200eb2cc;
  uVar6 = uRam200eb2c4;
  uVar7 = uRam200eb2c0;
  uRam200eb2c4._0_2_ = CONCAT11(uVar3,(undefined1)uRam200eb2c4);
  uVar4 = uRam200eb2c4;
  if (uVar5 < 0x1419) {
    if (uVar5 < 0x1408) {
      if (uVar5 < 0x1267) {
        if (0x1247 < uVar5) {
LAB_0c8b89ec:
          *param_2 = uRam200eb2c8;
          param_2[1] = uVar1;
          param_2[2] = uVar2;
          return;
        }
        if (uVar5 < 0x1221) {
          if (0x1207 < uVar5) goto LAB_0c8b89aa;
          uVar5 = uVar5 - 0x1108;
          if ((uVar5 & 0xffff) < 0x11) goto joined_r0x0c8b8b94;
        }
        else if (uVar5 == 0x1240) goto LAB_0c8b89ec;
      }
      else if (uVar5 < 0x1281) {
        if (0x126f < uVar5) {
          uVar5 = uVar5 - 0x1270;
          goto joined_r0x0c8b8b94;
        }
      }
      else if ((uVar5 - 0x1288 & 0xffff) < 0x19) goto LAB_0c8b89aa;
    }
    else {
      uVar5 = uVar5 - 0x1408;
joined_r0x0c8b8b94:
      if ((int)((0x10101U >> (uVar5 & 0xff)) << 0x1f) < 0) {
LAB_0c8b89aa:
        uVar6 = FUN_0c8baccc(param_1);
        uVar7 = uRam200eb2c4;
        uRam200eb2c0 = uVar6;
        *param_2 = uRam200eb2bc;
        param_2[1] = uVar6;
        param_2[2] = uVar7;
        return;
      }
    }
    goto LAB_0c8b8ab8;
  }
  if (uVar5 < 0x3131) {
    if (uVar5 < 0x3120) {
      if (uVar5 < 0x2221) {
        if (0x2207 < uVar5) goto LAB_0c8b8a3a;
        if (uVar5 == 0x1438) goto LAB_0c8b89ec;
        if ((uVar5 < 0x1439) && ((uVar5 == 0x1428 || (uVar5 == 0x1430)))) goto LAB_0c8b89aa;
        goto LAB_0c8b8ab8;
      }
      if (0x2720 < uVar5) {
        if (((uVar5 == 0x2e08) || (uVar5 == 0x2e10)) || (uVar5 == 0x2d08)) goto LAB_0c8b8a3a;
        goto LAB_0c8b8ab8;
      }
      if (uVar5 < 0x2708) {
        if (uVar5 < 0x2519) {
          if (0x2507 < uVar5) {
            uVar5 = uVar5 - 0x2508;
            goto joined_r0x0c8b8bf0;
          }
        }
        else if ((uVar5 - 0x2608 & 0xffff) < 0x11) {
          uVar5 = 0x10101 >> (uVar5 - 0x2608 & 0xff);
          goto joined_r0x0c8b8bf0;
        }
        goto LAB_0c8b8ab8;
      }
LAB_0c8b8a3a:
      uRam200eb2c4._3_1_ = SUB41(uVar6,3);
      uRam200eb2c4._0_3_ = (uint3)(ushort)uRam200eb2c4;
      uVar4 = uRam200eb2c4;
      *param_2 = uRam200eb2bc;
      param_2[1] = uVar7;
      param_2[2] = uVar4;
      if (*(char *)(param_2 + 2) != '\0') {
        return;
      }
    }
    else {
      uVar5 = uVar5 - 0x3120;
joined_r0x0c8b8bf0:
      uVar5 = 0x10101 >> (uVar5 & 0xff);
joined_r0x0c8b8bf0:
      if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c8b8a3a;
LAB_0c8b8ab8:
      uRam200eb2c0 = 0;
      *param_2 = uRam200eb2bc;
      param_2[1] = 0;
      param_2[2] = uVar4;
      if (*(char *)(param_2 + 2) != '\0') {
        return;
      }
      if (param_1 >> 0xc == 1) {
        return;
      }
    }
    switch(param_1 >> 0xc) {
    case 2:
      FUN_0c8bcfc8(param_1,param_2);
      break;
    case 3:
      goto code_r0x0c8b8a9a;
    case 4:
      FUN_0c8be4d4(param_1,param_2);
      break;
    case 5:
      FUN_0c8b9998(param_1,param_2,uVar4,(param_1 >> 0xc) - 2,param_4);
      break;
    default:
      return;
    }
  }
  else {
    if (0x3230 < uVar5) {
      if (uVar5 < 0x5239) {
        if (0x5227 < uVar5) {
          uVar5 = uVar5 - 0x5228;
          goto joined_r0x0c8b8bf0;
        }
        if ((uVar5 - 0x3258 & 0xffff) < 0x19) {
          uVar5 = 0x1010001 >> (uVar5 - 0x3258 & 0xff);
          goto joined_r0x0c8b8bf0;
        }
      }
      else if ((uVar5 - 0x5240 & 0xffff) < 0x19) goto LAB_0c8b8a3a;
      goto LAB_0c8b8ab8;
    }
    if (0x3217 < uVar5) goto LAB_0c8b8a3a;
    if (uVar5 != 0x3190) {
      if (uVar5 < 0x3191) {
        if (uVar5 < 0x3151) {
          if (0x3137 < uVar5) {
            uVar5 = 0x1010001 >> (uVar5 - 0x3138 & 0xff);
            goto joined_r0x0c8b8bf0;
          }
        }
        else if ((param_1 & 0xffffffe8) == 0x3168) goto LAB_0c8b8a3a;
      }
      else if ((uVar5 == 0x31a8) || (uVar5 == 0x31d0)) goto LAB_0c8b8a3a;
      goto LAB_0c8b8ab8;
    }
    *param_2 = uRam200eb2c8;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    if (*(char *)(param_2 + 2) != '\0') {
      return;
    }
code_r0x0c8b8a9a:
    FUN_0c8bf64c(param_1,param_2);
  }
  uVar7 = FUN_0c8bd7d4(param_2[1],param_1);
  param_2[1] = uVar7;
  return;
}


