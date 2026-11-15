//  @ 0xc2974dc  (thumb)

void FUN_0c2974dc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    uVar2 = 0x2c7599a2;
  }
  else {
    if (iRam200cec80 != 0) {
      iVar3 = param_3;
      func_0x0c06b0e8(6,0x2c6c8673,0x2c6c66a1,0x2c6c9ecf,param_3);
      iVar1 = func_0x0c292be0();
      if (param_3 == iVar1 + -1) {
        func_0x0c06b0e8(6,0x2c6c8689,0x2c6c66a1,0x2c6c9ecf,iVar3);
        func_0x0c42d058(param_2);
        if (*(int *)(iRam200cec80 + 0x1c) != 0) {
          func_0x0c1c2784();
          *(undefined4 *)(iRam200cec80 + 0x1c) = 0;
        }
        iVar3 = iRam200cec80;
        uVar2 = func_0x0c293440(param_2);
        *(undefined4 *)(iVar3 + 0x1c) = uVar2;
        return;
      }
      iVar1 = func_0x0c1ba690(param_2,0);
      if (iVar1 == 0) {
        func_0x0c06b0e8(6,0x2c6c869d,0x2c6c66a1,0x2c6c9ecf,iVar3);
        if (*(int *)(iRam200cec80 + 0x1c) != 0) {
          func_0x0c1c2784();
          *(undefined4 *)(iRam200cec80 + 0x1c) = 0;
        }
        func_0x0c293094(param_2);
      }
      FUN_0c2973bc(param_2,*(undefined4 *)
                            (*(int *)(*(int *)(iRam200cec80 + 0x20) + 4) + param_3 * 4),
                   &UNK_0c31226f);
      return;
    }
    uVar2 = 0x2c69545e;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9ecf,uVar2);
  return;
}


