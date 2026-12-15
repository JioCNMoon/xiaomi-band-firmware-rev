// FUN_0c9ccf3c @ 0xc9ccf3c  (thumb)

void FUN_0c9ccf3c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1c;
  if (*(char *)(iVar2 + 0x201205b8) == -1) {
    return;
  }
  do {
    iVar1 = FUN_0c9dade4(*(undefined1 *)(iVar2 + 0x201205b8));
  } while (iVar1 != 0);
  FUN_0c9dac48(*(undefined1 *)(iVar2 + 0x201205b8));
  *(undefined1 *)(iVar2 + 0x201205b8) = 0xff;
  if (*(char *)(iVar2 + 0x201205c0) == '\x02') {
    (*(code *)0x278779)();
    return;
  }
  (*(code *)0x27875d)(param_1,0);
  return;
}


