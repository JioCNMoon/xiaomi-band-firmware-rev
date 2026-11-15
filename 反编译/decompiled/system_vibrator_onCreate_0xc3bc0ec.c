/* system_vibrator_onCreate @ 0xc3bc0ec */

undefined4
system_vibrator_onCreate(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c2297f4(param_1,unaff_r7 + 0x14,*(undefined2 *)(param_4 + 4));
  if (*(int *)(unaff_r4 + 0x128) != 0) {
    func_0x0c3b2410(*(undefined4 *)(unaff_r4 + 4));
    uVar2 = uRam0c3bc128;
    uVar1 = uRam0c3bc11c;
    *(undefined4 *)(unaff_r4 + 0x128) = 0;
    func_0x0c130d74(6,uVar2,uVar1);
  }
  return 0;
}

