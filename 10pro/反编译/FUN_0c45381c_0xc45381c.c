// FUN_0c45381c @ 0xc45381c  (FUN_0c3a2658)

void FUN_0c45381c(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined4 uStack_30;
  
  iVar1 = *(int *)(param_1 + 4);
  func_0x0c130d20(6,0x2cb99e0c,0x2cb999d0,0x2cd1fe00,iVar1);
  if (iVar1 == 0x2cd46514) {
    iVar1 = *(int *)(param_1 + 0x18);
    func_0x0c130d20(6,0x2cb99e38,0x2cb999d0,0x2cd1fe00,*(undefined1 *)(iVar1 + 8));
    if (*(char *)(iVar1 + 8) == '\0') {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_36 = 0x2d;
      uStack_30 = 0x200eb708;
      (*pcRam200eb6e0)(auStack_3c);
      return;
    }
    func_0x0c9b323c(0x2cb99e5c,0x10);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x2d;
    uStack_34 = 10;
    (*pcRam200eb6e8)(auStack_3c);
    if (*(char *)(iVar1 + 9) != '\0') {
      func_0x0c5c4fb8();
    }
  }
  return;
}


