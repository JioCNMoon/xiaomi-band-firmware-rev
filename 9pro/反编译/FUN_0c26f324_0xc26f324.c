//  @ 0xc26f324  (thumb)

undefined4 FUN_0c26f324(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200cd8f4 == 0) {
    func_0x0c06b0e8(6,0x2c6b8654,0x2c6bf31a,0x2c6b9224,param_4);
    if ((param_1 != 0) && (param_1 = *(int *)(param_1 + 4), param_1 != 0)) {
      param_1 = *(int *)(param_1 + 4);
    }
    iVar1 = func_0x0c1bf09c(param_1);
    iRam200cd8f4 = iVar1;
    if (cRam200cd954 == '\0') {
      func_0x0c1d920c(0x200cd8bc);
      func_0x0c1d9e5e(0x200cd8bc,0xff);
      uVar2 = func_0x0c1c13a8();
      func_0x0c1d9e50(0x200cd8bc,uVar2);
      func_0x0c1d9e96(0x200cd8bc,0);
      func_0x0c1d9f22(0x200cd8bc,0);
      cRam200cd954 = '\x01';
    }
    func_0x0c1bafe2(iVar1,2,0);
    func_0x0c1c0d2c(iVar1,0x200cd8bc,0);
    func_0x0c1c2d28(iVar1,0x200cd8bc,0);
    func_0x0c1baf58(iRam200cd8f4,0x150,0x38);
    func_0x0c1f0074(iRam200cd8f4,0);
    func_0x0c1bbaba(iRam200cd8f4,0x10);
    FUN_0c269430(iRam200cd8f4);
    func_0x0c1c1158(iRam200cd8f4,&UNK_0c2e7d09,0x23,0);
  }
  switch(param_2) {
  case 1:
    uVar2 = func_0x0c1bef90(0x2c6b7140,iRam200cd8f4);
    func_0x0c1be908();
    break;
  case 3:
    uVar2 = func_0x0c44f104(iRam200cd8f4);
    func_0x0c3bfb10(uVar2,0x2c68b59f);
    func_0x0c1c30aa(uVar2,0);
    break;
  case 4:
    func_0x0c06b0e8(6,0x2c6b866e,0x2c6bf31a,0x2c6b9224,param_4);
  case 2:
    uVar2 = func_0x0c1deba0(iRam200cd8f4);
    break;
  default:
    uVar2 = func_0x0c1debbc(iRam200cd8f4);
  }
  return uVar2;
}


