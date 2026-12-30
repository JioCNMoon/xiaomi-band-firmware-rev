// FUN_0c08f664 @ 0xc08f664  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c08f664(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = *(int *)(param_5 + 0xc);
  iVar8 = *(int *)(param_5 + 0x10);
  iVar7 = *(int *)(param_5 + 0x14);
  iVar2 = param_2 - *(int *)(param_5 + 8);
  iVar1 = param_3 - iVar6;
  if (0xb3 < iVar8) {
    if (iVar8 == 0xb4) {
      if (param_3 < iVar6) {
        if (iVar7 == 0xb4) {
          return 2;
        }
        if (iVar7 == 0) {
          return 1;
        }
        goto LAB_0c08f746;
      }
      if (iVar7 == 0xb4) {
        return 2;
      }
      if (iVar7 == 0) {
        return 0;
      }
      if (0xb3 < iVar7) goto LAB_0c08f91a;
LAB_0c08f80a:
      iVar1 = FUN_0c08f124(param_1,param_2,param_3,param_4,param_5 + 0x50);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0c08f820;
    }
    if (iVar7 < 0xb5) {
      if (iVar6 <= param_3) {
        if (iVar7 == 0xb4) {
          return 2;
        }
        if (iVar7 == 0) {
          return 0;
        }
        goto LAB_0c08f80a;
      }
    }
    else {
      if (iVar7 < iVar8) {
        if (iVar6 < param_3) {
          return 1;
        }
        iVar6 = iVar1 * *(int *)(param_5 + 0x3c) + *(int *)(param_5 + 0x3c);
        iVar1 = iVar1 * *(int *)(param_5 + 0x74) >> 10;
        uVar5 = iVar6 >> 10;
        uVar4 = iVar7 - 0x10f;
        if (iVar8 - 0x10fU < 0x59) {
          if ((int)uVar5 < 0) {
            uVar3 = 0;
            uVar5 = 0;
            if (uVar4 < 0x59) goto LAB_0c08f7ae;
LAB_0c08f902:
            uVar3 = uVar5;
            if (iVar7 - 0x5bU < 0xb3) {
              uVar3 = uVar5 & (int)uVar5 >> 0x1f;
            }
          }
          else {
            uVar3 = uVar5;
            if (0x58 < uVar4) goto LAB_0c08f902;
          }
          iVar1 = iVar1 - uVar3;
        }
        else {
          if (iVar8 - 0x5bU < 0xb3) {
            uVar5 = uVar5 & iVar6 >> 0x1f;
          }
          if (0x58 < uVar4) goto LAB_0c08f902;
          uVar3 = uVar5 & ~((int)uVar5 >> 0x1f);
          iVar1 = iVar1 - uVar3;
        }
LAB_0c08f7ae:
        uVar5 = (uVar3 + (iVar1 >> 1)) - iVar2;
        if ((int)param_4 <= (int)uVar5) {
          uVar5 = param_4;
        }
        uVar4 = uVar5 & ~((int)uVar5 >> 0x1f);
        iVar1 = param_4 - uVar4;
        iVar6 = param_1 + uVar4;
        iVar2 = uVar4 + param_2;
        if ((int)uVar5 < 1) {
          iVar7 = 1;
        }
        else {
          iVar7 = FUN_0c08f124(param_1,param_2,param_3,uVar5,param_5 + 0x50);
          if (iVar7 == 0) {
            FUN_0c0ada24(param_1,0,uVar5);
            iVar2 = FUN_0c08f124(iVar6,iVar2,param_3,iVar1,param_5 + 0x18);
            if (iVar2 != 0) {
              return 2;
            }
            FUN_0c0ada24(iVar6,0,iVar1);
            return 0;
          }
        }
        param_5 = param_5 + 0x18;
        goto LAB_0c08f7d6;
      }
      if (iVar6 <= param_3) goto LAB_0c08f91a;
    }
    goto LAB_0c08f6fc;
  }
  if (iVar7 < 0xb4) {
    if (iVar8 == 0) {
      if (param_3 < iVar6) {
        if (iVar7 == 0) {
          return 2;
        }
LAB_0c08f91a:
        iVar2 = 3;
        goto LAB_0c08f758;
      }
      if (iVar7 == 0) {
        return 2;
      }
LAB_0c08f746:
      iVar2 = 1;
      if (iVar7 < 0xb4) {
        if (param_3 < iVar6) goto LAB_0c08f758;
      }
      else if (iVar6 <= param_3) goto LAB_0c08f758;
      goto LAB_0c08f872;
    }
    if (iVar7 == 0) {
      if (param_3 < iVar6) {
        return 2;
      }
    }
    else {
      if (iVar7 < iVar8) {
        if (param_3 < iVar6) {
          return 1;
        }
        iVar6 = iVar1 * *(int *)(param_5 + 0x3c) + *(int *)(param_5 + 0x3c);
        iVar1 = iVar1 * *(int *)(param_5 + 0x74) >> 10;
        uVar5 = iVar6 >> 10;
        if (iVar8 - 1U < 0x5a) {
          if (-1 < (int)uVar5) goto LAB_0c08f8c4;
          uVar4 = 0;
          uVar5 = 0;
          if (0x59 < iVar7 - 1U) goto LAB_0c08f9b2;
        }
        else {
          if (iVar8 - 0x5bU < 0xb3) {
            uVar5 = uVar5 & iVar6 >> 0x1f;
          }
LAB_0c08f8c4:
          if (iVar7 - 1U < 0x5a) {
            uVar4 = uVar5 & ~((int)uVar5 >> 0x1f);
            iVar1 = iVar1 - uVar4;
          }
          else {
LAB_0c08f9b2:
            uVar4 = uVar5;
            if (iVar7 - 0x5bU < 0xb3) {
              uVar4 = uVar4 & (int)uVar4 >> 0x1f;
            }
            iVar1 = iVar1 - uVar4;
          }
        }
        uVar5 = (uVar4 + (iVar1 >> 1)) - iVar2;
        if ((int)param_4 <= (int)uVar5) {
          uVar5 = param_4;
        }
        uVar4 = uVar5 & ~((int)uVar5 >> 0x1f);
        iVar1 = param_4 - uVar4;
        iVar6 = param_1 + uVar4;
        iVar2 = uVar4 + param_2;
        if ((int)uVar5 < 1) {
          iVar7 = 1;
        }
        else {
          iVar7 = FUN_0c08f124(param_1,param_2,param_3,uVar5,param_5 + 0x18);
          if (iVar7 == 0) {
            FUN_0c0ada24(param_1,0,uVar5);
            iVar2 = FUN_0c08f124(iVar6,iVar2,param_3,iVar1,param_5 + 0x50);
            if (iVar2 != 0) {
              return 2;
            }
            FUN_0c0ada24(iVar6,0,iVar1);
            return 0;
          }
        }
        param_5 = param_5 + 0x50;
LAB_0c08f7d6:
        iVar2 = FUN_0c08f124(iVar6,iVar2,param_3,iVar1,param_5);
        if (iVar2 == 0) {
          FUN_0c0ada24(iVar6,0,iVar1);
          return 2;
        }
        if (iVar7 != iVar2) {
          return 2;
        }
        return iVar2;
      }
      if (param_3 < iVar6) goto LAB_0c08f91a;
    }
LAB_0c08f6fc:
    iVar2 = FUN_0c08f124(param_1,param_2,param_3,param_4,param_5 + 0x18);
    iVar1 = *(int *)(param_5 + 0x14);
    if (iVar1 == 0xb4) {
      iVar6 = *(int *)(param_5 + 0xc);
    }
    else {
      iVar6 = *(int *)(param_5 + 0xc);
      if (iVar1 != 0) {
        if (iVar1 < 0xb4) {
          if (param_3 < iVar6) {
LAB_0c08f924:
            if (iVar2 == 0) {
              return 0;
            }
LAB_0c08f758:
            iVar2 = iVar2 + -3;
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            return iVar2 << 1;
          }
        }
        else if (iVar6 <= param_3) goto LAB_0c08f924;
LAB_0c08f872:
        iVar1 = FUN_0c08f124(param_1,param_2,param_3,param_4,param_5 + 0x50);
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0c08f6ba;
      }
    }
    if (param_3 < iVar6) {
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar2 != 3) {
        return 2;
      }
      return 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = iVar2;
    if (iVar2 == 3) {
      return 2;
    }
  }
  else {
    if (iVar8 == 0) {
      if (iVar6 <= param_3) {
        if (iVar7 == 0xb4) {
          return 1;
        }
        goto LAB_0c08f746;
      }
    }
    else if (iVar6 <= param_3) goto LAB_0c08f6fc;
    if (iVar7 == 0xb4) {
      return 0;
    }
    iVar1 = FUN_0c08f124(param_1,param_2,param_3,param_4,param_5 + 0x50);
    iVar2 = 3;
LAB_0c08f6ba:
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar2 == 3) {
LAB_0c08f820:
      iVar1 = iVar1 + -3;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1 << 1;
    }
    if (iVar2 != 1) {
      return 2;
    }
  }
  if (iVar1 != 1) {
    return 2;
  }
  return 1;
}


