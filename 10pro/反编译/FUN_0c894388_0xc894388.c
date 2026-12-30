// FUN_0c894388 @ 0xc894388  (thumb)

undefined8 * FUN_0c894388(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar7 = *(undefined8 *)(param_2 + 2);
  uVar8 = param_3[2];
  uStack_40 = (undefined4)*param_3;
  uVar3 = uStack_40;
  uStack_3c = (undefined4)((ulonglong)*param_3 >> 0x20);
  uVar4 = uStack_3c;
  uVar9 = _fusion_async_cb(uVar5,uVar6,uStack_40,uStack_3c);
  uStack_38 = (undefined4)uVar8;
  uStack_34 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uStack_30 = (undefined4)uVar7;
  uStack_2c = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar7 = _fusion_async_cb(uStack_30,uStack_2c,uStack_38,uStack_34);
  uVar8 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
  uVar1 = *(undefined4 *)(param_3 + 1);
  uVar2 = *(undefined4 *)((int)param_3 + 0xc);
  uVar7 = param_3[3];
  *param_1 = uVar8;
  uVar8 = _fusion_async_cb(uVar5,uVar6,uVar1,uVar2);
  uStack_50 = (undefined4)uVar7;
  uStack_4c = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar7 = _fusion_async_cb(uStack_30,uStack_2c,uStack_50,uStack_4c);
  uVar8 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
  uVar7 = *(undefined8 *)(param_2 + 4);
  param_1[1] = uVar8;
  uStack_40 = (undefined4)uVar7;
  uStack_3c = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar7 = *(undefined8 *)(param_2 + 6);
  uVar8 = _fusion_async_cb(uVar3,uVar4,uStack_40,uStack_3c);
  uStack_48 = (undefined4)uVar7;
  uStack_44 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar7 = _fusion_async_cb(uStack_38,uStack_34,uStack_48,uStack_44);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
  param_1[2] = uVar7;
  uVar7 = _fusion_async_cb(uStack_50,uStack_4c,uStack_48,uStack_44);
  uVar8 = _fusion_async_cb(uStack_38,uStack_34,uStack_40,uStack_3c);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  uVar3 = *(undefined4 *)(param_3 + 4);
  uVar4 = *(undefined4 *)((int)param_3 + 0x24);
  param_1[3] = uVar7;
  uVar7 = _fusion_async_cb(uVar5,uVar6,uVar3,uVar4);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),param_2[8],param_2[9]);
  uVar8 = _fusion_async_cb(uStack_30,uStack_2c,uVar3,uVar4);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  param_1[4] = uVar7;
  uVar7 = _fusion_async_cb(uStack_40,uStack_3c,uVar3,uVar4);
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),param_2[10],param_2[0xb]);
  uVar8 = _fusion_async_cb(uStack_48,uStack_44,*(undefined4 *)(param_3 + 5),
                           *(undefined4 *)((int)param_3 + 0x2c));
  uVar7 = fusion_center_subscribe_all
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  param_1[5] = uVar7;
  return param_1;
}


