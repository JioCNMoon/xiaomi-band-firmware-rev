// view_page_create @ 0xc51de7c  (FUN_0c3a2658)

undefined8 view_page_create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_28 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_1;
  uVar2 = func_0x0c980370(&uStack_28);
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
    func_0x0c130d20(3,0x2cbc5da8,0x2cbc5d94,0x2cd2d7cc,uVar2);
  }
  func_0x0c130d20(6,0x2cbc5de8,0x2cbc5c9c,0x2cd2d7cc,uVar2);
  return uVar2;
}


