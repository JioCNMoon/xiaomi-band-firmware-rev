// timeSecondHigh @ 0xc73843d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timeSecondHigh(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c596428(param_1 + 0x30);
  iVar3 = func_0x0c20010c();
  iVar1 = _DAT_0c73849c;
  if (iVar3 != 0) {
    if (*(int *)(_DAT_0c73849c + 0x1c) != 0) {
      func_0x0c1ffa50(iVar3,_DAT_0c738490,iVar2 == 0);
      (**(code **)(*(int *)(iVar1 + 0x1c) + 0xa8))(_DAT_0c738498,_DAT_0c738494,iVar3);
    }
    func_0x0c1feff0(iVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59650c)(param_1 + 0x30,iVar2 == 0);
  return;
}


