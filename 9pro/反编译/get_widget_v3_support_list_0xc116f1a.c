// get_widget_v3_support_list @ 0xc116f1a  (thumb)

void get_widget_v3_support_list(void)

{
  char in_r3;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 auStack_80 [8];
  int iStack_78;
  ushort auStack_68 [40];
  
  iVar1 = 0;
  piVar2 = (int *)0x200bc1d0;
  cRam200bc1ec = in_r3;
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 != 0) {
      iStack_78 = iVar1;
      parsing_protobuf(auStack_80);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 3);
  iVar1 = 0x200bc0ac;
  cRam200bc1ee = '\0';
  for (uVar3 = 0; uVar3 < bRam200bc1ef; uVar3 = uVar3 + 1) {
    if ((*(char *)(iVar1 + 0x10) == '\x02') && (cRam200a1964 != '\0')) {
      iStack_78 = iVar1;
      func_0x0c4349c0(auStack_68,0,0x50);
      *(undefined1 *)(iVar1 + 0x10) = 3;
      func_0x0c4760aa(*(undefined1 *)(iVar1 + 0x11));
      auStack_68[0] = *(byte *)(iVar1 + 0x18) | 0x400;
      FUN_0c114fe4(*(undefined4 *)(iVar1 + 0x14),0xc,auStack_68);
      cRam200bc1ee = cRam200bc1ee + '\x01';
    }
    iVar1 = iVar1 + 0x3c;
  }
  if (cRam200bc1ee != '\0') {
    bRam200bc1f3 = bRam200bc1f3 | 4;
    cRam200bc1ec = '\x03';
  }
  FUN_0c116ab0(0x200bc19c);
  FUN_0c116ab0(0x200bc1b8);
  FUN_0c116e84(0);
  if (cRam200bc1ec == '\x04') {
    uRam200a193e = 0;
    FUN_0c11665c();
  }
  return;
}


