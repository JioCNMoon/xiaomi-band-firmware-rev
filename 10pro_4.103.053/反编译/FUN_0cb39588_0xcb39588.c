// FUN_0cb39588 @ 0xcb39588  (thumb)

void FUN_0cb39588(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    pcVar1 = *(code **)(iVar2 * 4 + 0x2014bfc4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  return;
}


