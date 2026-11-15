// bthci_receive @ 0xc01d214  (thumb)

uint bthci_receive(int *param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6,
                  int param_7,short param_8,uint param_9,undefined4 param_10)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [4];
  short sStack_3c;
  short sStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar9 = param_1[2];
  iVar11 = (int)*(short *)(*(int *)(iVar9 + 0x58) +
                          (param_7 * *(int *)(iVar9 + 8) + *(int *)(iVar9 + 8) + param_1[3]) * 2);
  iVar8 = (int)param_8;
  iVar13 = *(int *)(iVar9 + 0x5c) + iVar11;
  uVar5 = (uint)*(byte *)(*(int *)(iVar9 + 0x5c) + iVar11);
  uStack_44 = param_4;
  if (((param_7 != -1) && ((int)(*(byte *)(iVar13 + uVar5) + 0xc) < (int)param_4)) &&
     (2 < (int)param_3)) {
    param_7 = param_7 + -1;
    iVar8 = (int)param_3 >> 1;
    iVar9 = param_2 + (param_3 & 0xfffffffe);
    if (param_5 == 1) {
      param_9 = param_9 & 1 | param_9 << 1;
      FUN_0c01ca64(param_1,auStack_40,param_2,iVar9,iVar8,&uStack_44,1,1,param_7,0,&param_9);
      uStack_48 = uStack_30;
      uVar5 = 1;
      sVar1 = sStack_3c;
      sVar2 = sStack_38;
    }
    else {
      uVar5 = (int)(param_5 + 1) >> 1;
      FUN_0c01ca64(param_1,auStack_40,param_2,iVar9,iVar8,&uStack_44,uVar5,param_5,param_7,0,
                   &param_9);
      uStack_48 = uStack_30;
      sVar1 = sStack_3c;
      sVar2 = sStack_38;
      if ((1 < (int)param_5) && ((uStack_30 & 0x3fff) != 0)) {
        if ((int)uStack_30 < 0x2001) {
          uStack_34 = uStack_34 + ((iVar8 << 3) >> (5U - param_7 & 0xff));
          uStack_34 = uStack_34 & (int)uStack_34 >> 0x1f;
        }
        else {
          uStack_34 = uStack_34 - ((int)uStack_34 >> (4U - param_7 & 0xff));
        }
      }
    }
    uVar10 = (int)(uStack_44 - uStack_34) / 2;
    if ((int)uStack_44 <= (int)uVar10) {
      uVar10 = uStack_44;
    }
    uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
    iVar11 = param_1[8] - iStack_2c;
    param_1[8] = iVar11;
    iVar13 = uStack_44 - uVar10;
    if (param_6 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = (param_3 & 0xfffffffe) + param_6;
    }
    if (iVar13 <= (int)uVar10) {
      uVar3 = bthci_receive(param_1,param_2,iVar8,uVar10,uVar5,param_6,param_7,
                            ((int)param_8 * (int)sVar1 + 0x4000) * 2 >> 0x10,param_9,param_10);
      iVar11 = uVar10 - (iVar11 - param_1[8]);
      if ((0x18 < iVar11) && (uStack_48 != 0)) {
        iVar13 = iVar13 + iVar11 + -0x18;
      }
      iVar8 = bthci_receive(param_1,iVar9,iVar8,iVar13,uVar5,iVar12,param_7,
                            ((int)param_8 * (int)sVar2 + 0x4000) * 2 >> 0x10,
                            (int)param_9 >> (uVar5 & 0xff),param_10);
      return iVar8 << ((int)param_5 >> 1 & 0xffU) | uVar3;
    }
    iVar9 = bthci_receive(param_1,iVar9,iVar8,iVar13,uVar5,iVar12,param_7,
                          ((int)param_8 * (int)sVar2 + 0x4000) * 2 >> 0x10,
                          (int)param_9 >> (uVar5 & 0xff),param_10);
    iVar13 = iVar13 - (iVar11 - param_1[8]);
    if ((0x18 < iVar13) && (uStack_48 != 0x4000)) {
      uVar10 = uVar10 + iVar13 + -0x18;
    }
    uVar5 = bthci_receive(param_1,param_2,iVar8,uVar10,uVar5,param_6,param_7,
                          ((int)param_8 * (int)sVar1 + 0x4000) * 2 >> 0x10,param_9,param_10);
    return iVar9 << ((int)param_5 >> 1 & 0xffU) | uVar5;
  }
  uVar3 = (int)(uVar5 + 1) >> 1;
  iVar11 = param_4 - 1;
  uVar10 = uVar3;
  if (iVar11 <= (int)(uint)*(byte *)(iVar13 + uVar3)) {
    uVar10 = 0;
    uVar5 = uVar3;
  }
  uVar4 = (int)(uVar10 + uVar5 + 1) >> 1;
  uVar3 = uVar4;
  if (iVar11 <= (int)(uint)*(byte *)(iVar13 + uVar4)) {
    uVar3 = uVar10;
    uVar5 = uVar4;
  }
  uVar4 = (int)(uVar5 + uVar3 + 1) >> 1;
  uVar10 = uVar4;
  if (iVar11 <= (int)(uint)*(byte *)(iVar13 + uVar4)) {
    uVar10 = uVar3;
    uVar5 = uVar4;
  }
  uVar4 = (int)(uVar5 + uVar10 + 1) >> 1;
  uVar3 = uVar4;
  if (iVar11 <= (int)(uint)*(byte *)(iVar13 + uVar4)) {
    uVar3 = uVar10;
    uVar5 = uVar4;
  }
  uVar4 = (int)(uVar5 + uVar3 + 1) >> 1;
  uVar10 = uVar4;
  if (iVar11 <= (int)(uint)*(byte *)(iVar13 + uVar4)) {
    uVar10 = uVar3;
    uVar5 = uVar4;
  }
  uVar4 = (int)(uVar5 + uVar10 + 1) >> 1;
  uVar3 = uVar4;
  if (iVar11 <= (int)(uint)*(byte *)(iVar13 + uVar4)) {
    uVar3 = uVar10;
    uVar5 = uVar4;
  }
  if (uVar3 == 0) {
    if ((int)((uint)*(byte *)(iVar13 + uVar5) - iVar11) < (int)param_4) goto LAB_0c01d4a6;
LAB_0c01d4ac:
    uVar5 = param_1[1];
    if (uVar5 != 0) {
      uVar5 = (1 << (param_5 & 0xff)) - 1;
      param_9 = uVar5 & param_9;
      if (param_9 != 0) {
        if (param_6 == 0) {
          if (0 < (int)param_3) {
            psVar7 = (short *)(param_2 + -2);
            psVar6 = psVar7 + param_3;
            do {
              iVar9 = param_1[10] * 0x19660d + 0x3c6ef35f;
              param_1[10] = iVar9;
              psVar7 = psVar7 + 1;
              *psVar7 = (short)(iVar9 >> 0x14);
            } while (psVar6 != psVar7);
          }
        }
        else {
          uVar5 = param_9;
          if (0 < (int)param_3) {
            psVar7 = (short *)(param_6 + -2);
            psVar6 = (short *)(param_2 + -2);
            psVar14 = psVar7 + param_3;
            do {
              while( true ) {
                uVar10 = param_1[10] * 0x19660d + 0x3c6ef35f;
                param_1[10] = uVar10;
                psVar7 = psVar7 + 1;
                if ((uVar10 & 0x8000) != 0) break;
                psVar6 = psVar6 + 1;
                *psVar6 = *psVar7 + -4;
                if (psVar14 == psVar7) goto LAB_0c01d4fc;
              }
              psVar6 = psVar6 + 1;
              *psVar6 = *psVar7 + 4;
            } while (psVar7 != psVar14);
          }
        }
LAB_0c01d4fc:
        bes_rdtime(param_2,param_3,iVar8,param_1[0xb]);
        return uVar5;
      }
      func_0x0c034bd4(param_2,0,param_3 << 1);
      uVar5 = 0;
    }
  }
  else {
    if ((int)((uint)*(byte *)(iVar13 + uVar5) - iVar11) <
        (int)(iVar11 - (uint)*(byte *)(iVar13 + uVar3))) {
LAB_0c01d4a6:
      uVar3 = uVar5;
      if (uVar5 == 0) goto LAB_0c01d4ac;
    }
    iVar11 = *(byte *)(iVar13 + uVar3) + 1;
    iVar13 = param_1[8] - iVar11;
    param_1[8] = iVar13;
    while (iVar13 < 0) {
      iVar13 = iVar13 + iVar11;
      uVar3 = uVar3 - 1;
      param_1[8] = iVar13;
      if (uVar3 == 0) goto LAB_0c01d4ac;
      iVar11 = *(byte *)(*(int *)(iVar9 + 0x5c) + uVar3 +
                        (int)*(short *)(*(int *)(iVar9 + 0x58) +
                                       (*(int *)(iVar9 + 8) * (param_7 + 1) + param_1[3]) * 2)) + 1;
      iVar13 = iVar13 - iVar11;
      param_1[8] = iVar13;
    }
    if (7 < (int)uVar3) {
      uVar3 = (uVar3 & 7) + 8 << (((int)uVar3 >> 3) - 1U & 0xff);
    }
    if (*param_1 == 0) {
      uVar5 = FUN_0c01a744(param_2,param_3,uVar3,param_1[5],param_5,param_1[7],iVar8,param_10);
      return uVar5;
    }
    uVar5 = mm_malloc(param_2,param_3,uVar3,param_1[5],param_5,param_1[7],iVar8,param_1[1],
                      param_1[0xb],param_10);
  }
  return uVar5;
}


