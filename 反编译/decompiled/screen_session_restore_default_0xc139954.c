/* screen_session_restore_default @ 0xc139954 */

undefined4
screen_session_restore_default
          (undefined4 param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if ((byte)(param_3 - 1U) < 0xfe) {
    *(char *)(param_4 + 0x3c) = param_3 + '\x01';
    return 0x3c;
  }
  uVar1 = 0;
  uVar2 = func_0x0c1241d4(uRam0c13998c,0x18c,0);
  if ((int)((ulonglong)uVar2 >> 0x20) == 0) {
    uVar1 = func_0x0c13a004((int)uVar2,uVar1,param_4,param_5,param_4,&stack0x000001e0);
    return uVar1;
  }
  return 0xffffffa4;
}

