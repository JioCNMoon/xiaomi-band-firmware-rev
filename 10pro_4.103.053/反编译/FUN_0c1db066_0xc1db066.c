// FUN_0c1db066 @ 0xc1db066  (thumb)

bool FUN_0c1db066(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c347bc0(param_2);
  if ((iVar1 != 0) || (cRam200fe04c != '\x01')) {
    return false;
  }
  if (param_1 == 1) {
    iVar1 = FUN_0c347bf4(param_2,0x200fe050);
  }
  else {
    if (param_1 != 0) goto LAB_0c1db0a6;
    iVar1 = FUN_0c347bf4(param_2,0x200fe056);
  }
  if (iVar1 == 0) {
    return true;
  }
LAB_0c1db0a6:
  iVar1 = FUN_0c347bf4(param_2,0x200fe068);
  return iVar1 == 0;
}


