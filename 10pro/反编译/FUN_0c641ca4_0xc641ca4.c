// FUN_0c641ca4 @ 0xc641ca4  (thumb)

undefined4 FUN_0c641ca4(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined2 uStack_2e;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_2e = (undefined2)(param_2 >> 0x10);
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c64a390(param_1,&uStack_28);
  uVar1 = FUN_0c2e8f98(&uStack_28);
  uVar4 = FUN_0c67ddd8(uStack_2e);
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff40000);
  uVar2 = FUN_0c67e40c();
  uVar4 = FUN_0c67ddd8(param_2 & 0xffff);
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff40000);
  uVar3 = FUN_0c67e40c();
  FUN_0c130d20(3,0x2cc10988,0x2cc10980,0x2cd495f4,uVar1,uVar3,uVar2);
  FUN_0c64de18(&uStack_28,param_2 & 0xffff,uStack_2e,param_3 & 0xffff,param_3 >> 0x10,0,0);
  return 0;
}


