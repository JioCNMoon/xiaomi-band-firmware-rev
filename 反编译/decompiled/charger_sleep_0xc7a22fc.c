/* charger_sleep @ 0xc7a22fc */

undefined4 charger_sleep(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(short *)(param_2 + 0x34) = (short)unaff_r4;
  *(short *)(unaff_r4 + 0x2e) = (short)unaff_r4;
  if (param_1 != 0) {
    uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + 0x10) + 8))();
    return uVar1;
  }
  func_0x0c7a19cc(3,uRam0c7a2330,uRam0c7a232c,0x138,param_4);
  return 0;
}

