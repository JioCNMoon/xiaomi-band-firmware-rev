// FUN_0c3cba20 @ 0xc3cba20  (thumb)

int FUN_0c3cba20(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int extraout_r1;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  int iStack_2c;
  undefined4 *puStack_28;
  byte *pbStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  bVar1 = *param_2;
  bVar13 = (bVar1 & 1) == 0;
  pbVar7 = param_2;
  if (bVar13) {
    pbVar7 = param_2 + 1;
    bVar1 = bVar1 >> 1;
  }
  uVar9 = (uint)bVar1;
  if (!bVar13) {
    uVar9 = *(uint *)(pbVar7 + 4);
    pbVar7 = *(byte **)(pbVar7 + 8);
  }
  if (uVar9 < 8) {
    pbVar12 = pbVar7 + uVar9;
  }
  else {
    pbVar12 = pbVar7 + 7;
  }
  if (pbVar7 == pbVar12) {
LAB_0c3cbac0:
    if (uVar9 < 9) {
      pbVar12 = pbVar7 + uVar9;
    }
    else {
      pbVar12 = pbVar7 + 8;
    }
    if (pbVar7 == pbVar12) {
LAB_0c3cbb7a:
      if (*(int *)(param_1 + 0x7c) == 0) {
        FUN_0c3cb418(3,0x2cc1315c,0x2cc1314c,0xf1);
        return 0;
      }
      if (uVar9 != 0) {
        iVar4 = FUN_0c532b94();
        if (iVar4 == 0) {
          return 0;
        }
        FUN_0c532c24(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x68),
                     *(undefined4 *)(param_1 + 0x6c));
        return iVar4;
      }
      FUN_0c532b94(*(int *)(param_1 + 0x7c),0);
      return 0;
    }
    pbVar3 = pbVar7;
    pbVar2 = pbVar7 + 1;
    pbVar10 = pbVar12;
    if (*pbVar7 == 0x68) goto LAB_0c3cbaf0;
LAB_0c3cbade:
    pbVar8 = pbVar10;
    if (pbVar12 != pbVar2) {
      do {
        do {
          pbVar10 = pbVar8;
          pbVar8 = pbVar2 + 1;
          bVar1 = *pbVar2;
          pbVar3 = pbVar2;
          pbVar2 = pbVar8;
          if (bVar1 != 0x68) goto LAB_0c3cbade;
LAB_0c3cbaf0:
          if (pbVar12 == pbVar2) goto LAB_0c3cbb72;
          pbVar8 = pbVar10;
        } while (*pbVar2 != 0x74);
        if (pbVar12 == pbVar2 + 1) goto LAB_0c3cbb72;
        if (pbVar2[1] != 0x74) break;
        if (pbVar12 == pbVar3 + 3) goto LAB_0c3cbb72;
        if (pbVar2[2] != 0x70) break;
        if (pbVar12 == pbVar3 + 4) goto LAB_0c3cbb72;
        if (pbVar2[3] != 0x73) break;
        if (pbVar12 == pbVar3 + 5) goto LAB_0c3cbb72;
        if (pbVar2[4] != 0x3a) break;
        if (pbVar12 == pbVar2 + 5) goto LAB_0c3cbb72;
        if (pbVar2[5] != 0x2f) break;
        if (pbVar12 == pbVar2 + 6) goto LAB_0c3cbb72;
        pbVar8 = pbVar3;
      } while (pbVar2[6] == 0x2f);
      goto LAB_0c3cbade;
    }
LAB_0c3cbb72:
    if ((pbVar12 == pbVar10) || (pbVar7 != pbVar10)) goto LAB_0c3cbb7a;
  }
  else {
    pbVar3 = pbVar7;
    pbVar2 = pbVar7 + 1;
    pbVar10 = pbVar12;
    if (*pbVar7 == 0x68) goto LAB_0c3cba6a;
LAB_0c3cba5a:
    pbVar8 = pbVar10;
    if (pbVar12 != pbVar2) {
      do {
        do {
          pbVar10 = pbVar8;
          pbVar8 = pbVar2 + 1;
          bVar1 = *pbVar2;
          pbVar3 = pbVar2;
          pbVar2 = pbVar8;
          if (bVar1 != 0x68) goto LAB_0c3cba5a;
LAB_0c3cba6a:
          if (pbVar12 == pbVar2) goto LAB_0c3cbab8;
          pbVar8 = pbVar10;
        } while (*pbVar2 != 0x74);
        if (pbVar12 == pbVar2 + 1) goto LAB_0c3cbab8;
        if (pbVar2[1] != 0x74) break;
        if (pbVar12 == pbVar3 + 3) goto LAB_0c3cbab8;
        if (pbVar2[2] != 0x70) break;
        if (pbVar12 == pbVar3 + 4) goto LAB_0c3cbab8;
        if (pbVar2[3] != 0x3a) break;
        if (pbVar12 == pbVar3 + 5) goto LAB_0c3cbab8;
        if (pbVar2[4] != 0x2f) break;
        if (pbVar12 == pbVar2 + 5) goto LAB_0c3cbab8;
        pbVar8 = pbVar3;
      } while (pbVar2[5] == 0x2f);
      goto LAB_0c3cba5a;
    }
LAB_0c3cbab8:
    if ((pbVar12 == pbVar10) || (pbVar7 != pbVar10)) goto LAB_0c3cbac0;
  }
  if (*(int *)(param_1 + 0x84) == 0) {
    FUN_0c3cb418(3,0x2cc132a4,0x2cc13294,0xbc);
    return 0;
  }
  uStack_38 = 0;
  FUN_0c532c70(*(int *)(param_1 + 0x84),&puStack_28);
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbStack_24 = *(byte **)(param_2 + 8);
  }
  else {
    pbStack_24 = param_2 + 1;
  }
  uStack_20 = 0xc3cb4d5;
  puStack_28 = &uStack_38;
  iStack_1c = param_1;
  FUN_0c9c1db4(param_1 + 0x88);
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c3cb444(1,0x2cc13250,0x2cc13294,0xcd,*(int *)(param_1 + 0x80));
    bVar13 = (int)((uint)*(byte *)(param_1 + 0x50) << 0x1f) < 0;
    iVar4 = extraout_r1;
    if (bVar13) {
      iVar4 = *(int *)(param_1 + 0x58);
    }
    if (!bVar13) {
      iVar4 = param_1 + 0x51;
    }
    FUN_0c532cc4(*(undefined4 *)(param_1 + 0x84),iVar4,param_1,*(undefined4 *)(param_1 + 0x80),0);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  uVar5 = FUN_0c532c94(*(undefined4 *)(param_1 + 0x84),&puStack_28,param_1 + 0x80);
  FUN_0c9c1dcc(param_1 + 0x88);
  switch(uVar5) {
  case 0:
    FUN_0c3cb418(3,0x2cc1332c,0x2cc13294,0xdf);
    goto LAB_0c3cbcd6;
  case 1:
    break;
  case 2:
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      param_2 = *(byte **)(param_2 + 8);
    }
    else {
      param_2 = param_2 + 1;
    }
    FUN_0c3cb444(1,0x2cc132dc,0x2cc13294,0xd8,param_2);
    return 1;
  case 3:
    FUN_0c3cb444(1,0x2cc13304,0x2cc13294,0xdc,uStack_38);
    break;
  default:
    FUN_0c3cb418(3,0x2cc13358,0x2cc13294,0xe5,uVar5);
LAB_0c3cbcd6:
    uStack_2e = 0;
    uStack_34._1_3_ = (undefined3)uRam2cbf7344;
    uStack_34 = CONCAT31(uStack_34._1_3_,10);
    uStack_30 = (undefined1)((uint)uRam2cbf7344 >> 0x18);
    uStack_2f = uRam2cbf7348;
    if (*(int *)(param_1 + 0x7c) == 0) {
      FUN_0c3cb418(3,0x2cc1315c,0x2cc1314c,0xf1);
    }
    else {
      iVar4 = FUN_0c532b94(*(int *)(param_1 + 0x7c),(int)&uStack_34 + 1);
      if (iVar4 != 0) {
        FUN_0c532c24(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x68),
                     *(undefined4 *)(param_1 + 0x6c));
      }
    }
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
    return 0;
  }
  uVar5 = uStack_38;
  uVar9 = func_0x0c5975d8(uStack_38);
  if (uVar9 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar9 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar9 != 0) goto code_r0x0c3cbd64;
  }
  else {
    uVar11 = uVar9 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar11);
    uStack_34 = uVar11 | 1;
    uStack_30 = (undefined1)uVar9;
    uStack_2f = (undefined1)(uVar9 >> 8);
    uStack_2e = (undefined1)(uVar9 >> 0x10);
    uStack_2d = (undefined1)(uVar9 >> 0x18);
    iStack_2c = iVar4;
code_r0x0c3cbd64:
    iVar4 = func_0x0c595c58(iVar4,uVar5,uVar9);
  }
  iVar6 = *(int *)(param_1 + 0x7c);
  *(undefined1 *)(iVar4 + uVar9) = 0;
  if (iVar6 == 0) {
    FUN_0c3cb418(3,0x2cc1315c,0x2cc1314c,0xf1);
  }
  else {
    if ((int)(uStack_34 << 0x1f) < 0) {
      iVar4 = iStack_2c;
      if (CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30))) == 0) {
code_r0x0c3cbd7e:
        FUN_0c532b94(iVar6,0);
        goto code_r0x0c3cbc96;
      }
    }
    else {
      if ((byte)uStack_34 >> 1 == 0) goto code_r0x0c3cbd7e;
      iVar4 = (int)&uStack_34 + 1;
    }
    iVar4 = FUN_0c532b94(iVar6,iVar4);
    if (iVar4 != 0) {
      FUN_0c532c24(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x68),
                   *(undefined4 *)(param_1 + 0x6c));
      goto code_r0x0c3cbc98;
    }
  }
code_r0x0c3cbc96:
  iVar4 = 0;
code_r0x0c3cbc98:
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    return iVar4;
  }
  return iVar4;
}


