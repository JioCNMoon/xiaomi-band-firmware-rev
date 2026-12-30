// FUN_0c10f2e4 @ 0xc10f2e4  (thumb)

void FUN_0c10f2e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)0x200bc578;
  iVar3 = 0x200bc1f8;
  do {
    puVar2 = puVar2 + 1;
    pcVar1 = (code *)*puVar2;
    if ((pcVar1 != (code *)0x0) && (*(char *)(iVar3 + 0x43c) != '\0')) {
      (*pcVar1)(param_1,param_2,*(char *)(iVar3 + 0x43c),pcVar1,param_4);
    }
    iVar3 = iVar3 + 1;
  } while (puVar2 != (undefined4 *)0x200bc58c);
  return;
}


