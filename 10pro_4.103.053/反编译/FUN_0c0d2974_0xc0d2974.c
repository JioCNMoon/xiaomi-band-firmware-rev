// FUN_0c0d2974 @ 0xc0d2974  (thumb)

undefined4 FUN_0c0d2974(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 5;
  }
  else {
    func_0x0c0eeacc(4,0x200a4ac2,0x200a6904,(int)cRam2ce47c6c,0x200a4ac2,param_2,param_3);
    uVar1 = 3;
    *(int *)(*(int *)(param_1 + 0x14) + 0x508) = param_2;
    *(int *)(*(int *)(param_1 + 0xebc) + 0xf4c) = param_2;
  }
  return uVar1;
}


