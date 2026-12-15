// FUN_0c747934 @ 0xc747934  (thumb)

void FUN_0c747934(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_bc;
  undefined1 auStack_b0 [136];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_2 != 0x12) {
    return;
  }
  if (puRam2010d050 == (undefined4 *)0x0) {
    uStack_20 = 0x2cc52434;
  }
  else {
    iVar2 = func_0x0c596490(puRam2010d050[4],1);
    func_0x0c5972e8(puRam2010d050[2]);
    if (puRam2010d050 == (undefined4 *)0x0) {
      uStack_24 = 0x2cc874b8;
      uStack_20 = 0x2cc52434;
      uStack_28 = 0x2cdd9ba8;
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
      puVar4 = puRam2010d050;
    }
    else {
      puVar4 = puRam2010d050;
      if (puRam2010d050[1] != 0) {
        func_0x0c596b38();
        puVar4 = puRam2010d050;
        puRam2010d050[1] = 0;
      }
      puVar4[3] = 0;
      puVar4[4] = 0;
      FUN_0c88e50c(*puVar4);
      puVar4 = puRam2010d050;
      *puRam2010d050 = 0;
    }
    uVar3 = func_0x0c596910(0x58);
    puVar1 = puRam2010d050;
    puVar4[1] = uVar3;
    if (puVar1[1] != 0) {
      uVar3 = FUN_0c89e6c8(puVar1[2]);
      puVar4 = puRam2010d050;
      puVar1[3] = uVar3;
      uVar3 = FUN_0c89e6c8(puVar4[2]);
      puVar4[4] = uVar3;
      FUN_0c746f0c();
      FUN_0c7474a8();
      FUN_0c746f94();
      if (puRam2010d050 == (undefined4 *)0x0) {
        uStack_24 = 0x2cc874b8;
        uStack_20 = 0x2cc52434;
        uStack_28 = 0x2cdd9cac;
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
      }
      else {
        func_0x0c596cf0(puRam2010d050[4],1);
        func_0x0c5964b8(puRam2010d050[3],1);
      }
      if (iVar2 != 0) {
        return;
      }
      if (puRam2010d050 != (undefined4 *)0x0) {
        puVar4 = puRam2010d050;
        if (puRam2010d050[4] != 0) {
          func_0x0c597748();
          puVar1 = puRam2010d050;
          uVar3 = FUN_0c89e6c8(puRam2010d050[2]);
          puVar4 = puRam2010d050;
          puVar1[4] = uVar3;
        }
        func_0x0c596cf0(puVar4[3],1);
        func_0x0c5964b8(puRam2010d050[4],1);
        uVar3 = FUN_0c5f9170(puRam2010d050[4],0x200e0d20);
        func_0x0c596e18(auStack_d0,0,0x20);
        uStack_cc = 0xc74771d;
        uStack_bc = 0xc747791;
        func_0x0c596e18(auStack_b0,0,0xa0);
        if (puRam2010d050[5] - 2 < 3) {
          iVar2 = puRam2010d050[5] * 5;
        }
        else {
          iVar2 = 5;
        }
        FUN_0ca46938(auStack_b0,0xa0,uRam2010d034,iVar2);
        FUN_0c5f9294(uVar3,1,0,auStack_b0,0,auStack_d0,2);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9c30,0x2cc874b8,0x2cc52434);
      return;
    }
    uStack_20 = 0x2cc8705c;
  }
  uStack_28 = 0x2cdd9bbc;
  uStack_24 = 0x2cc874b8;
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  return;
}


