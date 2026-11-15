//  @ 0xc2e6240  (thumb)

void FUN_0c2e6240(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0x2c6d85bb;
  }
  else if (param_2 == 0) {
    uVar4 = 0x2c77eb99;
  }
  else {
    func_0x0c06b0e8(6,0x2c6e7d72,0x2c6e6c59,0x2c6e82ac);
    piRam200d0bbc = (int *)func_0x0c071170(0x1c);
    if (piRam200d0bbc == (int *)0x0) {
      uVar4 = 0x2c6aa870;
    }
    else {
      func_0x0c066740(piRam200d0bbc,0x1c);
      piVar1 = piRam200d0bbc;
      *piRam200d0bbc = param_1;
      piVar1[1] = param_2;
      uVar4 = func_0x0c0645e0(0x2c6e7d8d);
      iVar2 = func_0x0c4340b0(param_2,uVar4,1,0);
      if (iVar2 == 0) {
        uVar4 = 0x2c692e44;
      }
      else {
        func_0x0c3be6bc(param_2,1);
        func_0x0c1bafe2(iVar2,1,0);
        piRam200d0bbc[2] = iVar2;
        iVar2 = func_0x0c1debbc(param_2);
        if (iVar2 != 0) {
          func_0x0c2eee14(iVar2,0x200c90c0,0xff,0);
          uVar4 = func_0x0c0645e0(0x2c6e7d88);
          func_0x0c1e3e08(iVar2,uVar4);
          func_0x0c1bafe2(iVar2,1,0x10,0x44);
          piRam200d0bbc[3] = iVar2;
          uVar4 = func_0x0c0645e0(0x2c6e7d9e);
          iVar3 = FUN_0c2e3a24(param_2,uVar4);
          func_0x0c1bc8b8(iVar3,iVar2,0xd,0,0x14);
          piRam200d0bbc[4] = iVar3;
          uVar4 = func_0x0c0645e0(0x2c6e7db7);
          iVar2 = FUN_0c2e3a24(param_2,uVar4);
          func_0x0c1bc8b8(iVar2,iVar3,0xd,0,0x14);
          piRam200d0bbc[5] = iVar2;
          uVar4 = func_0x0c0645e0(0x2c6e7dd0);
          iVar3 = FUN_0c2e3a24(param_2,uVar4);
          func_0x0c1bc8b8(iVar3,iVar2,0xd,0,0x14);
          func_0x0c1c2efa(iVar3,0x20,0);
          piRam200d0bbc[6] = iVar3;
          return;
        }
        uVar4 = 0x2c6e6cf5;
      }
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e82ac,uVar4);
  return;
}


