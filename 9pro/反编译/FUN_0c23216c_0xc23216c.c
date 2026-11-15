//  @ 0xc23216c  (thumb)

void FUN_0c23216c(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  
  iVar1 = *(int *)(param_1 + 4);
  func_0x0c06b0e8(6,0x2c6a2dc2,0x2c6a2d1d,0x2c6a4a1b,iVar1);
  if (iVar1 == 0x2c63c590) {
    iVar1 = *(int *)(param_1 + 0x18);
    func_0x0c06b0e8(6,0x2c6a2deb,0x2c6a2d1d,0x2c6a4a1b,*(undefined4 *)(iVar1 + 8));
    if (*(int *)(iVar1 + 8) != 0) {
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_36 = 0x2d;
      uStack_34 = 10;
      func_0x0c3ca850(auStack_3c);
    }
  }
  return;
}


