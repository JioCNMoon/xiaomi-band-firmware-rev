/* layoutEnum2Str @ 0xc448616 */

uint layoutEnum2Str(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 in_d0;
  
  VectorShiftRight(in_d0,8);
  if ((param_2 != 2) && (param_3 == 6)) {
    func_0x0c130d74(6,uRam0c44865c,uRam0c448658,uRam0c448654);
    func_0x0c44fdd0(0);
    uVar1 = (**(code **)(iRam0c448660 + 0x10))(0);
    return uVar1;
  }
  return (uint)*(byte *)(param_2 + 0xd);
}

