//  @ 0xc42d9c4  (thumb)

undefined4 FUN_0c42d9c4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  if (param_2 == 0) {
    iVar1 = func_0x0c0645e0(0x2c6bbe61);
  }
  else {
    iVar1 = func_0x0c27b420(param_2);
  }
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c76c38f,0x2c6bf31a,0x2c76d754,param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x0c268ed0(param_1);
    func_0x0c1baf58(uVar2,0xf0,0x60);
    func_0x0c1c309a(uVar2,0x32,0);
    uVar3 = func_0x0c0645e0(iVar1);
    func_0x0c3bdb78(uVar2,uVar3);
    if (param_2 == 0) {
      puVar4 = &UNK_0c2f3309;
      param_2 = param_3;
    }
    else {
      puVar4 = &UNK_0c2f15b1;
    }
    func_0x0c1c1158(uVar2,puVar4,7,param_2);
  }
  return uVar2;
}


