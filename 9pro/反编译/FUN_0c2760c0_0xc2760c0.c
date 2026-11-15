//  @ 0xc2760c0  (thumb)

undefined4 FUN_0c2760c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = func_0x0c42ad58(param_1,0,param_2);
  iVar2 = func_0x0c1bef90(0x2c6b9808,uVar1);
  func_0x0c1be908();
  FUN_0c26f05c(iVar2,0x2c6bb296);
  if ((*(short *)(iVar2 + 0x3a) != *(short *)(param_2 + 0x18)) || (*(char *)(iVar2 + 0x3c) == '\0'))
  {
    *(short *)(iVar2 + 0x3a) = *(short *)(param_2 + 0x18);
    *(undefined2 *)(iVar2 + 0x3c) = 0x101;
    if (*(int *)(iVar2 + 0x2c) == 0) {
      uVar3 = func_0x0c1ba64c(iVar2,0);
      uVar4 = func_0x0c1ba65a(iVar2,0);
      iVar5 = func_0x0c1d8cfc(iVar2);
      func_0x0c1baf58(iVar5,uVar3,uVar4);
      *(undefined2 *)(iVar5 + 0x24) = 0x10e;
      func_0x0c1bb38a(iVar5);
      func_0x0c1dc944(iVar5,0,0x168);
      func_0x0c1dd05c(iVar5,0,100);
      func_0x0c1bbaba(iVar5,2);
      func_0x0c1c300a(iVar5,9,0);
      func_0x0c1c302a(iVar5,0x26,0);
      func_0x0c1c301a(iVar5,0xffffe61b,0);
      func_0x0c1c300a(iVar5,9,0x20000);
      func_0x0c1c302a(iVar5,0xff,0x20000);
      func_0x0c1c301a(iVar5,0xffffe61b,0x20000);
      func_0x0c1c300a(iVar5,0,0x30000);
      func_0x0c1c2f4a(iVar5,0,0x30000);
      func_0x0c434f00(iVar5,0);
      func_0x0c434f00(iVar5,0x20000);
      func_0x0c1efff6(iVar5);
      *(int *)(iVar2 + 0x2c) = iVar5;
      *(undefined2 *)(iVar2 + 0x38) = 9;
    }
    func_0x0c1bef54(iVar2,0x1000);
    func_0x0c1dca2a(*(undefined4 *)(iVar2 + 0x2c),(int)*(short *)(iVar2 + 0x3a));
  }
  FUN_0c268eec(iVar2,0x78);
  iVar5 = *(int *)(iVar2 + 0x2c);
  if (iVar5 != 0) {
    *(undefined2 *)(iVar2 + 0x38) = 0xc;
    func_0x0c1c300a(iVar5,0xc,0);
    func_0x0c1c300a(iVar5,0xc,0x20000);
  }
  func_0x0c1bafe2(iVar2,2,0,0x25);
  return uVar1;
}


