// FUN_0c8944f4 @ 0xc8944f4  (thumb)

void FUN_0c8944f4(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uVar5;
  
  uVar5 = FUN_0c682210();
  uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar3 = (undefined4)uVar5;
  uVar5 = FUN_0c6874a8(param_1,param_2);
  iVar7 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = (undefined4)uVar5;
  uVar1 = *(undefined4 *)param_3;
  uVar2 = *(undefined4 *)((int)param_3 + 4);
  uVar5 = param_3[1];
  uVar8 = param_3[2];
  uVar9 = param_3[3];
  uVar10 = _fusion_async_cb(uVar1,uVar2,0,0);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(param_3 + 4),
                      *(undefined4 *)((int)param_3 + 0x24));
  uStack_40 = (undefined4)uVar5;
  uStack_3c = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar5 = _fusion_async_cb(uStack_40,uStack_3c,0,0);
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar5,
                     (int)((ulonglong)uVar5 >> 0x20));
  uStack_48 = (undefined4)uVar8;
  uStack_44 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar8 = _fusion_async_cb(uStack_48,uStack_44,0,0);
  uVar8 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(param_3 + 5),
                     *(undefined4 *)((int)param_3 + 0x2c));
  uStack_50 = (undefined4)uVar9;
  uStack_4c = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar9 = _fusion_async_cb(uStack_50,uStack_4c,0,0);
  uVar8 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                     (int)((ulonglong)uVar9 >> 0x20));
  uVar9 = _fusion_async_cb(uVar3,uVar6,uVar1,uVar2);
  uVar10 = _fusion_async_cb(uVar4,iVar7,uStack_40,uStack_3c);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                     (int)((ulonglong)uVar10 >> 0x20));
  *param_3 = uVar9;
  uVar9 = _fusion_async_cb(uVar4,iVar7 + -0x80000000,uVar1,uVar2);
  uVar10 = _fusion_async_cb(uVar3,uVar6,uStack_40,uStack_3c);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                     (int)((ulonglong)uVar10 >> 0x20));
  param_3[1] = uVar9;
  uVar9 = _fusion_async_cb(uVar3,uVar6,uStack_48,uStack_44);
  uVar10 = _fusion_async_cb(uVar4,iVar7,uStack_50,uStack_4c);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                     (int)((ulonglong)uVar10 >> 0x20));
  param_3[2] = uVar9;
  uVar9 = _fusion_async_cb(uVar3,uVar6,uStack_50,uStack_4c);
  uVar10 = _fusion_async_cb(uVar4,iVar7,uStack_48,uStack_44);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                     (int)((ulonglong)uVar10 >> 0x20));
  param_3[4] = uVar5;
  param_3[3] = uVar9;
  param_3[5] = uVar8;
  return;
}


