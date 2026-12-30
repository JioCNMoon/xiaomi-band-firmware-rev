// FUN_0c37adf4 @ 0xc37adf4  (thumb)

void FUN_0c37adf4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c2296fc(0x2cdc3098,0,0,1);
    *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
    FUN_0c371b80();
    FUN_0c31adb0(0x2cb736f4);
    iVar2 = FUN_0c12bcd8();
    if (iVar2 == 1) {
      *(undefined1 *)(unaff_r4 + 0xaae) = 1;
    }
    return;
  }
  FUN_0c130d20(3,0x2cb736e4,0x2cb7325c);
  return;
}


