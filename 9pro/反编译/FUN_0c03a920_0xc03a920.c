// FUN_0c03a920 @ 0xc03a920  (thumb)

void FUN_0c03a920(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = uRam200b1220;
  lVar4 = lRam200b1228;
  if (param_2 == 0) {
    if (param_3 == -1) {
      lVar4 = FUN_0c03a90a();
      lRam200b1228 = lVar4 + CONCAT44((lRam200b1228._4_4_ - uRam200b1220._4_4_) -
                                      (uint)((uint)lRam200b1228 < (uint)uRam200b1220),
                                      (uint)lRam200b1228 - (uint)uRam200b1220);
      uVar1 = (uint)((ulonglong)lRam200b1228 >> 0x20);
      lVar4 = lRam200b1228;
      if (uVar1 != 0 || uVar1 < (9 < (uint)lRam200b1228)) {
        FUN_0c486a24((uint)lRam200b1228,uVar1,10,0,param_4);
        FUN_0c03a540();
        uVar2 = 10;
        uVar3 = 0;
        FUN_0c486a24((uint)lRam200b1228,lRam200b1228._4_4_);
        lVar4 = CONCAT44(uVar3,uVar2);
      }
      lRam200b1228 = lVar4;
      (**(code **)*piRam200b1208)();
      uVar5 = CONCAT44(uRam200b1220._4_4_,(uint)uRam200b1220);
      lVar4 = lRam200b1228;
    }
    else {
      (**(code **)(*piRam200b1208 + 4))();
      uVar5 = FUN_0c03a90a();
      lVar4 = CONCAT44(lRam200b1228._4_4_,(uint)lRam200b1228);
    }
  }
  lRam200b1228._4_4_ = (int)((ulonglong)lVar4 >> 0x20);
  lRam200b1228._0_4_ = (uint)lVar4;
  uRam200b1220._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
  uRam200b1220._0_4_ = (uint)uVar5;
  return;
}


