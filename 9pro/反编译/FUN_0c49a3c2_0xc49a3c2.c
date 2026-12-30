// FUN_0c49a3c2 @ 0xc49a3c2  (thumb)

void FUN_0c49a3c2(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  
  param_4 = param_1 * param_4;
  if (*(char *)(param_4 + 0x200e31d4) == -1) {
    return;
  }
  puVar2 = (undefined1 *)(param_4 + 0x200e31d4);
  do {
    iVar1 = FUN_0c4ad298(*puVar2);
  } while (iVar1 != 0);
  FUN_0c4ad11c(*puVar2);
  *puVar2 = 0xff;
  if (*(char *)(param_4 + 0x200e31dc) == '\x02') {
    (*(code *)0x276e99)();
    return;
  }
  (*(code *)0x276e7d)(param_1,0);
  return;
}


