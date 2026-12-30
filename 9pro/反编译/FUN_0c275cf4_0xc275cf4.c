// FUN_0c275cf4 @ 0xc275cf4  (thumb)

void FUN_0c275cf4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x12) {
    uVar1 = (**(code **)(iRam200a1d40 + 0xc))();
    FUN_0c1c2cf2();
    FUN_0c275984(uVar1,*(undefined4 *)(param_1 + 0x38));
  }
  else if ((param_2 == 0x15) && (cRam200cdaa0 == '\0')) {
    reduce_brightness(&UNK_0c2f5c91,param_1);
  }
  return;
}


