// FUN_0c188b44 @ 0xc188b44  (thumb)

void FUN_0c188b44(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6711e3,0x2c6711dc);
  }
  else {
    *(int *)(param_1 + 0x40) = iVar2;
    *(int *)(param_1 + 0x44) = iVar2 + 0x18;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined1 *)(iVar2 + 5) = 0;
    *(undefined1 *)(iVar2 + 6) = 0;
    *(undefined1 *)(iVar2 + 7) = 0;
    uVar1 = num_connects(0);
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uVar1;
    iVar2 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar2 + 0xc) = 0;
    *(undefined1 *)(iVar2 + 0xd) = 0;
    iVar2 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar2 + 0xe) = 0x7c;
    *(undefined1 *)(iVar2 + 0xf) = 1;
    iVar2 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar2 + 0x10) = 1;
    *(undefined1 *)(iVar2 + 0x11) = 0;
    *(undefined1 *)(iVar2 + 0x12) = 0;
    *(undefined1 *)(iVar2 + 0x13) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 3) = 0xb;
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 2) = 1;
    uStack_48 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 8);
    uStack_44 = 0;
    func_0x0c4349c0(auStack_3c,0,0x2c);
    FUN_0c187214(&uStack_48,auStack_3c);
    *(undefined4 *)(param_1 + 0x1c) = uStack_30;
    func_0x0c4349c0(*(undefined4 *)(param_1 + 0x44),0,0x17c);
  }
  return;
}


