//  @ 0xc4a07c0  (thumb)

int FUN_0c4a07c0(uint *param_1,undefined4 *param_2,int param_3,float *param_4,ushort param_5,
                undefined4 param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_8c;
  uint uStack_88;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int aiStack_48 [4];
  undefined4 uStack_38;
  uint *puStack_34;
  undefined4 uStack_2c;
  
  uStack_68 = 0;
  uStack_64 = 0;
  uVar12 = (uint)param_5;
  func_0x0c4a2a80();
  if (((*(char *)(param_2 + 4) == '\x01') || (uVar12 - 0xb < 4)) || (uVar12 - 7 < 2)) {
    return 7;
  }
  if (param_2[0xb] == 0) {
    return 1;
  }
  if (param_2[10] == 0) {
    return 0;
  }
  uRam200e52ec = param_5;
  iRam200e5354 = 0;
  uRam200e5350 = 0;
  if (param_4 == (float *)0x0) {
    param_4 = (float *)0x200ae364;
  }
  uVar9 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (uVar9 < 0x1014) {
    if (0x1001 < uVar9) {
      uVar4 = 0x3e081;
      uVar9 = uVar9 - 0x1002 & 0xffff;
LAB_0c4a084c:
      if ((int)((uVar4 >> (uVar9 & 0xff)) << 0x1f) < 0) {
        iRam200e5354 = 1;
      }
    }
  }
  else {
    uVar9 = uVar9 - 0x1015 & 0xffff;
    if (uVar9 < 0x1e) {
      uVar4 = 0x21209095;
      goto LAB_0c4a084c;
    }
  }
  uVar9 = uVar12 + 0xdfff & 0xffff;
  sRam200e5362 = (ushort)(uVar9 < 9) << 8;
  if (iRam200e5354 == 0) {
    uVar9 = (uint)(8 < uVar9) << 0x1c;
  }
  else {
    uVar9 = 0;
  }
  if (uVar12 == 0xf) {
    uVar9 = 0;
  }
  iVar2 = func_0x0c49f1d0(param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (((*(ushort *)((int)param_1 + 0xe) - 0xc < 2) ||
      ((uVar4 = *(ushort *)((int)param_1 + 0xe) - 0xf, (uVar4 & 0xffff) < 10 &&
       ((int)((0x241U >> (uVar4 & 0xff)) << 0x1f) < 0)))) && (*(char *)(param_2 + 4) != '\x03')) {
    *(undefined1 *)(param_2 + 4) = 3;
    func_0x0c06b928(0x2c7a3db8);
  }
  uVar4 = *param_1;
  if ((uVar4 == 0) || (uVar6 = param_1[1], uVar6 == 0)) {
    return 3;
  }
  func_0x0c49e514(*param_2,param_2[1],&uStack_68,param_4);
  uVar7 = uStack_64;
  uStack_88 = uStack_68;
  func_0x0c49e514(param_2[2],param_2[1],&uStack_68,param_4);
  uVar11 = uStack_68;
  if ((int)uStack_88 <= (int)uStack_68) {
    uVar11 = uStack_88;
  }
  uVar10 = uStack_64;
  if ((int)uVar7 <= (int)uStack_64) {
    uVar10 = uVar7;
  }
  if ((int)uStack_88 < (int)uStack_68) {
    uStack_88 = uStack_68;
  }
  uStack_8c = uStack_64;
  if ((int)uStack_64 < (int)uVar7) {
    uStack_8c = uVar7;
  }
  func_0x0c49e514(param_2[2],param_2[3],&uStack_68,param_4);
  uVar13 = uStack_64;
  uVar7 = uStack_68;
  if ((int)uStack_68 <= (int)uVar11) {
    uVar11 = uStack_68;
  }
  if ((int)uStack_64 <= (int)uVar10) {
    uVar10 = uStack_64;
  }
  func_0x0c49e514(*param_2,param_2[3],&uStack_68,param_4);
  if ((int)uStack_68 <= (int)uVar11) {
    uVar11 = uStack_68;
  }
  uVar3 = *param_1;
  uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
  if ((int)uVar3 <= (int)uVar11) {
    uVar11 = uVar3;
  }
  if ((int)uStack_64 <= (int)uVar10) {
    uVar10 = uStack_64;
  }
  uVar5 = param_1[1];
  uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
  uStack_88 = uStack_88 & ~((int)uStack_88 >> 0x1f);
  if ((int)uVar5 <= (int)uVar10) {
    uVar10 = uVar5;
  }
  if ((int)uStack_88 < (int)uVar7) {
    uStack_88 = uVar7;
  }
  if ((int)uStack_88 < (int)uStack_68) {
    uStack_88 = uStack_68;
  }
  if ((int)uVar3 <= (int)uStack_88) {
    uStack_88 = uVar3;
  }
  uStack_8c = uStack_8c & ~((int)uStack_8c >> 0x1f);
  if ((int)uStack_8c < (int)uVar13) {
    uStack_8c = uVar13;
  }
  if ((int)uStack_8c < (int)uStack_64) {
    uStack_8c = uStack_64;
  }
  if ((int)uVar5 <= (int)uStack_8c) {
    uStack_8c = uVar5;
  }
  if (iRam200e52bc != 0) {
    if ((int)uVar11 < (int)uRam200e52c8) {
      uVar11 = uRam200e52c8;
    }
    if ((int)uVar10 < (int)uRam200e52cc) {
      uVar10 = uRam200e52cc;
    }
    if ((int)uRam200e52d0 <= (int)uStack_88) {
      uStack_88 = uRam200e52d0;
    }
    if ((int)uRam200e52d4 <= (int)uStack_8c) {
      uStack_8c = uRam200e52d4;
    }
  }
  if (*(char *)((int)param_2 + 0x32) == '\x01') {
    if ((0 < (int)(uStack_88 - uVar11)) || ((int)uVar10 < (int)uStack_8c)) {
      if (iRam200e52bc == 0) {
        uVar10 = 0;
        uVar11 = 0;
        uStack_8c = uVar6;
        uStack_88 = uVar4;
      }
      else {
        uStack_88 = uRam200e52d0;
        uStack_8c = uRam200e52d4;
        uVar10 = uRam200e52cc;
        uVar11 = uRam200e52c8;
      }
LAB_0c4a0a4e:
      fStack_5c = param_4[1];
      fStack_60 = *param_4;
      fStack_58 = param_4[2] + (fStack_60 + fStack_5c) * 0.0;
      fStack_54 = param_4[3];
      fStack_50 = param_4[4];
      fStack_4c = param_4[5] + (fStack_54 + fStack_50) * 0.0;
      uVar4 = func_0x0c49e2d0(uVar12);
      uVar12 = uRam200e5288;
      cVar1 = *(char *)((int)param_2 + 0x11);
      if (cVar1 == '\x02') {
        uVar6 = 0x200000;
      }
      else if (cVar1 == '\x03') {
        uVar6 = 0x300000;
      }
      else {
        uVar6 = (uint)(cVar1 == '\x01') * 0x100000;
      }
      cVar1 = *(char *)(param_2 + 4);
      if (cVar1 == '\x01') {
        uVar7 = 2;
      }
      else if (cVar1 == '\x02') {
        uVar7 = 1;
      }
      else if (cVar1 == '\0') {
        uVar7 = 3;
      }
      else {
        uVar7 = 0;
      }
      uVar13 = (uint)bRam200e5264;
      iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa00,
                              uRam200e5320 | uRam200e52c0 | uRam200e5358 | uRam200e5324 | uVar13 & 3
                              | uVar9 | uVar4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa02,param_6);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar9 = (uint)((uVar13 & 3) == 2);
      uVar4 = uVar6 | uVar9 * 0x2000000 | uVar7;
      iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa34,uVar4 | (uint)(param_3 == 0x1900) * 0x10 | 0x1000000)
      ;
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa3b,0x3f800000);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa3c,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0c49ea74(0x200e4b7c,0xa40,&fStack_60);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0c49ea74(0x200e4b7c,0xa41,&fStack_5c);
      if (iVar2 == 0) {
        iVar2 = func_0x0c49ea74(0x200e4b7c,0xa42,&fStack_58);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = func_0x0c49ea74(0x200e4b7c,0xa43,&fStack_54);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = func_0x0c49ea74(0x200e4b7c,0xa44,&fStack_50);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = func_0x0c49ea74(0x200e4b7c,0xa45,&fStack_4c);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = func_0x0c49ea74(0x200e4b7c,0xacd,param_4 + 2);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = func_0x0c49ea74(0x200e4b7c,0xace,param_4 + 5);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (((int)(param_2[9] << 0x1f) < 0) && (*(char *)(param_2 + 0xc) != '\0')) {
          if (param_2[5] != 0) {
            iStack_6c = param_2[5];
            iVar2 = func_0x0c4a238c(3,&iStack_6c);
            if (iVar2 != 0) {
              return iVar2;
            }
            param_2[6] = 0;
            param_2[7] = 0;
            param_2[5] = 0;
          }
          uVar6 = param_2[10] + 7 & 0xfffffff8;
          aiStack_48[0] = uVar6 + 0x10;
          aiStack_48[1] = 1;
          iVar2 = func_0x0c4a238c(2,aiStack_48);
          if (iVar2 != 0) {
            return iVar2;
          }
          puVar8 = (undefined4 *)((int)puStack_34 + (param_2[10] + 7 & 0xfffffff8));
          *puVar8 = 0;
          puVar8[1] = 0;
          *puStack_34 = param_2[10] + 7 >> 3 | 0x40000000;
          uVar6 = uVar6 + 8;
          puStack_34[1] = 0;
          func_0x0c4349f0(puStack_34 + 2,param_2[0xb],param_2[10]);
          *(undefined4 *)((int)puStack_34 + uVar6) = 0x70000000;
          puStack_34[(uVar6 >> 2) + 1] = 0;
          *(undefined1 *)(param_2 + 0xc) = 0;
          param_2[5] = uStack_38;
          param_2[6] = puStack_34;
          param_2[7] = uStack_2c;
          param_2[8] = aiStack_48[0];
        }
        if ((int)*param_1 < (int)uStack_88) {
          uStack_88 = *param_1 - uVar11;
        }
        else {
          uStack_88 = uStack_88 - uVar11;
        }
        uRam200e5290 = uStack_88 | (uStack_8c - uVar10) * 0x10000;
        if ((*(byte *)((int)param_2 + 0x32) - 2 < 2) || (*(byte *)((int)param_2 + 0x32) == 0)) {
          iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa1b,0x11000);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa3d,uVar12 >> 6);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa39,uVar11 | uVar10 << 0x10);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa3a,uRam200e5290);
          if (iVar2 != 0) {
            return iVar2;
          }
          if ((int)(param_2[9] << 0x1f) < 0) {
            iVar2 = func_0x0c49e904(0x200e4b7c,param_2[7],param_2[8]);
          }
          else {
            iVar2 = func_0x0c49e990(0x200e4b7c,param_2[10],param_2[0xb]);
          }
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        if ((*(byte *)((int)param_2 + 0x32) & 0xfd) == 1) {
          iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa1b,0x11000);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa3d,uVar12 >> 6);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa39,uVar11 | uVar10 << 0x10);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa3a,uRam200e5290);
          if (iVar2 != 0) {
            return iVar2;
          }
          if ((int)(param_2[9] << 0x1f) < 0) {
            iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa34,uVar4 | 0x1000200);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa02,param_2[0x10]);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = func_0x0c49e904(0x200e4b7c,param_2[7],param_2[8]);
          }
          else {
            iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa34,uVar7 | uVar9 << 0x19 | 0x1300200);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = func_0x0c49eaf6(0x200e4b7c,0xa02,param_2[0x10]);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = func_0x0c49e990(0x200e4b7c,param_2[0xf],param_2[0xe]);
          }
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        uRam200e5350 = 0;
        iRam200e5354 = 0;
        sRam200e5362 = 0;
        return 0;
      }
      return iVar2;
    }
  }
  else if ((0 < (int)(uStack_88 - uVar11)) && ((int)uVar10 < (int)uStack_8c)) goto LAB_0c4a0a4e;
  return 0;
}


