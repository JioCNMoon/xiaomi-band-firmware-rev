// FUN_0c543408 @ 0xc543408  (thumb)

int FUN_0c543408(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  undefined1 auStack_98 [104];
  int iStack_30;
  int iStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -0x16;
  }
  else {
    func_0x0c596e18(param_2,0,0x80);
    func_0x0c596e18(auStack_a8,0,0x90);
    uVar3 = *(undefined4 *)(param_1 + 0x164);
    uStack_a0 = 1;
    iStack_30 = -1;
    iStack_2c = -1;
    iVar1 = FUN_0c54314c(uVar3,auStack_a8);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2b1f8,0x2cdbb664,0x123,uVar3);
      return iVar1;
    }
    if (iStack_2c == -1 && iStack_30 == -1) {
      func_0x0c596e18(param_1 + 0x178,0,0x80);
      uVar4 = *(undefined4 *)(param_1 + 0x164);
      FUN_0ca4fa14(auStack_f0);
      uVar3 = FUN_0ca52f6c(auStack_f0);
      puVar5 = auStack_e8;
      FUN_0ca4f288(puVar5,0x40,0x2cc2b1ac,uVar3);
      uVar2 = FUN_0ca46938(param_1,0x100,0x2cc2b1bc,uVar4,puVar5);
      if (0xff < uVar2) {
        return -0x24;
      }
      iVar1 = FUN_0ca4eed4(param_1,0x2f);
      FUN_0ca46938(param_2,0x60,0x2cbe8de4,iVar1 + 1,puVar5);
    }
    else {
      func_0x0c595e30(param_2,auStack_98);
    }
    iVar1 = 0;
  }
  return iVar1;
}


