// FUN_0c9c4070 @ 0xc9c4070  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9c4070(uint param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int unaff_r4;
  uint unaff_r5;
  float fVar6;
  uint uVar7;
  undefined4 uStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  if (param_1 >> 0xc == 2) {
    unaff_r5 = param_1 & 0xfff8;
    if ((param_1 & 0xfffffff8) == 0x2608) {
      puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cdc30a8,&UNK_0ca83a01,param_2);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *(undefined4 *)(param_2 + 0x10);
        puVar3[1] = (undefined4 *)(param_2 + 0x10);
        *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
        *(undefined4 **)(param_2 + 0x10) = puVar3;
      }
      puVar5 = (uint *)0x2013ffe4;
      goto LAB_0c9c448a;
    }
    if ((param_1 & 0xfffffff8) < 0x2609) {
      if (0x2220 < unaff_r5) {
        if (unaff_r5 == 0x2508) {
          puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cdc30a0,&UNK_0ca83975,param_2);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(param_2 + 0x10);
            puVar3[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
            *(undefined4 **)(param_2 + 0x10) = puVar3;
          }
          puVar5 = (uint *)0x2013ffe8;
          goto LAB_0c9c448a;
        }
        if (0x2508 < unaff_r5) {
          if ((param_1 & 0xfffffff0) == 0x2510) {
            puVar3 = (undefined4 *)FUN_0c9c4dec(0x4b,&UNK_0ca83d29,param_2);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(param_2 + 0x10);
              puVar3[1] = (undefined4 *)(param_2 + 0x10);
              *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
              *(undefined4 **)(param_2 + 0x10) = puVar3;
            }
            FUN_0c981584(0x4a,0,1);
            return 0;
          }
          goto LAB_0c9c42ee;
        }
        if (unaff_r5 == 0x2408) {
LAB_0c9c425c:
          puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cdc30b0,&UNK_0ca83735,param_2);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(param_2 + 0x10);
            puVar3[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
            *(undefined4 **)(param_2 + 0x10) = puVar3;
          }
          FUN_0c9c3378(param_2,0x2013ffb8);
          return 0;
        }
        if (0x2408 < unaff_r5) {
          if (unaff_r5 != 0x2410) {
            if (unaff_r5 == 0x2418) goto LAB_0c9c4376;
            goto LAB_0c9c42ee;
          }
LAB_0c9c4560:
          puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cdc30b0,&UNK_0ca83865,param_2);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(param_2 + 0x10);
            puVar3[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
            *(undefined4 **)(param_2 + 0x10) = puVar3;
          }
          puVar3 = (undefined4 *)FUN_0c9c4dec(0x39,&UNK_0ca83591,param_2);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(param_2 + 0x10);
            puVar3[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
            *(undefined4 **)(param_2 + 0x10) = puVar3;
          }
          FUN_0c9c3490(param_2);
          FUN_0c981584(0x38,0,1);
          return 0;
        }
        if (unaff_r5 == 0x2310) goto LAB_0c9c4560;
        if (unaff_r5 != 0x2318) {
          if (unaff_r5 != 0x2308) goto LAB_0c9c42ee;
          goto LAB_0c9c425c;
        }
        goto LAB_0c9c4376;
      }
      if (0x2207 < unaff_r5) {
        switch(unaff_r5) {
        case 0x2208:
          puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cdc3098,&UNK_0ca83f09,param_2);
          puVar5 = _FUN_0c9c4694;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(param_2 + 0x10);
            puVar3[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
            *(undefined4 **)(param_2 + 0x10) = puVar3;
            puVar5 = _FUN_0c9c4694;
          }
          break;
        case 0x2210:
          puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cdc3098,&UNK_0ca83f09,param_2);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(param_2 + 0x10);
            puVar3[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
            *(undefined4 **)(param_2 + 0x10) = puVar3;
          }
          puVar5 = (uint *)0x2013ffec;
          break;
        case 0x2218:
          puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cdc3098,&UNK_0ca83f09,param_2);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(param_2 + 0x10);
            puVar3[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
            *(undefined4 **)(param_2 + 0x10) = puVar3;
          }
          puVar5 = (uint *)0x2013fff4;
          break;
        case 0x2220:
          puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cdc3098,&UNK_0ca83f09,param_2);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(param_2 + 0x10);
            puVar3[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
            *(undefined4 **)(param_2 + 0x10) = puVar3;
          }
          puVar5 = (uint *)0x2013fff0;
          break;
        default:
          goto LAB_0c9c42ee;
        }
LAB_0c9c448a:
        uVar7 = *puVar5;
        uStack_2c = 0;
        fStack_28 = 0.0;
        auStack_24._0_4_ = 0x10000;
        uVar2 = FUN_0c9c4eb8(*(undefined2 *)(param_2 + 0x18));
        auStack_24[1] = uVar2;
        iVar4 = FUN_0c9c1510((float)uVar7,0);
        fVar6 = (float)uVar7;
        if (iVar4 == 0) {
          auStack_24[2] = 0;
          fVar6 = fStack_28;
        }
        fStack_28 = fVar6;
        FUN_0c9c30a4(param_2,&uStack_2c,0);
        return 0;
      }
      if ((unaff_r5 - 0x2108 & 0xffff) < 0x19) {
        switch(unaff_r5 - 0x2108) {
        case 0:
        case 0x10:
          goto LAB_0c9c425c;
        case 8:
          goto LAB_0c9c4560;
        case 0x18:
          goto LAB_0c9c4376;
        }
      }
      goto LAB_0c9c42ee;
    }
    if (unaff_r5 == 0x2910) goto LAB_0c9c4560;
    if (unaff_r5 < 0x2911) {
      if (unaff_r5 < 0x2729) {
        if (unaff_r5 < 0x2708) {
          if ((param_1 & 0xfffffff0) == 0x2610) {
            puVar3 = (undefined4 *)FUN_0c9c4dec(0x4d,&UNK_0ca83c41,param_2);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(param_2 + 0x10);
              puVar3[1] = (undefined4 *)(param_2 + 0x10);
              *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
              *(undefined4 **)(param_2 + 0x10) = puVar3;
            }
            FUN_0c981584(0x4c,0,1);
            return 0;
          }
        }
        else {
          switch(unaff_r5) {
          case 0x2708:
          case 10000:
          case 0x2718:
          case 0x2720:
            puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cdc3090,&UNK_0ca83e11,param_2);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(param_2 + 0x10);
              puVar3[1] = (undefined4 *)(param_2 + 0x10);
              *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
              *(undefined4 **)(param_2 + 0x10) = puVar3;
            }
            puVar3 = (undefined4 *)FUN_0c9c4dec(0x33,&UNK_0ca84011,param_2);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(param_2 + 0x10);
              puVar3[1] = (undefined4 *)(param_2 + 0x10);
              *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
              *(undefined4 **)(param_2 + 0x10) = puVar3;
            }
            FUN_0c9c3e10(0,param_2);
            FUN_0c981584(0x32,0,1);
            return 0;
          case 0x2728:
            puVar3 = (undefined4 *)FUN_0c9c4dec(0x33,&UNK_0ca83a8d,param_2);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)(param_2 + 0x10);
              puVar3[1] = (undefined4 *)(param_2 + 0x10);
              *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
              *(undefined4 **)(param_2 + 0x10) = puVar3;
            }
            FUN_0c981584(0x32,0,1);
            return 0;
          }
        }
        goto LAB_0c9c42ee;
      }
      if (unaff_r5 == 0x2818) {
LAB_0c9c41ba:
        puVar3 = (undefined4 *)FUN_0c9c4dec(0x37,&UNK_0ca83b29,param_2);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(param_2 + 0x10);
          puVar3[1] = (undefined4 *)(param_2 + 0x10);
          *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
          *(undefined4 **)(param_2 + 0x10) = puVar3;
        }
        FUN_0c981584(0x36,0,1);
        return 0;
      }
      if (unaff_r5 < 0x2819) {
        if (unaff_r5 == 0x2808) goto LAB_0c9c41ba;
      }
      else {
        if (unaff_r5 == 0x2828) goto LAB_0c9c41ba;
        if (unaff_r5 == 0x2908) goto LAB_0c9c425c;
      }
      goto LAB_0c9c42ee;
    }
    if (unaff_r5 == 0x2c08) {
      puVar3 = (undefined4 *)FUN_0c9c4dec(0x35,&UNK_0ca835e1,param_2);
joined_r0x0c9c4346:
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *(undefined4 *)(param_2 + 0x10);
        puVar3[1] = (undefined4 *)(param_2 + 0x10);
        *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
        *(undefined4 **)(param_2 + 0x10) = puVar3;
      }
      FUN_0c981584(0x34,1);
      return 0;
    }
    if (0x2c08 < unaff_r5) {
      if (unaff_r5 != 0x2c10) {
        if (unaff_r5 == 0x2d08) {
          puVar3 = (undefined4 *)FUN_0c9c4dec(0x49,&UNK_0ca831b9,param_2);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(param_2 + 0x10);
            puVar3[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
            *(undefined4 **)(param_2 + 0x10) = puVar3;
          }
          FUN_0c981584(0x48,0,1);
          return 0;
        }
        goto LAB_0c9c42ee;
      }
      puVar3 = (undefined4 *)FUN_0c9c4dec(0x35,&UNK_0ca83135,param_2);
      goto joined_r0x0c9c4346;
    }
  }
  else {
    FUN_0c124180(0x2ccb1ce4,0x32e,0);
    param_2 = unaff_r4;
  }
  if ((unaff_r5 == 0x2b18) || (unaff_r5 == 0x2b20)) {
    puVar3 = (undefined4 *)FUN_0c9c4d3c(0x2cd4644c,_FUN_0c9c4430,param_2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(param_2 + 0x10);
      puVar3[1] = (undefined4 *)(param_2 + 0x10);
      *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
      *(undefined4 **)(param_2 + 0x10) = puVar3;
    }
    sVar1 = *(short *)(param_2 + 0x18);
    fVar6 = fRam2013ff90;
    if ((sVar1 != 0x2b18) && (fVar6 = fRam2013ff8c, sVar1 != 0x2b20)) {
      FUN_0c130d20(6,0x2ccb1cbc,0x2cb8991c,0x2cdbcf8c,sVar1);
      return 0;
    }
    fStack_28 = (float)(longlong)(int)fVar6;
    uStack_2c = 0;
    auStack_24._0_4_ = 0x10000;
    uVar2 = FUN_0c9c4eb8(sVar1);
    auStack_24[1] = uVar2;
    FUN_0c9c30a4(param_2,&uStack_2c,0);
    iVar4 = FUN_0c9b2f3c();
    if (iVar4 != 1) {
      return 0;
    }
    FUN_0c9b3010(0x2ccb1cb0);
    return 0;
  }
  if (unaff_r5 == 0x2918) {
LAB_0c9c4376:
    puVar3 = (undefined4 *)FUN_0c9c4dec(0x39,&UNK_0ca83329,param_2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(param_2 + 0x10);
      puVar3[1] = (undefined4 *)(param_2 + 0x10);
      *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar3;
      *(undefined4 **)(param_2 + 0x10) = puVar3;
    }
    FUN_0c9c3260(param_2);
    FUN_0c981584(0x38,0,1);
    return 0;
  }
LAB_0c9c42ee:
  FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbd114,unaff_r5);
  return 0;
}


