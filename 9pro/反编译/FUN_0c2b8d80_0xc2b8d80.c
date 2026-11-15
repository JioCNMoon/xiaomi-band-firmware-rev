//  @ 0xc2b8d80  (thumb)

void FUN_0c2b8d80(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  func_0x0c06b0e8(6,0x2c6d6465,0x2c6923b3,0x2c6d7071);
  if (param_2 == 0) {
    uVar5 = 0x2c6d9425;
    uVar4 = 0x2c6d56e7;
  }
  else {
    uRam200cf6a0 = 0;
    iRam200cf6d0 = param_2;
    uRam200cf678 = func_0x0c3be6a0(param_2);
    uVar4 = func_0x0c0645e0(0x2c6d57fa);
    func_0x0c4340b0(param_2,uVar4,1,0);
    func_0x0c1c2efa(uRam200cf678,4,0);
    func_0x0c3be6bc(uRam200cf678,1);
    iRam200cf67c = func_0x0c071170(0x30);
    if (iRam200cf67c != 0) {
      func_0x0c066740(iRam200cf67c,0x30);
      iVar3 = func_0x0c0e5e0c(0x200cf5f4);
      if (2 < iVar3) {
        FUN_0c2b5118(uRam200cf678,0,iVar3);
        FUN_0c2b5118(uRam200cf678,1,iVar3);
        return;
      }
      if (iVar3 < 1) {
        return;
      }
      FUN_0c2b5118(uRam200cf678,0,iVar3);
      if (iVar3 == 2) {
        FUN_0c2b5118(uRam200cf678,1,2);
      }
      iVar1 = iRam200cf67c;
      uVar4 = func_0x0c1deba0(uRam200cf678);
      iVar2 = iRam200cf67c;
      *(undefined4 *)(iVar1 + 0x2c) = uVar4;
      func_0x0c1e17d8(*(undefined4 *)(iVar2 + 0x2c),0x2c6ad2b3);
      func_0x0c1bba44(*(undefined4 *)(iRam200cf67c + 0x2c),2);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf67c + 0x2c),&UNK_0c333b89,7,5);
      if (iVar3 == 1) {
        func_0x0c1bafe2(*(undefined4 *)(iRam200cf67c + 0x2c),5,0,4);
        return;
      }
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cf67c + 0x2c),*(undefined4 *)(iRam200cf67c + 0xc),0xe,0
                      ,0x5d);
      return;
    }
    uVar5 = 0x2c6d2b51;
    uVar4 = 0x2c6d6490;
    iRam200cf67c = 0;
  }
  func_0x0c06b0e8(3,uVar4,uVar5,0x2c6d7071);
  return;
}


