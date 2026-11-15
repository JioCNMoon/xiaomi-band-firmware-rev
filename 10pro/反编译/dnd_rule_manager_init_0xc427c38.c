// dnd_rule_manager_init @ 0xc427c38  (FUN_0c3a2658)

void dnd_rule_manager_init(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int *piStack_30;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    piStack_30 = (int *)func_0x0c4c8310(param_1);
    if (*piStack_30 != 0) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x1b0001;
      (*pcRam200eb6e4)(auStack_3c);
      return;
    }
  }
  return;
}


