//  @ 0xc2975bc  (thumb)

void FUN_0c2975bc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(byte *)(iRam200cec74 + 0x74);
  iVar4 = param_3;
  func_0x0c06b0e8(6,0x2c6c86b1,0x2c6c66a1,0x2c6ca058,param_3,uVar3);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca058,0x2c7599a2,uVar3);
  }
  else if (param_3 == *(byte *)(iRam200cec74 + 0x74) - 1) {
    func_0x0c06b0e8(6,0x2c6c86cf,0x2c6c66a1,0x2c6ca058,iVar4,uVar3);
    func_0x0c42d058(param_2);
    if (*(int *)(iRam200cec74 + 0x10) != 0) {
      func_0x0c1c2784();
      *(undefined4 *)(iRam200cec74 + 0x10) = 0;
    }
    iVar4 = iRam200cec74;
    uVar1 = func_0x0c29394c(param_2);
    *(undefined4 *)(iVar4 + 0x10) = uVar1;
    func_0x0c1b916c(param_2,0x27d1);
  }
  else {
    iVar2 = func_0x0c1ba690(param_2,0);
    if (iVar2 == 0) {
      func_0x0c06b0e8(6,0x2c6c86e4,0x2c6c66a1,0x2c6ca058,iVar4,uVar3);
      if (*(int *)(iRam200cec74 + 0x10) != 0) {
        func_0x0c1c2784();
        *(undefined4 *)(iRam200cec74 + 0x10) = 0;
      }
      func_0x0c293094(param_2);
      func_0x0c1b916c(param_2,0x70);
    }
    FUN_0c2973bc(param_2,*(undefined4 *)(iRam200cec74 + param_3 * 4 + 0x14),&UNK_0c313bf9);
  }
  return;
}


