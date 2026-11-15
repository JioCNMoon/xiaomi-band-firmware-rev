// getChartAxis @ 0xc3ff4b8  (FUN_0c3a2658)

undefined4 getChartAxis(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c130d20(3,0x2cb881b8,0x2cb877e8,0x2cd19560,param_1);
  uVar2 = 0x2cb3f80c;
  if (param_1 != 0) {
    uVar2 = 0x2cca79a8;
  }
  iVar1 = func_0x0c5f7ad0(0x2cb736f4,uVar2);
  if (iVar1 == 0) {
    return 1;
  }
  func_0x0c130d20(6,0x2cb881dc,0x2cb877e8,0x2cd19560,iVar1);
  return 0;
}


