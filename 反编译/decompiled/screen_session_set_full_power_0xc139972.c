/* screen_session_set_full_power @ 0xc139972 */

undefined4 screen_session_set_full_power(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  undefined4 in_stack_00000000;
  
  func_0x0c1241d4(uRam0c13998c,0x197,0);
  uVar1 = 0;
  uVar2 = func_0x0c1241d4(uRam0c13998c,0x18c,0);
  if ((int)((ulonglong)uVar2 >> 0x20) == 0) {
    uVar1 = func_0x0c13a004((int)uVar2,uVar1,in_r3,in_stack_00000000,in_r3,&stack0x000001e0);
    return uVar1;
  }
  return 0xffffffa4;
}

