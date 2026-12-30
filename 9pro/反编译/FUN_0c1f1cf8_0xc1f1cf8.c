// FUN_0c1f1cf8 @ 0xc1f1cf8  (thumb)

int FUN_0c1f1cf8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c1bef90(0x2c68da98,param_1);
  pag_main_anim_state_changed_cb();
  FUN_0c1f1c6c(iVar1,param_2,param_3);
  *(char *)(iVar1 + 0x60) = (char)param_3;
  piVar2 = (int *)FUN_0c1d7e00(0x200a2894);
  *piVar2 = iVar1;
  uVar3 = FUN_0c1c13a8();
  FUN_0c1c2f3a(iVar1,uVar3,0);
  FUN_0c1c2f4a(iVar1,0xff,0);
  iVar4 = watch_stress(param_1,0);
  if (iVar4 == 1) {
    FUN_0c1ef778(iVar1);
  }
  return iVar1;
}


