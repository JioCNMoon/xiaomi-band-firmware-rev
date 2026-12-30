// FUN_0c6859fc @ 0xc6859fc  (thumb)

undefined8 FUN_0c6859fc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_3 < param_4) {
    uVar3 = fusion_center_subscribe_all();
    return uVar3;
  }
  iVar1 = (param_4 >> 0x14) + -0x435;
  uVar4 = FUN_0c67ddd8(iVar1 - (iVar1 >> 0x1f));
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar5 = _fusion_async_cb((int)uVar4,uVar2,0x11f12b36,0x3d59fef3);
  uVar3 = FUN_0c685600(unaff_r4);
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x1526e50e,0x3fdbcb7b);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar5,
                     (int)((ulonglong)uVar5 >> 0x20));
  uVar4 = _fusion_async_cb((int)uVar4,uVar2,0x509f6000,0x3fd34413);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  return uVar3;
}


