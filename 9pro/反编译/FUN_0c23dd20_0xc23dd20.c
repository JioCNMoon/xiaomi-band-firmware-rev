//  @ 0xc23dd20  (thumb)

void FUN_0c23dd20(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c071170(0xa4);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6a7dd9,0x2c6923b3,0x2c6a89c4);
  }
  else {
    func_0x0c066740(puVar1,0xa4);
    uVar2 = func_0x0c237c64();
    puVar1[0x28] = uVar2;
    func_0x0c1b913a(param_2,0x150);
    uVar2 = func_0x0c3be6a0(param_2);
    *puVar1 = uVar2;
    func_0x0c06b0e8(6,0x2c6a7e1e,0x2c6a5183,0x2c6a89c4,*(undefined4 *)(puVar1[0x28] + 0x40));
    func_0x0c238b18(puVar1);
    uVar2 = func_0x0c3be1e4();
    puVar1[3] = uVar2;
    puRam200a461c = puVar1;
    uVar2 = func_0x0c3bdbdc(*puVar1);
    puVar1[1] = uVar2;
    uVar3 = func_0x0c0645e0(0x2c6a56c7);
    func_0x0c4340b0(uVar2,uVar3,1,0);
    func_0x0c1bea14(puVar1[1],0xc);
    func_0x0c3be6bc(puVar1[1],1);
    func_0x0c43401c(puVar1[1],0x14);
    func_0x0c434f40(puVar1[1],8);
    func_0x0c1c2efa(puVar1[1],0);
    func_0x0c1c2eea(puVar1[1],0x38,0);
    func_0x0c3bdbf8(puVar1[1],0x200a461c);
    func_0x0c3c1ff2(puVar1[1]);
    uVar2 = func_0x0c1deba0(param_2);
    func_0x0c1e17d8(uVar2,0x2c6a708c);
    func_0x0c1bafe2(uVar2,5,0);
    uVar2 = func_0x0c237230(uVar2,1,1,3,0);
    func_0x0c1bafe2(uVar2,2,0,0);
    func_0x0c1c1158(uVar2,&UNK_0c2bbccd,7,puVar1);
    func_0x0c1be9dc(uVar2,0xf);
    uRam200cbcb4 = func_0x0c3b4534(0x280001,&UNK_0c2b6601,0,0);
  }
  return;
}


