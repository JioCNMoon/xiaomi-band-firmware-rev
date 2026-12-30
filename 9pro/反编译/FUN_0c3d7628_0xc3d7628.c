// FUN_0c3d7628 @ 0xc3d7628  (thumb)

undefined4 FUN_0c3d7628(uint param_1)

{
  short sVar1;
  uint extraout_r1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = param_1 & 0xfffffff8;
  uVar3 = param_1 & 0xfff8;
  uRam200adbe4 = (undefined2)param_1;
  uRam200d6bdc = uRam200adbe4;
  uRam200d6be5 = FUN_0c3d1574(uVar3,param_1);
  if (uVar3 != 0x1428) {
    if (0x1428 < uVar3) {
      if (uVar3 < 0x3131) {
        if (0x311f < uVar3) {
          uVar6 = 0x10101;
          uVar3 = uVar3 - 0x3120 & 0xffff;
          goto LAB_0c3d77ae;
        }
        if (uVar3 < 0x2221) {
          if (uVar3 < 0x2208) {
            if (uVar3 != 0x1430) {
              if (uVar3 != 0x1438) {
                iRam200d6be0 = 0;
                return 0x200d6bdc;
              }
              return 0x200adbe4;
            }
            goto LAB_0c3d76b4;
          }
        }
        else {
          if (0x2720 < uVar3) {
            iRam200d6be0 = 0;
            return 0x200d6bdc;
          }
          if (uVar3 < 0x2708) {
            if (uVar3 == 0x2508) {
              iRam200d6be0 = 0x7fffffff;
              return 0x200d6bdc;
            }
            uVar6 = 0x2608;
LAB_0c3d7786:
            bVar7 = uVar3 == uVar6;
LAB_0c3d77c6:
            if (!bVar7) {
              iRam200d6be0 = 0;
              return 0x200d6bdc;
            }
            iRam200d6be0 = 0x7fffffff;
            return 0x200d6bdc;
          }
        }
        uVar2 = (short)uVar3 - 8;
LAB_0c3d767c:
        uVar6 = 0x1010101;
        uVar3 = (uint)uVar2;
      }
      else {
        if (uVar3 == 0x3190) {
          return 0x200adbe4;
        }
        if (uVar3 < 0x3191) {
          if (0x3150 < uVar3) {
            bVar7 = (extraout_r1 & 0xffffffe8) == 0x3168;
            goto LAB_0c3d77c6;
          }
          if (uVar3 < 0x3138) {
            iRam200d6be0 = 0;
            return 0x200d6bdc;
          }
          uVar3 = uVar3 - 0x3138 & 0xffff;
        }
        else {
          if (uVar3 < 0x3231) {
            if (uVar3 < 0x3218) {
              if (uVar3 == 0x31a8) {
                iRam200d6be0 = 0x7fffffff;
                return 0x200d6bdc;
              }
              uVar6 = 0x31d0;
              goto LAB_0c3d7786;
            }
            uVar2 = (short)uVar3 + 0xcde8;
            goto LAB_0c3d767c;
          }
          uVar3 = uVar3 - 0x3258 & 0xffff;
          if (0x18 < uVar3) {
            iRam200d6be0 = 0;
            return 0x200d6bdc;
          }
        }
        uVar6 = 0x1010001;
      }
LAB_0c3d77ae:
      if (-1 < (int)((uVar6 >> (uVar3 & 0xff)) << 0x1f)) {
        iRam200d6be0 = 0;
        return 0x200d6bdc;
      }
      iRam200d6be0 = 0x7fffffff;
      return 0x200d6bdc;
    }
    if (uVar3 == 0x1240) {
      return 0x200adbe4;
    }
    if (uVar3 < 0x1241) {
      if (uVar3 < 0x1119) {
        if (uVar3 < 0x1108) {
          iRam200d6be0 = 0;
          return 0x200d6bdc;
        }
        uVar3 = uVar3 - 0x1108 & 0xffff;
        goto LAB_0c3d7672;
      }
      uVar3 = uVar3 - 0x1208 & 0xffff;
      if (0x18 < uVar3) {
        iRam200d6be0 = 0;
        return 0x200d6bdc;
      }
      uVar4 = 0x1010101;
    }
    else {
      if (uVar3 < 0x1267) {
        if (uVar3 < 0x1248) {
          iRam200d6be0 = 0;
          return 0x200d6bdc;
        }
        if (-1 < (int)((0x7fff0101U >> (uVar3 - 0x1248 & 0xff)) << 0x1f)) {
          iRam200d6be0 = 0;
          return 0x200d6bdc;
        }
        return 0x200adbe4;
      }
      uVar3 = uVar3 - 0x1408 & 0xffff;
      if (0x10 < uVar3) {
        iRam200d6be0 = 0;
        return 0x200d6bdc;
      }
LAB_0c3d7672:
      uVar4 = 0x10101;
    }
    if (-1 < (int)((uVar4 >> (uVar3 & 0xff)) << 0x1f)) {
      iRam200d6be0 = 0;
      return 0x200d6bdc;
    }
  }
LAB_0c3d76b4:
  FUN_0c3d7160(0);
  if (uVar6 == 0x1218) {
    iVar5 = 0x200d6d04;
LAB_0c3d7874:
    iVar5 = (int)*(short *)(iVar5 + 6);
  }
  else {
    if ((int)uVar6 < 0x1219) {
      iVar5 = iRam200d6d60;
      if (uVar6 == 0x1128) goto LAB_0c3d7840;
      if ((int)uVar6 < 0x1129) {
        iVar5 = iRam200d6d54;
        if (((uVar6 != 0x1110) && (iVar5 = iRam200d6d58, uVar6 != 0x1118)) &&
           (iVar5 = iRam200d6d50, uVar6 != 0x1108)) {
          iRam200d6be0 = 0;
          return 0x200d6bdc;
        }
        goto LAB_0c3d7840;
      }
      if (uVar6 == 0x1208) {
        iVar5 = 0x200d6d04;
        goto LAB_0c3d7864;
      }
      if (uVar6 != 0x1210) {
        iVar5 = iRam200d6d64;
        if (uVar6 != 0x1130) {
          iRam200d6be0 = 0;
          return 0x200d6bdc;
        }
        goto LAB_0c3d7840;
      }
      iVar5 = 0x200d6d04;
    }
    else {
      if (uVar6 == 0x1418) {
        iVar5 = 0x200d6d20;
        goto LAB_0c3d7874;
      }
      if (0x1418 < (int)uVar6) {
        if (uVar6 == 0x1428) {
          iVar5 = (int)sRam200d6d2a;
        }
        else {
          if (uVar6 != 0x1430) {
            iRam200d6be0 = 0;
            return 0x200d6bdc;
          }
          iVar5 = (int)sRam200d6d2c;
        }
        goto LAB_0c3d7840;
      }
      if (uVar6 == 0x1408) {
        iVar5 = 0x200d6d20;
LAB_0c3d7864:
        iVar5 = (int)*(short *)(iVar5 + 2);
        goto LAB_0c3d7840;
      }
      if (uVar6 != 0x1410) {
        if (uVar6 != 0x1220) {
          iRam200d6be0 = 0;
          return 0x200d6bdc;
        }
        iVar5 = (int)sRam200d6d0c;
        goto LAB_0c3d7840;
      }
      iVar5 = 0x200d6d20;
    }
    iVar5 = (int)*(short *)(iVar5 + 4);
  }
LAB_0c3d7840:
  sVar1 = FUN_0c3d4324(iVar5,extraout_r1);
  iRam200d6be0 = (int)sVar1;
  return 0x200d6bdc;
}


