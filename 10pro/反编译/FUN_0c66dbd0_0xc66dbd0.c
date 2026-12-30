// FUN_0c66dbd0 @ 0xc66dbd0  (thumb)

void FUN_0c66dbd0(void)

{
  code *pcVar1;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  pcVar1 = pcRam201286cc;
  uRam20128624 = uRam20128624 & 0xfeff;
  uStack_12 = 1;
  uStack_14 = 0xc000;
  FUN_0c66e908(0x20128820);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0x5006,&uStack_14);
  }
  return;
}


