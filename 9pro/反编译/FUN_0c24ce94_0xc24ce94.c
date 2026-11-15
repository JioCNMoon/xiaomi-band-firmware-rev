//  @ 0xc24ce94  (thumb)

void FUN_0c24ce94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puRam200cc858 = (undefined4 *)func_0x0c071170(0x10);
  if (puRam200cc858 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adbde,0x2c75d60e);
  }
  else {
    func_0x0c066740(puRam200cc858,0x10);
    uRam200cc8f4 = param_2;
    func_0x0c3be6bc(param_2,1);
    iRam200cc84c = func_0x0c3be6a0(param_2);
    uRam200cc850 = func_0x0c3be6a0(param_2);
    unsubscribeBaromteter();
    if (iRam200cc84c != 0) {
      func_0x0c1c2784();
      iRam200cc84c = func_0x0c3be6a0(param_2);
    }
    func_0x0c1bba44(uRam200cc850,1);
    func_0x0c1bbaba(iRam200cc84c,1);
    func_0x0c3be6bc(iRam200cc84c,1);
    func_0x0c1c2efa(iRam200cc84c,0x20,0);
    puVar2 = puRam200cc858;
    uVar3 = func_0x0c4340b0(iRam200cc84c,uRam200cc990,1,0);
    *puVar2 = uVar3;
    puVar2 = puRam200cc858;
    uVar3 = func_0x0c1f02b4(iRam200cc84c);
    puVar2[2] = uVar3;
    func_0x0c1f5ad4(puRam200cc858[2],0,uRam200cc98c,0,0,0,1);
    func_0x0c1bbaba(puRam200cc858[2],2);
    func_0x0c1f67f8(puRam200cc858[2],2);
    func_0x0c1bc8b8(puRam200cc858[2],*puRam200cc858,0xe,0,10);
    uVar3 = *(undefined4 *)(puRam200cc858[2] + 0x60);
    func_0x0c1c1158(uVar3,&UNK_0c2ccc39,7,0);
    func_0x0c1bbaba(uVar3,4);
    func_0x0c1f02ec(puRam200cc858[2],1);
    puVar2 = puRam200cc858;
    uVar3 = func_0x0c1debbc(iRam200cc84c);
    puVar2[1] = uVar3;
    func_0x0c2eee14(puRam200cc858[1],0x200ca520,0xff,0);
    func_0x0c1c303a(puRam200cc858[1],0xff666666,0);
    func_0x0c1b913a(puRam200cc858[1],0x130);
    func_0x0c1bc8b8(puRam200cc858[1],puRam200cc858[2],0xe,0,8);
    iVar1 = iRam200cc84c;
    uVar3 = func_0x0c0645e0(0x2c6acf61);
    puVar2 = puRam200cc858;
    uVar3 = FUN_0c2498f8(iVar1,uVar3,0,1);
    puVar2[3] = uVar3;
    func_0x0c1bbaba(puRam200cc858[3],2);
    func_0x0c1bc8b8(puRam200cc858[3],puRam200cc858[1],0xe,0,0x14);
    func_0x0c1c1158(*(undefined4 *)(puRam200cc858[3] + 0x60),&UNK_0c2ccc39,7,1);
    iVar1 = iRam200cc84c;
    uVar3 = func_0x0c0645e0(0x2c6acf7d);
    uRam200cc848 = func_0x0c4333fc(iVar1,0x200ca520,0xff666666,uVar3);
    func_0x0c1bc8b8(uRam200cc848,puRam200cc858[3],0xe,0,8);
    FUN_0c24cd28();
    uRam200cc564 = func_0x0c3b4534(0x160014,&UNK_0c2cce7d,0,param_2);
    if (iRam200cc554 == 0) {
      iRam200cc554 = func_0x0c1da288(&UNK_0c2c71e1,0xaf);
    }
    *(byte *)(iRam200cc554 + 0x14) = *(byte *)(iRam200cc554 + 0x14) | 1;
  }
  return;
}


