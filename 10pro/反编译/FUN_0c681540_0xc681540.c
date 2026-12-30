// FUN_0c681540 @ 0xc681540  (thumb)

ulonglong FUN_0c681540(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong in_d0;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar4 = (uint)(in_d0 >> 0x20);
  uVar3 = uVar4 & 0x7fffffff;
  if (0x7fefffff < uVar3) {
    uVar8 = fusion_center_subscribe_all();
    return uVar8;
  }
  if (uVar3 < 0x3e300000) {
    uVar7 = fusion_center_subscribe_all();
    iVar1 = FUN_0c67e3cc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
    if (iVar1 != 0) {
      return ((ulonglong)uVar4 << 0x20) + (in_d0 & 0xffffffff);
    }
  }
  else {
    if (0x41b00000 < uVar3) {
      FUN_0c682834();
      uVar7 = FUN_0c685600();
      uVar8 = fusion_center_subscribe_all
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xfefa39ef,0x3fe62e42);
      goto LAB_0c68157a;
    }
    if (0x40000000 < uVar3) {
      uVar7 = FUN_0c682834();
      uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar6 = (undefined4)uVar7;
      uVar10 = fusion_center_subscribe_all(uVar6,uVar5,uVar6,uVar5);
      uVar7 = _fusion_async_cb();
      uVar2 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
      uVar7 = FUN_0c684f88(uVar2);
      uVar7 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6,uVar5);
      uVar7 = _fusion_center_update_image(0,0x3ff00000,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar2 = fusion_center_subscribe_all
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
      uVar8 = FUN_0c685600(uVar2);
      goto LAB_0c68157a;
    }
  }
  uVar9 = _fusion_async_cb();
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar7 = FUN_0c682834((int)in_d0);
  uVar2 = fusion_center_subscribe_all((int)uVar9,uVar5,0,0x3ff00000);
  uVar10 = FUN_0c684f88(uVar2);
  uVar10 = fusion_center_subscribe_all((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3ff00000);
  uVar10 = _fusion_center_update_image
                     ((int)uVar9,uVar5,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar2 = fusion_center_subscribe_all
                    ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
  uVar8 = FUN_0c67ff28(uVar2);
LAB_0c68157a:
  if ((int)uVar4 < 1) {
    uVar8 = ((ulonglong)((int)(uVar8 >> 0x20) + 0x80000000) << 0x20) + (uVar8 & 0xffffffff);
  }
  return uVar8;
}


