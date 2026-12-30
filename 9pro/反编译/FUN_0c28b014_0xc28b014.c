// FUN_0c28b014 @ 0xc28b014  (thumb)

void FUN_0c28b014(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_0c28afec();
  }
  else {
    if (cRam200ce8dc == '\0') {
      uVar1 = 0xff666666;
    }
    else {
      uVar1 = 0xff0d84ff;
    }
    FUN_0c1c2f9a(param_1,uVar1,0,0x200ce8dc,param_4);
    FUN_0c44f0f4(param_1,0xff);
  }
  return;
}


