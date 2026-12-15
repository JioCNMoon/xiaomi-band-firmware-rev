// tm_hour @ 0xc7b1c65  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tm_hour(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)func_0x0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c7b1d14,_DAT_0c7b1d0c,_DAT_0c7b1d08);
  }
  else if (*piVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7b1d18,_DAT_0c7b1d0c,_DAT_0c7b1d08);
  }
  else if (*(char *)((int)piVar1 + 0x4d) != '\0') {
    iVar2 = func_0x0c7b0cb0();
    if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) &&
       (pcVar3 = *(code **)(*(int *)(iVar2 + 4) + 0x17c), pcVar3 != (code *)0x0)) {
      (*pcVar3)();
    }
    func_0x0ca4ef40(6,0,_DAT_0c7b1d10,_DAT_0c7b1d0c,_DAT_0c7b1d08,
                    *(undefined1 *)((int)piVar1 + 0x4e),*(undefined1 *)((int)piVar1 + 0x4b),
                    *(undefined1 *)((int)piVar1 + 0x47));
    iVar2 = piVar1[1];
    if (((iVar2 != 0) &&
        ((**(code **)(iVar2 + 0x1c0))(iVar2,2,1), *(char *)((int)piVar1 + 0x4e) != '\0')) &&
       (iVar2 = piVar1[1], iVar2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7b1ce2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x198))(iVar2,0);
      return;
    }
  }
  return;
}


