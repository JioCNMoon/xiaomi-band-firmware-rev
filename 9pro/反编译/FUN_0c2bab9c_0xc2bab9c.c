// FUN_0c2bab9c @ 0xc2bab9c  (thumb)

void FUN_0c2bab9c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x12) {
    FUN_0c06b0e8(6,0x2c6d6b10,0x2c6d9425,0x2c6d6fbd);
    if (iRam200cf6d8 == 0) {
      FUN_0c06b0e8(3,0x2c6d3b76,0x2c6d9425,0x2c6d6fbd);
    }
    else {
      if (iRam200cf698 != 0) {
        FUN_0c1c2784();
        iRam200cf698 = 0;
      }
      FUN_0c1c2cf2(iRam200cf6d8);
      FUN_0c2b485c();
      iVar1 = iRam200cf6d8;
      uVar2 = FUN_0c0645e0(0x2c6d64dd);
      miwear_dfx_file_manager_set_sync_buffer_to_file_space(iVar1,uVar2,0,0,0);
      uVar2 = FUN_0c2b7630(iRam200cf6d8);
      check_is_low_version();
      FUN_0c2ba874(uVar2);
    }
  }
  else if ((param_2 == 0x15) && (cRam200cf6a1 == '\0')) {
    reduce_brightness(&UNK_0c33ab79);
  }
  return;
}


