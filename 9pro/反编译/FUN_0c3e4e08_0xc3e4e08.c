// FUN_0c3e4e08 @ 0xc3e4e08  (thumb)

undefined4 FUN_0c3e4e08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)FUN_0c3e4d40(param_1,1,param_3,param_4,param_4);
  uVar2 = *puVar1;
  if (uVar2 != 0) {
    uVar2 = ((uint)*(byte *)(uVar2 + 0x1c) << 0x1c) >> 0x1f;
  }
  FUN_0c108770(param_1,uVar2);
  return 1;
}


