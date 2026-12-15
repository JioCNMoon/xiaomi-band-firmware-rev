// FUN_0c9e66b0 @ 0xc9e66b0  (thumb)

undefined4 FUN_0c9e66b0(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_3 + 8);
  if ((pcVar1 != (code *)0x0) && (pcVar1 != (code *)0xc9e66b1)) {
    (*pcVar1)(param_1,param_2,0);
    FUN_0c9e027c(0);
    FUN_0c9e01fc(0);
    return 0;
  }
  if (param_1 != 0x41) {
    FUN_0c0c17bc(0x400000);
    FUN_0ca631e4(0x2ccf6694,0xe7,0x2ccf66bc,param_2,1);
    return 0;
  }
  FUN_0c0c17bc(0x1000000);
  FUN_0ca6bff0(0x2012d648,0,1000000,0,0xc9e669d,0);
  return 0;
}


