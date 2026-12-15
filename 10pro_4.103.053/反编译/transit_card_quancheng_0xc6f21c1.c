// transit_card_quancheng @ 0xc6f21c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void transit_card_quancheng(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *apuStack_1c [2];
  int iStack_14;
  
  piVar1 = _DAT_0c6f2244;
  if (((*_DAT_0c6f2244 == 0) || (iVar2 = *(int *)(*_DAT_0c6f2244 + 4), iVar2 == 0)) ||
     ((**(code **)(iVar2 + 4))(apuStack_1c,iVar2,*(undefined4 *)(param_1 + 0xc)),
     apuStack_1c[0] == (undefined4 *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c6f2250,_DAT_0c6f224c,_DAT_0c6f2248);
    return;
  }
  if (*(char *)((int)apuStack_1c[0] + 0x67) == '\0') {
    if (apuStack_1c[0][0x13] == 0) {
      if (iStack_14 == 1) {
        func_0x0c6f1740();
      }
      else {
        func_0x0c6f1290(*apuStack_1c[0],apuStack_1c[0][1]);
      }
    }
    else {
      piVar3 = (int *)*piVar1;
      if (piVar3 == (int *)0x0) {
        return;
      }
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_0c6f2202;
      (**(code **)(iVar2 + 0x20))(iVar2,iVar2,*apuStack_1c[0],apuStack_1c[0][1],apuStack_1c[0][2]);
    }
  }
  else {
    func_0x0c6f1740(apuStack_1c[0],0);
  }
  piVar3 = (int *)*piVar1;
  if (piVar3 == (int *)0x0) {
    return;
  }
LAB_0c6f2202:
  if (piVar3[10] == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595ea4)();
  return;
}


