// FUN_0c672ae4 @ 0xc672ae4  (thumb)

undefined2 * FUN_0c672ae4(undefined2 *param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint auStack_40 [4];
  uint uStack_30;
  
  uVar9 = param_3 + param_4 + param_2;
  if (uVar9 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5cd98,0x2cc5eb3c,0x2cdccc28);
    uVar4 = 0;
    uVar6 = 0;
    uVar8 = 0;
  }
  else {
    uVar10 = uVar9 >> 1;
    lVar1 = (ulonglong)param_2 * 1000 + (ulonglong)uVar10;
    uVar2 = FUN_0ca9dd58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar9,0);
    lVar1 = (ulonglong)param_3 * 1000 + (ulonglong)uVar10;
    uVar3 = FUN_0ca9dd58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar9,0);
    lVar1 = (ulonglong)param_4 * 1000 + (ulonglong)uVar10;
    uVar10 = 0xc672b3d;
    uVar9 = FUN_0ca9dd58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar9,0);
    uVar5 = uVar9 / 10;
    auStack_40[1] = uVar3 / 10;
    auStack_40[0] = uVar2 / 10;
    iVar11 = 100 - (uVar2 / 10 + uVar3 / 10 + uVar5);
    if (iVar11 < 1) {
      uVar10 = uVar5;
    }
    uVar4 = (undefined2)uVar10;
    auStack_40[3] = uVar2 % 10;
    uStack_30 = uVar3 % 10;
    if (0 < iVar11) {
      iVar7 = 0;
      uVar9 = uVar9 % 10;
      uVar10 = uVar2 % 10;
      uVar2 = uVar3 % 10;
      do {
        while( true ) {
          uVar4 = (undefined2)uVar5;
          uVar3 = (uint)((int)uVar10 < (int)uVar2);
          if ((int)auStack_40[uVar3 + 3] < (int)uVar9) break;
          iVar7 = iVar7 + 1;
          auStack_40[uVar3 + 3] = 0xffffffff;
          auStack_40[uVar3] = auStack_40[uVar3] + 1;
          uVar10 = auStack_40[3];
          uVar2 = uStack_30;
          if (iVar11 == iVar7) goto LAB_0c672bd4;
        }
        iVar7 = iVar7 + 1;
        uVar5 = uVar5 + 1;
        uVar4 = (undefined2)uVar5;
        uVar9 = 0xffffffff;
      } while (iVar11 != iVar7);
    }
LAB_0c672bd4:
    uVar8 = (undefined2)auStack_40[0];
    uVar6 = (undefined2)auStack_40[1];
  }
  *param_1 = uVar8;
  param_1[1] = uVar6;
  param_1[2] = uVar4;
  return param_1;
}


