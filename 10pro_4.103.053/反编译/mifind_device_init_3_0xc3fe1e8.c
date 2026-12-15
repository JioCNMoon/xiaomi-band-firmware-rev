// mifind_device_init_3 @ 0xc3fe1e8  (thumb)

void mifind_device_init_3(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    iVar1 = param_1 + 0xd;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x0c3fe20c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x50))
            (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
  return;
}


