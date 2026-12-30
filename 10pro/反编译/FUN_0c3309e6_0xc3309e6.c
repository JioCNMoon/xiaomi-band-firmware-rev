// FUN_0c3309e6 @ 0xc3309e6  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3309e6(byte *param_1,byte *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  uVar16 = *(uint *)(param_1 + 0x28);
  uVar14 = *(uint *)(param_1 + 0x40);
  uVar6 = (param_4 << param_1[2]) - 1U & uVar16;
  uVar15 = *(uint *)(param_1 + 0x20);
  iVar9 = *(int *)(param_1 + 0xc);
  iVar13 = uVar14 + uVar6 * 0x10 + 0x7fffff00;
  uVar8 = *(uint *)(param_1 + 0x24);
  pbVar5 = param_2 + param_3;
  pbVar2 = param_2;
  if (uVar15 < 0x1000000) {
    if (pbVar5 <= param_2) {
      return 0;
    }
    pbVar2 = param_2 + 1;
    uVar15 = uVar15 << 8;
    uVar8 = (uint)*param_2 | uVar8 << 8;
  }
  uVar7 = (uint)*(ushort *)(iVar9 + iVar13 * 2) * (uVar15 >> 0xb);
  if (uVar8 < uVar7) {
    iVar9 = iVar9 + 0x280;
    if (uVar16 != 0 || *(int *)(param_1 + 0x2c) != 0) {
      iVar13 = *(int *)(param_1 + 0x18);
      if (iVar13 == 0) {
        iVar13 = *(int *)(param_1 + 0x14);
      }
      iVar9 = iVar9 + ((((1 << param_1[1]) - 1U & uVar16) << (uint)*param_1) +
                      ((int)(uint)*(byte *)(*(int *)(param_1 + 0x10) + iVar13 + -1) >>
                      (8 - *param_1 & 0xff))) * 0x600;
    }
    if (uVar14 < 7) {
      uVar6 = 1;
      uVar15 = uVar7;
      do {
        while( true ) {
          uVar6 = uVar6 * 2;
          pbVar3 = pbVar2;
          uVar14 = uVar15;
          if (uVar15 < 0x1000000) {
            if (pbVar5 <= pbVar2) {
              return 0;
            }
            pbVar3 = pbVar2 + 1;
            uVar14 = uVar15 << 8;
            uVar8 = (uint)*pbVar2 | uVar8 << 8;
          }
          uVar15 = (uint)*(ushort *)(iVar9 + uVar6) * (uVar14 >> 0xb);
          uVar14 = uVar14 - uVar15;
          pbVar2 = pbVar3;
          if (uVar8 < uVar15) break;
          uVar6 = uVar6 + 1;
          uVar8 = uVar8 - uVar15;
          uVar15 = uVar14;
          if (0xff < uVar6) goto LAB_0c330ad8;
        }
      } while (uVar6 < 0x100);
    }
    else {
      uVar14 = *(uint *)(param_1 + 0x18);
      uVar6 = *(uint *)(param_1 + 0x30);
      pbVar4 = param_1 + 0x10;
      if (uVar14 < uVar6) {
        param_1 = *(byte **)(param_1 + 0x14);
      }
      pbVar3 = (byte *)(uVar14 - uVar6);
      if (uVar14 < uVar6) {
        pbVar3 = pbVar3 + (int)param_1;
      }
      uVar14 = (uint)pbVar3[*(int *)pbVar4];
      uVar16 = 1;
      uVar6 = 0x100;
      do {
        while( true ) {
          uVar14 = uVar14 << 1;
          uVar11 = uVar6 & uVar14;
          iVar13 = uVar16 + uVar11;
          uVar16 = uVar16 * 2;
          pbVar3 = pbVar2;
          if (uVar7 < 0x1000000) {
            if (pbVar5 <= pbVar2) {
              return 0;
            }
            pbVar3 = pbVar2 + 1;
            uVar7 = uVar7 << 8;
            uVar8 = (uint)*pbVar2 | uVar8 << 8;
          }
          uVar15 = (uint)*(ushort *)(iVar9 + (iVar13 + uVar6) * 2) * (uVar7 >> 0xb);
          uVar7 = uVar7 - uVar15;
          pbVar2 = pbVar3;
          if (uVar8 < uVar15) break;
          uVar16 = uVar16 + 1;
          uVar8 = uVar8 - uVar15;
          uVar15 = uVar7;
          uVar6 = uVar11;
          if (0xff < uVar16) goto LAB_0c330ad8;
        }
        uVar7 = uVar15;
        uVar6 = uVar6 ^ uVar11;
      } while (uVar16 < 0x100);
    }
LAB_0c330ad8:
    uVar1 = 1;
  }
  else {
    uVar15 = uVar15 - uVar7;
    uVar8 = uVar8 - uVar7;
    pbVar4 = pbVar2;
    if (uVar15 < 0x1000000) {
      if (pbVar5 <= pbVar2) {
        return 0;
      }
      pbVar4 = pbVar2 + 1;
      uVar15 = uVar15 * 0x100;
      uVar8 = (uint)*pbVar2 | uVar8 * 0x100;
    }
    uVar16 = (uint)*(ushort *)(iVar9 + (uVar14 + 0x10) * 2) * (uVar15 >> 0xb);
    if (uVar8 < uVar16) {
      uVar1 = 2;
      uVar14 = 0;
      iVar13 = -0x600;
    }
    else {
      uVar15 = uVar15 - uVar16;
      iVar12 = (uVar14 + 0x10) * 2 + iVar9;
      uVar8 = uVar8 - uVar16;
      pbVar2 = pbVar4;
      if (uVar15 < 0x1000000) {
        if (pbVar5 <= pbVar4) {
          return 0;
        }
        pbVar2 = pbVar4 + 1;
        uVar15 = uVar15 * 0x100;
        uVar8 = (uint)*pbVar4 | uVar8 * 0x100;
      }
      uVar16 = (uint)*(ushort *)(iVar12 + 0x18) * (uVar15 >> 0xb);
      if (uVar8 < uVar16) {
        pbVar4 = pbVar2;
        if (uVar16 < 0x1000000) {
          if (pbVar5 <= pbVar2) {
            return 0;
          }
          pbVar4 = pbVar2 + 1;
          uVar16 = uVar16 * 0x100;
          uVar8 = (uint)*pbVar2 | uVar8 << 8;
        }
        uVar14 = (uint)*(ushort *)(iVar13 * 2 + iVar9 + -0xa00) * (uVar16 >> 0xb);
        if (uVar8 < uVar14) {
          if (0xffffff < uVar14) {
            return 3;
          }
          if (pbVar4 < pbVar5) {
            return 3;
          }
          return 0;
        }
        uVar16 = uVar16 - uVar14;
        uVar8 = uVar8 - uVar14;
      }
      else {
        uVar15 = uVar15 - uVar16;
        uVar8 = uVar8 - uVar16;
        pbVar3 = pbVar2;
        if (uVar15 < 0x1000000) {
          if (pbVar5 <= pbVar2) {
            return 0;
          }
          pbVar3 = pbVar2 + 1;
          uVar15 = uVar15 * 0x100;
          uVar8 = (uint)*pbVar2 | uVar8 * 0x100;
        }
        uVar16 = (uint)*(ushort *)(iVar12 + 0x30) * (uVar15 >> 0xb);
        pbVar4 = pbVar3;
        if (uVar16 <= uVar8) {
          uVar15 = uVar15 - uVar16;
          uVar8 = uVar8 - uVar16;
          if (uVar15 < 0x1000000) {
            if (pbVar5 <= pbVar3) {
              return 0;
            }
            pbVar4 = pbVar3 + 1;
            uVar15 = uVar15 * 0x100;
            uVar8 = (uint)*pbVar3 | uVar8 * 0x100;
          }
          uVar16 = (uint)*(ushort *)(iVar12 + 0x48) * (uVar15 >> 0xb);
          if (uVar16 <= uVar8) {
            uVar8 = uVar8 - uVar16;
            uVar16 = uVar15 - uVar16;
          }
        }
      }
      uVar1 = 3;
      uVar14 = 0xc;
      iVar13 = -0xa00;
    }
    puVar10 = (ushort *)(iVar9 + iVar13);
    pbVar2 = pbVar4;
    if (uVar16 < 0x1000000) {
      if (pbVar5 <= pbVar4) {
        return 0;
      }
      pbVar2 = pbVar4 + 1;
      uVar16 = uVar16 << 8;
      uVar8 = (uint)*pbVar4 | uVar8 << 8;
    }
    uVar15 = (uint)*puVar10 * (uVar16 >> 0xb);
    pbVar4 = pbVar2;
    if (uVar8 < uVar15) {
      puVar10 = puVar10 + uVar6 * 0x10;
      iVar13 = -8;
      uVar6 = 8;
    }
    else {
      uVar16 = uVar16 - uVar15;
      uVar8 = uVar8 - uVar15;
      if (uVar16 < 0x1000000) {
        if (pbVar5 <= pbVar2) {
          return 0;
        }
        pbVar4 = pbVar2 + 1;
        uVar16 = uVar16 * 0x100;
        uVar8 = (uint)*pbVar2 | uVar8 * 0x100;
      }
      uVar15 = (uint)puVar10[8] * (uVar16 >> 0xb);
      if (uVar8 < uVar15) {
        puVar10 = puVar10 + uVar6 * 0x10 + 8;
        iVar13 = 0;
        uVar6 = 8;
      }
      else {
        uVar8 = uVar8 - uVar15;
        iVar13 = -0xf0;
        uVar6 = 0x100;
        uVar15 = uVar16 - uVar15;
        puVar10 = puVar10 + 0x100;
      }
    }
    uVar16 = 1;
    do {
      while( true ) {
        uVar11 = uVar16 * 2;
        pbVar3 = pbVar4;
        uVar7 = uVar15;
        if (uVar15 < 0x1000000) {
          if (pbVar5 <= pbVar4) {
            return 0;
          }
          pbVar3 = pbVar4 + 1;
          uVar7 = uVar15 << 8;
          uVar8 = (uint)*pbVar4 | uVar8 << 8;
        }
        uVar15 = (uint)puVar10[uVar16] * (uVar7 >> 0xb);
        uVar7 = uVar7 - uVar15;
        pbVar4 = pbVar3;
        if (uVar8 < uVar15) break;
        uVar11 = uVar11 + 1;
        uVar8 = uVar8 - uVar15;
        uVar15 = uVar7;
        uVar16 = uVar11;
        if (uVar6 <= uVar11) goto LAB_0c330bae;
      }
      uVar16 = uVar11;
    } while (uVar11 < uVar6);
LAB_0c330bae:
    if (uVar14 < 4) {
      uVar11 = iVar13 + uVar11;
      if (2 < uVar11) {
        uVar6 = 0x200;
      }
      uVar14 = 1;
      if (uVar11 < 3) {
        uVar6 = (uVar11 + 1) * 0x80;
      }
      do {
        while( true ) {
          uVar14 = uVar14 * 2;
          pbVar2 = pbVar3;
          uVar16 = uVar15;
          if (uVar15 < 0x1000000) {
            if (pbVar5 <= pbVar3) {
              return 0;
            }
            pbVar2 = pbVar3 + 1;
            uVar16 = uVar15 << 8;
            uVar8 = (uint)*pbVar3 | uVar8 << 8;
          }
          uVar15 = (uint)*(ushort *)(iVar9 + uVar14 + uVar6) * (uVar16 >> 0xb);
          uVar16 = uVar16 - uVar15;
          pbVar3 = pbVar2;
          if (uVar8 < uVar15) break;
          uVar14 = uVar14 + 1;
          uVar8 = uVar8 - uVar15;
          uVar15 = uVar16;
          if (0x3f < uVar14) goto LAB_0c330c0c;
        }
      } while (uVar14 < 0x40);
LAB_0c330c0c:
      uVar14 = uVar14 - 0x40;
      if (3 < uVar14) {
        if (uVar14 < 0xe) {
          uVar6 = (uVar14 >> 1) - 1;
          iVar9 = iVar9 + (((uVar14 & 1 | 2) << (uVar6 & 0xff)) + 0x7ffff980) * 2;
        }
        else {
          iVar13 = (uVar14 >> 1) - 5;
          pbVar4 = pbVar2;
          do {
            pbVar2 = pbVar4;
            if (uVar15 < 0x1000000) {
              if (pbVar5 <= pbVar4) {
                return 0;
              }
              pbVar2 = pbVar4 + 1;
              uVar15 = uVar15 << 8;
              uVar8 = (uint)*pbVar4 | uVar8 << 8;
            }
            uVar15 = uVar15 >> 1;
            iVar13 = iVar13 + -1;
            uVar8 = uVar8 - (0xffffffffU - ((int)(uVar8 - uVar15) >> 0x1f) & uVar15);
            pbVar4 = pbVar2;
          } while (iVar13 != 0);
          uVar6 = 4;
        }
        pbVar3 = pbVar2;
        if (uVar15 < 0x1000000) {
          if (pbVar5 <= pbVar2) {
            return 0;
          }
          pbVar3 = pbVar2 + 1;
          uVar15 = uVar15 << 8;
          uVar8 = (uint)*pbVar2 | uVar8 << 8;
        }
        uVar14 = (uint)*(ushort *)(iVar9 + 2) * (uVar15 >> 0xb);
        if (uVar14 < uVar8 || uVar14 - uVar8 == 0) {
          uVar8 = uVar8 - uVar14;
          iVar13 = 3;
          uVar15 = uVar15 - uVar14;
        }
        else {
          iVar13 = 2;
          uVar15 = uVar14;
        }
        if (uVar6 != 1) {
          pbVar2 = pbVar3;
          uVar14 = uVar15;
          if (uVar15 < 0x1000000) {
            if (pbVar5 <= pbVar3) {
              return 0;
            }
            pbVar2 = pbVar3 + 1;
            uVar14 = uVar15 << 8;
            uVar8 = (uint)*pbVar3 | uVar8 << 8;
          }
          uVar15 = (uint)*(ushort *)(iVar9 + iVar13 * 2) * (uVar14 >> 0xb);
          if (uVar15 < uVar8 || uVar15 - uVar8 == 0) {
            uVar8 = uVar8 - uVar15;
            iVar13 = iVar13 + 4;
            uVar15 = uVar14 - uVar15;
          }
          else {
            iVar13 = iVar13 + 2;
          }
          pbVar3 = pbVar2;
          if (uVar6 != 2) {
            pbVar4 = pbVar2;
            uVar14 = uVar15;
            if (uVar15 < 0x1000000) {
              if (pbVar5 <= pbVar2) {
                return 0;
              }
              pbVar4 = pbVar2 + 1;
              uVar14 = uVar15 << 8;
              uVar8 = (uint)*pbVar2 | uVar8 << 8;
            }
            uVar15 = (uint)*(ushort *)(iVar9 + iVar13 * 2) * (uVar14 >> 0xb);
            if (uVar15 < uVar8 || uVar15 - uVar8 == 0) {
              uVar8 = uVar8 - uVar15;
              iVar13 = iVar13 + 8;
              uVar15 = uVar14 - uVar15;
            }
            else {
              iVar13 = iVar13 + 4;
            }
            pbVar3 = pbVar4;
            if (uVar6 != 3) {
              if (uVar15 < 0x1000000) {
                if (pbVar5 <= pbVar4) {
                  return 0;
                }
                pbVar3 = pbVar4 + 1;
                uVar15 = uVar15 << 8;
                uVar8 = (uint)*pbVar4 | uVar8 << 8;
              }
              uVar14 = (uint)*(ushort *)(iVar9 + iVar13 * 2) * (uVar15 >> 0xb);
              if (uVar14 < uVar8 || uVar14 - uVar8 == 0) {
                uVar8 = uVar8 - uVar14;
                iVar13 = iVar13 * 2 + 0x20;
                uVar15 = uVar15 - uVar14;
              }
              else {
                iVar13 = iVar13 * 2 + 0x10;
                uVar15 = uVar14;
              }
              if (uVar6 != 4) {
                pbVar2 = pbVar3;
                uVar6 = uVar15;
                if (uVar15 < 0x1000000) {
                  if (pbVar5 <= pbVar3) {
                    return 0;
                  }
                  pbVar2 = pbVar3 + 1;
                  uVar6 = uVar15 << 8;
                  uVar8 = (uint)*pbVar3 | uVar8 << 8;
                }
                uVar15 = (uint)*(ushort *)(iVar9 + iVar13) * (uVar6 >> 0xb);
                pbVar3 = pbVar2;
                if (uVar15 <= uVar8) {
                  uVar15 = uVar6 - uVar15;
                }
              }
            }
          }
        }
      }
    }
  }
  if (uVar15 < 0x1000000) {
    if (pbVar5 <= pbVar3) {
      uVar1 = 0;
    }
    return uVar1;
  }
  return uVar1;
}


