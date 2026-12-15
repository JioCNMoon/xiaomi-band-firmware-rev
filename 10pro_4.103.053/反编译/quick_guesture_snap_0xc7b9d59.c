// quick_guesture_snap @ 0xc7b9d59  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quick_guesture_snap(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c7b0cb0();
  if (piVar1 == (int *)0x0) {
LAB_0c7b9da8:
    func_0x0ca4ef40(3,0,_DAT_0c7b9dfc,_DAT_0c7b9df8,_DAT_0c7b9df4);
    return;
  }
  if (*piVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7b9e00,_DAT_0c7b9df8,_DAT_0c7b9df4);
    return;
  }
  if (*(short *)(param_1 + 8) != 0x27) {
    piVar1 = (int *)func_0x0c7b0cb0();
    if (piVar1 == (int *)0x0) goto LAB_0c7b9da8;
    if (*piVar1 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c7b9e04,_DAT_0c7b9df8,_DAT_0c7b9df4);
      return;
    }
    if (*(char *)((int)piVar1 + 0x46) == '\0') {
      return;
    }
  }
  func_0x0c7bbdd0(param_1);
  if (*(short *)(param_1 + 8) == 0xd) {
    func_0x0c7bb6a0();
    iVar2 = piVar1[1];
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7b9da6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x24))(iVar2,0);
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c7b9e08,_DAT_0c7b9df8,_DAT_0c7b9df4);
  }
  return;
}


