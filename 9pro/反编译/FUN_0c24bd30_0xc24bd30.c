//  @ 0xc24bd30  (thumb)

void FUN_0c24bd30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam200cc828 == 0) {
    func_0x0c06b0e8(3,0x2c6acb9d,0x2c6acb8b,0x2c6ad918);
  }
  else {
    func_0x0c06b0e8(6,0x2c6acbd3,0x2c6acbbc,0x2c6ad918,param_1,iRam200cc488,param_2);
    for (iVar4 = 0; iVar4 < iRam200cc488; iVar4 = iVar4 + 1) {
      if ((param_2 != iVar4) && (iVar1 = func_0x0c3bdcb2(iRam200cc828,iVar4), iVar1 != 0)) {
        iVar2 = func_0x0c1c075e();
        uVar3 = func_0x0c1c073c(iVar1,iVar2 + -1);
        if (param_1 == 0) {
          func_0x0c1bba44(uVar3,2);
        }
        else {
          func_0x0c1bbaba();
        }
      }
    }
  }
  return;
}


