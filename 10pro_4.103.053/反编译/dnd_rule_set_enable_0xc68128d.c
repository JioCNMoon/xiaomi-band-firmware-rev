// dnd_rule_set_enable @ 0xc68128d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_set_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      *(undefined1 *)(piVar2 + 4) = 0;
      func_0x0c673644();
      *piVar2 = 0;
    }
    iVar1 = func_0x0c6735dc();
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0xc))(iVar1,_DAT_0c6812d4,param_2,piVar2,param_4);
      (**(code **)(*piVar2 + 0x10))(*piVar2,_DAT_0c6812d8,param_2,piVar2);
      (**(code **)(*piVar2 + 0x14))(*piVar2,_DAT_0c6812dc,param_2,piVar2);
      *(undefined1 *)(piVar2 + 4) = 1;
    }
  }
  return;
}


