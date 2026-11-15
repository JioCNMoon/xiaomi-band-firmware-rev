//  @ 0xc2fbf0c  (thumb)

uint FUN_0c2fbf0c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined *unaff_r11;
  
  while (iVar1 = _addTimeoutHandler(param_1), iVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + 0xe) = 0;
    iVar1 = FUN_0c2f8c70(unaff_r11,unaff_r6,unaff_r7 + 0xc);
    if (-1 < iVar1) {
      func_0x0c03caf8(unaff_r7 + 0xc);
    }
    func_0x0c03bfe0(unaff_r7 + 0xc);
    FUN_0c2f8d30(unaff_r6);
    param_1 = unaff_r6;
    if (iVar1 < 0) {
      FUN_0c2f76e4();
      uVar2 = 0x2b5;
      while( true ) {
        func_0x0c064b8a(0x2c6ede94,uVar2,0);
        unaff_r9 = *extraout_r1;
        if ((unaff_r9 == 0) || (0xb < (uint)extraout_r1[1])) break;
        uVar2 = 0x29f;
      }
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(param_4 + 4);
      iVar1 = _addTimeoutHandler();
      if (iVar1 != 0) goto LAB_0c2fbf18;
      param_1 = *(int *)(unaff_r4 + 4);
      param_4 = (uint)*(byte *)(param_1 + 0x1d) << 0x1c;
      if ((param_4 < 0) || (((uint)unaff_r11 & 0x40) != 0)) {
        return 0xfffffff5;
      }
      func_0x0c46a920();
      unaff_r11 = &UNK_0c37a98d;
      unaff_r6 = param_1;
    }
  }
  FUN_0c2f76e4();
LAB_0c2fbf18:
  uVar3 = *(uint *)(unaff_r7 + 4);
  if (*(uint *)(iVar1 + 4) <= *(uint *)(unaff_r7 + 4)) {
    uVar3 = *(uint *)(iVar1 + 4);
  }
  func_0x0c4349f0();
  func_0x0c0707a4(iVar1);
  if (unaff_r9 != 0) {
    FUN_0c2f13a0();
  }
  return uVar3;
}


