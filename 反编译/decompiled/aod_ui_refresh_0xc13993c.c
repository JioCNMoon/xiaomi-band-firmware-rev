/* aod_ui_refresh @ 0xc13993c */

undefined4
aod_ui_refresh(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
              undefined4 param_5)

{
  undefined4 uVar1;
  char in_ZR;
  undefined8 uVar2;
  
  if (in_ZR == '\0') {
    return param_1;
  }
  if ((byte)(*(char *)(param_4 + 0x36) - 1U) < 0xfe) {
    *(char *)(param_4 + 0x36) = *(char *)(param_4 + 0x36) + '\x01';
    return param_1;
  }
  func_0x0c1241d4(uRam0c13998c,0x197,0);
  uVar1 = 0;
  uVar2 = func_0x0c1241d4(uRam0c13998c,0x18c,0);
  if ((int)((ulonglong)uVar2 >> 0x20) == 0) {
    uVar1 = func_0x0c13a004((int)uVar2,uVar1,param_4,param_5,param_4,&stack0x000001e0);
    return uVar1;
  }
  return 0xffffffa4;
}

