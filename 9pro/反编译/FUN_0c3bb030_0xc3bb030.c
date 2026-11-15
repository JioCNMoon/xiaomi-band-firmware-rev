//  @ 0xc3bb030  (thumb)

void FUN_0c3bb030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,ushort param_6,ushort param_7,undefined4 param_8,
                 undefined4 param_9,int param_10)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iStack_c0;
  undefined *puStack_bc;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined4 *puStack_a8;
  undefined *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  int iStack_90;
  int aiStack_74 [3];
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 *puStack_5c;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  
  puVar1 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6a911d,0x2c6d86f8,0x2c74c686);
  }
  else {
    func_0x0c066740(puVar1,0xc);
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 4);
    }
    FUN_0c3baf4c(uVar2,param_1,puVar1,param_9);
    func_0x0c1bba44(param_1,1);
    *puVar1 = param_8;
    puVar1[2] = 2;
    func_0x0c1d9218(aiStack_74);
    uStack_4c = param_5;
    puStack_58 = &UNK_0c258359;
    puStack_64 = &UNK_0c436425;
    uStack_68 = 0;
    aiStack_74[1] = 0xc433601;
    aiStack_74[0] = param_1;
    puStack_5c = puVar1;
    uStack_54 = param_4;
    uStack_50 = param_4;
    uStack_48 = (uint)param_6;
    iStack_44 = -(uint)param_7;
    healthStepCountDigit2();
    func_0x0c1d9218(&iStack_c0);
    puStack_bc = &UNK_0c433649;
    puStack_a4 = &UNK_0c258359;
    puStack_b0 = &UNK_0c436425;
    uStack_b4 = 0;
    iStack_c0 = param_1;
    puStack_a8 = puVar1;
    uStack_a0 = param_2;
    uStack_9c = param_2;
    uStack_98 = param_3;
    uStack_94 = (uint)param_6;
    iStack_90 = -(uint)param_7;
    healthStepCountDigit2();
    if (param_10 == 0) {
      func_0x0c1dbb58(&iStack_c0);
      func_0x0c1dbb58(aiStack_74);
    }
    else {
      func_0x0c46e680(param_10,&iStack_c0);
      func_0x0c46e680(param_10,aiStack_74);
    }
  }
  return;
}


