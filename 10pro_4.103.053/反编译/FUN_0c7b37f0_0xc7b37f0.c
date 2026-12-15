// FUN_0c7b37f0 @ 0xc7b37f0  (thumb)

void FUN_0c7b37f0(int param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (piVar1[1] != 0)) {
    iVar2 = FUN_0c7b0cb0();
    if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) &&
       (pcVar3 = *(code **)(*(int *)(iVar2 + 4) + 0x17c), pcVar3 != (code *)0x0)) {
      (*pcVar3)();
    }
    FUN_0ca4ef40(6,0,0x2cc9b878,0x2cc93848,0x2cde4994,*(undefined1 *)((int)piVar1 + 0x4e),
                 *(undefined1 *)((int)piVar1 + 0x4b),*(undefined1 *)((int)piVar1 + 0x47),param_1);
    if (param_1 == 0) {
      if (*(char *)((int)piVar1 + 0x4e) != '\0') {
        (**(code **)(piVar1[1] + 100))(piVar1[1],0x16);
      }
    }
    else if (*(char *)((int)piVar1 + 0x4e) == '\0') {
      (**(code **)(piVar1[1] + 100))(piVar1[1],0x15);
    }
    *(char *)((int)piVar1 + 0x4e) = (char)param_1;
                    /* WARNING: Could not recover jumptable at 0x0c7b3862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(piVar1[1] + 0x8c))(piVar1[1],param_1);
    return;
  }
  return;
}


