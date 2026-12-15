// FUN_0c8bc2f0 @ 0xc8bc2f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c8bc2f0(uint param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  int *piVar3;
  int extraout_r1;
  uint *puVar4;
  int iVar5;
  int unaff_r4;
  uint unaff_r5;
  float fVar6;
  uint uVar7;
  undefined4 uStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  if (param_1 >> 0xc == 2) {
    unaff_r5 = param_1 & 0xfff8;
    if ((param_1 & 0xfffffff8) == 0x2610) {
LAB_0c8bc878:
      piVar3 = (int *)FUN_0c8bd9a8(0x53,0xc8bbe55,param_2);
      if (piVar3 != (int *)0x0) {
        iVar5 = *(int *)(param_2 + 0x14);
        *piVar3 = param_2 + 0x10;
        piVar3[1] = iVar5;
        **(int **)(param_2 + 0x14) = (int)piVar3;
        *(int **)(param_2 + 0x14) = piVar3;
      }
      FUN_0c8f7474(0x52,0,1);
      return 0;
    }
    if ((param_1 & 0xfffffff8) < 0x2611) {
      if (0x2220 < unaff_r5) {
        if (unaff_r5 == 0x2508) {
          piVar3 = (int *)FUN_0c8bd8dc(0x2ce06864,0xc8bb8fd,param_2);
          if (piVar3 != (int *)0x0) {
            iVar5 = *(int *)(param_2 + 0x14);
            *piVar3 = param_2 + 0x10;
            piVar3[1] = iVar5;
            **(int **)(param_2 + 0x14) = (int)piVar3;
            *(int **)(param_2 + 0x14) = piVar3;
          }
          puVar4 = (uint *)0x20117150;
        }
        else {
          if (unaff_r5 < 0x2509) {
            if (unaff_r5 == 0x2408) {
LAB_0c8bc56e:
              piVar3 = (int *)FUN_0c8bd8dc(0x2ce06874,0xc8bb7c5,param_2);
              if (piVar3 != (int *)0x0) {
                iVar5 = *(int *)(param_2 + 0x14);
                *piVar3 = param_2 + 0x10;
                piVar3[1] = iVar5;
                **(int **)(param_2 + 0x14) = (int)piVar3;
                *(int **)(param_2 + 0x14) = piVar3;
              }
              FUN_0c8bb3cc(param_2,0x20117110);
              return 0;
            }
            if (unaff_r5 < 0x2409) {
              if (unaff_r5 != 0x2310) {
                if (unaff_r5 == 0x2318) goto LAB_0c8bc664;
                if (unaff_r5 != 0x2308) goto LAB_0c8bc5a2;
                goto LAB_0c8bc56e;
              }
            }
            else if (unaff_r5 != 0x2410) {
              if (unaff_r5 != 0x2418) goto LAB_0c8bc5a2;
LAB_0c8bc664:
              piVar3 = (int *)FUN_0c8bd9a8(0x3d,0xc8bb369,param_2);
              if (piVar3 != (int *)0x0) {
                iVar5 = *(int *)(param_2 + 0x14);
                *piVar3 = param_2 + 0x10;
                piVar3[1] = iVar5;
                **(int **)(param_2 + 0x14) = (int)piVar3;
                *(int **)(param_2 + 0x14) = piVar3;
              }
              FUN_0c8bb29c(param_2);
              FUN_0c8f7474(0x3c,0,1);
              return 0;
            }
LAB_0c8bc7dc:
            piVar3 = (int *)FUN_0c8bd8dc(0x2ce06874,0xc8bba1d,param_2);
            if (piVar3 != (int *)0x0) {
              iVar5 = *(int *)(param_2 + 0x14);
              *piVar3 = param_2 + 0x10;
              piVar3[1] = iVar5;
              **(int **)(param_2 + 0x14) = (int)piVar3;
              *(int **)(param_2 + 0x14) = piVar3;
            }
            piVar3 = (int *)FUN_0c8bd9a8(0x3d,_FUN_0c8bc96c,param_2);
            if (piVar3 != (int *)0x0) {
              iVar5 = *(int *)(param_2 + 0x14);
              *piVar3 = param_2 + 0x10;
              piVar3[1] = iVar5;
              **(int **)(param_2 + 0x14) = (int)piVar3;
              *(int **)(param_2 + 0x14) = piVar3;
            }
            FUN_0c8bb4ec(param_2);
            FUN_0c8f7474(0x3c,0,1);
            return 0;
          }
          if (unaff_r5 != 0x2608) {
            if ((unaff_r5 < 0x2609) && ((param_1 & 0xfffffff0) == 0x2510)) {
              piVar3 = (int *)FUN_0c8bd9a8(0x51,0xc8bbf51,param_2);
              if (piVar3 != (int *)0x0) {
                iVar5 = *(int *)(param_2 + 0x14);
                *piVar3 = param_2 + 0x10;
                piVar3[1] = iVar5;
                **(int **)(param_2 + 0x14) = (int)piVar3;
                *(int **)(param_2 + 0x14) = piVar3;
              }
              FUN_0c8f7474(0x50,0,1);
              return 0;
            }
            goto LAB_0c8bc5a2;
          }
          piVar3 = (int *)FUN_0c8bd8dc(0x2ce0686c,0xc8bb98d,param_2);
          if (piVar3 != (int *)0x0) {
            iVar5 = *(int *)(param_2 + 0x14);
            *piVar3 = param_2 + 0x10;
            piVar3[1] = iVar5;
            **(int **)(param_2 + 0x14) = (int)piVar3;
            *(int **)(param_2 + 0x14) = piVar3;
          }
          puVar4 = (uint *)0x2011714c;
        }
        goto LAB_0c8bc5f2;
      }
      if (0x2207 < unaff_r5) {
        switch(unaff_r5) {
        case 0x2208:
          piVar3 = (int *)FUN_0c8bd8dc(0x2ce0685c,0xc8bc169,param_2);
          if (piVar3 != (int *)0x0) {
            iVar5 = *(int *)(param_2 + 0x14);
            *piVar3 = param_2 + 0x10;
            piVar3[1] = iVar5;
            **(int **)(param_2 + 0x14) = (int)piVar3;
            *(int **)(param_2 + 0x14) = piVar3;
          }
          puVar4 = (uint *)0x20117160;
          break;
        case 0x2210:
          piVar3 = (int *)FUN_0c8bd8dc(0x2ce0685c,0xc8bc169,param_2);
          if (piVar3 != (int *)0x0) {
            iVar5 = *(int *)(param_2 + 0x14);
            *piVar3 = param_2 + 0x10;
            piVar3[1] = iVar5;
            **(int **)(param_2 + 0x14) = (int)piVar3;
            *(int **)(param_2 + 0x14) = piVar3;
          }
          puVar4 = (uint *)0x20117154;
          break;
        case 0x2218:
          piVar3 = (int *)FUN_0c8bd8dc(0x2ce0685c,0xc8bc169,param_2);
          if (piVar3 != (int *)0x0) {
            iVar5 = *(int *)(param_2 + 0x14);
            *piVar3 = param_2 + 0x10;
            piVar3[1] = iVar5;
            **(int **)(param_2 + 0x14) = (int)piVar3;
            *(int **)(param_2 + 0x14) = piVar3;
          }
          puVar4 = (uint *)0x2011715c;
          break;
        case 0x2220:
          piVar3 = (int *)FUN_0c8bd8dc(0x2ce0685c,0xc8bc169,param_2);
          if (piVar3 != (int *)0x0) {
            iVar5 = *(int *)(param_2 + 0x14);
            *piVar3 = param_2 + 0x10;
            piVar3[1] = iVar5;
            **(int **)(param_2 + 0x14) = (int)piVar3;
            *(int **)(param_2 + 0x14) = piVar3;
          }
          puVar4 = (uint *)0x20117158;
          break;
        default:
          goto LAB_0c8bc5a2;
        }
LAB_0c8bc5f2:
        uVar7 = *puVar4;
        uStack_2c = 0;
        fStack_28 = 0.0;
        auStack_24._0_4_ = 0x10000;
        uVar2 = FUN_0c8bda80(*(undefined2 *)(param_2 + 0x18));
        auStack_24[1] = uVar2;
        iVar5 = FUN_0c8b91b8((float)uVar7,0);
        fVar6 = (float)uVar7;
        if (iVar5 == 0) {
          auStack_24[2] = 0;
          fVar6 = fStack_28;
        }
        fStack_28 = fVar6;
        FUN_0c8bb0d0(param_2,&uStack_2c,0);
        return 0;
      }
      if ((unaff_r5 - 0x2108 & 0xffff) < 0x19) {
        switch(unaff_r5 - 0x2108) {
        case 0:
        case 0x10:
          goto LAB_0c8bc56e;
        case 8:
          goto LAB_0c8bc7dc;
        case 0x18:
          goto LAB_0c8bc664;
        }
      }
      goto LAB_0c8bc5a2;
    }
    unaff_r4 = param_2;
    if (unaff_r5 == 0x2b18) goto LAB_0c8bc82c;
    if (unaff_r5 < 0x2b19) {
      if (unaff_r5 < 0x2729) {
        if (unaff_r5 < 0x2708) {
          if (unaff_r5 == 0x2618) goto LAB_0c8bc878;
        }
        else {
          switch(unaff_r5) {
          case 0x2708:
          case 10000:
          case 0x2718:
          case 0x2720:
            piVar3 = (int *)FUN_0c8bd8dc(0x2ce06854,0xc8bc051,param_2);
            if (piVar3 != (int *)0x0) {
              iVar5 = *(int *)(param_2 + 0x14);
              *piVar3 = param_2 + 0x10;
              piVar3[1] = iVar5;
              **(int **)(param_2 + 0x14) = (int)piVar3;
              *(int **)(param_2 + 0x14) = piVar3;
            }
            piVar3 = (int *)FUN_0c8bd9a8(0x37,0xc8bc281,param_2);
            if (piVar3 != (int *)0x0) {
              iVar5 = *(int *)(param_2 + 0x14);
              *piVar3 = param_2 + 0x10;
              piVar3[1] = iVar5;
              **(int **)(param_2 + 0x14) = (int)piVar3;
              *(int **)(param_2 + 0x14) = piVar3;
            }
            FUN_0c8bc050(0,param_2);
            FUN_0c8f7474(0x36,0,1);
            return 0;
          case 0x2728:
            piVar3 = (int *)FUN_0c8bd9a8(0x37,0xc8bbb3d,param_2);
            if (piVar3 != (int *)0x0) {
              iVar5 = *(int *)(param_2 + 0x14);
              *piVar3 = param_2 + 0x10;
              piVar3[1] = iVar5;
              **(int **)(param_2 + 0x14) = (int)piVar3;
              *(int **)(param_2 + 0x14) = piVar3;
            }
            FUN_0c8f7474(0x36,0,1);
            return 0;
          }
        }
      }
      else if (unaff_r5 < 0x2839) {
        if ((0x281f < unaff_r5) || ((param_1 & 0xffffffe8) == 0x2808)) {
          piVar3 = (int *)FUN_0c8bd9a8(0x3b,0xc8bbbe5,param_2);
          if (piVar3 != (int *)0x0) {
            iVar5 = *(int *)(param_2 + 0x14);
            *piVar3 = param_2 + 0x10;
            piVar3[1] = iVar5;
            **(int **)(param_2 + 0x14) = (int)piVar3;
            *(int **)(param_2 + 0x14) = piVar3;
          }
          FUN_0c8f7474(0x3a,0,1);
          return 0;
        }
      }
      else {
        if (unaff_r5 == 0x2910) goto LAB_0c8bc7dc;
        if (unaff_r5 == 0x2918) goto LAB_0c8bc664;
        if (unaff_r5 == 0x2908) goto LAB_0c8bc56e;
      }
      goto LAB_0c8bc5a2;
    }
    if (unaff_r5 == 0x2c10) {
      piVar3 = (int *)FUN_0c8bd9a8(0x39,0xc8bb15d,param_2);
      goto joined_r0x0c8bc5cc;
    }
    if (0x2c10 < unaff_r5) {
      if ((unaff_r5 == 0x2e08) || (unaff_r5 == 0x2e10)) {
        piVar3 = (int *)FUN_0c8bd9a8(0x4f,0xc8bbd61,param_2);
        if (piVar3 != (int *)0x0) {
          iVar5 = *(int *)(param_2 + 0x14);
          *piVar3 = param_2 + 0x10;
          piVar3[1] = iVar5;
          **(int **)(param_2 + 0x14) = (int)piVar3;
          *(int **)(param_2 + 0x14) = piVar3;
        }
        FUN_0c8f7474(0x4e,0,1);
        return 0;
      }
      if (unaff_r5 == 0x2d08) {
        piVar3 = (int *)FUN_0c8bd9a8(0x4d,0xc8bb1e9,param_2);
        if (piVar3 != (int *)0x0) {
          iVar5 = *(int *)(param_2 + 0x14);
          *piVar3 = param_2 + 0x10;
          piVar3[1] = iVar5;
          **(int **)(param_2 + 0x14) = (int)piVar3;
          *(int **)(param_2 + 0x14) = piVar3;
        }
        FUN_0c8f7474(0x4c,0,1);
        return 0;
      }
      goto LAB_0c8bc5a2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccc9320,0x377,0);
    param_2 = extraout_r1;
  }
  if (unaff_r5 == 0x2b20) {
LAB_0c8bc82c:
    piVar3 = (int *)FUN_0c8bd8dc(0x2ce0a788,0xc8bb6ed,unaff_r4);
    if (piVar3 != (int *)0x0) {
      iVar5 = *(int *)(unaff_r4 + 0x14);
      *piVar3 = unaff_r4 + 0x10;
      piVar3[1] = iVar5;
      **(int **)(unaff_r4 + 0x14) = (int)piVar3;
      *(int **)(unaff_r4 + 0x14) = piVar3;
    }
    sVar1 = *(short *)(unaff_r4 + 0x18);
    fVar6 = fRam201170e8;
    if ((sVar1 != 0x2b18) && (fVar6 = fRam201170e4, sVar1 != 0x2b20)) {
      FUN_0ca4ef40(6,0,0x2ccc92cc,0x2cc66bd0,0x2cdfcd14,sVar1);
      return 0;
    }
    fStack_28 = (float)(longlong)(int)fVar6;
    uStack_2c = 0;
    auStack_24._0_4_ = 0x10000;
    uVar2 = FUN_0c8bda80(sVar1);
    auStack_24[1] = uVar2;
    FUN_0c8bb0d0(unaff_r4,&uStack_2c,0);
    iVar5 = norflash_calib_seq_pattern_valid_4();
    if (iVar5 != 1) {
      return 0;
    }
    FUN_0c8da120(0x2ccc92c0);
    return 0;
  }
  if (unaff_r5 == 0x2c08) {
    piVar3 = (int *)FUN_0c8bd9a8(0x39,0xc8bb659,param_2);
joined_r0x0c8bc5cc:
    if (piVar3 != (int *)0x0) {
      iVar5 = *(int *)(unaff_r4 + 0x14);
      *piVar3 = unaff_r4 + 0x10;
      piVar3[1] = iVar5;
      **(int **)(unaff_r4 + 0x14) = (int)piVar3;
      *(int **)(unaff_r4 + 0x14) = piVar3;
    }
    FUN_0c8f7474(0x38,1);
    return 0;
  }
LAB_0c8bc5a2:
  FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfce9c,unaff_r5);
  return 0;
}


