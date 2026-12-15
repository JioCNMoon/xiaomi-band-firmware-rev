// FUN_0c6d07e0 @ 0xc6d07e0  (thumb)

void FUN_0c6d07e0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c5976f0();
  iVar1 = func_0x0c597298();
  if (iVar1 != 0) {
    iVar2 = func_0x0c597408(param_1);
    if (iVar2 == 1) {
      if (*(char *)(iVar1 + 0x70) == '\x02') {
        return;
      }
      *(undefined1 *)(iVar1 + 0x70) = 2;
    }
    else if (iVar2 == 2) {
      if (*(char *)(iVar1 + 0x70) == '\x01') {
        return;
      }
      *(undefined1 *)(iVar1 + 0x70) = 1;
    }
    else if (iVar2 == 0) {
      if (*(char *)(iVar1 + 0x70) == '\0') {
        return;
      }
      *(undefined1 *)(iVar1 + 0x70) = 0;
    }
    FUN_0c6d0770(iVar1);
    if (*(code **)(iVar1 + 0x74) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d0818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x74))(iVar1,*(undefined1 *)(iVar1 + 0x70));
      return;
    }
  }
  return;
}


