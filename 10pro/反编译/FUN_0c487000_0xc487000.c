// FUN_0c487000 @ 0xc487000  (thumb)

void FUN_0c487000(undefined4 param_1)

{
  int *piVar1;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  piVar1 = (int *)FUN_0c487950();
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cba6e98,0x2cba699c,0x2cd23bcc,param_1);
  }
  else {
    if (*(char *)((int)piVar1 + 0x3b) == '\0') {
      FUN_0c486f1c();
      return;
    }
    *(undefined1 *)((int)piVar1 + 0x3a) = 1;
    if (*piVar1 == 0) {
      FUN_0c130d20(3,0x2cb97698,0x2cba699c,0x2cd23bcc);
      return;
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_3e = *(undefined2 *)(*piVar1 + 0x16);
    uStack_38 = 0x200eb708;
    FUN_0c130d20(4,0x2cba6ec8,0x2cba699c,0x2cd23bcc,param_1);
    (*pcRam200eb6e0)(auStack_44);
  }
  return;
}


