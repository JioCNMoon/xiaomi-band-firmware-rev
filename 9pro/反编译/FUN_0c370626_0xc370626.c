// FUN_0c370626 @ 0xc370626  (thumb)

int FUN_0c370626(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  piVar1 = (int *)FUN_0c35babe(param_1,&uStack_1c,param_2);
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    iVar3 = FUN_0c4916d8(0x20);
    if (iVar3 != -0x10) {
      uVar2 = param_2[1];
      *(undefined4 *)(iVar3 + 0x10) = *param_2;
      *(undefined4 *)(iVar3 + 0x14) = uVar2;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    trial_restore_last_wf(param_1,uStack_1c,piVar1,iVar3);
  }
  return iVar3 + 0x18;
}


