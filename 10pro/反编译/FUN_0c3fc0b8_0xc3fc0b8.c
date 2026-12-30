// FUN_0c3fc0b8 @ 0xc3fc0b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fc0b8(char *param_1)

{
  undefined1 uStack_3d;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_28;
  undefined *puStack_1c;
  
  if (*param_1 == '\0') {
    FUN_0c9d9c64(6);
    FUN_0c9b6df8();
    FUN_0c130d20(6,0x2cb86a54,0x2cb86678,0x2cd19134);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_34 = 10;
    puStack_30 = &uStack_3d;
    uStack_36 = 0x11;
    uStack_28 = _FUN_0c3fc12c;
    puStack_1c = &UNK_0ca4621d;
    uStack_3d = 1;
    (*pcRam200eb6e4)(auStack_3c);
    return;
  }
  FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19134,*param_1);
  return;
}


