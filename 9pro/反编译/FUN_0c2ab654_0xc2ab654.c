//  @ 0xc2ab654  (thumb)

void FUN_0c2ab654(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int aiStack_1c [2];
  
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 != 0) {
    iVar1 = func_0x0c1c073c(param_2,1);
    goto LAB_0c2ab6be;
  }
  if (*(int *)(param_1 + 4) == 0x1911) {
    func_0x0c1c2f7a(param_2,0x2c6d2a0a,0);
    uVar2 = func_0x0c1deba0(param_2);
    uVar4 = 0x2c6d2a3c;
LAB_0c2ab688:
    func_0x0c1e17d8(uVar2,uVar4);
    func_0x0c1bafe2(uVar2,0,0xc,10);
  }
  else if (*(int *)(param_1 + 4) == 0x1811) {
    func_0x0c1c2f3a(param_2,0xff222224,0);
    func_0x0c1c2f4a(param_2,0xff,0);
    func_0x0c1c2faa(param_2,0,0);
    func_0x0c1c2f3a(param_2,0xff191919,0);
    uVar2 = func_0x0c1deba0(param_2);
    uVar4 = 0x2c6d2a68;
    goto LAB_0c2ab688;
  }
  iVar1 = func_0x0c1debbc(param_2);
  uVar2 = func_0x0c2f3b20(0x200c90b0);
  func_0x0c1c305a(iVar1,uVar2,0);
  func_0x0c1bafe2(iVar1,4,0x12,0xfffffff6);
LAB_0c2ab6be:
  if (iVar1 != 0) {
    aiStack_1c[0] = 0;
    iVar3 = func_0x0c4536d4(aiStack_1c);
    if ((iVar3 < 1) || (*(int *)(aiStack_1c[0] + 0x14) == 0)) {
      func_0x0c1e3e08(iVar1,0x2c65575d);
    }
    else {
      func_0x0c1e4450(iVar1,0x2c7af0ac,uRam200cf44c);
    }
  }
  return;
}


