// FUN_0c08f124 @ 0xc08f124  (thumb)

uint FUN_0c08f124(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  
  iVar8 = *(int *)(param_5 + 0x1c);
  uVar10 = param_3 - *(int *)(param_5 + 0x20);
  bVar2 = *(byte *)(param_5 + 0x34);
  iVar5 = param_2 - iVar8;
  if (*(int *)(param_5 + 0x2c) == 0) {
    bVar1 = *(byte *)(param_5 + 0x18);
    if ((bVar2 & 1) != 0) {
      if ((bVar1 & 2) == 0) {
        return 1;
      }
      if ((bVar1 & 3) == 2) {
        return uVar10 >> 0x1f;
      }
      if ((bVar1 & 3) != 3) {
        return 0;
      }
      if (0 < (int)uVar10) {
        return 1;
      }
      return 0;
    }
    if ((bVar1 & 2) != 0) {
      return 1;
    }
    if ((bVar1 & 3) == 1) {
      if (0 < iVar5) {
        return 1;
      }
      if (iVar5 + param_4 < 0) {
        return 0;
      }
      if (param_4 <= (iVar8 - param_2 & ~(iVar8 - param_2 >> 0x1f))) {
        return 0;
      }
      FUN_0c0ada24(param_1,bVar1 & 2);
      return 2;
    }
    if (iVar5 + param_4 < 0) {
      return 1;
    }
    iVar8 = iVar8 - param_2;
    if (iVar8 < 0) {
      return 0;
    }
    if (iVar8 < param_4) {
      FUN_0c0ada24(param_1 + iVar8,bVar1 & 2,param_4 - iVar8);
      return 2;
    }
    return 2;
  }
  if ((bVar2 & 1) == 0) {
    iVar6 = *(int *)(param_5 + 0x24);
    uVar7 = bVar2 & 2;
    iVar4 = iVar6 * uVar10;
    iVar8 = iVar4 >> 10;
    iVar3 = iVar8;
    if (0 < iVar6) {
      iVar3 = iVar8 + 1;
    }
    if (iVar3 < iVar5) {
      if ((bVar2 & 2) != 0) {
        uVar7 = 1;
      }
      return uVar7;
    }
    if (iVar5 + param_4 < iVar8) {
      return (uint)((bVar2 & 2) == 0);
    }
    iVar3 = iVar4 * 0x100 >> 0x12;
    iVar11 = (iVar6 + iVar4) * 0x100 >> 0x12;
    uVar10 = (uint)(iVar4 * 0x400000) >> 0x18;
    iVar8 = iVar3 - iVar5;
    if (iVar3 != iVar11) {
      if (iVar6 < 0) {
        if (uVar10 != 0) {
          if (iVar8 < 0) {
            if ((bVar2 & 2) != 0) {
              return 2;
            }
            if (param_4 < iVar8 + 1) {
              return 1;
            }
            if (iVar8 != -1) {
              return 2;
            }
            iVar3 = 0;
          }
          else {
            iVar5 = (int)(uVar10 * -*(int *)(param_5 + 0x28)) >> 10;
            if (iVar8 < param_4) {
              uVar10 = iVar5 * uVar10 * 0x8000 >> 0x18;
              if ((bVar2 & 2) != 0) {
                uVar10 = ~uVar10 & 0xff;
              }
              bVar2 = *(byte *)(param_1 + iVar8);
              if (uVar10 < 0xfd) {
                if (uVar10 < 3) {
                  bVar2 = 0;
                }
                else {
                  bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)uVar10) / 0xff);
                }
              }
              *(byte *)(param_1 + iVar8) = bVar2;
              iVar6 = *(int *)(param_5 + 0x24);
              uVar7 = *(byte *)(param_5 + 0x34) & 2;
            }
            iVar3 = iVar8 + -1;
            if (iVar8 != 0) {
              if (iVar3 < param_4) {
                iVar5 = 0xff - iVar5;
                uVar10 = (uint)(iVar5 * (iVar5 * -iVar6 >> 10) * 0x8000) >> 0x18;
                if (uVar7 == 0) {
                  uVar10 = ~uVar10 & 0xff;
                }
                bVar2 = *(byte *)(param_1 + iVar3);
                if (uVar10 < 0xfd) {
                  if (uVar10 < 3) {
                    bVar2 = 0;
                  }
                  else {
                    bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)uVar10) / 0xff);
                  }
                }
                *(byte *)(param_1 + iVar3) = bVar2;
                if (-1 < (int)((uint)*(byte *)(param_5 + 0x34) << 0x1e)) {
                  iVar3 = iVar8 + 1;
                  if (param_4 < iVar3) {
                    return 1;
                  }
                  goto LAB_0c08f3ce;
                }
              }
              else {
                if (uVar7 == 0) {
                  return 1;
                }
                if (param_4 < iVar3) {
                  return 2;
                }
              }
              if (iVar3 != 0) {
                FUN_0c0ada24(param_1,0,iVar3);
                return 2;
              }
              return 2;
            }
            if (uVar7 != 0) {
              return 2;
            }
            if (param_4 < 1) {
              return 1;
            }
            iVar3 = 1;
          }
          goto LAB_0c08f3ce;
        }
        uVar10 = 0xff;
        iVar3 = iVar8;
        iVar8 = iVar8 + -1;
        goto LAB_0c08f41e;
      }
      iVar3 = (int)(*(int *)(param_5 + 0x28) * (0xff - uVar10)) >> 10;
      iVar5 = iVar8 + 1;
      iVar4 = 0xff - iVar3;
      if (-1 < iVar8) {
        if (iVar8 < param_4) {
          uVar10 = iVar3 * (0xff - uVar10) * 0x8000 >> 0x18;
          if ((bVar2 & 2) == 0) {
            uVar10 = ~uVar10 & 0xff;
          }
          bVar2 = *(byte *)(param_1 + iVar8);
          if (uVar10 < 0xfd) {
            if (uVar10 < 3) {
              bVar2 = 0;
            }
            else {
              bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)uVar10) / 0xff);
            }
          }
          *(byte *)(param_1 + iVar8) = bVar2;
          uVar7 = *(byte *)(param_5 + 0x34) & 2;
          iVar3 = iVar4 * *(int *)(param_5 + 0x24) >> 10;
        }
        else {
          iVar3 = iVar4 * iVar6 >> 10;
        }
LAB_0c08f384:
        if (param_4 <= iVar5) {
          if (uVar7 == 0) goto LAB_0c08f5d4;
LAB_0c08f5dc:
          if (param_4 < iVar8) {
            return 0;
          }
          if (iVar8 == -1) {
            return 2;
          }
          goto LAB_0c08f472;
        }
        uVar10 = (uint)(iVar4 * iVar3 * 0x8000) >> 0x18;
        if (uVar7 != 0) {
          uVar10 = ~uVar10 & 0xff;
        }
        bVar2 = *(byte *)(param_1 + iVar5);
        if (uVar10 < 0xfd) {
          if (uVar10 < 3) {
            bVar2 = 0;
          }
          else {
            bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)uVar10) / 0xff);
          }
        }
        *(byte *)(iVar5 + param_1) = bVar2;
        if ((int)((uint)*(byte *)(param_5 + 0x34) << 0x1e) < 0) goto LAB_0c08f5dc;
        iVar3 = iVar8 + 2;
LAB_0c08f3c8:
        if (param_4 <= iVar3) {
          iVar3 = param_4;
        }
        goto LAB_0c08f3ce;
      }
      if (iVar8 == -1) {
        iVar5 = 0;
        iVar3 = iVar4 * iVar6 >> 10;
        goto LAB_0c08f384;
      }
      if ((bVar2 & 2) != 0) {
        if (param_4 < iVar8) {
          return 0;
        }
        return 2;
      }
LAB_0c08f5d4:
      iVar3 = iVar8 + 2;
LAB_0c08f5b2:
      if (param_4 <= iVar3) {
        iVar3 = param_4;
      }
      if (iVar3 == 0) {
        return 0;
      }
      if (iVar3 < 1) {
        return 2;
      }
LAB_0c08f3ce:
      FUN_0c0ada24(iVar3 + param_1,0,param_4 - iVar3);
      return 2;
    }
    iVar3 = iVar8 + 1;
LAB_0c08f41e:
    if ((iVar8 < 0) || (param_4 <= iVar8)) {
      if ((bVar2 & 2) == 0) goto LAB_0c08f5b2;
    }
    else {
      uVar10 = (((uint)((iVar6 + iVar4) * 0x400000) >> 0x18) + uVar10) * 0x800000 >> 0x18;
      if ((bVar2 & 2) != 0) {
        uVar10 = ~uVar10 & 0xff;
      }
      bVar2 = *(byte *)(param_1 + iVar8);
      if (uVar10 < 0xfd) {
        if (uVar10 < 3) {
          bVar2 = 0;
        }
        else {
          bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)uVar10) / 0xff);
        }
      }
      *(byte *)(iVar8 + param_1) = bVar2;
      if (-1 < (int)((uint)*(byte *)(param_5 + 0x34) << 0x1e)) goto LAB_0c08f3c8;
    }
    iVar5 = iVar11 - iVar5;
    if (param_4 <= iVar5) {
      return 0;
    }
  }
  else {
    iVar3 = *(int *)(param_5 + 0x28);
    uVar7 = bVar2 & 2;
    iVar8 = iVar3 * iVar5 >> 10;
    if (iVar3 < 1) {
      if (iVar8 < (int)uVar10) goto LAB_0c08f2f0;
      if ((int)uVar10 < iVar3 * (iVar5 + param_4) >> 10) goto LAB_0c08f2e0;
      iVar8 = uVar10 * *(int *)(param_5 + 0x24) + *(int *)(param_5 + 0x24);
    }
    else {
      if ((int)uVar10 < iVar8) {
LAB_0c08f2f0:
        if ((bVar2 & 2) != 0) {
          uVar7 = 1;
        }
        return uVar7;
      }
      if (iVar3 * (iVar5 + param_4) >> 10 < (int)uVar10) {
LAB_0c08f2e0:
        return (uint)((bVar2 & 2) == 0);
      }
      iVar8 = uVar10 * *(int *)(param_5 + 0x24);
    }
    iVar5 = (iVar8 * 0x100 >> 0x12) - iVar5;
    uVar10 = iVar8 * 0x100 >> 10 & 0xff;
    iVar8 = *(int *)(param_5 + 0x30);
    if (uVar10 == 0) {
      iVar6 = 0xff;
      iVar3 = iVar5;
    }
    else {
      iVar4 = 0xff - uVar10;
      iVar3 = iVar8 * iVar4 >> 8;
      iVar6 = 0xff - iVar3;
      if ((-1 < iVar5) && (iVar5 < param_4)) {
        uVar10 = (uint)(iVar3 * iVar4 * 0x8000) >> 0x18;
        if ((bVar2 & 2) == 0) {
          uVar10 = ~uVar10 & 0xff;
        }
        bVar2 = *(byte *)(param_1 + iVar5);
        if (uVar10 < 0xfd) {
          if (uVar10 < 3) {
            bVar2 = 0;
          }
          else {
            bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)uVar10) / 0xff);
          }
        }
        *(byte *)(param_1 + iVar5) = bVar2;
        iVar8 = *(int *)(param_5 + 0x30);
        uVar7 = *(byte *)(param_5 + 0x34) & 2;
      }
      iVar3 = iVar5 + 1;
    }
    pbVar9 = (byte *)(param_1 + iVar3);
    do {
      if (iVar6 <= iVar8) {
        if ((iVar3 < param_4) && (-1 < iVar3)) {
          uVar10 = (uint)((iVar6 * *(int *)(param_5 + 0x24) >> 10) * iVar6 * 0x8000) >> 0x18;
          if (*(int *)(param_5 + 0x28) < 0) {
            uVar10 = ~uVar10 & 0xff;
          }
          if (uVar7 != 0) {
            uVar10 = ~uVar10 & 0xff;
          }
          bVar2 = *(byte *)(param_1 + iVar3);
          if (uVar10 < 0xfd) {
            if (uVar10 < 3) {
              bVar2 = 0;
            }
            else {
              bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)uVar10) / 0xff);
            }
          }
          *(byte *)(param_1 + iVar3) = bVar2;
          if ((int)((uint)*(byte *)(param_5 + 0x34) << 0x1e) < 0) goto LAB_0c08f4e8;
          iVar3 = iVar3 + 1;
          goto LAB_0c08f484;
        }
        break;
      }
      if ((-1 < iVar3) && (iVar3 < param_4)) {
        uVar10 = iVar6 - (iVar8 >> 1) & 0xff;
        if (uVar7 != 0) {
          uVar10 = ~uVar10 & 0xff;
        }
        bVar2 = *pbVar9;
        if (uVar10 < 0xfd) {
          if (uVar10 < 3) {
            bVar2 = 0;
          }
          else {
            bVar2 = (byte)((uint)((int)(short)(ushort)bVar2 * (int)(short)uVar10) / 0xff);
          }
        }
        *pbVar9 = bVar2;
        iVar8 = *(int *)(param_5 + 0x30);
        uVar7 = *(byte *)(param_5 + 0x34) & 2;
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 - iVar8;
      pbVar9 = pbVar9 + 1;
    } while (iVar3 < param_4);
    if (uVar7 == 0) {
      iVar3 = iVar3 + 1;
      if (iVar3 < 0) {
        return 0;
      }
LAB_0c08f484:
      if (param_4 < iVar3) {
        return 2;
      }
      goto LAB_0c08f3ce;
    }
LAB_0c08f4e8:
    if (param_4 < iVar5) {
      return 0;
    }
  }
  if (iVar5 < 0) {
    return 2;
  }
LAB_0c08f472:
  FUN_0c0ada24(param_1,0);
  return 2;
}


