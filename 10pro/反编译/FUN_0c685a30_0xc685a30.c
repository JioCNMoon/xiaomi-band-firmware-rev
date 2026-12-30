// FUN_0c685a30 @ 0xc685a30  (thumb)

undefined8 FUN_0c685a30(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c67ddd8(param_1 - (param_1 >> 0x1f));
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = _fusion_async_cb((int)uVar3,uVar1,0x11f12b36,0x3d59fef3);
  uVar2 = FUN_0c685600(unaff_r4);
  uVar2 = _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x1526e50e,0x3fdbcb7b);
  uVar2 = fusion_center_subscribe_all
                    ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  uVar3 = _fusion_async_cb((int)uVar3,uVar1,0x509f6000,0x3fd34413);
  uVar2 = fusion_center_subscribe_all
                    ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  return uVar2;
}


