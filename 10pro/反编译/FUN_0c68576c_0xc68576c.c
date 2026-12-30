// FUN_0c68576c @ 0xc68576c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c68576c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r8;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = _fusion_async_cb(param_1,param_2,0xdf3e5244,0x3fc2f112);
  fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x96cb03de,_FUN_0c685954);
  uVar3 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x94229359,0x3fd24924);
  uVar3 = _fusion_async_cb();
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x55555593,0x3fe55555);
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_5,param_6);
  uVar4 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x1d8e78af,0x3fcc71c5);
  uVar4 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9997fa04,_FUN_0c68597c);
  uVar4 = _fusion_async_cb();
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  if ((int)(0x6b851U - unaff_r4 | unaff_r8) < 1) {
    uVar3 = FUN_0c67db3c();
    uVar4 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_7,param_8);
    if (unaff_r5 == 0) {
      uVar3 = FUN_0c67db3c();
      return uVar3;
    }
    uVar3 = _fusion_async_cb(param_9,param_10,0xfee00000,0x3fe62e42);
    uVar5 = _fusion_async_cb(param_9,param_10,_FUN_0c685940,0x3dea39ef);
  }
  else {
    _fusion_async_cb();
    uVar4 = _fusion_async_cb();
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar3 = fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,uVar1)
    ;
    uVar5 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_7,param_8);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (unaff_r5 == 0) {
      FUN_0c67db3c((int)uVar4,uVar1,(int)uVar5,uVar2);
      uVar3 = FUN_0c67db3c();
      return uVar3;
    }
    uVar3 = _fusion_async_cb(param_9,param_10,0xfee00000,0x3fe62e42);
    uVar6 = _fusion_async_cb(param_9,param_10,_FUN_0c685940,0x3dea39ef);
    uVar5 = fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,uVar2)
    ;
  }
  FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,(int)((ulonglong)uVar5 >> 0x20)
              );
  uVar4 = FUN_0c67db3c();
  uVar3 = FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
  return uVar3;
}


