// FUN_0c6af180 @ 0xc6af180  (thumb)

undefined4
FUN_0c6af180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uVar11 = _fusion_async_cb(param_5,param_6,0x60000000,0x400921fb);
  uVar1 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40668000);
  uVar11 = _fusion_async_cb(param_7,param_8,0x60000000,0x400921fb);
  uVar2 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40668000);
  uVar11 = _fusion_async_cb();
  uVar3 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40668000);
  uVar11 = _fusion_async_cb(param_3,param_4,0x60000000,0x400921fb);
  uVar4 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40668000);
  uVar11 = FUN_0c6874a8(uVar2);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar8 = FUN_0c682210(uVar1);
  uVar9 = FUN_0c6874a8(uVar4);
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar10 = FUN_0c682210(uVar3);
  uVar8 = _fusion_async_cb((int)uVar11,uVar7,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  uVar10 = _fusion_async_cb((int)uVar9,uVar6,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar8 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
  uVar12 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x4158530d);
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar8 = FUN_0c6874a8(uVar1);
  uVar10 = FUN_0c6874a8(uVar3);
  uStack_50 = (undefined4)uVar8;
  uStack_4c = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar11 = _fusion_async_cb((int)uVar11,uVar7,uStack_50,uStack_4c);
  uVar8 = _fusion_async_cb((int)uVar9,uVar6,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar8,
                        (int)((ulonglong)uVar8 >> 0x20));
  uVar9 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x4158530d);
  uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar11 = FUN_0c682210(uVar2);
  uVar8 = FUN_0c682210(uVar4);
  uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar8,
                        (int)((ulonglong)uVar8 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x4158530d);
  uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar8 = _fusion_async_cb((int)uVar12,uVar5,(int)uVar12,uVar5);
  uVar9 = _fusion_async_cb((int)uVar9,uVar1,(int)uVar9,uVar1);
  uVar8 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                     (int)((ulonglong)uVar9 >> 0x20));
  uVar11 = _fusion_async_cb((int)uVar11,uVar2,(int)uVar11,uVar2);
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar11,
                     (int)((ulonglong)uVar11 >> 0x20));
  uVar11 = FUN_0c681464(uVar1);
  uVar1 = FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  return uVar1;
}


