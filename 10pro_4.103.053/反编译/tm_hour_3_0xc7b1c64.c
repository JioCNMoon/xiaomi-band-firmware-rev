// tm_hour_3 @ 0xc7b1c64  (thumb)

void tm_hour_3(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4ba4);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4ba4);
  }
  else if (*(char *)((int)piVar1 + 0x4d) != '\0') {
    iVar2 = FUN_0c7b0cb0();
    if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) &&
       (pcVar3 = *(code **)(*(int *)(iVar2 + 4) + 0x17c), pcVar3 != (code *)0x0)) {
      (*pcVar3)();
    }
    FUN_0ca4ef40(6,0,0x2cc9b308,0x2cc93848,0x2cde4ba4,*(undefined1 *)((int)piVar1 + 0x4e),
                 *(undefined1 *)((int)piVar1 + 0x4b),*(undefined1 *)((int)piVar1 + 0x47));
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


