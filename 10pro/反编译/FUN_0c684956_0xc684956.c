// FUN_0c684956 @ 0xc684956  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c684956(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 uVar2;
  int iVar3;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (!in_CY || in_ZR) {
    if (param_1 != 0 || param_2 != 0) {
      if ((param_4 & 0x7ff00000) == 0) {
        uVar4 = _fusion_async_cb(param_3,param_2,0,0x43500000);
        uVar2 = (undefined4)uVar4;
        iVar3 = (uint)((ulonglong)uVar4 >> 0x20) / 3 + 0x297f7893;
      }
      else {
        uVar2 = 0;
        iVar3 = param_2 / 3 + 0x2a9f7893;
      }
      uVar4 = _fusion_async_cb(uVar2,iVar3,uVar2,iVar3);
      uVar4 = _fusion_center_update_image
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_3,param_2);
      uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar2,iVar3);
      uVar4 = fusion_center_subscribe_all
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),_FUN_0c684a90,0x3fe15f15);
      uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar5 = fusion_center_subscribe_all((int)uVar4,uVar1,0xea0ea0f,0x3ff6a0ea);
      uVar4 = _fusion_center_update_image(_FUN_0c684aa0,0xbfe691de,(int)uVar4,uVar1);
      uVar4 = fusion_center_subscribe_all
                        ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                         (int)((ulonglong)uVar4 >> 0x20));
      uVar4 = _fusion_center_update_image
                        (0x6db6db6e,0x3ff9b6db,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar4 = fusion_center_subscribe_all
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xb6db6db7,0x3fd6db6d);
      _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar2,iVar3);
      iVar3 = extraout_r1 + 1;
      uVar4 = _fusion_async_cb(0,iVar3,0,iVar3);
      uVar4 = _fusion_center_update_image
                        (param_3,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar5 = FUN_0c67db3c((int)uVar4,uVar2,0,iVar3);
      uVar6 = fusion_center_subscribe_all(0,iVar3,0,iVar3);
      uVar4 = fusion_center_subscribe_all
                        ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar4,uVar2);
      uVar4 = _fusion_center_update_image
                        ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                         (int)((ulonglong)uVar4 >> 0x20));
      uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,iVar3);
      uVar4 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,iVar3);
      in_d0 = CONCAT44(param_4 & 0x80000000 | (uint)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    }
    return in_d0;
  }
  uVar4 = fusion_center_subscribe_all(param_1,param_4);
  return uVar4;
}


