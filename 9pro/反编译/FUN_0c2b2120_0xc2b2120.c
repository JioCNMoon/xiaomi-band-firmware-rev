// FUN_0c2b2120 @ 0xc2b2120  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b2120(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  int unaff_r7;
  
  FUN_0c1c303a();
  uVar2 = _FUN_0c2b21d4;
  if (unaff_r4 < 0xe10) {
    uVar3 = unaff_r4 / 0x3c;
    uVar2 = 0x2c6d4519;
    uVar1 = 0x2c6d4527;
    *(uint *)(unaff_r7 + 4) = uVar3;
  }
  else {
    uVar3 = unaff_r4 / 0xe10;
    if (0x3b < unaff_r4 % 0xe10) {
      uVar4 = (unaff_r4 % 0xe10) / 0x3c;
      *(uint *)(unaff_r7 + 4) = uVar3;
      uVar2 = FUN_0c0645fa(0x2c6d450b,uVar2,uVar3);
      FUN_0c068350(unaff_r7 + 0x28,0x20,uVar2,*(undefined4 *)(unaff_r7 + 4));
      uVar2 = FUN_0c0645fa(0x2c6d4527,0x2c6d4519,uVar4);
      FUN_0c068350(unaff_r7 + 8,0x20,uVar2,uVar4);
      uVar2 = FUN_0c0645e0(0x2c6d4534);
      FUN_0c068350(unaff_r7 + 0x48,0x80,uVar2,unaff_r7 + 0x28);
      goto LAB_0c2b21ae;
    }
    uVar1 = 0x2c6d450b;
    *(uint *)(unaff_r7 + 4) = uVar3;
  }
  uVar2 = FUN_0c0645fa(uVar1,uVar2,uVar3);
  FUN_0c068350(unaff_r7 + 0x48,0x80,uVar2,*(undefined4 *)(unaff_r7 + 4));
LAB_0c2b21ae:
  vibrate_custom_timer_cb();
  return;
}


