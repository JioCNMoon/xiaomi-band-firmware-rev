// FUN_0c49a3c0 @ 0xc49a3c0  (thumb)

void FUN_0c49a3c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = param_1 * 0x1c;
  if (*(char *)(iVar2 + 0x200e31d4) == -1) {
    return;
  }
  puVar3 = (undefined1 *)(iVar2 + 0x200e31d4);
  do {
    iVar1 = FUN_0c4ad298(*puVar3);
  } while (iVar1 != 0);
  FUN_0c4ad11c(*puVar3);
  *puVar3 = 0xff;
  if (*(char *)(iVar2 + 0x200e31dc) == '\x02') {
    (*(code *)0x276e99)();
    return;
  }
  (*(code *)0x276e7d)(param_1,0);
  return;
}


