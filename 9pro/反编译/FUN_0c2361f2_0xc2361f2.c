//  @ 0xc2361f2  (thumb)

void FUN_0c2361f2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puRam200cbafc = param_4;
  puVar1 = (undefined4 *)func_0x0c071170(0x148);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6a4041,0x2c6923b3,0x2c6a4acd);
  }
  else {
    func_0x0c066740(puVar1,0x148);
    puRam200cbafc = puVar1;
    iVar2 = func_0x0c237c64();
    puVar1[0x1a] = iVar2;
    func_0x0c06b0e8(6,0x2c6a4075,0x2c6a5183,0x2c6a4acd,*(undefined4 *)(iVar2 + 0x40));
    if (*(char *)(puVar1[0x1a] + 0x38) == '\0') {
      func_0x0c06b0e8(6,0x2c6a4091,0x2c6a5183,0x2c6a4acd,*(undefined1 *)(puVar1[0x1a] + 0x28));
      *(undefined1 *)(puVar1[0x1a] + 0x38) = *(undefined1 *)(puVar1[0x1a] + 0x28);
    }
    uVar3 = func_0x0c1debbc(param_2);
    puVar1[0x50] = uVar3;
    func_0x0c1bba44(uVar3,1);
    uVar3 = func_0x0c1debbc(param_2);
    puVar1[0x51] = uVar3;
    func_0x0c1bba44(uVar3,1);
    uVar3 = func_0x0c3be6a0(param_2);
    *puVar1 = uVar3;
    func_0x0c23bfe0(puVar1);
    puRam200a4078 = puVar1;
    uVar3 = func_0x0c3bdbdc(*puVar1);
    puVar1[1] = uVar3;
    uVar4 = func_0x0c0645e0(0x2c6a2f37);
    func_0x0c4340b0(uVar3,uVar4,1,0);
    func_0x0c1bea14(puVar1[1],0xc);
    func_0x0c3be6bc(puVar1[1],1);
    func_0x0c43401c(puVar1[1],0x14);
    func_0x0c434f40(puVar1[1],8);
    func_0x0c1c2eea(puVar1[1],0x38,0);
    func_0x0c1c2efa(puVar1[1],0x71,0);
    func_0x0c1bafe2(puVar1[1],2,0);
    func_0x0c3bdbf8(puVar1[1],0x200a4078);
    func_0x0c3c1ff2(puVar1[1]);
    uVar3 = func_0x0c1deba0(param_2);
    puVar1[2] = uVar3;
    func_0x0c1e17d8(uVar3,0x2c6983b3);
    func_0x0c1bafe2(puVar1[2],5,0);
    uVar3 = func_0x0c237230(param_2,1,1,3,0);
    puVar1[3] = uVar3;
    func_0x0c1bafe2(uVar3,1,0xaa,0x18c);
    func_0x0c1c1158(puVar1[3],&UNK_0c2bd8ad,7,puVar1);
    uVar3 = func_0x0c237230(param_2,0,1,2,0);
    puVar1[4] = uVar3;
    func_0x0c1bafe2(uVar3,1,6,0x18c);
    func_0x0c1c1158(puVar1[4],&UNK_0c2b2369,7,puVar1);
    *(undefined4 **)(param_1 + 0x38) = puVar1;
    uRam200cb988 = func_0x0c3b4534(0x280001,&UNK_0c2b65d7,0,0);
  }
  return;
}


