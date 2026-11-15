//  @ 0xc2c1df0  (thumb)

void FUN_0c2c1df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(iRam200cf900 + 0x34);
  if (iVar4 != 0) {
    iVar1 = func_0x0c1c073c(iVar4,0,param_3,iRam200cf900,param_4);
    uVar2 = func_0x0c1c073c(iVar4,1);
    uVar3 = func_0x0c0645e0(0x2c6d8a6b);
    func_0x0c1e3e08(iVar1,uVar3);
    uVar3 = func_0x0c0645e0(0x2c6d8a76);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1bc880(iVar1);
    if ((short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16)) < 0x31) {
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x34),2,0,0xe5);
      uVar3 = 0x59;
    }
    else {
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x34),2,0,0xd4);
      uVar3 = 0x7d;
    }
    func_0x0c1b916c(*(undefined4 *)(iRam200cf900 + 0x34),uVar3);
    func_0x0c1bafe2(iVar1,2,0);
    FUN_0c2c1dc8(uVar2);
  }
  return;
}


