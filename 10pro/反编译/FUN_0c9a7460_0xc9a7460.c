// FUN_0c9a7460 @ 0xc9a7460  (thumb)

void FUN_0c9a7460(void)

{
  uint uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar3 = func_0x0ca013c8();
  func_0x0ca00e08(uVar3,0,0x6c);
  uVar7 = FUN_0c67ddd8();
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar4 = (undefined4)uVar7;
  uVar7 = _fusion_async_cb(uVar4,uVar6,0xab7dc7ac,0x3fff6275);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar4,uVar6);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3f700000);
  uVar8 = _fusion_async_cb(uVar4,uVar6,0x67e414e8,0x3ff43723);
  uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
  fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x43808851,0x405352a8);
  sVar2 = FUN_0c67e40c();
  uVar3 = func_0x0ca00260(uVar3,0);
  uVar5 = func_0x0ca00e08(uVar3,0,0x59);
  uVar1 = UnsignedSaturate((int)sVar2,8);
  UnsignedDoesSaturate((int)sVar2,8);
  if (uVar1 != (uVar5 & 0xff)) {
    func_0x0ca000e0(uVar3,uVar1 & 0xff,0);
  }
  return;
}


