// FUN_0c49e7e8 @ 0xc49e7e8  (thumb)

void FUN_0c49e7e8(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_0c130d20(4,0x2cbabc70,0x2cbabba4,0x2cd24f60);
    func_0x0c4c8980(auStack_34,0,0x2c);
    uStack_30 = 0x160021;
    (*pcRam200eb6e4)(auStack_34);
    return;
  }
  FUN_0c130d20(4,0x2cbabc58,0x2cbabba4,0x2cd24f60);
  iVar1 = Instruction();
  if (iVar1 == 0) {
    iVar1 = FUN_0c9dcf28();
    if ((iVar1 != 0) || (iVar1 = FUN_0c9dcfc8(), iVar1 != 0)) {
      uRam20112a2e = 1;
      FUN_0c49e670();
      return;
    }
    uRam20112a2f = 1;
    aod_mode();
  }
  return;
}


