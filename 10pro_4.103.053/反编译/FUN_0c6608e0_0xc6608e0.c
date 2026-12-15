// FUN_0c6608e0 @ 0xc6608e0  (thumb)

void FUN_0c6608e0(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x1c))();
  *(undefined1 *)(param_2 + iVar1 + 4) = param_3;
                    /* WARNING: Could not recover jumptable at 0x0c660902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x68) + 0x20))(*(int *)(param_1 + 0x68),iVar1);
  return;
}


