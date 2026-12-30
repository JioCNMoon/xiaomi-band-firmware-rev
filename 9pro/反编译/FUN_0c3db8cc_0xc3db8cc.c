// FUN_0c3db8cc @ 0xc3db8cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3db8cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c1bef90(_FUN_0c3db90c,param_1);
  *(char *)(iVar1 + 0x76) = (char)param_2;
  pag_main_anim_state_changed_cb();
  uVar2 = FUN_0c3db858(param_2);
  uVar3 = FUN_0c3db894(param_2,uVar2);
  FUN_0c1baf58(iVar1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  *(byte *)(iVar1 + 100) = *(byte *)(iVar1 + 100) | 8;
  return iVar1;
}


