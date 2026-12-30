// FUN_0c2b3b2c @ 0xc2b3b2c  (thumb)

void FUN_0c2b3b2c(int param_1)

{
  ushort uVar1;
  undefined1 auStack_3c [4];
  ushort uStack_38;
  undefined2 uStack_36;
  
  if (*(char *)(param_1 + 8) == '\a') {
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar1 = 3;
    }
    else {
      uVar1 = (ushort)(*(int *)(param_1 + 0xc) == 3);
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_36 = 0xc;
    uStack_38 = uVar1;
    FUN_0c3ca7b4(auStack_3c);
  }
  return;
}


