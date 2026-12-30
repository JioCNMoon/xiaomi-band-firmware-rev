// FUN_0c47f0b0 @ 0xc47f0b0  (thumb)

undefined4 FUN_0c47f0b0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar1,0x148,0x70);
  func_0x0c4c83f8(uVar1,0xff,0);
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_20,0);
  func_0x0c4c8900(uVar1,0xff,0);
  func_0x0c4c8770(uVar1,0,0);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c8500(uVar1,0x18,0);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c8a30(uVar1);
  if (param_2 < *(int *)(param_3 + 0x14)) {
    FUN_0c47ef94(uVar1,param_2,param_3);
    return uVar1;
  }
  uStack_1c = uStack_1c & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_1c,0);
  return uVar1;
}


