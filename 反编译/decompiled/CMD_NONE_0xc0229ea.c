/* CMD_NONE @ 0xc0229ea */

uint CMD_NONE(byte param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint unaff_r4;
  
  *(uint *)(param_3 + 0x5c) = *(uint *)(param_3 + 0x5c) & 0xff03ffff | (unaff_r4 & 0x3f) << 0x12;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_1);
  }
  return (uint)param_1;
}

