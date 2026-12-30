// FUN_0c354e2c @ 0xc354e2c  (thumb)

int FUN_0c354e2c(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  piVar1 = (int *)yAxis(param_1,&uStack_1c,param_2);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = FUN_0c4916d8(0x20);
    if (iVar2 != -0x10) {
      *(undefined4 *)(iVar2 + 0x10) = *param_2;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
    trial_restore_last_wf(param_1,uStack_1c,piVar1,iVar2);
  }
  return iVar2 + 0x14;
}


