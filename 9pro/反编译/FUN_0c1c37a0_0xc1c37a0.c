// FUN_0c1c37a0 @ 0xc1c37a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

bool FUN_0c1c37a0(int param_1,short param_2,short param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  
  iVar7 = (int)(short)(param_3 - *(short *)(param_5 + 0x14));
  iVar8 = (int)(short)(param_2 - *(short *)(param_5 + 0x12));
  bVar1 = *(byte *)(param_5 + 0x28);
  if (*(int *)(param_5 + 0x20) == 0) {
    bVar6 = *(byte *)(param_5 + 0x10);
    if ((bVar1 & 1) != 0) {
      if ((bVar6 & 2) == 0) {
        return (bool)(bVar1 & 1);
      }
      if ((bVar6 & 3) == 2) {
        if (iVar7 + 1 < 0 != SCARRY4(iVar7,1)) {
          return true;
        }
        return false;
      }
      if ((bVar6 & 3) != 3) {
        return false;
      }
      if (iVar7 < 1) {
        return false;
      }
      return (bool)(bVar1 & 1);
    }
    if ((bVar6 & 2) != 0) {
      return true;
    }
    if ((bVar6 & 3) == 1) {
      if (0 < iVar8) {
        return true;
      }
    }
    else if ((bVar6 & 3) == 0) {
      iVar4 = iVar8 + param_4;
      if (iVar4 < 0) {
        return true;
      }
      if (0 < iVar8) {
        return false;
      }
      iVar3 = -iVar8;
      if (param_4 <= iVar3) {
        return (bool)2;
      }
      goto LAB_0c1c3982;
    }
    if (iVar8 + param_4 < 0) {
      return false;
    }
    if (iVar8 < 1) {
      iVar4 = -iVar8;
      bVar12 = SBORROW4(param_4,iVar4);
      bVar11 = param_4 == iVar4;
      param_4 = param_4 + iVar8;
    }
    else {
      bVar11 = param_4 == 0;
      bVar12 = false;
      iVar4 = 0;
    }
    if (bVar11 || param_4 < 0 != bVar12) {
      return false;
    }
  }
  else {
    bVar6 = bVar1 & 2;
    if ((bVar1 & 1) == 0) {
      iVar9 = *(int *)(param_5 + 0x18);
      iVar7 = iVar9 * iVar7;
      iVar4 = iVar7 >> 10;
      iVar3 = iVar4;
      if (0 < iVar9) {
        iVar3 = iVar4 + 1;
      }
      if (iVar3 < iVar8) goto LAB_0c1c385c;
      if (iVar8 + param_4 < iVar4) goto LAB_0c1c387a;
      iVar4 = iVar7 * 0x100 >> 0x12;
      uVar5 = (uint)(iVar7 * 0x400000) >> 0x18;
      iVar7 = iVar7 + iVar9;
      iVar10 = iVar7 * 0x100 >> 0x12;
      iVar3 = iVar4 - iVar8;
      if (iVar4 != iVar10) {
        if (-1 < iVar9) {
          iVar4 = (0xff - uVar5) * *(int *)(param_5 + 0x1c);
          iVar7 = iVar4 >> 10;
          iVar8 = param_4;
          if ((-1 < iVar3) && (iVar3 < param_4)) {
            uVar5 = iVar7 * (0xff - uVar5) * 0x8000 >> 0x18;
            if ((bVar1 & 2) == 0) {
              uVar5 = ~uVar5 & 0xff;
            }
            uVar2 = FUN_0c1c04e8(*(undefined1 *)(param_1 + iVar3),uVar5,bVar6,iVar4,param_4);
            *(undefined1 *)(param_1 + iVar3) = uVar2;
          }
          iVar4 = iVar3 + 1;
          if ((-1 < iVar4) && (iVar4 < param_4)) {
            iVar7 = 0xff - iVar7;
            uVar5 = (uint)(iVar7 * (*(int *)(param_5 + 0x18) * iVar7 >> 10) * 0x8000) >> 0x18;
            bVar11 = (int)((uint)*(byte *)(param_5 + 0x28) << 0x1e) < 0;
            if (bVar11) {
              uVar5 = ~uVar5;
            }
            if (bVar11) {
              uVar5 = uVar5 & 0xff;
            }
            uVar2 = FUN_0c1c04e8(*(undefined1 *)(param_1 + iVar4),uVar5,iVar4,
                                 (uint)*(byte *)(param_5 + 0x28),iVar8);
            *(undefined1 *)(param_1 + iVar4) = uVar2;
          }
          iVar4 = iVar3;
          if (-1 < (int)((uint)*(byte *)(param_5 + 0x28) << 0x1e)) {
            iVar7 = iVar3 + 2;
            if (param_4 <= iVar3 + 2) {
              iVar7 = param_4;
            }
            if (iVar7 == 0) {
              return false;
            }
            if (iVar7 < 1) {
              return (bool)2;
            }
            iVar4 = param_4 - iVar7;
            param_1 = param_1 + iVar7;
            goto LAB_0c1c3a7e;
          }
          goto joined_r0x0c1c395e;
        }
        iVar4 = iVar3 + -1;
        if (uVar5 != 0) {
          iVar7 = (int)(uVar5 * -*(int *)(param_5 + 0x1c)) >> 10;
          if ((-1 < iVar3) && (iVar3 < param_4)) {
            uVar5 = iVar7 * uVar5 * 0x8000 >> 0x18;
            if ((bVar1 & 2) != 0) {
              uVar5 = ~uVar5 & 0xff;
            }
            uVar2 = FUN_0c1c04e8(*(undefined1 *)(param_1 + iVar3),uVar5,bVar6,
                                 *(int *)(param_5 + 0x1c),param_4);
            *(undefined1 *)(param_1 + iVar3) = uVar2;
          }
          if ((-1 < iVar4) && (iVar4 < param_4)) {
            iVar7 = 0xff - iVar7;
            uVar5 = (uint)(iVar7 * (iVar7 * -*(int *)(param_5 + 0x18) >> 10) * 0x8000) >> 0x18;
            bVar11 = -1 < (int)((uint)*(byte *)(param_5 + 0x28) << 0x1e);
            if (bVar11) {
              uVar5 = ~uVar5;
            }
            if (bVar11) {
              uVar5 = uVar5 & 0xff;
            }
            uVar2 = FUN_0c1c04e8(*(undefined1 *)(param_1 + iVar4),uVar5);
            *(undefined1 *)(param_1 + iVar4) = uVar2;
          }
          if ((int)((uint)*(byte *)(param_5 + 0x28) << 0x1e) < 0) {
            if (param_4 < iVar4) {
              return (bool)2;
            }
            if (iVar4 < 1) {
              return (bool)2;
            }
            goto LAB_0c1c3a7e;
          }
          iVar3 = iVar3 + 1;
          if (param_4 < iVar3) {
            return true;
          }
          bVar11 = false;
          iVar7 = iVar3;
          goto LAB_0c1c397c;
        }
        uVar5 = 0xff;
        iVar3 = iVar4;
      }
      if ((-1 < iVar3) && (iVar3 < param_4)) {
        uVar5 = (((uint)(iVar7 * 0x400000) >> 0x18) + uVar5) * 0x800000 >> 0x18;
        if ((bVar1 & 2) != 0) {
          uVar5 = ~uVar5 & 0xff;
        }
        uVar2 = FUN_0c1c04e8(*(undefined1 *)(param_1 + iVar3),uVar5,bVar6,iVar7,param_4);
        *(undefined1 *)(param_1 + iVar3) = uVar2;
      }
      if (-1 < (int)((uint)*(byte *)(param_5 + 0x28) << 0x1e)) {
        iVar7 = iVar3 + 1;
        if (param_4 <= iVar3 + 1) {
          iVar7 = param_4;
        }
        if (iVar7 == 0) {
          return false;
        }
        if (iVar7 < 1) {
          return (bool)2;
        }
        iVar4 = param_4 - iVar7;
        param_1 = param_1 + iVar7;
        goto LAB_0c1c3a7e;
      }
      iVar4 = iVar10 - iVar8;
      if (param_4 <= iVar4) {
        return false;
      }
    }
    else {
      iVar3 = *(int *)(param_5 + 0x1c);
      iVar4 = iVar8 * iVar3 >> 10;
      if (iVar3 < 1) {
        if (iVar4 < iVar7) goto LAB_0c1c385c;
      }
      else if (iVar7 < iVar4) {
LAB_0c1c385c:
        if ((bVar1 & 2) == 0) {
          return (bool)bVar6;
        }
        return true;
      }
      iVar4 = iVar3 * (iVar8 + param_4) >> 10;
      if (iVar3 < 1) {
        if (iVar7 < iVar4) goto LAB_0c1c387a;
        iVar7 = iVar7 * *(int *)(param_5 + 0x18) + *(int *)(param_5 + 0x18);
      }
      else {
        if (iVar4 < iVar7) {
LAB_0c1c387a:
          return (bVar1 & 2) == 0;
        }
        iVar7 = iVar7 * *(int *)(param_5 + 0x18);
      }
      uVar5 = (iVar7 << 8) >> 10 & 0xff;
      if (uVar5 == 0) {
        iVar9 = 0xff;
      }
      else {
        iVar9 = 0xff - ((int)(*(int *)(param_5 + 0x24) * (0xff - uVar5)) >> 8);
      }
      iVar4 = ((iVar7 << 8) >> 0x12) - iVar8;
      iVar3 = iVar4;
      iVar7 = param_4;
      if (uVar5 != 0) {
        if ((-1 < iVar4) && (iVar4 < param_4)) {
          uVar5 = (0xff - iVar9) * (0xff - uVar5) * 0x8000 >> 0x18;
          if ((bVar1 & 2) == 0) {
            uVar5 = ~uVar5 & 0xff;
          }
          uVar2 = FUN_0c1c04e8(*(undefined1 *)(param_1 + iVar4),uVar5,bVar6,0xff - iVar9,param_4);
          *(undefined1 *)(param_1 + iVar4) = uVar2;
        }
        iVar3 = iVar4 + 1;
      }
      do {
        if (iVar9 <= *(int *)(param_5 + 0x24)) {
          if ((iVar3 < param_4) && (-1 < iVar3)) {
            uVar5 = (uint)(iVar9 * (*(int *)(param_5 + 0x18) * iVar9 >> 10) * 0x8000) >> 0x18;
            if (*(int *)(param_5 + 0x1c) < 0) {
              uVar5 = ~uVar5 & 0xff;
            }
            if ((*(byte *)(param_5 + 0x28) & 2) != 0) {
              uVar5 = ~uVar5 & 0xff;
            }
            uVar2 = FUN_0c1c04e8(*(undefined1 *)(param_1 + iVar3),uVar5,iVar3,
                                 *(int *)(param_5 + 0x1c),iVar7);
            *(undefined1 *)(param_1 + iVar3) = uVar2;
          }
          break;
        }
        if ((-1 < iVar3) && (iVar3 < param_4)) {
          uVar5 = iVar9 - (*(int *)(param_5 + 0x24) >> 1) & 0xff;
          if ((*(byte *)(param_5 + 0x28) & 2) != 0) {
            uVar5 = ~uVar5 & 0xff;
          }
          uVar2 = FUN_0c1c04e8(*(undefined1 *)(param_1 + iVar3),uVar5);
          *(undefined1 *)(param_1 + iVar3) = uVar2;
        }
        iVar3 = iVar3 + 1;
        iVar9 = iVar9 - *(int *)(param_5 + 0x24);
      } while (iVar3 < param_4);
      if (-1 < (int)((uint)*(byte *)(param_5 + 0x28) << 0x1e)) {
        iVar3 = iVar3 + 1;
        if (iVar3 < 0) {
          return false;
        }
        bVar11 = SBORROW4(param_4,iVar3);
        iVar7 = param_4 - iVar3;
LAB_0c1c397c:
        if (iVar7 < 0 != bVar11) {
          return (bool)2;
        }
        iVar4 = param_4 - iVar3;
LAB_0c1c3982:
        param_1 = iVar3 + param_1;
        goto LAB_0c1c3a7e;
      }
joined_r0x0c1c395e:
      if (param_4 < iVar4) {
        return false;
      }
    }
    if (iVar4 < 0) {
      return (bool)2;
    }
  }
LAB_0c1c3a7e:
  FUN_0c066740(param_1,iVar4);
  return (bool)2;
}


