//  @ 0xc3e52c0  (thumb)

undefined4 * FUN_0c3e52c0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  func_0x0c108804(param_1,0x2c75955b);
  func_0x0c108f0e(param_1,0xfff0b9d8);
  iVar1 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar1 == 0) {
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c108804(param_1,0x2c75955b);
    puVar2 = (undefined4 *)func_0x0c10a58c(param_1,4,1);
    func_0x0c4349c0(puVar2,0,4);
    puVar3 = (undefined4 *)func_0x0c352298();
    *puVar3 = &UNK_0c26054d;
    puVar3[1] = &UNK_0c25f475;
    *(undefined2 *)(puVar3 + 6) = 0x19;
    puVar3[2] = &UNK_0c259675;
    puVar3[3] = &UNK_0c25f605;
    puVar3[7] = &UNK_0c25f615;
    iVar1 = func_0x0c1da288(&UNK_0c2668e9,0x19,puVar3[5]);
    puVar3[4] = iVar1;
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    uVar4 = puVar3[5];
    func_0x0c3505e8(uVar4,0x2c75a6be,&UNK_0c260135,&UNK_0c25f5cd,&UNK_0c3ca457);
    func_0x0c3505e8(uVar4,0x2c75956a,&UNK_0c25e9a3,&UNK_0c25ef01,0xc3ca3f5);
    func_0x0c3505e8(uVar4,0x2c759574,&UNK_0c25e9cd,&UNK_0c25f029,0xc3ca3c5);
    func_0x0c3505e8(uVar4,0x2c75957d,&UNK_0c25f659,&UNK_0c25f1c1,&UNK_0c3ca391);
    func_0x0c3505e8(uVar4,0x2c759583,&UNK_0c25f169,&UNK_0c25f19d,&UNK_0c3ca391);
    func_0x0c35088c(puVar3[5],4,&UNK_0c25f681,puVar3);
    func_0x0c35088c(puVar3[5],5,&UNK_0c25e9ef,puVar3);
    uVar4 = puVar3[5];
    *puVar2 = uVar4;
    func_0x0c3505e8(uVar4,0x2c759589,&UNK_0c4642a3,&UNK_0c465251,0xc3ca3f5);
    func_0x0c3505e8(uVar4,0x2c759595,&UNK_0c4642c7,&UNK_0c465277,0xc3ca3f5);
    func_0x0c3505e8(uVar4,0x2c75959f,&UNK_0c46428b,&UNK_0c4651d1,&UNK_0c3ca391);
    func_0x0c3505e8(uVar4,0x2c7595b0,&UNK_0c464295,&UNK_0c465181,0xc3ca3f5);
    func_0x0c0ffe44(param_1,0x2c7595be);
    func_0x0c10a8ce(param_1,&UNK_0c4657d9,0);
    func_0x0c1097be(param_1,0xfffffffe,0x2c64aa1e);
    func_0x0c476750(param_1,0xfffffffe);
    func_0x0c109c44(param_1,0xfff0b9d8);
  }
  else {
    puVar2 = (undefined4 *)func_0x0c106e58(param_1,0xffffffff);
    func_0x0c0ffd16(param_1,0xfffffffe);
  }
  return puVar2;
}


