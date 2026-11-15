/* service_loop_poll_fd @ 0xc12a7cc */

undefined4 service_loop_poll_fd(undefined1 *param_1,ushort param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 in_cr11;
  undefined8 uVar3;
  undefined4 in_stack_00000150;
  
  coprocessor_store(0xf,in_cr11,param_4);
  if ((param_1 != (undefined1 *)0x0) && (param_4 = (uint)param_2, param_4 < 0x100)) {
    *param_1 = (char)param_2;
    return 0;
  }
  uVar3 = func_0x0c1241d4(uRam0c12a7f0,0x37,0,param_4,in_stack_00000150);
  puVar1 = (uint *)((ulonglong)uVar3 >> 0x20);
  if (((int)uVar3 != 0) && ((puVar1 != (uint *)0x0 && (uVar2 = *puVar1, uVar2 < 0x100)))) {
    *(char *)((int)uVar3 + 1) = (char)uVar2;
    return 0;
  }
  uVar3 = func_0x0c1241d4(uRam0c12a814,0x3a,0);
  if ((int)uVar3 != 0) {
    *(int *)((int)uVar3 + 0xc) = (int)((ulonglong)uVar3 >> 0x20);
    return 0;
  }
  func_0x0c1241d4(uRam0c12a830,0x3a,0);
  return 0;
}

