// FUN_0c020850 @ 0xc020850  (FUN_0c3a2658)

undefined4 FUN_0c020850(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 2;
  }
  else if (param_2 == 0) {
    func_0x0c0295c4(2,0x200a1abd,0x200a282e,(int)cRam2cd5489a,0x200a1abd,0,param_3);
    uVar1 = 3;
  }
  else {
    *(int *)(param_1 + 0x54) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}


