//  @ 0xc28c870  (thumb)

void FUN_0c28c870(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = (**(code **)(iRam200a1de8 + 0x70))(*(undefined4 *)(iVar2 + 4));
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c6c5e6d,0x2c6c9139);
  }
  else if (*(short *)(iVar1 + 2) == 0xf) {
    func_0x0c4349f0(0x200ce810,iVar2,0x1c);
    func_0x0c4349c0(&uStack_3c,0,0x2c);
    uStack_38 = 0x20006;
    uStack_34 = 9;
    func_0x0c3ca7b4(&uStack_3c);
  }
  else {
    uRam200ce838 = 1;
    uRam200ce848 = *(undefined4 *)(iVar2 + 4);
    uRam200ce83c = 0;
    uStack_3c = 0;
    uStack_38 = 0x200ce838;
    func_0x0c3b466c(0x20001,&uStack_3c);
    if (iRam200ce80c != 0) {
      func_0x0c3c2c24();
    }
    isInteger(0);
  }
  return;
}


