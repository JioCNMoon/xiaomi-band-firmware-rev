// FUN_0c246c0c @ 0xc246c0c  (thumb)

void FUN_0c246c0c(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) * 0x1c + 0x200a62dc);
    if (*(int *)(param_1 + 0xc) == 1) {
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_38 = 0x100002;
      uRam200cae64 = 1;
    }
    else {
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_38 = CONCAT22(0x16,(short)uVar1);
    }
    FUN_0c3ca7b4(auStack_3c);
  }
  return;
}


