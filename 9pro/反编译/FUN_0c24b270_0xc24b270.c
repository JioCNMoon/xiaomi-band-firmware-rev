//  @ 0xc24b270  (thumb)

void FUN_0c24b270(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6ac8c7,0x2c6923b3,0x2c6ada00);
  }
  else {
    func_0x0c06b0e8(6,0x2c6ac8e3,0x2c6923b3,0x2c6ada00);
    uVar1 = func_0x0c1c073c(param_2,0);
    uRam200cc6c4 = func_0x0c258796(param_2,uVar1);
    func_0x0c1c2efa(uRam200cc6c4,4,0);
    uVar1 = uRam200cc6c4;
    uVar2 = func_0x0c0645e0(0x2c6a8bed);
    piVar3 = (int *)func_0x0c1c073c(uVar1,0xffffffff);
    if ((piVar3 == (int *)0x0) || (*piVar3 != 0x2c68dab8)) {
      func_0x0c06b0e8(6,0x2c6ac903,0x2c6923b3,0x2c6ad8cb);
      uVar1 = func_0x0c4340b0(uVar1,uVar2,1,0);
      func_0x0c1f01a2(uVar1,0xffffffff);
    }
    else {
      func_0x0c1f01be(piVar3,uVar2);
    }
    uVar1 = func_0x0c1debbc(uRam200cc6c4);
    uVar2 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c303a(uVar1,0xffffffff,0);
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1baf58(uVar1,0x144,0x25);
    uVar2 = func_0x0c0645e0(0x2c6ac920);
    func_0x0c1e3e08(uVar1,uVar2);
    func_0x0c1bafe2(uVar1,2,0,0x44);
    func_0x0c4350d0();
    FUN_0c247fc8(uRam200cc6c4);
    FUN_0c247f48(uRam200cc6c4);
    uVar1 = func_0x0c1deba0(uRam200cc6c4);
    func_0x0c1e17d8(uVar1,0x2c6ac941);
    func_0x0c1bba44(uVar1,2);
    func_0x0c1c1158(uVar1,&UNK_0c2c6bb1,7,0);
    func_0x0c1bc8b8(uVar1,uRam200cc6b0,0xe,0,4);
    uVar2 = func_0x0c268ed0(uRam200cc6c4);
    func_0x0c1baf58(uVar2,0x144,0x58);
    func_0x0c1c2f3a(uVar2,0xff4788ff,0);
    func_0x0c1c2f4a(uVar2,0xff,0);
    func_0x0c1c303a(uVar2,0xffffffff,0);
    uVar4 = func_0x0c0645e0(0x2c6ac975);
    func_0x0c3bdb78(uVar2,0x2c64bb12,uVar4);
    func_0x0c1c1158(uVar2,&UNK_0c2c6bd9,4,0);
    func_0x0c1bc8b8(uVar2,uVar1,0xe,0,0xc);
  }
  return;
}


