/* bE @ 0xc12a7fa */

undefined4 bE(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined8 uVar1;
  
  if (param_4 < 0x100) {
    *(char *)(param_1 + 1) = (char)param_4;
    return 0;
  }
  uVar1 = func_0x0c1241d4(uRam0c12a814,0x3a,0);
  if ((int)uVar1 != 0) {
    *(int *)((int)uVar1 + 0xc) = (int)((ulonglong)uVar1 >> 0x20);
    return 0;
  }
  func_0x0c1241d4(uRam0c12a830,0x3a,0);
  return 0;
}

