// mifind_device_init_4 @ 0xc3fe424  (thumb)

void mifind_device_init_4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = param_1 + 9;
  }
  if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
    iVar2 = param_1 + 0x15;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
  }
                    /* WARNING: Could not recover jumptable at 0x0c3fe452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x4c))(*(int **)(param_1 + 4),iVar1,iVar2);
  return;
}


