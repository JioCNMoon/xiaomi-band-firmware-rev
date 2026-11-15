//  @ 0xc23c108  (thumb)

void FUN_0c23c108(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puRam200cbd7c = (undefined4 *)0x0;
  puRam200cbd74 = (undefined4 *)func_0x0c071170(0xd0);
  if (puRam200cbd74 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6a701f,0x2c6923b3,0x2c6a862e);
  }
  else {
    puRam200cbd7c = puRam200cbd74;
    func_0x0c066740(puRam200cbd74,0xd0);
    puVar1 = puRam200cbd74;
    uVar3 = func_0x0c237c64();
    puVar1[0x33] = uVar3;
    puVar1 = puRam200cbd74;
    uVar3 = func_0x0c3be6a0(param_2);
    puVar2 = puRam200cbd74;
    *puVar1 = uVar3;
    func_0x0c06b0e8(6,0x2c6a7063,0x2c6a5183,0x2c6a862e,*(undefined4 *)(puVar2[0x33] + 0x40),
                    *(undefined4 *)(puVar2[0x33] + 0x14));
    func_0x0c236514(puRam200cbd74);
    puVar1 = puRam200cbd74;
    puRam200a432c = puRam200cbd74;
    uVar3 = func_0x0c3bdbdc(*puRam200cbd74);
    puVar2 = puRam200cbd74;
    puVar1[1] = uVar3;
    uVar4 = puVar2[1];
    uVar3 = func_0x0c0645e0(0x2c6a4ffb);
    func_0x0c4340b0(uVar4,uVar3,1,0);
    func_0x0c1bea14(puRam200cbd74[1],0xc);
    func_0x0c3be6bc(puRam200cbd74[1],1);
    func_0x0c43401c(puRam200cbd74[1],0x14);
    func_0x0c434f40(puRam200cbd74[1],8);
    func_0x0c1c2efa(puRam200cbd74[1],0,0);
    func_0x0c1c2eea(puRam200cbd74[1],0x38,0);
    puVar1 = puRam200cbd74;
    func_0x0c3bdbf8(puRam200cbd74[1],0x200a432c);
    func_0x0c3c1ff2(puVar1[1]);
    *(undefined4 **)(param_1 + 0x38) = puRam200cbd74;
    uVar3 = func_0x0c1deba0(param_2);
    func_0x0c1e17d8(uVar3,0x2c6a708c);
    func_0x0c1bafe2(uVar3,5,0,0);
    uVar3 = func_0x0c237230(uVar3,1,1,3,0);
    func_0x0c1bafe2(uVar3,2,0,0);
    func_0x0c1c1158(uVar3,&UNK_0c2babfd,7,0);
    func_0x0c1be9dc(uVar3,0xf);
    uRam200cbca8 = func_0x0c3b4534(0x280001,&UNK_0c2b65e5,0,0);
  }
  return;
}


