// FUN_0c0a2298 @ 0xc0a2298  (thumb)

void FUN_0c0a2298(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = func_0x0c0c7f18(param_1,0,0x16);
  uVar1 = uVar1 & 0xff;
  if ((uVar1 != 0) && (uVar1 <= uRam201031d4)) {
    (**(code **)(iRam201031d8 + uVar1 * 8))(param_1,*(undefined4 *)(iRam201031d8 + uVar1 * 8 + 4));
  }
  return;
}


