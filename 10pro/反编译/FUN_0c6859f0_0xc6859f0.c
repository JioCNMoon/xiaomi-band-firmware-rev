// FUN_0c6859f0 @ 0xc6859f0  (thumb)

undefined8 FUN_0c6859f0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar5 = _fusion_async_cb();
  iVar2 = (int)((ulonglong)lVar5 >> 0x20);
  uVar1 = (undefined4)lVar5;
  if (0x7fefffffffffffff < lVar5) {
    uVar4 = fusion_center_subscribe_all(uVar1,iVar2,uVar1,iVar2);
    return uVar4;
  }
  iVar2 = (iVar2 >> 0x14) + -0x435;
  uVar6 = FUN_0c67ddd8(iVar2 - (iVar2 >> 0x1f));
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar7 = _fusion_async_cb((int)uVar6,uVar3,0x11f12b36,0x3d59fef3);
  uVar4 = FUN_0c685600(uVar1);
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x1526e50e,0x3fdbcb7b);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
  uVar6 = _fusion_async_cb((int)uVar6,uVar3,0x509f6000,0x3fd34413);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
  return uVar4;
}


