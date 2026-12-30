// FUN_0c161270 @ 0xc161270  (thumb)

void FUN_0c161270(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1c;
  if (*(char *)(iVar2 + 0x200f767c) == -1) {
    return;
  }
  do {
    iVar1 = FUN_0c16e7d0(*(undefined1 *)(iVar2 + 0x200f767c));
  } while (iVar1 != 0);
  FUN_0c16e658(*(undefined1 *)(iVar2 + 0x200f767c));
  *(undefined1 *)(iVar2 + 0x200f767c) = 0xff;
  if (*(char *)(iVar2 + 0x200f7684) == '\x02') {
    (*(code *)0x2786d1)();
    return;
  }
  (*(code *)0x2786b5)(param_1,0);
  return;
}


