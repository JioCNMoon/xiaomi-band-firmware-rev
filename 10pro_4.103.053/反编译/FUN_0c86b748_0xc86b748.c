// FUN_0c86b748 @ 0xc86b748  (thumb)

undefined4 FUN_0c86b748(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    param_1 = FUN_0ca57fd4(0x218);
    FUN_0c2795e8();
  }
  iRam2011686c = param_1;
  uRam2011690c = FUN_0c54c764(0x2ccc06c8,0);
  uRam2011685c = 0x200eaec8;
  uRam20116850 = 0x20116854;
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0ca57fd4(4);
    uVar2 = FUN_0c2798f8();
    puRam2011684c = puVar1;
    *puVar1 = uVar2;
    puVar1 = puRam2011684c;
  }
  puRam2011684c = puVar1;
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)FUN_0ca57fd4(4);
    uVar2 = FUN_0c2798f8();
    *param_3 = uVar2;
  }
  uRam20116898 = 0;
  uRam20116864 = 0x20116848;
  puRam20116848 = param_3;
  func_0x0c597580(0x2011689c,0x30);
  uRam20116888 = 0;
  func_0x0c597580(0x2011688c,0x30);
  func_0x0c597580(0x2011687c,8);
  if (iRam201168a8 == 0) {
    iRam201168a8 = FUN_0c8aa000(0);
  }
  uRam20116830 = 0;
  uRam20116834 = 0;
  uRam20116838 = 0;
  uRam2011683c = 0;
  uRam20116840 = 0;
  uRam20116844 = 0;
  FUN_0c8d9fe4(0xc86916d);
  FUN_0c8da0dc(0xc8690c5);
  FUN_0ca4ef40(6,0,0x2ccc0524,0x2ccc0240,0x2cdf992c);
  return 0;
}


