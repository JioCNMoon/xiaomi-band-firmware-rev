// FUN_0c373a20 @ 0xc373a20  (thumb)

int FUN_0c373a20(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 auStack_24 [2];
  
  piVar1 = (int *)FUN_0c36d22c(param_1,auStack_24,param_2);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = FUN_0c4916d8(0x40);
    if (iVar2 + 0x10 != 0) {
      FUN_0c07813e(iVar2 + 0x10,param_2);
      *(undefined4 *)(iVar2 + 0x20) = 0x2c70f5d0;
      *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 0;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined1 *)(iVar2 + 0x24) = 0;
    }
    trial_restore_last_wf(param_1,auStack_24[0],piVar1,iVar2);
  }
  return iVar2 + 0x20;
}


