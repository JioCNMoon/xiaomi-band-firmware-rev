// FUN_0c390da8 @ 0xc390da8  (thumb)

uint FUN_0c390da8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x680);
  if ((uVar1 != 0) && (uVar1 = FUN_0c689664(0xdc), uVar1 != 0)) {
    Write_LE_Host_Support(uVar1,param_2,param_1 + 0xd8,param_3);
  }
  return uVar1;
}


