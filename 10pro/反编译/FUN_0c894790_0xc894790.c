// FUN_0c894790 @ 0xc894790  (thumb)

void FUN_0c894790(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 in_d1;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = *(undefined4 *)(param_3 + 1);
  uVar2 = *(undefined4 *)((int)param_3 + 0xc);
  uStack_30 = (undefined4)*param_3;
  uStack_2c = (undefined4)((ulonglong)*param_3 >> 0x20);
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  uVar5 = _fusion_async_cb(param_1,param_2,uStack_30,uStack_2c);
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(param_3 + 4),
                     *(undefined4 *)((int)param_3 + 0x24));
  uVar6 = _fusion_async_cb(param_1,param_2,uVar1,uVar2);
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
  uStack_40 = (undefined4)uVar3;
  uStack_3c = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar3 = _fusion_async_cb(param_1,param_2,uStack_40,uStack_3c);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_3 + 5),
                     *(undefined4 *)((int)param_3 + 0x2c));
  uStack_38 = (undefined4)uVar4;
  uStack_34 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_48 = (undefined4)in_d1;
  uStack_44 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar4 = _fusion_async_cb(uStack_48,uStack_44,uStack_38,uStack_34);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  uVar4 = _fusion_async_cb(uVar1,uVar2,0,0);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uStack_30,uStack_2c);
  *param_3 = uVar4;
  uVar4 = _fusion_async_cb(uStack_30,uStack_2c,0,0);
  uVar4 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar1,uVar2);
  param_3[1] = uVar4;
  uVar4 = _fusion_async_cb(uStack_38,uStack_34,0,0);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uStack_40,uStack_3c);
  param_3[2] = uVar4;
  uVar4 = _fusion_async_cb(uStack_40,uStack_3c,0,0);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uStack_38,uStack_34);
  param_3[4] = uVar5;
  param_3[3] = uVar4;
  param_3[5] = uVar3;
  return;
}


