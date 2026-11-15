//  @ 0xc301534  (thumb)

undefined4 FUN_0c301534(uint param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  uint uStack_14;
  uint uStack_10;
  
  uStack_10 = param_4 >> 0x1b;
  uStack_14 = param_1 >> 0x1c;
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  uStack_34 = param_1;
  iVar3 = FUN_0c2f9ffc(&uStack_34);
  iVar1 = iStack_30;
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c6f0f6e,0x2c6f1c86);
    uVar4 = 0xfffffffe;
  }
  else {
    if (iStack_30 == 0) {
      func_0x0c064b8a(0x2c6f0f8c,0x5b,0,param_1);
    }
    uVar2 = *(ushort *)(iVar1 + 0xe) & 0xf;
    if (uVar2 == 2) {
      iVar3 = *(int *)(iVar1 + 0x10);
      if (((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) &&
         ((*(int *)(iVar3 + 0xc) != 0 || (param_2 << 0x1f < 0)))) {
        *param_3 = iVar1;
        if (iStack_20 != 0) {
          func_0x0c0707a4();
          return 0;
        }
        return 0;
      }
      func_0x0c06b0e8(3,0x2c6f0fcd,0x2c6f1c86);
      uVar4 = 0xfffffff3;
    }
    else {
      if (uVar2 != 7) {
        func_0x0c06b0e8(3,0x2c6f0fa8,0x2c6f1c86);
      }
      uVar4 = 0xfffffff1;
    }
    FUN_0c2f9d84(iVar1);
  }
  if (iStack_20 != 0) {
    func_0x0c0707a4();
  }
  return uVar4;
}


