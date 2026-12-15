// FUN_0c1aae90 @ 0xc1aae90  (thumb)

undefined4 FUN_0c1aae90(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 < 0x101) {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    if ((int)((uint)*(byte *)(param_2 + 0x2cd75e31) << 0x1d) < 0) {
      uVar2 = 0x2cbbd2b4;
    }
    else {
      uVar2 = 0x2cbbd2bc;
    }
  }
  else {
    if (0x120 < param_2) {
      return *(undefined4 *)((param_2 + -0x101) * 4 + 0x2cd75f3c);
    }
    uVar2 = 0x2cbbe7a0;
    uVar1 = *(undefined4 *)(param_1 + 0x34);
  }
  uVar1 = FUN_0c1ad3ac(uVar1,uVar2);
  return uVar1;
}


