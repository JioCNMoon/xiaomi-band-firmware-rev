//  @ 0xc301600  (thumb)

undefined4 FUN_0c301600(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  uVar4 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  uStack_34 = param_1;
  iVar2 = FUN_0c2f9ffc(&uStack_34);
  iVar1 = iStack_30;
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c6f0f6e,0x2c6f1ca8,param_1);
    uVar4 = 0xfffffffe;
LAB_0c301638:
    if (iStack_20 == 0) {
      return uVar4;
    }
  }
  else {
    if (iStack_30 != 0) goto LAB_0c301652;
    uVar3 = 0x54;
    while( true ) {
      func_0x0c064b8a(0x2c6f0ffe,uVar3,0);
LAB_0c301652:
      if ((*(ushort *)(iVar1 + 0xe) & 0xf) != 7) {
        func_0x0c06b0e8(3,0x2c6f1018,0x2c6f1ca8);
        FUN_0c2f9d84(iVar1);
        uVar4 = 0xfffffff1;
        goto LAB_0c301638;
      }
      if (*(int *)(iVar1 + 0x10) != 0) break;
      uVar3 = 0x61;
    }
    *param_2 = iVar1;
    if (iStack_20 == 0) {
      return 0;
    }
  }
  func_0x0c0707a4();
  return uVar4;
}


