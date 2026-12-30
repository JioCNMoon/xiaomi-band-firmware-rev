// FUN_0c4787e0 @ 0xc4787e0  (thumb)

undefined4 FUN_0c4787e0(int param_1)

{
  undefined4 uVar1;
  char acStack_18 [12];
  
  readjust_scroll(acStack_18,10);
  if (acStack_18[0] != '\x01') {
    return 0x2cbe5ea4;
  }
  if (param_1 - 0xcU < 0xc) {
    uVar1 = 0x2cba2d54;
  }
  else {
    uVar1 = 0x2cba2d44;
  }
  uVar1 = FUN_0c125c38(uVar1);
  return uVar1;
}


