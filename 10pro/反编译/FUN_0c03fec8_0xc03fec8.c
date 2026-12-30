// FUN_0c03fec8 @ 0xc03fec8  (thumb)

int FUN_0c03fec8(uint *param_1,undefined4 *param_2,int param_3,float *param_4,ushort param_5,
                undefined4 param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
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
  uVar14 = (uint)param_5;
  func_0x0c04cf84();
  if (((*(char *)(param_2 + 4) == '\x01') || (uVar14 - 0xb < 4)) || (uVar14 - 7 < 2)) {
    return 7;
  }
  if (param_2[0xb] == 0) {
    return 1;
  }
  if (param_2[10] == 0) {
    return 0;
  }
  if (param_4 == (float *)0x0) {
    param_4 = (float *)0x200c8bfc;
  }
  uRam200f98ec = param_5;
  iRam200f9954 = 0;
  uRam200f9950 = 0;
  uVar8 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (uVar8 < 0x1014) {
    if (uVar8 < 0x1002) goto LAB_0c03ff80;
    uVar4 = 0x3e081;
    uVar8 = uVar8 - 0x1002 & 0xffff;
  }
  else {
    uVar8 = uVar8 - 0x1015 & 0xffff;
    if (0x1d < uVar8) goto LAB_0c03ff80;
    uVar4 = 0x21209095;
  }
  if ((int)((uVar4 >> (uVar8 & 0xff)) << 0x1f) < 0) {
    iRam200f9954 = 1;
  }
LAB_0c03ff80:
  uVar8 = uVar14 + 0xdfff & 0xffff;
  sRam200f9962 = (ushort)(uVar8 < 9) << 8;
  if (iRam200f9954 == 0) {
    uVar8 = (uint)(8 < uVar8) << 0x1c;
  }
  else {
    uVar8 = 0;
  }
  if (uVar14 == 0xf) {
    uVar8 = 0;
  }
  iVar2 = FUN_0c03dca4(param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (((*(ushort *)((int)param_1 + 0xe) < 0x19) &&
      ((int)((0x120b000U >> (*(ushort *)((int)param_1 + 0xe) & 0xff)) << 0x1f) < 0)) &&
     (*(char *)(param_2 + 4) != '\x03')) {
    *(undefined1 *)(param_2 + 4) = 3;
    func_0x0c04cf7c(0x2cccd311);
  }
  uVar4 = *param_1;
  if ((uVar4 == 0) || (uVar9 = param_1[1], uVar9 == 0)) {
    return 3;
  }
  FUN_0c03cf70(*param_2,param_2[1],&uStack_68,param_4);
  uVar6 = uStack_64;
  uVar11 = uStack_68;
  FUN_0c03cf70(param_2[2],param_2[1],&uStack_68,param_4);
  uVar12 = uStack_68;
  if ((int)uVar11 <= (int)uStack_68) {
    uVar12 = uVar11;
  }
  uVar10 = uStack_64;
  if ((int)uVar6 <= (int)uStack_64) {
    uVar10 = uVar6;
  }
  if ((int)uVar11 < (int)uStack_68) {
    uVar11 = uStack_68;
  }
  uVar13 = uStack_64;
  if ((int)uStack_64 < (int)uVar6) {
    uVar13 = uVar6;
  }
  FUN_0c03cf70(param_2[2],param_2[3],&uStack_68,param_4);
  uVar15 = uStack_64;
  uVar6 = uStack_68;
  if ((int)uStack_68 <= (int)uVar12) {
    uVar12 = uStack_68;
  }
  if ((int)uStack_64 <= (int)uVar10) {
    uVar10 = uStack_64;
  }
  FUN_0c03cf70(*param_2,param_2[3],&uStack_68,param_4);
  if ((int)uStack_68 <= (int)uVar12) {
    uVar12 = uStack_68;
  }
  uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
  uVar3 = *param_1;
  uVar5 = param_1[1];
  if ((int)uVar3 <= (int)uVar12) {
    uVar12 = uVar3;
  }
  if ((int)uStack_64 <= (int)uVar10) {
    uVar10 = uStack_64;
  }
  uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
  uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
  if ((int)uVar5 <= (int)uVar10) {
    uVar10 = uVar5;
  }
  if ((int)uVar11 < (int)uVar6) {
    uVar11 = uVar6;
  }
  if ((int)uVar11 < (int)uStack_68) {
    uVar11 = uStack_68;
  }
  uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
  if ((int)uVar3 <= (int)uVar11) {
    uVar11 = uVar3;
  }
  if ((int)uVar13 < (int)uVar15) {
    uVar13 = uVar15;
  }
  if ((int)uVar13 < (int)uStack_64) {
    uVar13 = uStack_64;
  }
  if ((int)uVar5 <= (int)uVar13) {
    uVar13 = uVar5;
  }
  if (iRam200f98bc != 0) {
    if ((int)uVar12 < (int)uRam200f98c8) {
      uVar12 = uRam200f98c8;
    }
    if ((int)uVar10 < (int)uRam200f98cc) {
      uVar10 = uRam200f98cc;
    }
    if ((int)uRam200f98d0 <= (int)uVar11) {
      uVar11 = uRam200f98d0;
    }
    if ((int)uRam200f98d4 <= (int)uVar13) {
      uVar13 = uRam200f98d4;
    }
  }
  if (*(char *)((int)param_2 + 0x32) == '\x01') {
    if (((int)(uVar11 - uVar12) < 1) && ((int)uVar13 <= (int)uVar10)) {
      return 0;
    }
    uVar10 = uRam200f98cc;
    uVar11 = uRam200f98d0;
    uVar12 = uRam200f98c8;
    uVar13 = uRam200f98d4;
    if (iRam200f98bc == 0) {
      uVar10 = 0;
      uVar11 = uVar4;
      uVar12 = 0;
      uVar13 = uVar9;
    }
  }
  else {
    if ((int)(uVar11 - uVar12) < 1) {
      return 0;
    }
    if ((int)uVar13 <= (int)uVar10) {
      return 0;
    }
  }
  fStack_5c = param_4[1];
  fStack_60 = *param_4;
  fStack_58 = param_4[2] + (fStack_60 + fStack_5c) * 0.0;
  fStack_54 = param_4[3];
  fStack_50 = param_4[4];
  fStack_4c = param_4[5] + (fStack_54 + fStack_50) * 0.0;
  uVar4 = FUN_0c03cd2c(uVar14);
  uVar14 = uRam200f9888;
  cVar1 = *(char *)((int)param_2 + 0x11);
  if (cVar1 == '\x02') {
    uVar9 = 0x200000;
  }
  else if (cVar1 == '\x03') {
    uVar9 = 0x300000;
  }
  else {
    uVar9 = (uint)(cVar1 == '\x01') * 0x100000;
  }
  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x01') {
    uVar6 = 2;
  }
  else if (cVar1 == '\x02') {
    uVar6 = 1;
  }
  else if (cVar1 == '\0') {
    uVar6 = 3;
  }
  else {
    uVar6 = 0;
  }
  uVar15 = (uint)bRam200f9864;
  iVar2 = FUN_0c03d556(0x200f917c,0xa00,
             uRam200f9920 | uRam200f98c0 | uRam200f9958 | uRam200f9924 | uVar15 & 3 | uVar8 | uVar4)
  ;
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c03d556(0x200f917c,0xa02,param_6);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar8 = (uint)((uVar15 & 3) == 2);
  uVar4 = uVar9 | uVar8 * 0x2000000 | uVar6;
  iVar2 = FUN_0c03d556(0x200f917c,0xa34,uVar4 | (uint)(param_3 == 0x1900) * 0x10 | 0x1000000);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c03d556(0x200f917c,0xa3b,0x3f800000);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c03d556(0x200f917c,0xa3c,0);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c03d4d4(0x200f917c,0xa40,&fStack_60);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c03d4d4(0x200f917c,0xa41,&fStack_5c);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c03d4d4(0x200f917c,0xa42,&fStack_58);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c03d4d4(0x200f917c,0xa43,&fStack_54);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c03d4d4(0x200f917c,0xa44,&fStack_50);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c03d4d4(0x200f917c,0xa45,&fStack_4c);
  if (iVar2 == 0) {
    iVar2 = FUN_0c03d4d4(0x200f917c,0xacd,param_4 + 2);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0c03d4d4(0x200f917c,0xace,param_4 + 5);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((int)(param_2[9] << 0x1f) < 0) && (*(char *)(param_2 + 0xc) != '\0')) {
      if (param_2[5] != 0) {
        iStack_6c = param_2[5];
        iVar2 = FUN_0c04424c(3,&iStack_6c);
        if (iVar2 != 0) {
          return iVar2;
        }
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[5] = 0;
      }
      uVar9 = param_2[10] + 7 & 0xfffffff8;
      aiStack_48[0] = uVar9 + 0x10;
      aiStack_48[1] = 1;
      iVar2 = FUN_0c04424c(2,aiStack_48);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar7 = (undefined4 *)((int)puStack_34 + (param_2[10] + 7 & 0xfffffff8));
      *puVar7 = 0;
      puVar7[1] = 0;
      *puStack_34 = param_2[10] + 7 >> 3 | 0x40000000;
      uVar9 = uVar9 + 8;
      puStack_34[1] = 0;
      FUN_0c0004cc(puStack_34 + 2,param_2[0xb],param_2[10]);
      *(undefined4 *)((int)puStack_34 + uVar9) = 0x70000000;
      puStack_34[(uVar9 >> 2) + 1] = 0;
      *(undefined1 *)(param_2 + 0xc) = 0;
      param_2[5] = uStack_38;
      param_2[6] = puStack_34;
      param_2[7] = uStack_2c;
      param_2[8] = aiStack_48[0];
    }
    if ((int)*param_1 < (int)uVar11) {
      uVar11 = *param_1 - uVar12;
    }
    else {
      uVar11 = uVar11 - uVar12;
    }
    uRam200f9890 = uVar11 | (uVar13 - uVar10) * 0x10000;
    if ((*(byte *)((int)param_2 + 0x32) - 2 < 2) || (*(byte *)((int)param_2 + 0x32) == 0)) {
      iVar2 = FUN_0c03d556(0x200f917c,0xa1b,0x11000);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c03d556(0x200f917c,0xa3d,uVar14 >> 6);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c03d556(0x200f917c,0xa39,uVar12 | uVar10 << 0x10);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c03d556(0x200f917c,0xa3a,uRam200f9890);
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((int)(param_2[9] << 0x1f) < 0) {
        iVar2 = FUN_0c03d364(0x200f917c,param_2[7],param_2[8]);
      }
      else {
        iVar2 = FUN_0c03d3f0(0x200f917c,param_2[10],param_2[0xb]);
      }
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    if ((*(byte *)((int)param_2 + 0x32) & 0xfd) == 1) {
      iVar2 = FUN_0c03d556(0x200f917c,0xa1b,0x11000);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c03d556(0x200f917c,0xa3d,uVar14 >> 6);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c03d556(0x200f917c,0xa39,uVar12 | uVar10 << 0x10);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c03d556(0x200f917c,0xa3a,uRam200f9890);
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((int)(param_2[9] << 0x1f) < 0) {
        iVar2 = FUN_0c03d556(0x200f917c,0xa34,uVar4 | 0x1000200);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0c03d556(0x200f917c,0xa02,param_2[0x10]);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0c03d364(0x200f917c,param_2[7],param_2[8]);
      }
      else {
        iVar2 = FUN_0c03d556(0x200f917c,0xa34,uVar6 | uVar8 << 0x19 | 0x1300200);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0c03d556(0x200f917c,0xa02,param_2[0x10]);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0c03d3f0(0x200f917c,param_2[0xf],param_2[0xe]);
      }
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    sRam200f9962 = 0;
    iRam200f9954 = 0;
    uRam200f9950 = 0;
    return 0;
  }
  return iVar2;
}


