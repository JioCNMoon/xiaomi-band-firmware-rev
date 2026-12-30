// FUN_0c637f30 @ 0xc637f30  (thumb)

undefined4 FUN_0c637f30(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  auStack_2c[0] = 0;
  FUN_0c130d20(6,0x2cc0c66c,0x2cd48ed0);
  uVar1 = FUN_0c637894(*(undefined4 *)(param_1 + 4),&uStack_38);
  uVar2 = unsubscribed(*(undefined4 *)(param_1 + 4),&uStack_34);
  if ((int)(uVar1 | uVar2) < 0) {
    FUN_0c130d20(3,0x2cc0bdf4,0x2cd48ed0);
  }
  else {
    uVar5 = FUN_0c67ddd8(uStack_38);
    uVar6 = FUN_0c67ddd8(uStack_34);
    uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fd00000);
    FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                 (int)((ulonglong)uVar6 >> 0x20));
    FUN_0c67e40c();
    uVar5 = FUN_0c67ddd8();
    uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x28f5c28f,0x3ffe8f5c);
    uVar5 = fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40821000);
    iVar4 = 300;
    do {
      uVar6 = FUN_0c67ddd8(iVar4);
      fusion_center_subscribe_all
                ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                 (int)((ulonglong)uVar5 >> 0x20));
      iVar3 = FUN_0c67e40c();
      if (0x238c < iVar3) {
        FUN_0c130d20(3,0x2cc0c68c,0x2cd48ed0,iVar3,0x238c);
        return 0xffffffff;
      }
      uVar1 = FUN_0c6372d0(*(undefined4 *)(param_1 + 4),iVar3);
      FUN_0c135d0c(100000);
      uVar2 = wdt_cb(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),&uStack_30);
      iVar4 = iVar4 + 0x19;
      if ((int)(uVar1 | uVar2) < 0) {
        FUN_0c130d20(3,0x2cc0c6b0,0x2cd48ed0);
        return 0xffffffff;
      }
    } while ((uStack_30 & 0x300) != 0);
    uVar1 = FUN_0c637364(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),1);
    FUN_0c135d0c(500000);
    uVar2 = wdt_cb(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),auStack_2c);
    auStack_2c[0] = auStack_2c[0] & 0x800;
    if ((-1 < (int)(uVar1 | uVar2)) && (auStack_2c[0] != 0)) {
      hook_on_keyevent(*(undefined4 *)(param_1 + 4),4);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      return 0;
    }
    FUN_0c637364(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0);
  }
  return 0xffffffff;
}


