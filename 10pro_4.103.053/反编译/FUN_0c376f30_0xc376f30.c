// FUN_0c376f30 @ 0xc376f30  (thumb)

undefined4 FUN_0c376f30(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [64];
  undefined1 auStack_2c [24];
  
  func_0x0c596e18(auStack_70,0,0x58);
  iVar2 = FUN_0c3766c4(auStack_70);
  if (iVar2 == 0) {
    FUN_0c376c10(auStack_2c);
    if (param_1 != (undefined4 *)0x0) {
      uVar3 = FUN_0ca4e878(auStack_6c);
      *param_1 = uVar3;
    }
    param_1[1] = 0x1000004;
    FUN_0ca4ef40(6,0,0x2cc0829c,0x2cda28ec,0x67,0x20);
    param_1[5] = 0;
    param_1[6] = 4;
    param_1[4] = 0x20;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    FUN_0ca46938(&uStack_80,0x10,0x2cd1d2d4,0,1,0);
    uVar3 = FUN_0ca4e878(&uStack_80);
    param_1[0xb] = 0x3fff;
    param_1[8] = uVar3;
    uVar3 = FUN_0ca4e878(0x2cc082d0);
    param_1[0xe] = 2;
    param_1[0xc] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_2c);
    iVar2 = ps_record_2(1,iVar2 + 2);
    param_1[2] = iVar2;
    if (iVar2 != 0) {
      uVar1 = func_0x0c5975d8(auStack_2c);
      *(undefined2 *)param_1[2] = uVar1;
      iVar2 = param_1[2];
      uVar3 = func_0x0c5975d8(auStack_2c);
      func_0x0c595e30(iVar2 + 2,auStack_2c,uVar3);
      iVar2 = func_0x0c5975d8(auStack_2c);
      iVar2 = ps_record_2(1,iVar2 + 2);
      param_1[0x11] = iVar2;
      if (iVar2 != 0) {
        uVar1 = func_0x0c5975d8(auStack_2c);
        *(undefined2 *)param_1[0x11] = uVar1;
        iVar2 = param_1[0x11];
        uVar3 = func_0x0c5975d8(auStack_2c);
        func_0x0c595e30(iVar2 + 2,auStack_2c,uVar3);
        iVar2 = func_0x0c5975d8(0x2cc082d4);
        iVar2 = ps_record_2(1,iVar2 + 2);
        param_1[3] = iVar2;
        if (iVar2 != 0) {
          uVar1 = func_0x0c5975d8(0x2cc082d4);
          *(undefined2 *)param_1[3] = uVar1;
          iVar2 = param_1[3];
          uVar3 = func_0x0c5975d8(0x2cc082d4);
          func_0x0c595e30(iVar2 + 2,0x2cc082d4,uVar3);
          return 1;
        }
      }
    }
    FUN_0c376e80(param_1);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc0826c,0x2cda2904,0x6f);
  }
  return 0;
}


