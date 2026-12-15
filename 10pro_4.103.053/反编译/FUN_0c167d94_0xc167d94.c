// FUN_0c167d94 @ 0xc167d94  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c167d94(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbStack_44;
  byte *pbStack_40;
  undefined2 uStack_3c;
  byte *pbStack_34;
  
  uVar9 = *(undefined4 *)(pbRam20101360 + 0x24);
  if (param_1[0x168] != 0) {
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
  }
  if ((uRam20101364 == 0) ||
     ((*(int *)(param_1 + 0x78) == 0 && (iVar6 = FUN_0c13d740(uRam20101364,0x2000), iVar6 == 0)))) {
    uRam20101364 = FUN_0c167d40(uVar9,param_1 + 0x38);
    iVar6 = *(int *)(param_1 + 0x78);
    if (iVar6 != 0) {
      FUN_0c14326c(iVar6);
      uVar10 = (uint)param_1[0xe];
      param_1[0x78] = 0;
      param_1[0x79] = 0;
      param_1[0x7a] = 0;
      param_1[0x7b] = 0;
      if ((int)(uVar10 << 0x1e) < 0) {
        uRam20101364 = 0;
        uVar10 = (uint)param_1[0xe];
        if ((int)(uVar10 << 0x1e) < 0) {
          uRam20101364 = 0;
          return;
        }
      }
      bVar1 = *(byte *)(iVar6 + 0x33);
      if ((bVar1 & 0x10) == 0) {
        uVar10 = FUN_0c141704(iVar6);
        iVar4 = FUN_0c141718(iVar6);
        iVar7 = FUN_0c14202c(iVar6);
        iVar5 = FUN_0c142060(iVar6);
        if ((-1 < (int)uVar10) && (uVar10 = bVar1 & 0x10, iVar4 < 0)) {
          uVar10 = -iVar4;
        }
        if (-1 < iVar7) {
          if (iVar5 < 0) {
            iVar7 = -iVar5;
          }
          else {
            iVar7 = 0;
          }
        }
        FUN_0c142288(iVar6,iVar7,uVar10,1);
        uVar10 = (uint)param_1[0xe];
      }
      if (((int)(uVar10 << 0x1e) < 0) && (uRam20101364 = 0, (int)((uint)param_1[0xe] << 0x1e) < 0))
      {
        uRam20101364 = 0;
        return;
      }
    }
  }
  uVar10 = *(uint *)(param_1 + 0x70);
  if (uVar10 == uRam20101364) {
    iVar6 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x40);
    iVar7 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x44);
  }
  else {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x38);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x3c);
    uVar8 = uRam20101364;
    if (uVar10 != 0) {
      func_0x0c196174(uVar10,3,pbRam20101360);
      bVar1 = param_1[0xe];
      uVar10 = (uint)bVar1;
      if ((int)(uVar10 << 0x1e) < 0) {
        uRam20101364 = 0;
        bVar1 = param_1[0xe];
        uVar10 = (uint)bVar1;
      }
      if ((int)(uVar10 << 0x1e) < 0) {
        return;
      }
      param_1[0xe] = bVar1 | 2;
      if (param_1 == pbRam20101360) {
        uRam20101364 = (uVar10 << 0x1e) >> 0x1f;
      }
      if (*param_1 - 1 < 2) {
        pbVar11 = *(byte **)(param_1 + 0x70);
        param_1[0x7c] = 0;
        param_1[0x7d] = 0;
        param_1[0x7e] = 0;
        param_1[0x7f] = 0;
        if (pbVar11 != (byte *)0x0) {
          param_1[0x70] = 0;
          param_1[0x71] = 0;
          param_1[0x72] = 0;
          param_1[0x73] = 0;
          func_0x0c196174(pbVar11,0x16,param_1);
          FUN_0c17a1f8(&pbStack_44,0,0x1c);
          uStack_3c = 0x16;
          pbStack_44 = param_1;
          pbStack_40 = param_1;
          pbStack_34 = pbVar11;
          iVar6 = func_0x0c1961f4(param_1 + 0xb4,&pbStack_44,1);
          if (iVar6 == 1) {
            func_0x0c1961f4(param_1 + 0xb4,&pbStack_44,0);
          }
        }
        iVar6 = *(int *)(param_1 + 0x78);
        param_1[0x74] = 0;
        param_1[0x75] = 0;
        param_1[0x76] = 0;
        param_1[0x77] = 0;
        if (iVar6 != 0) {
          param_1[0x78] = 0;
          param_1[0x79] = 0;
          param_1[0x7a] = 0;
          param_1[0x7b] = 0;
          func_0x0c196174(iVar6,0x16,param_1);
          FUN_0c17a1f8(&pbStack_44,0,0x1c);
          uStack_3c = 0x16;
          pbStack_44 = param_1;
          pbStack_40 = param_1;
          pbStack_34 = (byte *)iVar6;
          iVar6 = func_0x0c1961f4(param_1 + 0xb4,&pbStack_44,1);
          if (iVar6 == 1) {
            func_0x0c1961f4(param_1 + 0xb4,&pbStack_44,0);
          }
        }
      }
      param_1[0xe] = param_1[0xe] | 8;
      return;
    }
    *(uint *)(param_1 + 0x70) = uRam20101364;
    *(uint *)(param_1 + 0x74) = uVar8;
    if (uVar8 == 0) {
      iVar7 = 0;
      iVar6 = 0;
    }
    else {
      uVar9 = FUN_0c17d984();
      param_1[0x58] = 0;
      param_1[0x59] = 0;
      param_1[0x5a] = 0;
      param_1[0x5b] = 0;
      param_1[0x5c] = 0;
      param_1[0x5d] = 0;
      param_1[0x5e] = 0;
      param_1[0x5f] = 0;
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
      param_1[0x90] = 0;
      param_1[0x91] = 0;
      param_1[0x92] = 0;
      param_1[0x93] = 0;
      param_1[0x94] = 0;
      uVar10 = uRam20101364;
      param_1[0x95] = 0;
      param_1[0x96] = 0;
      param_1[0x97] = 0;
      param_1[0x78] = 0;
      param_1[0x79] = 0;
      param_1[0x7a] = 0;
      param_1[0x7b] = 0;
      *(ushort *)(param_1 + 0x9c) = *(ushort *)(param_1 + 0x9c) & 0xfc00;
      iVar6 = FUN_0c13d780(uVar10,0x80);
      if ((iVar6 == 0) && (iVar6 = FUN_0c1670ec(1,pbRam20101360), iVar6 == 0)) {
        return;
      }
      pbVar11 = pbRam20101360;
      uVar10 = pbRam20101360[0xe] & 8;
      if ((pbRam20101360[0xe] & 8) != 0) {
        return;
      }
      iVar6 = FUN_0c13d740(uRam20101364,4);
      if (iVar6 != 0) {
        uVar8 = FUN_0c13d798(uRam20101364);
        if (*(int *)(pbVar11 + 0x7c) == 0) {
          if (uVar8 == 0) {
LAB_0c16836a:
            uVar3 = uVar8;
            if (uRam20101364 == uVar8) goto LAB_0c168178;
            func_0x0c196174(uVar8,0x13,pbRam20101360);
            uVar8 = (uint)pbVar11[0xe];
            if ((int)(uVar8 << 0x1e) < 0) {
              uRam20101364 = 0;
              uVar8 = (uint)pbVar11[0xe];
            }
            uVar10 = (uVar8 << 0x1e) >> 0x1f;
            if (-1 < (int)(uVar8 << 0x1e)) {
              func_0x0c196174(uRam20101364,0x12,pbRam20101360);
              bVar1 = pbVar11[0xe];
              uVar3 = uRam20101364;
              goto joined_r0x0c1683a6;
            }
          }
          else {
LAB_0c168158:
            FUN_0c13c548(uRam20101364);
            uVar3 = uRam20101364;
            if ((-1 < (int)((uint)pbVar11[0xe] << 0x1e)) ||
               (uRam20101364 = 0, uVar3 = uRam20101364, -1 < (int)((uint)pbVar11[0xe] << 0x1e)))
            goto LAB_0c168178;
          }
        }
        else {
          uVar3 = FUN_0c13d798(*(int *)(pbVar11 + 0x7c));
          if (uVar8 == uVar3) {
            if (uVar8 == 0) {
              uVar8 = *(uint *)(pbVar11 + 0x7c);
              goto LAB_0c16836a;
            }
            FUN_0c13c548(uRam20101364);
            bVar1 = pbVar11[0xe];
            uVar3 = uRam20101364;
joined_r0x0c1683a6:
            uRam20101364 = uVar3;
            if ((int)((uint)bVar1 << 0x1e) < 0) {
              bVar1 = pbVar11[0xe];
              uVar3 = uVar10;
              uRam20101364 = uVar10;
joined_r0x0c1683b2:
              if ((int)((uint)bVar1 << 0x1e) < 0) goto LAB_0c167e54;
            }
          }
          else {
            iVar6 = *(int *)(pbVar11 + 0x7c);
            if (uVar3 == 0) {
              if ((iVar6 != 0) &&
                 (func_0x0c196174(iVar6,0x13,pbRam20101360), (int)((uint)pbVar11[0xe] << 0x1e) < 0))
              {
                bVar1 = pbVar11[0xe];
                uRam20101364 = 0;
                goto joined_r0x0c1684c2;
              }
            }
            else if ((iVar6 != 0) &&
                    (func_0x0c196174(iVar6,0x14,pbRam20101360),
                    (int)((uint)pbVar11[0xe] << 0x1e) < 0)) {
              bVar1 = pbVar11[0xe];
              uRam20101364 = uVar10;
joined_r0x0c1684c2:
              if ((int)((uint)bVar1 << 0x1e) < 0) goto LAB_0c167e54;
            }
            if (uVar8 != 0) goto LAB_0c168158;
            func_0x0c196174(uRam20101364,0x12,pbRam20101360);
            uVar3 = uRam20101364;
            if ((int)((uint)pbVar11[0xe] << 0x1e) < 0) {
              bVar1 = pbVar11[0xe];
              uRam20101364 = 0;
              uVar3 = uVar8;
              goto joined_r0x0c1683b2;
            }
          }
LAB_0c168178:
          *(uint *)(pbVar11 + 0x7c) = uVar3;
        }
      }
LAB_0c167e54:
      if (((int)((uint)param_1[0xe] << 0x1e) < 0) &&
         (uRam20101364 = 0, (int)((uint)param_1[0xe] << 0x1e) < 0)) {
        uRam20101364 = 0;
        return;
      }
      if (pbRam20101360[0xd] == 2) {
        if (*(int *)(param_1 + 0x18) == 0) {
          uVar9 = FUN_0c1791ec(0x1c052efd,400,param_1);
          *(undefined4 *)(param_1 + 0x18) = uVar9;
          iVar6 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x40);
          iVar7 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x44);
          goto LAB_0c167e7c;
        }
        FUN_0c179314();
        FUN_0c1792cc(*(undefined4 *)(param_1 + 0x18),400);
        FUN_0c179298(*(undefined4 *)(param_1 + 0x18));
      }
      iVar6 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x40);
      iVar7 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x44);
    }
  }
LAB_0c167e7c:
  *(int *)(param_1 + 0x50) = iVar6;
  *(int *)(param_1 + 0x54) = iVar7;
  *(int *)(param_1 + 0x60) = (*(int *)(param_1 + 0x60) + iVar6) / 2;
  *(int *)(param_1 + 100) = (*(int *)(param_1 + 100) + iVar7) / 2;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
  bVar1 = param_1[300];
  uVar10 = (uint)bVar1;
  uVar9 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + uVar10 * 0xc + 0xcc) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + uVar10 * 0xc + 0xd0) = uVar9;
  iVar7 = *(int *)(param_1 + 0x15c);
  if (iVar7 == 0) {
    iVar7 = FUN_0c17d984();
    iVar6 = *(int *)(param_1 + 0x50);
  }
  *(int *)(param_1 + uVar10 * 0xc + 0xd4) = iVar7;
  if (param_1[0x12d] < 8) {
    param_1[0x12d] = param_1[0x12d] + 1;
  }
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  param_1[300] = bVar1 + 1 & 7;
  if (iVar6 <= (int)(uint)param_1[0x2c]) {
    iVar6 = *(int *)(param_1 + 0x54);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar6 <= (int)(uint)param_1[0x2c]) {
      bVar1 = param_1[0x160];
      pbVar11 = pbRam20101360;
      goto joined_r0x0c167fcc;
    }
  }
  param_1[0x9d] = param_1[0x9d] | 2;
  bVar1 = param_1[0x160];
  pbVar11 = pbRam20101360;
joined_r0x0c167fcc:
  pbRam20101360 = pbVar11;
  if (bVar1 != 0) {
    FUN_0c17a1f8(&pbStack_44,0,0x1c);
    uStack_3c = 0xf;
    pbStack_44 = param_1;
    pbStack_40 = param_1;
    pbStack_34 = pbVar11;
    iVar6 = func_0x0c1961f4(param_1 + 0xb4,&pbStack_44,1);
    if (iVar6 == 1) {
      func_0x0c1961f4(param_1 + 0xb4,&pbStack_44,0);
    }
  }
  if ((((uRam20101364 != 0) &&
       (((iVar6 = FUN_0c13d780(uRam20101364,0x80), pbVar11 = pbRam20101360, param_1[0x160] == 0 ||
         (func_0x0c196174(uRam20101364,0xf,pbRam20101360), -1 < (int)((uint)pbVar11[0xe] << 0x1e)))
        || (uRam20101364 = 0, -1 < (int)((uint)pbVar11[0xe] << 0x1e))))) &&
      (((pbVar11 = pbRam20101360, iVar6 != 0 ||
        (func_0x0c196174(uRam20101364,2,pbRam20101360), -1 < (int)((uint)pbVar11[0xe] << 0x1e))) ||
       (uRam20101364 = 0, -1 < (int)((uint)pbVar11[0xe] << 0x1e))))) &&
     (-1 < (int)((uint)pbRam20101360[0xe] << 0x1c))) {
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_0c14326c();
    }
    FUN_0c16a204(param_1);
    uVar10 = (uint)param_1[0xe];
    if ((int)(uVar10 << 0x1e) < 0) {
      uRam20101364 = 0;
      uVar10 = (uint)param_1[0xe];
      if ((int)(uVar10 << 0x1e) < 0) {
        uRam20101364 = 0;
        return;
      }
    }
    if (((*(int *)(param_1 + 0x78) == 0) && (-1 < (int)((uint)param_1[0x9d] << 0x1f))) &&
       (pbVar11 = *(byte **)(param_1 + 0x70), pbVar11 != (byte *)0x0)) {
      do {
        iVar6 = FUN_0c13d740(pbVar11,0x8000);
        pbVar2 = pbRam20101360;
        if (iVar6 == 0) {
          uVar8 = *(uint *)(param_1 + 0x50);
          iVar6 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
          uVar10 = *(uint *)(param_1 + 0x54);
          if (((int)(uint)pbRam20101360[0x2e] <= iVar6) ||
             (iVar7 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f),
             (int)(uint)pbRam20101360[0x2e] <= iVar7)) {
            uVar8 = uVar8 + *(int *)(param_1 + 0x90);
            uVar10 = uVar10 + *(int *)(param_1 + 0x94);
            iVar6 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
            iVar7 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
          }
          *(uint *)(param_1 + 0x90) = uVar8;
          *(uint *)(param_1 + 0x94) = uVar10;
          if (((int)(uint)pbVar2[0x2f] < iVar6) || ((int)(uint)pbVar2[0x2f] < iVar7)) {
            if (iVar7 < iVar6) {
              if ((int)uVar8 < 1) {
                iVar6 = 1;
              }
              else {
                iVar6 = 2;
              }
            }
            else if ((int)uVar10 < 1) {
              iVar6 = 4;
            }
            else {
              iVar6 = 8;
            }
            *(ushort *)(param_1 + 0x9c) =
                 (ushort)(iVar6 << 4) | 0x100 | *(ushort *)(param_1 + 0x9c) & 0xfe0f;
            func_0x0c196174(pbVar11,0xf);
            pbVar2 = pbRam20101360;
            if (((int)((uint)param_1[0xe] << 0x1e) < 0) &&
               (uRam20101364 = 0, (int)((uint)param_1[0xe] << 0x1e) < 0)) goto LAB_0c16827e;
            FUN_0c17a1f8(&pbStack_44,0,0x1c);
            pbStack_44 = pbVar2;
            pbStack_40 = pbVar2;
            uStack_3c = 0xf;
            pbStack_34 = pbVar11;
            iVar6 = func_0x0c1961f4(pbVar2 + 0xb4,&pbStack_44,1);
            if (iVar6 == 1) {
              func_0x0c1961f4(pbVar2 + 0xb4,&pbStack_44,0);
            }
            if ((int)((uint)pbRam20101360[0xe] << 0x1e) < 0) {
              uRam20101364 = 0;
            }
          }
          break;
        }
        pbVar11 = (byte *)FUN_0c143f18(pbVar11);
      } while (pbVar11 != (byte *)0x0);
      uVar10 = (uint)param_1[0xe];
    }
    if ((int)(uVar10 << 0x1e) < 0) {
LAB_0c16827e:
      uRam20101364 = 0;
      if ((int)((uint)param_1[0xe] << 0x1e) < 0) {
        uRam20101364 = 0;
        return;
      }
    }
    if (((param_1[0xd] != 2) && (uRam20101364 != 0)) &&
       (iVar6 = FUN_0c13d780(uRam20101364,0x80), *(int *)(param_1 + 0x78) == 0)) {
      if (-1 < (int)((uint)param_1[0xe] << 0x1f)) {
        uVar10 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x10));
        if (*(ushort *)(pbRam20101360 + 0x30) <= uVar10) {
          if ((iVar6 == 0) && (iVar7 = FUN_0c1670ec(5), iVar7 == 0)) {
            return;
          }
          param_1[0xe] = param_1[0xe] | 1;
          uVar9 = FUN_0c17d984();
          *(undefined4 *)(param_1 + 0x14) = uVar9;
          if ((param_1[0xd] == 2) && (*(int *)(param_1 + 0x18) != 0)) {
            FUN_0c1792cc(*(int *)(param_1 + 0x18),100);
          }
        }
        if (*(int *)(param_1 + 0x78) != 0) {
          return;
        }
        if (-1 < (int)((uint)param_1[0xe] << 0x1f)) {
          return;
        }
      }
      uVar10 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x14));
      if ((*(ushort *)(pbRam20101360 + 0x32) < uVar10) &&
         ((iVar6 != 0 || (iVar6 = FUN_0c1670ec(6), iVar6 != 0)))) {
        uVar9 = FUN_0c17d984();
        *(undefined4 *)(param_1 + 0x14) = uVar9;
      }
    }
  }
  return;
}


