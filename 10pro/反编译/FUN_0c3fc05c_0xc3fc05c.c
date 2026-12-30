// FUN_0c3fc05c @ 0xc3fc05c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fc05c(byte *param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uStack_55;
  undefined1 auStack_54 [6];
  undefined2 uStack_4e;
  undefined1 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_40;
  undefined *puStack_34;
  uint uStack_28;
  
  uVar3 = (uint)*param_1;
  if (uVar3 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19148);
    return;
  }
  if (**(char **)(param_1 + 0x18) == '\b') {
    if ((*(char **)(param_1 + 0x18))[1] == '\x1d') {
      BACKSPACE();
      return;
    }
  }
  else {
    FUN_0c124180(0x2cb866f8,0xca,0);
  }
  uVar2 = uVar3;
  pcVar1 = (char *)FUN_0c124180(0x2cb866f8,0xcb);
  *(undefined4 *)(uVar2 + 0x6c) = 0;
  uStack_28 = uVar3;
  if (*pcVar1 == '\0') {
    FUN_0c9d9c64(6);
    FUN_0c9b6df8();
    FUN_0c130d20(6,0x2cb86a54,0x2cb86678,0x2cd19134);
    func_0x0c4c8980(auStack_54,0,0x2c);
    uStack_4c = 10;
    puStack_48 = &uStack_55;
    uStack_4e = 0x11;
    uStack_40 = _FUN_0c3fc12c;
    puStack_34 = &UNK_0ca4621d;
    uStack_55 = 1;
    (*pcRam200eb6e4)(auStack_54);
    return;
  }
  FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19134,*pcVar1);
  return;
}


