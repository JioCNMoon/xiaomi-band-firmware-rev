// FUN_0c931784 @ 0xc931784  (thumb)

uint FUN_0c931784(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(iRam2011b034 + 0x1600);
  if (uVar2 != 0) {
    uVar1 = (**(code **)(iRam2011b034 + 0x1624))(iRam2011b034 + 0x1600,param_1,param_2);
    uVar2 = (uint)uVar1;
  }
  if (iRam2011b02c + 1 < 1000) {
    iRam2011b02c = iRam2011b02c + 1;
    return uVar2;
  }
  iRam2011b02c = 0;
  FUN_0ca4ef40(6,0,0x2cce0f04,0x2ce0bcd8,*(undefined4 *)(iRam2011b034 + 0x1600));
  return uVar2;
}


