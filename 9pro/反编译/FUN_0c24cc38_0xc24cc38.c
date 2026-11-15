//  @ 0xc24cc38  (thumb)

void FUN_0c24cc38(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_70 [8];
  undefined1 uStack_68;
  undefined1 uStack_3c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = func_0x0c41d874(0x2c63a3d5);
    if (iVar1 == 1) {
      func_0x0c417d44();
    }
    else {
      iVar1 = func_0x0c41d874(0x2c63a3d5,0);
      if (iVar1 == 0) {
        iVar1 = func_0x0c3ddad8();
        if (iVar1 == 0) {
          runGC();
        }
        else {
          if (iRam200cc858 == 0) {
            uVar2 = 0x2c75d60e;
LAB_0c24cc86:
            func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adb5e,uVar2);
            return;
          }
          if (*(int *)(iRam200cc858 + 8) == 0) {
            uVar2 = 0x2c6ac610;
            goto LAB_0c24cc86;
          }
          func_0x0c1f02ec(*(int *)(iRam200cc858 + 8),0);
        }
      }
    }
    func_0x0c2e6b4c();
    goto LAB_0c24cc5c;
  }
  if (*(int *)(param_1 + 0xc) != 1) goto LAB_0c24cc5c;
  iVar1 = func_0x0c41d874(0x2c68a310);
  if (iVar1 == 1) {
    uVar2 = 0;
LAB_0c24ccbe:
    func_0x0c417d44(0x2c68a310,uVar2);
  }
  else {
    iVar1 = func_0x0c41d874(0x2c68a310);
    uVar2 = 1;
    if (iVar1 == 0) goto LAB_0c24ccbe;
  }
  func_0x0c4349c0(auStack_70,0,0x60);
  auStack_70[0] = 5;
  uStack_68 = 0x13;
  iVar1 = func_0x0c41d874(0x2c68a310,1);
  uStack_3c = iVar1 == 1;
  func_0x0c2f40fc(auStack_70);
LAB_0c24cc5c:
  func_0x0c3b466c(0x160014,0,1);
  return;
}


