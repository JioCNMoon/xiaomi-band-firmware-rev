// FUN_0c694c78 @ 0xc694c78  (thumb)

undefined8 FUN_0c694c78(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined8 in_d0;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_1 != (ushort *)0x0) {
    uVar1 = *param_1;
    iVar10 = (int)(short)uVar1;
    iVar11 = (iVar10 + 0x1fffffff) * 8;
    puVar4 = (undefined8 *)(*(int *)(param_1 + 2) + (iVar10 + 0x1fffffff) * 8);
    if (iVar10 < 2) {
      *puVar4 = in_d0;
      puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar11);
      uVar12 = _fusion_async_cb(*puVar3,puVar3[1],**(undefined4 **)(param_1 + 2),
                                (*(undefined4 **)(param_1 + 2))[1]);
    }
    else {
      iVar7 = *(int *)(param_1 + 6);
      iVar2 = (iVar10 + -2) * 8;
      puVar3 = (undefined4 *)(iVar7 + 8);
      puVar9 = (undefined4 *)(*(int *)(param_1 + 2) + (iVar10 + -2) * 8);
      do {
        puVar8 = puVar3 + 2;
        uVar12 = _fusion_async_cb(*puVar3,puVar3[1],*puVar9,puVar9[1]);
        in_d0 = FUN_0c67db3c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar12,
                             (int)((ulonglong)uVar12 >> 0x20));
        puVar3 = puVar8;
        puVar9 = puVar9 + -2;
      } while ((undefined4 *)(iVar7 + 0x10 + (uVar1 - 2 & 0xffff) * 8) != puVar8);
      *puVar4 = in_d0;
      iVar7 = *(int *)(param_1 + 4);
      puVar9 = *(undefined4 **)(param_1 + 2);
      puVar3 = (undefined4 *)(iVar7 + iVar11);
      uVar12 = _fusion_async_cb(*puVar3,puVar3[1],*puVar9,puVar9[1]);
      puVar3 = (undefined4 *)(iVar7 + iVar2);
      uVar5 = puVar9[2];
      uVar6 = puVar9[3];
      uVar13 = _fusion_async_cb(uVar5,uVar6,*puVar3,puVar3[1]);
      uVar12 = fusion_center_subscribe_all
                         ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
      *puVar9 = uVar5;
      puVar9[1] = uVar6;
      if (iVar10 != 2) {
        iVar10 = 0x10;
        do {
          puVar9 = (undefined4 *)(*(int *)(param_1 + 2) + iVar10);
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + ((iVar2 + 8) - iVar10));
          uVar5 = *puVar9;
          uVar6 = puVar9[1];
          uVar13 = _fusion_async_cb(uVar5,uVar6,*puVar3,puVar3[1]);
          uVar12 = fusion_center_subscribe_all
                             ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                              (int)((ulonglong)uVar13 >> 0x20));
          iVar10 = iVar10 + 8;
          puVar9[-2] = uVar5;
          puVar9[-1] = uVar6;
        } while ((uint)uVar1 << 3 != iVar10);
      }
    }
    return uVar12;
  }
  return 0xbff0000000000000;
}


