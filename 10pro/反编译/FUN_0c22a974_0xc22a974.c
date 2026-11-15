// FUN_0c22a974 @ 0xc22a974  (FUN_0c3a2658)

undefined4 FUN_0c22a974(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0xffffff9a;
  }
  else {
    uVar4 = 0;
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    uVar3 = *(undefined4 *)(param_1 + 0x44);
    *param_2 = *(undefined4 *)(param_1 + 0x38);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
  }
  return uVar4;
}


