// FUN_0c9f1a7e @ 0xc9f1a7e  (thumb)

undefined4 FUN_0c9f1a7e(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 != 0) {
    uVar6 = FUN_0c67ddfc((float)(longlong)*(int *)(param_2 + 8) / 1000.0);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar2 = (undefined4)uVar6;
    uVar1 = fusion_center_subscribe_all(uVar2,uVar4,0,0);
    uVar6 = FUN_0c6874a8(uVar1);
    uVar7 = _fusion_async_cb(uVar2,uVar4,0xb22d0e56,0x3ff1ef9d);
    uVar1 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0);
    uVar7 = FUN_0c6874a8(uVar1);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40120000);
    fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
    FUN_0c67e49c();
    uVar6 = FUN_0c67ddfc();
    uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40100000);
    uVar7 = fusion_center_subscribe_all
                      ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
    uVar6 = _fusion_async_cb(uVar2,uVar4,0xd916872b,0x3fdbf7ce);
    uVar1 = fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
    uVar6 = FUN_0c6874a8(uVar1);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40140000);
    FUN_0c67e49c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_0c67ddfc();
    uVar7 = fusion_center_subscribe_all
                      ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
    uVar6 = _fusion_async_cb(uVar2,uVar4,0xbc6a7efa,0x40111374);
    uVar2 = fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
    uVar6 = FUN_0c6874a8(uVar2);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40040000);
    FUN_0c67e49c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_0c67ddfc();
    fusion_center_subscribe_all
              ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20)
              );
    FUN_0c67e49c();
    uVar6 = FUN_0c67ddfc();
    _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xeb851eb8,0x3faeb851);
    fVar3 = (float)FUN_0c67e49c();
    func_0x0ca01038(iVar5,(int)(short)(int)(fVar3 * *(float *)(param_2 + 4) * 10.0 + 0.5));
    return 0;
  }
  return 0x16;
}


