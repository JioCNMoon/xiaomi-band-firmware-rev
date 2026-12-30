// FUN_0c6859cc @ 0xc6859cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c6859cc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong in_d0;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((longlong)in_d0 < 0x10000000000000) {
    if ((in_d0 & 0x7fffffff00000000) == 0 && (int)in_d0 == 0) {
      uVar5 = _fusion_center_update_image(0,0xc3500000,0,0);
      return uVar5;
    }
    if ((longlong)in_d0 < 0) {
      uVar5 = FUN_0c67db3c();
      uVar5 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
      return uVar5;
    }
    in_d0 = _fusion_async_cb();
    iVar3 = -0x36;
  }
  else {
    iVar3 = 0;
  }
  iVar1 = (int)(in_d0 >> 0x20);
  uVar2 = (undefined4)in_d0;
  if (0x7fefffffffffffff < (longlong)in_d0) {
    uVar5 = fusion_center_subscribe_all(uVar2,iVar1,uVar2,iVar1);
    return uVar5;
  }
  iVar3 = (iVar1 >> 0x14) + -0x3ff + iVar3;
  uVar6 = FUN_0c67ddd8(iVar3 - (iVar3 >> 0x1f));
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar7 = _fusion_async_cb((int)uVar6,uVar4,0x11f12b36,0x3d59fef3);
  uVar5 = FUN_0c685600(uVar2);
  uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x1526e50e,0x3fdbcb7b);
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
  uVar6 = _fusion_async_cb((int)uVar6,uVar4,0x509f6000,0x3fd34413);
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
  return uVar5;
}


