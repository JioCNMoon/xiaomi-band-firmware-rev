// FUN_0c4ca6a0 @ 0xc4ca6a0  (FUN_0c3a2658)

void FUN_0c4ca6a0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c4ba58c(1);
  uVar1 = uVar1 & 0xff;
  uVar2 = uVar1 - 1;
  func_0x0c130d20(6,0x2cbb44b4,0x2cb7aa24,0x2cd27ea8,uVar1);
  if (1 < uVar2) {
    gnss_geofence_event(8,param_1);
    return;
  }
  func_0x0c130d20(6,0x2cbb44f4,0x2cb7aa24,0x2cd27ea8,uVar1);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0xf0008;
  uStack_28 = 0xca461f1;
  uStack_1c = 0xca4621d;
  uStack_30 = param_1;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


