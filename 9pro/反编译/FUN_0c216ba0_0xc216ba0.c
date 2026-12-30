// FUN_0c216ba0 @ 0xc216ba0  (thumb)

void FUN_0c216ba0(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar1 = iRam200caccc;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 4) {
    *(undefined2 *)(iRam200caccc + 8) = *(undefined2 *)(iRam200caccc + 0xc);
    *(short *)(iVar1 + 10) = (short)*(undefined4 *)(param_1 + 0xc);
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x100003;
    iStack_30 = iVar1;
    FUN_0c3ca7b4(auStack_3c);
  }
  return;
}


