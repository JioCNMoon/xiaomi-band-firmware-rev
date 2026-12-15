// healthBloodSystolicPressureMmhg @ 0xc73917d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthBloodSystolicPressureMmhg(int param_1,undefined4 param_2)

{
  undefined1 auStack_20 [12];
  
  (**(code **)(*(int *)(param_1 + 0x24) + 0x28))(auStack_20,*(int *)(param_1 + 0x24),0x25,param_2);
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59650c)(param_1 + 0x28,param_2);
  return;
}


