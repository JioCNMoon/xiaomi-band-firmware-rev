// app_verify_info @ 0xc0e0148  (FUN_0c3a2658)

undefined4 app_verify_info(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_2 + 7U & 0xfffffff8;
  if (uVar2 < *(uint *)(param_1 + 0x60)) {
    uVar1 = func_0x0c4c8980(*(undefined4 *)(param_1 + 0x68),0,uVar2);
    *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + uVar2;
    *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) - uVar2;
    return uVar1;
  }
  return 0;
}


