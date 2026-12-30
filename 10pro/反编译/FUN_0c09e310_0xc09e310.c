// FUN_0c09e310 @ 0xc09e310  (thumb)

void FUN_0c09e310(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbStack_40;
  byte *pbStack_3c;
  undefined2 uStack_38;
  int iStack_30;
  
  uRam201031cc = *(uint *)(param_1 + 0x70);
  if ((int)((uint)param_1[0xe] << 0x1c) < 0) {
    return;
  }
  uVar9 = *(undefined4 *)(pbRam201031c8 + 0x24);
  if (uRam201031cc == 0) {
LAB_0c09e582:
    uRam201031cc = hNK(uVar9,param_1 + 0x38);
    if (*(int *)(param_1 + 0x78) != 0) {
      if (*(int *)(param_1 + 200) != 0) {
        FUN_0c0a7210(param_1,0x1c050239);
        param_1[200] = 0;
        param_1[0xc9] = 0;
        param_1[0xca] = 0;
        param_1[0xcb] = 0;
      }
      FUN_0c09fae8(param_1);
      if (((int)((uint)param_1[0xe] << 0x1e) < 0) &&
         (uRam201031cc = 0, (int)((uint)param_1[0xe] << 0x1e) < 0)) {
        uRam201031cc = 0;
        return;
      }
    }
LAB_0c09e42a:
    uVar7 = *(uint *)(param_1 + 0x70);
    iVar6 = *(int *)(param_1 + 0x38);
    iVar5 = *(int *)(param_1 + 0x3c);
    if (uVar7 == uRam201031cc) {
      iVar3 = *(int *)(param_1 + 0x40);
      goto LAB_0c09e33c;
    }
    *(int *)(param_1 + 0x40) = iVar6;
    *(int *)(param_1 + 0x44) = iVar5;
    uVar8 = uRam201031cc;
    if (uVar7 != 0) {
      func_0x0c0c7dd0(uVar7,3,pbRam201031c8);
      uVar7 = (uint)param_1[0xe];
      if ((int)(uVar7 << 0x1e) < 0) {
        uRam201031cc = 0;
        uVar7 = (uint)param_1[0xe];
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        return;
      }
      param_1[0xe] = (byte)uVar7 | 2;
      if (param_1 == pbRam201031c8) {
        uRam201031cc = (uVar7 << 0x1e) >> 0x1f;
      }
      if (*param_1 - 1 < 2) {
        iVar5 = *(int *)(param_1 + 0x70);
        param_1[0x7c] = 0;
        param_1[0x7d] = 0;
        param_1[0x7e] = 0;
        param_1[0x7f] = 0;
        if (iVar5 != 0) {
          param_1[0x70] = 0;
          param_1[0x71] = 0;
          param_1[0x72] = 0;
          param_1[0x73] = 0;
          func_0x0c0c7dd0(iVar5,0x14,param_1);
          FUN_0c0ada24(&pbStack_40,0,0x1c);
          uStack_38 = 0x14;
          pbStack_40 = param_1;
          pbStack_3c = param_1;
          iStack_30 = iVar5;
          iVar5 = func_0x0c0c7900(param_1 + 0xb4,&pbStack_40,1);
          if (iVar5 == 1) {
            func_0x0c0c7900(param_1 + 0xb4,&pbStack_40,0);
          }
        }
        iVar5 = *(int *)(param_1 + 0x78);
        param_1[0x74] = 0;
        param_1[0x75] = 0;
        param_1[0x76] = 0;
        param_1[0x77] = 0;
        if (iVar5 != 0) {
          param_1[0x78] = 0;
          param_1[0x79] = 0;
          param_1[0x7a] = 0;
          param_1[0x7b] = 0;
          func_0x0c0c7dd0(iVar5,0x14,param_1);
          FUN_0c0ada24(&pbStack_40,0,0x1c);
          uStack_38 = 0x14;
          iStack_30 = 0;
          pbStack_40 = param_1;
          pbStack_3c = param_1;
          iVar5 = func_0x0c0c7900(param_1 + 0xb4,&pbStack_40,1);
          if (iVar5 == 1) {
            func_0x0c0c7900(param_1 + 0xb4,&pbStack_40,0);
          }
        }
      }
      param_1[0xe] = param_1[0xe] | 8;
      return;
    }
    *(uint *)(param_1 + 0x70) = uRam201031cc;
    *(uint *)(param_1 + 0x74) = uVar8;
    if (uVar8 == 0) {
      param_1[0x50] = 0;
      param_1[0x51] = 0;
      param_1[0x52] = 0;
      param_1[0x53] = 0;
      param_1[0x54] = 0;
      param_1[0x55] = 0;
      param_1[0x56] = 0;
      param_1[0x57] = 0;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) / 2;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) / 2;
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
      goto LAB_0c09e388;
    }
    uVar9 = FUN_0c0b114c();
    param_1[0x50] = 0;
    param_1[0x51] = 0;
    param_1[0x52] = 0;
    param_1[0x53] = 0;
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    param_1[0x56] = 0;
    param_1[0x57] = 0;
    *(undefined4 *)(param_1 + 0x10) = uVar9;
    param_1[0xe] = param_1[0xe] & 0xfe;
    param_1[0x58] = 0;
    param_1[0x59] = 0;
    param_1[0x5a] = 0;
    param_1[0x5b] = 0;
    param_1[0x90] = 0;
    param_1[0x91] = 0;
    param_1[0x92] = 0;
    param_1[0x93] = 0;
    param_1[0x94] = 0;
    uVar7 = uRam201031cc;
    param_1[0x95] = 0;
    param_1[0x96] = 0;
    param_1[0x97] = 0;
    param_1[0x5c] = 0;
    param_1[0x5d] = 0;
    param_1[0x5e] = 0;
    param_1[0x5f] = 0;
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    *(ushort *)(param_1 + 0x9c) = *(ushort *)(param_1 + 0x9c) & 0xfc00;
    iVar5 = FUN_0c076214(uVar7,0x80);
    if ((iVar5 == 0) && (iVar5 = FUN_0c09d6a8(1,pbRam201031c8), iVar5 == 0)) {
      return;
    }
    pbVar2 = pbRam201031c8;
    uVar7 = pbRam201031c8[0xe] & 8;
    if ((pbRam201031c8[0xe] & 8) != 0) {
      return;
    }
    iVar5 = FUN_0c0761d4(uRam201031cc,4);
    if (iVar5 != 0) {
      uVar8 = FUN_0c07622c(uRam201031cc);
      if (*(int *)(pbVar2 + 0x7c) == 0) {
        if (uVar8 == 0) {
LAB_0c09e7fc:
          uVar4 = uVar8;
          if (uRam201031cc == uVar8) goto LAB_0c09e7f2;
          func_0x0c0c7dd0(uVar8,0x11,pbRam201031c8);
          uVar8 = (uint)pbVar2[0xe];
          if ((int)(uVar8 << 0x1e) < 0) {
            uRam201031cc = 0;
            uVar8 = (uint)pbVar2[0xe];
          }
          uVar7 = (uVar8 << 0x1e) >> 0x1f;
          if (-1 < (int)(uVar8 << 0x1e)) {
            func_0x0c0c7dd0(uRam201031cc,0x10,pbRam201031c8);
            bVar1 = pbVar2[0xe];
            uVar4 = uRam201031cc;
            goto joined_r0x0c09e836;
          }
          goto LAB_0c09e534;
        }
LAB_0c09e7d2:
        FUN_0c075038(uRam201031cc);
        uVar4 = uRam201031cc;
        if ((int)((uint)pbVar2[0xe] << 0x1e) < 0) {
          uRam201031cc = 0;
          bVar1 = pbVar2[0xe];
          uVar7 = uRam201031cc;
joined_r0x0c09e840:
          uVar4 = uVar7;
          if ((int)((uint)bVar1 << 0x1e) < 0) goto LAB_0c09e534;
        }
      }
      else {
        uVar4 = FUN_0c07622c(*(int *)(pbVar2 + 0x7c));
        if (uVar8 == uVar4) {
          if (uVar8 == 0) {
            uVar8 = *(uint *)(pbVar2 + 0x7c);
            goto LAB_0c09e7fc;
          }
          FUN_0c075038(uRam201031cc);
          bVar1 = pbVar2[0xe];
          uVar4 = uRam201031cc;
joined_r0x0c09e836:
          uRam201031cc = uVar4;
          if ((int)((uint)bVar1 << 0x1e) < 0) {
            bVar1 = pbVar2[0xe];
            uRam201031cc = uVar7;
            goto joined_r0x0c09e840;
          }
        }
        else {
          iVar5 = *(int *)(pbVar2 + 0x7c);
          if (uVar4 == 0) {
            if ((iVar5 != 0) &&
               (func_0x0c0c7dd0(iVar5,0x11,pbRam201031c8), (int)((uint)pbVar2[0xe] << 0x1e) < 0)) {
              bVar1 = pbVar2[0xe];
              uRam201031cc = 0;
              goto joined_r0x0c09e7c6;
            }
          }
          else if ((iVar5 != 0) &&
                  (func_0x0c0c7dd0(iVar5,0x12,pbRam201031c8), (int)((uint)pbVar2[0xe] << 0x1e) < 0))
          {
            bVar1 = pbVar2[0xe];
            uRam201031cc = uVar7;
joined_r0x0c09e7c6:
            if ((int)((uint)bVar1 << 0x1e) < 0) goto LAB_0c09e534;
          }
          if (uVar8 != 0) goto LAB_0c09e7d2;
          func_0x0c0c7dd0(uRam201031cc,0x10,pbRam201031c8);
          uVar4 = uRam201031cc;
          if ((int)((uint)pbVar2[0xe] << 0x1e) < 0) {
            bVar1 = pbVar2[0xe];
            uVar7 = uVar8;
            uRam201031cc = 0;
            goto joined_r0x0c09e840;
          }
        }
      }
LAB_0c09e7f2:
      *(uint *)(pbVar2 + 0x7c) = uVar4;
    }
LAB_0c09e534:
    if (((int)((uint)param_1[0xe] << 0x1e) < 0) &&
       (uRam201031cc = 0, (int)((uint)param_1[0xe] << 0x1e) < 0)) {
      uRam201031cc = 0;
      return;
    }
    if (pbRam201031c8[0xd] != 2) goto LAB_0c09e336;
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar9 = FUN_0c0ad474(0x1c05031d,400,param_1);
      *(undefined4 *)(param_1 + 0x18) = uVar9;
      uVar7 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x40);
      iVar6 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
      iVar5 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x44);
    }
    else {
      iYF();
      FUN_0c0ad544(*(undefined4 *)(param_1 + 0x18),400);
      FUN_0c0ad51c(*(undefined4 *)(param_1 + 0x18));
      uVar7 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x40);
      iVar6 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
      iVar5 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x44);
    }
  }
  else {
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar5 = FUN_0c0761d4(uRam201031cc,0x2000);
      if (iVar5 == 0) goto LAB_0c09e582;
      goto LAB_0c09e42a;
    }
LAB_0c09e336:
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar3 = *(int *)(param_1 + 0x40);
    iVar6 = *(int *)(param_1 + 0x38);
LAB_0c09e33c:
    uVar7 = iVar6 - iVar3;
    iVar5 = iVar5 - *(int *)(param_1 + 0x44);
    iVar6 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
  }
  *(uint *)(param_1 + 0x50) = uVar7;
  *(int *)(param_1 + 0x60) = (int)(uVar7 + *(int *)(param_1 + 0x60)) / 2;
  *(int *)(param_1 + 100) = (*(int *)(param_1 + 100) + iVar5) / 2;
  *(int *)(param_1 + 0x54) = iVar5;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
  if (iVar6 <= (int)(uint)param_1[0x2c]) {
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 <= (int)(uint)param_1[0x2c]) goto LAB_0c09e388;
  }
  param_1[0x9d] = param_1[0x9d] | 2;
LAB_0c09e388:
  if ((uRam201031cc != 0) &&
     ((((iVar5 = FUN_0c076214(uRam201031cc,0x80), pbVar2 = pbRam201031c8, iVar5 != 0 ||
        (func_0x0c0c7dd0(uRam201031cc,2,pbRam201031c8), -1 < (int)((uint)pbVar2[0xe] << 0x1e))) ||
       (uRam201031cc = 0, -1 < (int)((uint)pbVar2[0xe] << 0x1e))) &&
      (-1 < (int)((uint)pbRam201031c8[0xe] << 0x1c))))) {
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_0c07b8f8();
    }
    FUN_0c0a0278(param_1);
    uVar7 = (uint)param_1[0xe];
    if ((int)(uVar7 << 0x1e) < 0) {
      uRam201031cc = 0;
      uVar7 = (uint)param_1[0xe];
      if ((int)(uVar7 << 0x1e) < 0) {
        uRam201031cc = 0;
        return;
      }
    }
    if (((*(int *)(param_1 + 0x78) == 0) && (-1 < (int)((uint)param_1[0x9d] << 0x1f))) &&
       (iVar5 = *(int *)(param_1 + 0x70), iVar5 != 0)) {
      do {
        iVar6 = FUN_0c0761d4(iVar5,0x8000);
        pbVar2 = pbRam201031c8;
        if (iVar6 == 0) {
          uVar8 = *(uint *)(param_1 + 0x50);
          iVar6 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
          uVar7 = *(uint *)(param_1 + 0x54);
          if (((int)(uint)pbRam201031c8[0x2e] <= iVar6) ||
             (iVar3 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f),
             (int)(uint)pbRam201031c8[0x2e] <= iVar3)) {
            uVar8 = uVar8 + *(int *)(param_1 + 0x90);
            uVar7 = uVar7 + *(int *)(param_1 + 0x94);
            iVar6 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
            iVar3 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
          }
          *(uint *)(param_1 + 0x90) = uVar8;
          *(uint *)(param_1 + 0x94) = uVar7;
          if (((int)(uint)pbVar2[0x2f] < iVar6) || ((int)(uint)pbVar2[0x2f] < iVar3)) {
            if (iVar3 < iVar6) {
              if ((int)uVar8 < 1) {
                iVar6 = 1;
              }
              else {
                iVar6 = 2;
              }
            }
            else if ((int)uVar7 < 1) {
              iVar6 = 4;
            }
            else {
              iVar6 = 8;
            }
            *(ushort *)(param_1 + 0x9c) =
                 (ushort)(iVar6 << 4) | 0x100 | *(ushort *)(param_1 + 0x9c) & 0xfe0f;
            func_0x0c0c7dd0(iVar5,0xd);
            pbVar2 = pbRam201031c8;
            if (((int)((uint)param_1[0xe] << 0x1e) < 0) &&
               (uRam201031cc = 0, (int)((uint)param_1[0xe] << 0x1e) < 0)) goto LAB_0c09e3ce;
            FUN_0c0ada24(&pbStack_40,0,0x1c);
            pbStack_40 = pbVar2;
            pbStack_3c = pbVar2;
            uStack_38 = 0xd;
            iStack_30 = iVar5;
            iVar5 = func_0x0c0c7900(pbVar2 + 0xb4,&pbStack_40,1);
            if (iVar5 == 1) {
              func_0x0c0c7900(pbVar2 + 0xb4,&pbStack_40,0);
            }
            if ((int)((uint)pbRam201031c8[0xe] << 0x1e) < 0) {
              uRam201031cc = 0;
            }
          }
          break;
        }
        iVar5 = FUN_0c07c538(iVar5);
      } while (iVar5 != 0);
      uVar7 = (uint)param_1[0xe];
    }
    if ((int)(uVar7 << 0x1e) < 0) {
LAB_0c09e3ce:
      uRam201031cc = 0;
      if ((int)((uint)param_1[0xe] << 0x1e) < 0) {
        uRam201031cc = 0;
        return;
      }
    }
    if ((param_1[0xd] != 2) &&
       (iVar5 = FUN_0c076214(uRam201031cc,0x80), *(int *)(param_1 + 0x78) == 0)) {
      if (-1 < (int)((uint)param_1[0xe] << 0x1f)) {
        uVar7 = FUN_0c0b1174(*(undefined4 *)(param_1 + 0x10));
        if (*(ushort *)(pbRam201031c8 + 0x30) <= uVar7) {
          if ((iVar5 == 0) && (iVar6 = FUN_0c09d6a8(5), iVar6 == 0)) {
            return;
          }
          param_1[0xe] = param_1[0xe] | 1;
          uVar9 = FUN_0c0b114c();
          *(undefined4 *)(param_1 + 0x14) = uVar9;
          if ((param_1[0xd] == 2) && (*(int *)(param_1 + 0x18) != 0)) {
            FUN_0c0ad544(*(int *)(param_1 + 0x18),100);
          }
        }
        if (*(int *)(param_1 + 0x78) != 0) {
          return;
        }
        if (-1 < (int)((uint)param_1[0xe] << 0x1f)) {
          return;
        }
      }
      uVar7 = FUN_0c0b1174(*(undefined4 *)(param_1 + 0x14));
      if ((*(ushort *)(pbRam201031c8 + 0x32) <= uVar7) &&
         ((iVar5 != 0 || (iVar5 = FUN_0c09d6a8(6), iVar5 != 0)))) {
        uVar9 = FUN_0c0b114c();
        *(undefined4 *)(param_1 + 0x14) = uVar9;
      }
    }
  }
  return;
}


