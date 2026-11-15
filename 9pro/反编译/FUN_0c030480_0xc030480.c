//  @ 0xc030480  (thumb)

void FUN_0c030480(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 uint param_6)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint *puStack_70;
  uint auStack_68 [4];
  uint auStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar10 = *(int *)(param_1 + 0x11e0);
  if (0 < iVar10) {
    puVar11 = (uint *)(param_2 + -4);
    uVar3 = 0x1ffffff;
    iVar6 = 0;
    puVar4 = puVar11;
    do {
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + 1;
      if ((int)*puVar4 <= (int)uVar3) {
        uVar3 = *puVar4;
      }
    } while (iVar6 != iVar10);
    iVar14 = LZCOUNT((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f));
    iVar16 = 0;
    iVar6 = uVar3 << (iVar14 - 1U & 0xff);
    puVar4 = auStack_68;
    puVar13 = auStack_58;
    do {
      while( true ) {
        puVar11 = puVar11 + 1;
        uVar3 = *puVar11;
        uVar7 = LZCOUNT((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) - 1;
        iVar5 = uVar3 << (uVar7 & 0xff);
        sVar2 = (short)(0x1fffffff / (iVar5 >> 0x10));
        iVar15 = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar2) >> 0x10);
        iVar8 = (iVar14 + 0x1c) - uVar7;
        iVar5 = (int)((uint6)((int6)(iVar6 + (int)((ulonglong)((longlong)iVar5 * (longlong)iVar15)
                                                  >> 0x20) * -8) * (int6)sVar2 +
                             (int6)iVar15 * 0x10000) >> 0x10);
        uVar3 = iVar8 - 0xe;
        if (-1 < (int)uVar3) break;
        uVar3 = 0xe - iVar8;
        iVar15 = 0x7fffffff >> (uVar3 & 0xff);
        iVar8 = -0x80000000 >> (uVar3 & 0xff);
        if (iVar15 < iVar8) {
          iVar9 = iVar8;
          if ((iVar5 <= iVar8) && (iVar9 = iVar5, iVar5 < iVar15)) {
            iVar9 = iVar15;
          }
        }
        else {
          iVar9 = iVar15;
          if ((iVar5 <= iVar15) && (iVar9 = iVar8, iVar8 < iVar5)) {
            iVar9 = iVar5;
          }
        }
        uVar3 = iVar9 << (uVar3 & 0xff);
        if ((int)uVar3 < 100) {
          uVar3 = 100;
        }
LAB_0c0304ee:
        iVar16 = iVar16 + 1;
        *puVar4 = uVar3;
        *puVar13 = 0x10000 / uVar3;
        puVar4 = puVar4 + 1;
        puVar13 = puVar13 + 1;
        if (iVar16 == iVar10) goto LAB_0c030550;
      }
      if ((int)uVar3 < 0x20) {
        uVar3 = iVar5 >> (uVar3 & 0xff);
        if ((int)uVar3 < 100) {
          uVar3 = 100;
        }
        goto LAB_0c0304ee;
      }
      iVar16 = iVar16 + 1;
      *puVar4 = 100;
      *puVar13 = 0x28f;
      puVar4 = puVar4 + 1;
      puVar13 = puVar13 + 1;
    } while (iVar16 != iVar10);
  }
LAB_0c030550:
  puStack_70 = auStack_58;
  iVar6 = *(int *)(param_1 + 0x121c);
  iVar14 = (param_6 & 1) + (iVar10 * iVar6 + *(int *)(param_1 + 0x11e4)) * 2 + param_6;
  iVar16 = (param_6 & 1) + param_6;
  if (*(char *)(param_1 + 0x1299) == '\x02') {
    iVar6 = (-iVar14 & 3U) + iVar10 * 0x14 + iVar14;
    iVar5 = (-iVar14 & 3U) + iVar14;
    iVar8 = (-iVar6 & 3U) + iVar6;
    iVar14 = iVar6 + iVar10 * 100 + (-iVar6 & 3U);
    func_0x0c034a2c(iVar8,iVar5,param_3,param_2 + 0x7c,*(undefined4 *)(param_1 + 0x11e8),iVar10,
                    *(undefined4 *)(param_1 + 0x13e0));
    FUN_0c02c1bc(param_2 + 0x50,param_1 + 0x1280,param_1 + 0x129c,param_1 + 0x122c,param_2 + 0x18c,
                 iVar8,iVar5,*(undefined4 *)(param_1 + 0x11e8),*(undefined4 *)(param_1 + 0x11e0),
                 *(undefined4 *)(param_1 + 0x13e0));
    FUN_0c03041c(param_1,param_2,param_5);
    func_0x0c030820(iVar16,param_4 + *(int *)(param_1 + 0x121c) * -2,param_2 + 0x50,param_2 + 0x7c,
                    auStack_68,*(undefined4 *)(param_1 + 0x11e8),*(undefined4 *)(param_1 + 0x11e0),
                    *(int *)(param_1 + 0x121c));
  }
  else {
    param_4 = param_4 + iVar6 * -2;
    if (0 < iVar10) {
      iVar8 = 0;
      iVar6 = iVar6 + *(int *)(param_1 + 0x11e8);
      iVar5 = iVar16;
      do {
        func_0x0c031b20(iVar5,param_4,auStack_68[iVar8],iVar6);
        iVar10 = *(int *)(param_1 + 0x11e0);
        iVar8 = iVar8 + 1;
        param_4 = param_4 + *(int *)(param_1 + 0x11e8) * 2;
        iVar6 = *(int *)(param_1 + 0x11e8) + *(int *)(param_1 + 0x121c);
        iVar5 = iVar5 + iVar6 * 2;
      } while (iVar8 < iVar10);
    }
    func_0x0c034bd4(param_2 + 0x50,0,iVar10 * 10);
    *(undefined4 *)(param_2 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 0x122c) = 0;
  }
  if (*(int *)(param_1 + 0x1234) == 0) {
    uVar3 = brainpoolP256r1((int)((uint6)((int6)*(int *)(param_2 + 0x18c) * 0x5555 + 0x8000000) >>
                                 0x10));
    lVar1 = (longlong)
            (int)((uint6)((int6)(short)*(undefined4 *)(param_2 + 0x184) * 0x30000 + 0x100000000) >>
                 0x10) * 10000;
    uVar7 = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    uVar12 = LZCOUNT((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) - 1;
    iVar8 = uVar7 << (uVar12 & 0xff);
    iVar10 = LZCOUNT((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f));
    sVar2 = (short)(0x1fffffff / (iVar8 >> 0x10));
    iVar5 = uVar3 << (iVar10 - 1U & 0xff);
    iVar6 = (iVar10 + 0x1c) - uVar12;
    iVar10 = (int)((ulonglong)((longlong)iVar5 * (longlong)sVar2) >> 0x10);
    uVar3 = iVar6 - 0xe;
    iVar10 = (int)((uint6)((int6)(iVar5 + (int)((ulonglong)((longlong)iVar8 * (longlong)iVar10) >>
                                               0x20) * -8) * (int6)sVar2 + (int6)iVar10 * 0x10000)
                  >> 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0xe - iVar6;
      iVar6 = -0x80000000 >> (uVar3 & 0xff);
      iVar5 = 0x7fffffff >> (uVar3 & 0xff);
      if (iVar5 < iVar6) {
        iVar8 = iVar6;
        if ((iVar10 <= iVar6) && (iVar8 = iVar10, iVar10 < iVar5)) {
          iVar8 = iVar5;
        }
      }
      else {
        iVar8 = iVar5;
        if ((iVar10 <= iVar5) && (iVar8 = iVar10, iVar10 < iVar6)) {
          iVar8 = iVar6;
        }
      }
      iVar8 = iVar8 << (uVar3 & 0xff);
    }
    else {
      iVar8 = 0;
      if ((int)uVar3 < 0x20) {
        iVar8 = iVar10 >> (uVar3 & 0xff);
      }
    }
  }
  else {
    iVar8 = 0xa3d70a;
  }
  func_0x0c033134(param_1,&uStack_48,iVar16,iVar8,iVar14);
  orb_multitest(param_1,param_2 + 0x10,&uStack_48,param_1 + 0x1190,iVar14);
  func_0x0c0332cc(param_2 + 400,param_2 + 0x1a0,iVar16,param_2 + 0x10,puStack_70,
                  *(undefined4 *)(param_1 + 0x11e8),*(undefined4 *)(param_1 + 0x11e0),
                  *(undefined4 *)(param_1 + 0x121c),*(undefined4 *)(param_1 + 0x13e0),iVar14);
  *(undefined4 *)(param_1 + 0x1190) = uStack_48;
  *(undefined4 *)(param_1 + 0x1194) = uStack_44;
  *(undefined4 *)(param_1 + 0x1198) = uStack_40;
  *(undefined4 *)(param_1 + 0x119c) = uStack_3c;
  *(undefined4 *)(param_1 + 0x11a0) = uStack_38;
  *(undefined4 *)(param_1 + 0x11a4) = uStack_34;
  *(undefined4 *)(param_1 + 0x11a8) = uStack_30;
  *(undefined4 *)(param_1 + 0x11ac) = uStack_2c;
  return;
}


