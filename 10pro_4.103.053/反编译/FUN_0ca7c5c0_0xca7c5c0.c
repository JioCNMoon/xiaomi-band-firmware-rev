// FUN_0ca7c5c0 @ 0xca7c5c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca719a8) */
/* WARNING: Removing unreachable block (ram,0x0ca719b6) */

int FUN_0ca7c5c0(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 in_lr;
  
  piVar4 = (int *)(param_2 + 0xc);
  puVar3 = (undefined4 *)(param_2 + 0x18);
  if (*(int *)(param_4 + 0x20) == 0) {
    return -0x4f80;
  }
  piVar8 = (int *)(param_3 + 0x18);
  iVar2 = FUN_0ca71f14(piVar8,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca718a4(param_2,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0ca718a4(piVar4,param_4 + 0xc);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar8 = (int *)(param_4 + 0x18);
  }
  else {
    iVar2 = FUN_0ca71f14(param_4 + 0x18,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca718a4(param_2,param_3);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca718a4(piVar4,param_3 + 0xc);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      iVar2 = FUN_0ca71f14(param_4 + 0x18,1);
      if (iVar2 != 0) {
        return -0x4f80;
      }
      iVar2 = FUN_0ca72794(param_5,piVar8,piVar8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7baa0(param_5,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      piVar5 = param_5 + 3;
      iVar2 = FUN_0ca72794(piVar5,param_5,piVar8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7baa0(piVar5,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca72794(param_5,param_5,param_4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7baa0(param_5,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca72794(piVar5,piVar5,param_4 + 0xc);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7baa0(piVar5,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca723cc(param_5,param_5,param_3);
      if (iVar2 != 0) {
        return iVar2;
      }
      while ((*param_5 < 0 && (iVar2 = FUN_0ca71f14(param_5,0), iVar2 != 0))) {
        iVar2 = FUN_0ca7235c(param_5,param_5,param_1 + 4);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = FUN_0ca723cc(piVar5,piVar5,param_3 + 0xc);
      if (iVar2 != 0) {
        return iVar2;
      }
      while ((param_5[3] < 0 && (iVar2 = FUN_0ca71f14(piVar5,0), iVar2 != 0))) {
        iVar2 = FUN_0ca7235c(piVar5,piVar5,param_1 + 4);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = FUN_0ca71f14(param_5,0);
      if (iVar2 != 0) {
        iVar2 = FUN_0ca72794(puVar3,piVar8,param_5);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca7baa0(puVar3,param_1);
        if (iVar2 != 0) {
          return iVar2;
        }
        piVar8 = param_5 + 6;
        iVar2 = FUN_0ca72794(piVar8,param_5,param_5);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca7baa0(piVar8,param_1);
        if (iVar2 != 0) {
          return iVar2;
        }
        piVar9 = param_5 + 9;
        iVar2 = FUN_0ca7bb3c(param_1,piVar9,piVar8,param_5);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca7bb3c(param_1,piVar8,piVar8,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca718a4(param_5,piVar8);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca7bba0(param_1,param_5);
        if (iVar2 == 0) {
          iVar2 = FUN_0ca7bb3c(param_1,param_2,piVar5,piVar5);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0ca7bb60(param_1,param_2,param_2,param_5);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0ca7bb60(param_1,param_2,param_2,piVar9);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0ca7bb60(param_1,piVar8,piVar8,param_2);
          if (iVar2 == 0) {
            iVar2 = FUN_0ca7bb3c(param_1,piVar8,piVar8,piVar5);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = FUN_0ca7bb3c(param_1,piVar9,piVar9,param_3 + 0xc);
            if (iVar2 == 0) {
              iVar2 = FUN_0ca723cc(piVar4,piVar8,piVar9,piVar9,piVar9,unaff_r4,unaff_r5,unaff_r6,
                                   unaff_r7,in_lr);
              if (iVar2 == 0) {
                while ((*piVar4 < 0 && (iVar1 = FUN_0ca71f14(piVar4,0), iVar1 != 0))) {
                  iVar1 = FUN_0ca7235c(piVar4,piVar4,param_1 + 4);
                  if (iVar1 != 0) {
                    return iVar1;
                  }
                }
              }
              return iVar2;
            }
            return iVar2;
          }
          return iVar2;
        }
        return iVar2;
      }
      iVar2 = FUN_0ca71f14(piVar5,0);
      if (iVar2 != 0) {
        iVar2 = FUN_0ca71988(param_2,1);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca71988(piVar4,1);
        if (iVar2 == 0) {
          if (*(int *)(param_2 + 0x1c) == 0) {
            iVar2 = ps_record_2(1,4);
            if (iVar2 == 0) {
              return -0x10;
            }
            if (*(int *)(param_2 + 0x20) != 0) {
              FUN_0ca87d4c(*(int *)(param_2 + 0x20),0);
              FUN_0ca57f88(*(undefined4 *)(param_2 + 0x20));
            }
            iVar1 = 4;
            *(undefined4 *)(param_2 + 0x1c) = 1;
            *(int *)(param_2 + 0x20) = iVar2;
          }
          else {
            iVar2 = *(int *)(param_2 + 0x20);
            iVar1 = *(int *)(param_2 + 0x1c) << 2;
          }
          func_0x0cbbb510(iVar2,0,iVar1);
          **(undefined4 **)(param_2 + 0x20) = 0;
          *puVar3 = 1;
          return 0;
        }
        return iVar2;
      }
      piVar4 = param_5 + 3;
      if (*(int *)(param_1 + 0x18) == 0) {
        iVar2 = FUN_0ca72794(piVar4,param_3 + 0x18);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca7baa0(piVar4,param_1);
        if (iVar2 != 0) {
          return iVar2;
        }
        piVar8 = param_5 + 6;
        iVar2 = FUN_0ca7235c(piVar8,param_3,piVar4);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = param_1 + 4;
        while (iVar1 = FUN_0ca71e74(piVar8,iVar2), -1 < iVar1) {
          iVar1 = FUN_0ca720a4(piVar8,piVar8,iVar2);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        piVar5 = param_5 + 9;
        iVar1 = FUN_0ca723cc(piVar5,param_3,piVar4);
        while( true ) {
          if (iVar1 != 0) {
            return iVar1;
          }
          if ((-1 < param_5[9]) || (iVar1 = FUN_0ca71f14(piVar5,0), iVar1 == 0)) break;
          iVar1 = FUN_0ca7235c(piVar5,piVar5,iVar2);
        }
        iVar1 = FUN_0ca72794(piVar4,piVar8,piVar5);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0ca7baa0(piVar4,param_1);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0ca72978(param_5,piVar4,3);
        while( true ) {
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0ca71e74(param_5,iVar2);
          if (iVar1 < 0) break;
          iVar1 = FUN_0ca720a4(param_5,param_5,iVar2);
        }
      }
      else {
        iVar2 = FUN_0ca72794(piVar4,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca7baa0(piVar4,param_1);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca72978(param_5,piVar4,3);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = param_1 + 4;
        while (iVar1 = FUN_0ca71e74(param_5,iVar2), -1 < iVar1) {
          iVar1 = FUN_0ca720a4(param_5,param_5,iVar2);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        iVar1 = FUN_0ca71f14(param_1 + 0x10,0);
        if (iVar1 != 0) {
          iVar1 = FUN_0ca72794(piVar4,param_3 + 0x18);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0ca7baa0(piVar4,param_1);
          if (iVar1 != 0) {
            return iVar1;
          }
          piVar8 = param_5 + 6;
          iVar1 = FUN_0ca72794(piVar8,piVar4,piVar4);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0ca7baa0(piVar8,param_1);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0ca72794(piVar4,piVar8,param_1 + 0x10);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0ca7baa0(piVar4,param_1);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0ca7235c(param_5,param_5,piVar4);
          while( true ) {
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = FUN_0ca71e74(param_5,iVar2);
            if (iVar1 < 0) break;
            iVar1 = FUN_0ca720a4(param_5,param_5,iVar2);
          }
        }
      }
      piVar5 = param_5 + 6;
      iVar1 = param_1 + 4;
      iVar10 = param_3 + 0xc;
      iVar2 = FUN_0ca72794(piVar5,iVar10,iVar10);
      if ((iVar2 != 0) || (iVar2 = FUN_0ca7baa0(piVar5,param_1), iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = FUN_0ca71cc8(piVar5,1);
      while( true ) {
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca71e74(piVar5,iVar1);
        if (iVar2 < 0) break;
        iVar2 = FUN_0ca720a4(piVar5,piVar5,iVar1);
      }
      iVar2 = FUN_0ca72794(piVar4,param_3,piVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7baa0(piVar4,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca71cc8(piVar4,1);
      while( true ) {
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca71e74(piVar4,iVar1);
        if (iVar2 < 0) break;
        iVar2 = FUN_0ca720a4(piVar4,piVar4,iVar1);
      }
      piVar8 = param_5 + 9;
      iVar2 = FUN_0ca72794(piVar8,piVar5,piVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7baa0(piVar8,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca71cc8(piVar8,1);
      while( true ) {
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca71e74(piVar8,iVar1);
        if (iVar2 < 0) break;
        iVar2 = FUN_0ca720a4(piVar8,piVar8,iVar1);
      }
      iVar2 = FUN_0ca72794(piVar5,param_5,param_5);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7baa0(piVar5,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7bb60(param_1,piVar5,piVar5,piVar4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7bb60(param_1,piVar5,piVar5,piVar4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7bb60(param_1,piVar4,piVar4,piVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7bb3c(param_1,piVar4,piVar4,param_5);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7bb60(param_1,piVar4,piVar4,piVar8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7bb3c(param_1,piVar8,iVar10,param_3 + 0x18);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca7bba0(param_1,piVar8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca718a4(param_2,piVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0ca718a4(param_2 + 0xc,piVar4);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  piVar4 = (int *)(param_2 + 0x18);
  if (piVar4 == piVar8) {
    return 0;
  }
  iVar2 = piVar8[1];
  uVar7 = *(uint *)(param_2 + 0x1c);
  if (iVar2 == 0) {
    if (uVar7 == 0) {
      return 0;
    }
    *piVar4 = 1;
    func_0x0cbbb510(*(undefined4 *)(param_2 + 0x20),0,uVar7 << 2);
    return 0;
  }
  iVar10 = iVar2 + -1;
  iVar1 = *piVar8;
  if (iVar10 == 0) {
    *piVar4 = iVar1;
    if (uVar7 != 0) {
      iVar2 = 4;
      uVar6 = 1;
      goto LAB_0ca718e2;
    }
  }
  else {
    piVar5 = (int *)(piVar8[2] + iVar2 * 4);
    do {
      piVar5 = piVar5 + -1;
      if (*piVar5 != 0) {
        uVar6 = iVar10 + 1;
        *piVar4 = iVar1;
        if (uVar6 <= uVar7) goto LAB_0ca718de;
        if (10000 < uVar6) {
          return -0x10;
        }
        goto LAB_0ca71932;
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    *piVar4 = iVar1;
    if (uVar7 != 0) {
      uVar6 = 1;
LAB_0ca718de:
      iVar2 = uVar6 << 2;
LAB_0ca718e2:
      func_0x0cbbb510(*(int *)(param_2 + 0x20) + iVar2,0,(uVar7 - uVar6) * 4);
      iVar1 = *(int *)(param_2 + 0x20);
      goto LAB_0ca718f4;
    }
  }
  uVar6 = 1;
LAB_0ca71932:
  iVar1 = ps_record_2(uVar6,4);
  if (iVar1 == 0) {
    return -0x10;
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    func_0x0cbbb388(iVar1,*(int *)(param_2 + 0x20),uVar7 << 2);
    FUN_0ca87d4c(*(undefined4 *)(param_2 + 0x20),*(int *)(param_2 + 0x1c) << 2);
    FUN_0ca57f88(*(undefined4 *)(param_2 + 0x20));
  }
  *(uint *)(param_2 + 0x1c) = uVar6;
  *(int *)(param_2 + 0x20) = iVar1;
  iVar2 = uVar6 << 2;
LAB_0ca718f4:
  func_0x0cbbb388(iVar1,piVar8[2],iVar2);
  return 0;
}


