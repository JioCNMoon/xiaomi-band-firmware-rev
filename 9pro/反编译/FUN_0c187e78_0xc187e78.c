//  @ 0xc187e78  (thumb)

int * FUN_0c187e78(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 *puStack_34;
  
  pbVar8 = (byte *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  do {
    bVar1 = *param_2;
    bVar14 = (bVar1 & 1) == 0;
    if (bVar14) {
      bVar1 = bVar1 >> 1;
    }
    pbVar12 = (byte *)(uint)bVar1;
    if (bVar14) {
      pbVar10 = param_2 + 1;
    }
    else {
      pbVar12 = *(byte **)(param_2 + 4);
      pbVar10 = *(byte **)(param_2 + 8);
    }
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      uVar7 = *(uint *)(param_3 + 4);
      pbVar5 = *(byte **)(param_3 + 8);
    }
    else {
      pbVar5 = param_3 + 1;
      uVar7 = (uint)(*param_3 >> 1);
    }
    if (pbVar12 < pbVar8) {
LAB_0c187ebe:
      pbVar11 = (byte *)&uStack_48;
      func_0x0c45e832(pbVar11,param_2,pbVar8,(int)pbVar12 - (int)pbVar8);
      puVar9 = (undefined4 *)param_1[1];
      if (puVar9 < (undefined4 *)param_1[2]) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = uStack_48;
          puVar9[1] = uStack_44;
          puVar9[2] = uStack_40;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
        }
        param_1[1] = (int)(puVar9 + 3);
        goto LAB_0c188036;
      }
      iVar13 = -0x55555555;
      uVar7 = ((int)puVar9 - *param_1 >> 2) * -0x55555555 + 1;
      if (uVar7 < 0x15555556) {
        uVar2 = param_1[2] - *param_1;
        uVar3 = 0x15555555;
        if ((uVar2 < 0x7fffffed) && (uVar3 = ((int)uVar2 >> 2) * 0x55555556, uVar3 < uVar7)) {
          uVar3 = uVar7;
        }
        FUN_0c187e34(auStack_3c,uVar3);
        if (puStack_34 != (undefined4 *)0x0) {
          *puStack_34 = uStack_48;
          puStack_34[1] = uStack_44;
          puStack_34[2] = uStack_40;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
        }
        puStack_34 = puStack_34 + 3;
        FUN_0c187908(param_1,auStack_3c);
        FUN_0c1878e0(auStack_3c);
LAB_0c188036:
        func_0x0c0761d8(pbVar11);
        return param_1;
      }
LAB_0c187f5a:
      uVar15 = func_0x0c064b80();
LAB_0c187f5e:
      uVar7 = (int)((ulonglong)uVar15 >> 0x20) - iVar13;
      if (uVar7 < 0x7fffffed) {
        uVar7 = ((int)uVar7 >> 2) * 0x55555556;
        if (uVar7 < (uint)uVar15) {
          uVar7 = (uint)uVar15;
        }
      }
      else {
        uVar7 = 0x15555555;
      }
      FUN_0c187e34(auStack_3c,uVar7);
      if (puStack_34 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(pbVar12 + 4);
        uVar6 = *(undefined4 *)(pbVar12 + 8);
        *puStack_34 = *(undefined4 *)pbVar12;
        puStack_34[1] = uVar4;
        puStack_34[2] = uVar6;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
      }
      puStack_34 = puStack_34 + 3;
      FUN_0c187908(param_1,auStack_3c);
      FUN_0c1878e0(auStack_3c);
    }
    else {
      pbVar11 = pbVar8;
      if (uVar7 != 0) {
        pbVar5 = (byte *)func_0x0c076fb6(pbVar10 + (int)pbVar8,pbVar10 + (int)pbVar12,pbVar5,
                                         pbVar5 + uVar7);
        if (pbVar10 + (int)pbVar12 == pbVar5) goto LAB_0c187ebe;
        pbVar11 = pbVar5 + -(int)pbVar10;
      }
      if (pbVar11 == (byte *)0xffffffff) goto LAB_0c187ebe;
      pbVar12 = (byte *)&uStack_54;
      func_0x0c45e832(pbVar12,param_2,pbVar8,(int)pbVar11 - (int)pbVar8);
      puVar9 = (undefined4 *)param_1[1];
      if ((undefined4 *)param_1[2] <= puVar9) {
        iVar13 = *param_1;
        uVar7 = ((int)puVar9 - iVar13 >> 2) * -0x55555555 + 1;
        uVar15 = CONCAT44((undefined4 *)param_1[2],uVar7);
        if (0x15555555 < uVar7) goto LAB_0c187f5a;
        goto LAB_0c187f5e;
      }
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uStack_54;
        puVar9[1] = uStack_50;
        puVar9[2] = uStack_4c;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
      }
      param_1[1] = (int)(puVar9 + 3);
    }
    func_0x0c0761d8(pbVar12);
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      uVar7 = *(uint *)(param_3 + 4);
    }
    else {
      uVar7 = (uint)(*param_3 >> 1);
    }
    pbVar8 = pbVar11 + uVar7;
  } while( true );
}


