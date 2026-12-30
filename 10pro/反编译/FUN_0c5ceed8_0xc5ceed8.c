// FUN_0c5ceed8 @ 0xc5ceed8  (thumb)

void FUN_0c5ceed8(int *param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbf4af4,0x2cbb23e4,0x2cd4143c);
  iVar2 = *param_1;
  cVar1 = *(char *)(iVar2 + 1);
  if (cVar1 == '\x11') {
    FUN_0c5ce2d4(0);
  }
  else if ((cVar1 == '\x15') || (cVar1 == '\x10')) {
    FUN_0c5cec24(0);
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    func_0x0c4c8980(0x20121fb4,0,0x20);
    FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(iVar2 + 7),*(undefined1 *)(iVar2 + 6),
       *(undefined1 *)(iVar2 + 5),*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 3),
       *(undefined1 *)(iVar2 + 2));
    FUN_0c130d20(6,0x2cbf49ec,0x2cbb23e4,0x2cd416b0,0x20121fb4,*(undefined4 *)(iVar2 + 0x2c));
    FUN_0c21b874(*(undefined4 *)(iVar2 + 0x2c),&UNK_0c68d985);
    *(undefined4 *)(iVar2 + 0x2c) = 0;
  }
  return;
}


