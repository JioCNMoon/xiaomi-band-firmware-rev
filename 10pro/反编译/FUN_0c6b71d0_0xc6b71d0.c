// FUN_0c6b71d0 @ 0xc6b71d0  (thumb)

undefined4 FUN_0c6b71d0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 *puStack_48;
  undefined4 *puVar5;
  
  if (param_3 != 0) {
    uVar8 = 0;
    uVar7 = 0;
    puVar4 = param_1;
    puStack_48 = param_2;
    do {
      puVar5 = puVar4 + 1;
      uVar6 = FUN_0c67ddfc(*puVar4);
      uVar7 = fusion_center_subscribe_all
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
      uVar6 = FUN_0c67ddfc(*puStack_48);
      uVar8 = fusion_center_subscribe_all
                        ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
      puVar4 = puVar5;
      puStack_48 = puStack_48 + 1;
    } while (param_1 + param_3 != puVar5);
    uVar9 = FUN_0c67ddd8(param_3);
    uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar10 = _fusion_center_update_image
                       ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,uVar2);
    uVar6 = 0;
    uVar9 = _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,uVar2)
    ;
    uVar8 = 0;
    uVar7 = 0;
    puVar4 = param_1;
    do {
      puVar5 = puVar4 + 1;
      uVar11 = FUN_0c67ddfc(*puVar4);
      uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                            (int)((ulonglong)uVar10 >> 0x20));
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = FUN_0c67ddfc(*param_2);
      uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar9,
                            (int)((ulonglong)uVar9 >> 0x20));
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = _fusion_async_cb((int)uVar11,uVar2,(int)uVar12,uVar3);
      uVar7 = fusion_center_subscribe_all
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar13,
                         (int)((ulonglong)uVar13 >> 0x20));
      uVar11 = _fusion_async_cb((int)uVar11,uVar2);
      uVar8 = fusion_center_subscribe_all
                        ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar11,
                         (int)((ulonglong)uVar11 >> 0x20));
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar11 = _fusion_async_cb((int)uVar12,uVar3);
      uVar6 = fusion_center_subscribe_all
                        ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar11,
                         (int)((ulonglong)uVar11 >> 0x20));
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      puVar4 = puVar5;
      param_2 = param_2 + 1;
    } while (param_1 + param_3 != puVar5);
    iVar1 = FUN_0c67e37c((int)uVar8,uVar2,0,0);
    if ((iVar1 == 0) && (iVar1 = FUN_0c67e37c((int)uVar6,uVar3,0,0), iVar1 == 0)) {
      uVar2 = _fusion_async_cb((int)uVar8,uVar2,(int)uVar6,uVar3);
      uVar8 = FUN_0c681464(uVar2);
      _fusion_center_update_image
                ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                 (int)((ulonglong)uVar8 >> 0x20));
      uVar2 = FUN_0c67e49c();
      return uVar2;
    }
  }
  return 0;
}


