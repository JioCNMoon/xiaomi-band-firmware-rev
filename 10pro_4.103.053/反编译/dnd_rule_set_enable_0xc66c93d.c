// dnd_rule_set_enable @ 0xc66c93d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_set_enable(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c66c9ac,_DAT_0c66c9a4,_DAT_0c66c9a0);
  }
  else {
    if (piVar2[2] < 1) {
      func_0x0ca4ef40(3,0,_DAT_0c66c9a8,_DAT_0c66c9a4,_DAT_0c66c9a0);
      return;
    }
    iVar1 = piVar2[2] + -1;
    piVar2[2] = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)(piVar2 + 1) = 0;
      if (*(char *)((int)piVar2 + 5) != '\0') {
        *(undefined1 *)((int)piVar2 + 5) = 0;
        if (*piVar2 != 0) {
          func_0x0c666f00();
          *piVar2 = 0;
        }
      }
      func_0x0c596b38(piVar2);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}


