// FUN_0c65266c @ 0xc65266c  (thumb)

undefined4 FUN_0c65266c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  
  uVar1 = 0x12;
  if (unaff_r4 == 0) {
    unaff_r4 = 0x20126e70;
    if (iRam20126e8c != 0) {
      FUN_0c641e9c();
    }
    uVar1 = FUN_0c64b180();
    param_3 = 5;
  }
  FUN_0c2f1588(uVar1,*(undefined4 *)(unaff_r4 + 0x10),param_3);
  uVar1 = FUN_0c64b180();
  FUN_0c2f14e0(uVar1,*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c4c8980(0x20126e70,0,0x30);
  return 0;
}


