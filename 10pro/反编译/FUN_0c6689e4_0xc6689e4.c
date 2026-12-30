// FUN_0c6689e4 @ 0xc6689e4  (thumb)

bool FUN_0c6689e4(uint param_1,byte *param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*param_2;
  if ((((uVar1 == param_1) && ((uint)param_2[1] == uVar1 + 1)) && ((uint)param_2[2] == uVar1 + 3))
     && ((((uint)param_2[3] == uVar1 + 6 && ((uint)param_2[4] == uVar1 + 10)) &&
         (((uint)param_2[5] == uVar1 + 0xf && ((uint)param_2[6] == uVar1 + 0x15)))))) {
    return (uint)param_2[7] == uVar1 + 0x1c;
  }
  return false;
}


