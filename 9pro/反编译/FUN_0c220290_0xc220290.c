//  @ 0xc220290  (thumb)

void FUN_0c220290(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = func_0x0c1d7994(param_1,&UNK_0c2a0291);
  if (param_1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(param_1 + 4);
  }
  psVar5 = *(short **)(iVar4 + 0x18);
  sVar1 = func_0x0c1d8286(param_2,0,0x400,(int)*psVar5,(int)psVar5[2]);
  sVar2 = func_0x0c1d8286(param_2,0,0x400,(int)psVar5[1],(int)psVar5[3]);
  sVar3 = func_0x0c1d8286(param_2,0,0x400,(int)psVar5[4],(int)psVar5[6]);
  iVar6 = (int)sVar3;
  sVar3 = func_0x0c1d8286(param_2,0,0x400,(int)psVar5[5],(int)psVar5[7]);
  iVar4 = func_0x0c1bae24(param_1,0);
  if ((((sVar1 != iVar4) || (iVar4 = func_0x0c1bae32(param_1,0), sVar2 != iVar4)) ||
      (iVar4 = func_0x0c1ba64c(param_1,0), iVar6 != iVar4)) ||
     (iVar4 = func_0x0c1ba65a(param_1,0), sVar3 != iVar4)) {
    uRam200a1cc5 = 0;
    registerEvent(param_1,(int)sVar1);
    FUN_0c21f27c(param_1,(int)sVar2);
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x880) != 1)) {
      FUN_0c21f288(param_1,iVar6);
      FUN_0c21f2b0(param_1,(int)sVar3);
    }
    else {
      if (*(short *)(param_1 + 0x2c) == 0) {
        *(undefined2 *)(param_1 + 0x2c) = 1;
      }
      iVar4 = (iVar6 * 0x100) / (int)*(short *)(param_1 + 0x2c);
      if (iVar4 != 0x100) {
        iVar4 = (iVar6 * 0x100 + -0x500) / (int)*(short *)(param_1 + 0x2c);
      }
      *(short *)(param_1 + 0x36) = (short)iVar4;
      func_0x0c1baf58(param_1,iVar6,iVar6);
    }
    uRam200a1cc5 = 1;
    func_0x0c1baf98(iVar7);
    func_0x0c1bb38a(iVar7);
    func_0x0c1b9db0(0);
    func_0x0c1c0bcc(param_1,0,7);
    func_0x0c1b9db0(0,1);
  }
  return;
}


