// FUN_0c21edac @ 0xc21edac  (thumb)

void FUN_0c21edac(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    pcVar1 = *(code **)(iVar2 * 8 + 0x200cb4f0);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 8);
  return;
}


