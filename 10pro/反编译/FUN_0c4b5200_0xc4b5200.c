// FUN_0c4b5200 @ 0xc4b5200  (thumb)

undefined4 FUN_0c4b5200(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbafa88,0x2cb3b960,0x2cd263e4);
    uVar1 = 0;
  }
  else {
    func_0x0c4c8090();
    uVar1 = FUN_0c408514(param_1);
    func_0x0c4c8628(uVar1,0x148,0x70);
    func_0x0c4c8500(uVar1,0x18,0);
    iVar2 = FUN_0c3fb29c();
    FUN_0c408560(uVar1,0,*(undefined4 *)(iVar2 + param_2 * 0xc + 4),0,0,0,10);
    FUN_0c48c188(uVar1,0x130);
    iVar2 = FUN_0c408ae0(uVar1);
    if (iVar2 != 0) {
      FUN_0c3ff898(iVar2,0x2010cf28,0xff,0);
      func_0x0c4c8830(iVar2,1,0);
      func_0x0c4c8bf8(iVar2,0);
    }
    parenleftinferior(uVar1);
    func_0x0c4c83f0(uVar1,&UNK_0c575151,7,param_2);
    func_0x0c4c91b0(uVar1,0x10);
    func_0x0c4c89c0(uVar1,0);
    func_0x0c4c7c60(uVar1,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c93c0(uVar1,0);
  }
  return uVar1;
}


