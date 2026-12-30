// FUN_0c894678 @ 0xc894678  (thumb)

void FUN_0c894678(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar6 = *(undefined4 *)param_1;
  uVar7 = *(undefined4 *)((int)param_1 + 4);
  uVar1 = (undefined4)((ulonglong)param_1[1] >> 0x20);
  uVar8 = (undefined4)param_1[1];
  uVar10 = _fusion_async_cb(uVar8,uVar1,0,0);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = _fusion_async_cb(uVar6,uVar7,0,0);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar9 = param_1[2];
  uStack_40 = (undefined4)param_1[3];
  uStack_3c = (undefined4)((ulonglong)param_1[3] >> 0x20);
  uVar12 = _fusion_async_cb(uStack_40,uStack_3c,0,0);
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uStack_38 = (undefined4)uVar9;
  uStack_34 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar13 = _fusion_async_cb(uStack_38,uStack_34,0,0);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar11,uVar3,*(undefined4 *)(param_1 + 4),
                     *(undefined4 *)((int)param_1 + 0x24));
  uVar9 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,uVar2);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar13,uVar5,*(undefined4 *)(param_1 + 5),
                      *(undefined4 *)((int)param_1 + 0x2c));
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,uVar4);
  uStack_48 = (undefined4)in_d0;
  uStack_44 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar15 = _fusion_async_cb(uStack_48,uStack_44,uVar6,uVar7);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar10,uVar2);
  uStack_60 = (undefined4)in_d1;
  uStack_5c = (undefined4)((ulonglong)in_d1 >> 0x20);
  *param_1 = uVar10;
  uVar10 = _fusion_async_cb(uStack_60,uStack_5c,uVar8,uVar1);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,uVar3);
  param_1[1] = uVar10;
  uVar10 = _fusion_async_cb(uStack_48,uStack_44,uStack_38,uStack_34);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,uVar4);
  param_1[2] = uVar10;
  uVar10 = _fusion_async_cb(uStack_60,uStack_5c,uStack_40,uStack_3c);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar13,uVar5);
  param_1[4] = uVar9;
  param_1[3] = uVar10;
  param_1[5] = uVar14;
  return;
}


