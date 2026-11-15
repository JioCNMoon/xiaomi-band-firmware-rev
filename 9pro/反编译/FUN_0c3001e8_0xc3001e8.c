//  @ 0xc3001e8  (thumb)

int FUN_0c3001e8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 uStack_5c;
  undefined1 auStack_58 [68];
  
  func_0x0c068350(auStack_58,0x40,0x2c6f0bf8,param_1);
  iStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  puStack_74 = auStack_58;
  func_0x0c03bacc();
  iVar2 = FUN_0c2f9ffc(&puStack_74);
  iVar1 = iStack_70;
  if (-1 < iVar2) {
    if (iStack_70 != 0) goto LAB_0c30022a;
    uVar3 = 0x7f;
    while( true ) {
      func_0x0c064b8a(0x2c6f0c2e,uVar3,0);
LAB_0c30022a:
      if ((*(ushort *)(iVar1 + 0xe) & 0xf) != 5) break;
      iVar2 = FUN_0c2f8378();
      if (iVar2 < 0) goto LAB_0c300248;
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_0c2f9cf0();
        iVar2 = -0x27;
        goto LAB_0c300248;
      }
      iVar2 = FUN_0c2fa034(auStack_58);
      if ((-1 < iVar2) || (iVar2 == -0x10)) {
        FUN_0c2f9cf0();
        if (*(short *)(iVar1 + 0xc) < 2) {
          if (*(int *)(iVar1 + 0x1c) != 0) {
            func_0x0c03b470();
            *(undefined4 *)(iVar1 + 0x1c) = 0;
          }
          FUN_0c2f9d84(iVar1);
        }
        if (iStack_60 != 0) {
          func_0x0c0707a4();
          iStack_60 = 0;
        }
        func_0x0c03b900();
        return 0;
      }
      uVar3 = 0xa5;
    }
    iVar2 = -6;
LAB_0c300248:
    FUN_0c2f9d84(iVar1);
  }
  if (iStack_60 != 0) {
    func_0x0c0707a4();
    iStack_60 = 0;
  }
  func_0x0c03b900();
  return iVar2;
}


