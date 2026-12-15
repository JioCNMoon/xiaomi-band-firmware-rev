// FUN_0cb51504 @ 0xcb51504  (thumb)

undefined4 FUN_0cb51504(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined2 uStack_e;
  undefined1 uStack_a;
  
  func_0x0cbbb510(&uStack_28,0,0x20);
  if ((iRam2014c510 == 0) || (cRam2014c50d == '\0')) {
    uVar1 = 0xffffffff;
  }
  else {
    uStack_18 = *param_1;
    uStack_28 = *(undefined4 *)(param_1 + 1);
    uStack_24 = *(undefined4 *)((int)param_1 + 0xc);
    uStack_20 = *(undefined4 *)(param_1 + 2);
    uStack_e = 1;
    uStack_a = 4;
    uVar1 = FUN_0cb4e908(&uStack_28);
  }
  return uVar1;
}


