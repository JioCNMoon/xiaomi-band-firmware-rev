// system_time_change_callback @ 0xc84d8bd  (thumb)

void system_time_change_callback(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c595db0(param_2);
    *(undefined4 *)(iVar2 + 0x424) = uVar1;
  }
  return;
}


