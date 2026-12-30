// FUN_0c110498 @ 0xc110498  (thumb)

undefined4 FUN_0c110498(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    uRam200bbd18 = 0x1e;
    uVar1 = trans_view_type_first();
    if (uVar1 == 0) {
      FUN_0c110210(uRam200bb7e8,12000,0,0x200bb7e8,param_4);
      uVar1 = (uint)bRam200bbc30;
      if (uVar1 == 0) {
        bRam200bbc16 = 1;
        return 0;
      }
      uVar2 = 0x2c64d41d;
    }
    else {
      uVar2 = 0x2c64d443;
    }
    FUN_0c06b0e8(3,uVar2,uVar1);
    return 3;
  }
  uRam200bbd18 = 0x1f;
  uVar1 = on_stop();
  if (uVar1 == 0) {
    FUN_0c110210(uRam200bb7e8,12000,0);
    uVar1 = (uint)bRam200bbc30;
    if (uVar1 == 0) {
      bRam200bbc16 = bRam200bbc30;
      uVar2 = 0;
      goto LAB_0c11050a;
    }
    uVar2 = 0x2c64d46e;
  }
  else {
    uVar2 = 0x2c64d493;
  }
  FUN_0c06b0e8(3,uVar2,uVar1);
  uVar2 = 3;
LAB_0c11050a:
  uRam200bbd18 = 1;
  FUN_0c4763ca();
  FUN_0c110210(uRam200bb7e8,12000);
  return uVar2;
}


