// FUN_0c2b5818 @ 0xc2b5818  (thumb)

void FUN_0c2b5818(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x12) {
    if (iRam200cf6d0 == 0) {
      uVar2 = 0x2c6d57ab;
    }
    else {
      if (iRam200cf678 != 0) {
        iVar1 = *(int *)(iRam200cf678 + 0x24);
        if (iVar1 == 0) {
          return;
        }
        uVar2 = FUN_0c0645e0(0x2c6d57fa);
        FUN_0c1f01be(iVar1,uVar2);
        return;
      }
      uVar2 = 0x2c6d57d2;
    }
    FUN_0c06b0e8(3,uVar2,0x2c6d9425,0x2c6d6f95,param_4);
  }
  else if (((param_2 == 0x15) && (iVar1 = motion_handle_game(0x200cf5f4), cRam200cf6a0 == '\0')) &&
          (2 < iVar1)) {
    reduce_brightness(&UNK_0c335669);
  }
  return;
}


