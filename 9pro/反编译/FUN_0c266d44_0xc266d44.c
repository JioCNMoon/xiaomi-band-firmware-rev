//  @ 0xc266d44  (thumb)

void FUN_0c266d44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  char cStack_8;
  
  uVar5 = (uint)param_7;
  iVar1 = func_0x0c27b374();
  if (iVar1 == 0) {
    uVar4 = 0x2c6b60d5;
  }
  else {
    iVar1 = func_0x0c2606c8();
    if (iVar1 == 0) {
      uVar2 = func_0x0c27b6d8(param_1,uVar5);
      iVar1 = func_0x0c27b678(param_1);
      if ((iVar1 == 0) || (uVar5 != uVar2)) {
        func_0x0c06b0e8(6,0x2c6b6120,0x2c6bf31a,0x2c6b6d70);
        func_0x0c3b466c(0x430003,3,0);
      }
      FUN_0c266104(1,param_1,param_3,param_4,param_5,param_6,uVar5);
      func_0x0c4349c0(0x200cd784,0,0x20);
      func_0x0c2588b4();
      iVar1 = func_0x0c0e10b8();
      func_0x0c25b500(5,0);
      iVar3 = func_0x0c0e10b8();
      func_0x0c06b0e8(6,0x2c6b30e4,0x2c6bf31a,0x2c6b6d70,iVar3 - iVar1);
      iVar1 = func_0x0c2587a6();
      if (iVar1 != 0) {
        func_0x0c269518();
        func_0x0c3c8980(&UNK_0c2eed0d);
      }
      func_0x0c4349c0(auStack_4c,0,0x2c);
      uStack_48 = 0x2f0002;
      func_0x0c3cd6a8(auStack_4c);
      cStack_8 = (char)param_3;
      if (cStack_8 == -3) {
        return;
      }
      func_0x0c06b0e8(6,0x2c6b6144,0x2c6bf31a,0x2c6b6d70);
      func_0x0c4349c0(auStack_4c,0,0x18);
      auStack_4c[0] = 3;
      uStack_48 = CONCAT31(uStack_48._1_3_,2);
      uStack_44 = 0x2c6736f3;
      func_0x0c3e9c34(auStack_4c,1,0);
      return;
    }
    uVar4 = 0x2c6b60f7;
  }
  func_0x0c06b0e8(3,uVar4,0x2c6bf31a,0x2c6b6d70,param_1);
  return;
}


