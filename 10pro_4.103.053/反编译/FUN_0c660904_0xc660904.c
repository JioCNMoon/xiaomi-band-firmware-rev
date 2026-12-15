// FUN_0c660904 @ 0xc660904  (thumb)

void FUN_0c660904(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x1c))();
  if (*(char *)(iVar1 + param_2 + 8) == '\x01') {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(iVar1 + param_2 + 8) = uVar2;
                    /* WARNING: Could not recover jumptable at 0x0c66092c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x68) + 0x20))(*(int *)(param_1 + 0x68),iVar1);
  return;
}


