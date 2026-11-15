//  @ 0xc2974c4  (thumb)

void FUN_0c2974c4(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r6;
  int iVar4;
  
  uVar1 = (undefined2)unaff_r6;
  *(undefined2 *)(param_1 + 0x2e) = uVar1;
  *(undefined2 *)(param_3 + 0x2e) = uVar1;
  *(undefined2 *)(unaff_r4 + 0x2e) = uVar1;
  *(short *)(unaff_r6 + 0x2e) = (short)param_1;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  if (param_2 == 0) {
    uVar3 = 0x2c7599a2;
  }
  else {
    if (iRam200cec80 != 0) {
      iVar4 = param_3;
      func_0x0c06b0e8(6,0x2c6c8673,0x2c6c66a1,0x2c6c9ecf,param_3);
      iVar2 = func_0x0c292be0();
      if (param_3 == iVar2 + -1) {
        func_0x0c06b0e8(6,0x2c6c8689,0x2c6c66a1,0x2c6c9ecf,iVar4);
        func_0x0c42d058(param_2);
        if (*(int *)(iRam200cec80 + 0x1c) != 0) {
          func_0x0c1c2784();
          *(undefined4 *)(iRam200cec80 + 0x1c) = 0;
        }
        iVar4 = iRam200cec80;
        uVar3 = func_0x0c293440(param_2);
        *(undefined4 *)(iVar4 + 0x1c) = uVar3;
        return;
      }
      iVar2 = func_0x0c1ba690(param_2,0);
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c6c869d,0x2c6c66a1,0x2c6c9ecf,iVar4);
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
    uVar3 = 0x2c69545e;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9ecf,uVar3);
  return;
}


