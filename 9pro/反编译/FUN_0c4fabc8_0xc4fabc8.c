// FUN_0c4fabc8 @ 0xc4fabc8  (thumb)

void FUN_0c4fabc8(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    pcVar1 = *(code **)(iVar2 * 4 + 0x200efe9c);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  return;
}


