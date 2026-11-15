//  @ 0xc2fbf94  (thumb)

uint FUN_0c2fbf94(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *extraout_r1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  int iVar4;
  uint unaff_r11;
  
  while( true ) {
    while( true ) {
      func_0x0c064b8a(0x2c6ede94,param_2,param_3);
      iVar4 = *extraout_r1;
      if ((iVar4 == 0) || (0xb < (uint)extraout_r1[1])) break;
      param_3 = 0;
      param_2 = 0x29f;
    }
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(param_4 + 4);
    iVar1 = _addTimeoutHandler();
    if (iVar1 != 0) break;
    iVar3 = *(int *)(unaff_r4 + 4);
    param_4 = (uint)*(byte *)(iVar3 + 0x1d) << 0x1c;
    if ((param_4 < 0) || ((unaff_r11 & 0x40) != 0)) {
      return 0xfffffff5;
    }
    func_0x0c46a920();
    unaff_r11 = 0;
    do {
      iVar1 = _addTimeoutHandler(iVar3);
      if (iVar1 != 0) {
        FUN_0c2f76e4();
        goto LAB_0c2fbf18;
      }
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined2 *)(unaff_r7 + 0xc) = 0;
      *(undefined1 *)(unaff_r7 + 0xe) = 0;
      iVar1 = FUN_0c2f8c70(&UNK_0c37a98d,iVar3,unaff_r7 + 0xc);
      if (-1 < iVar1) {
        func_0x0c03caf8(unaff_r7 + 0xc);
      }
      func_0x0c03bfe0(unaff_r7 + 0xc);
      FUN_0c2f8d30(iVar3);
    } while (-1 < iVar1);
    FUN_0c2f76e4();
    param_3 = 0;
    param_2 = 0x2b5;
  }
LAB_0c2fbf18:
  uVar2 = *(uint *)(unaff_r7 + 4);
  if (*(uint *)(iVar1 + 4) <= *(uint *)(unaff_r7 + 4)) {
    uVar2 = *(uint *)(iVar1 + 4);
  }
  func_0x0c4349f0();
  func_0x0c0707a4(iVar1);
  if (iVar4 == 0) {
    return uVar2;
  }
  FUN_0c2f13a0();
  return uVar2;
}


