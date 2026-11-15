//  @ 0xc2a3f20  (thumb)

void FUN_0c2a3f20(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = func_0x0c1c073c(param_1,0);
  if (iVar2 != 0) {
    iVar3 = func_0x0c1debbc(param_1);
    uVar4 = func_0x0c2f3b20(0x200c9cac);
    func_0x0c1c305a(iVar3,uVar4,0);
    func_0x0c1e3e08(iVar3,param_2);
    cVar1 = cRam200c9008;
    iVar5 = func_0x0c2e6c74();
    if (iVar5 != 0) {
      func_0x0c1bc880(iVar2);
      func_0x0c1bc880(iVar3);
      func_0x0c1b913a(param_1,(int)(short)((((*(short *)(iVar2 + 0x18) + 2) -
                                            *(short *)(iVar2 + 0x14)) + *(short *)(iVar3 + 0x18)) -
                                          *(short *)(iVar3 + 0x14)));
    }
    if (cVar1 == '\t') {
      func_0x0c1bafe2(iVar2,8,0);
      uVar4 = 0x12;
      uVar6 = 0xfffffffc;
    }
    else {
      uVar4 = 0x15;
      uVar6 = 4;
    }
    func_0x0c1bc8b8(iVar3,iVar2,uVar4,uVar6,0xfffffff6);
    if (param_3 != 0) {
      uVar4 = func_0x0c1deba0(param_1);
      func_0x0c1e17d8(uVar4,0x2c6cffa2);
      func_0x0c1bc8b8(uVar4,iVar2);
    }
  }
  return;
}


