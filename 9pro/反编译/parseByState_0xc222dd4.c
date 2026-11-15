// parseByState @ 0xc222dd4  (thumb)

void parseByState(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_24;
  
  if (param_2 == 0) {
    uVar5 = 0x2c69cbdb;
    uVar4 = 0x2c698273;
  }
  else {
    func_0x0c06b0e8(6,0x2c69cbf5,0x2c69cbe8,0x2c69e0cf);
    iVar3 = (**(code **)(iRam200a1de8 + 4))(param_3 & 0xffff);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c69cc09,0x2c69c996,0x2c69e0cf,param_3);
      return;
    }
    uVar4 = (**(code **)(iVar3 + 0x1c))();
    func_0x0c3be6bc(param_2,1);
    iRam200cb560 = param_2;
    puRam200cb548 = (undefined4 *)func_0x0c071170(0x10);
    if (puRam200cb548 != (undefined4 *)0x0) {
      func_0x0c4349c0(puRam200cb548,0,0x10);
      puVar1 = puRam200cb548;
      uVar5 = func_0x0c3b48c4(iRam200cb560);
      puVar2 = puRam200cb548;
      puVar1[1] = uVar5;
      func_0x0c1e17d8(puVar2[1],*(undefined4 *)(iVar3 + 0xc));
      iVar3 = func_0x0c1c4020(*(undefined4 *)(iVar3 + 0xc),&uStack_24);
      if ((iVar3 == 1) && ((uStack_24 & 0xffe00000) != 0)) {
        func_0x0c1def2c(puRam200cb548[1],0x6000 / ((uStack_24 << 0xb) >> 0x15));
      }
      func_0x0c1bafe2(puRam200cb548[1],2,0,0x14);
      func_0x0c06b0e8(6,0x2c69cc43,0x2c69cbe8,0x2c69e0cf,uStack_24 >> 0x15,
                      (uStack_24 << 0xb) >> 0x15);
      puVar1 = puRam200cb548;
      uVar5 = func_0x0c1debbc(iRam200cb560);
      puVar2 = puRam200cb548;
      *puVar1 = uVar5;
      uVar6 = *puVar2;
      uVar5 = func_0x0c2f3b20(0x200c90c0);
      func_0x0c1c305a(uVar6,uVar5,0);
      func_0x0c1c308a(*puRam200cb548,2,0);
      uVar6 = *puRam200cb548;
      uVar5 = func_0x0c0645e0(0x2c69cc6a);
      func_0x0c1e4450(uVar6,uVar5,uVar4);
      func_0x0c1b913a(*puRam200cb548,0x130);
      func_0x0c1e44d8(*puRam200cb548,0);
      func_0x0c1bc8b8(*puRam200cb548,puRam200cb548[1],0xe,0,0x10);
      puVar1 = puRam200cb548;
      uVar4 = func_0x0c3bda64(iRam200cb560);
      puVar2 = puRam200cb548;
      puVar1[2] = uVar4;
      func_0x0c1baf58(puVar2[2],0x144,0x50);
      func_0x0c1bc8b8(puRam200cb548[2],*puRam200cb548,0xe,0,0x18);
      func_0x0c1c309a(puRam200cb548[2],0x28,0);
      func_0x0c1c2f3a(puRam200cb548[2],0xff222222,0);
      uVar5 = puRam200cb548[2];
      uVar4 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar5,uVar4,0);
      uVar5 = puRam200cb548[2];
      uVar4 = func_0x0c0645e0(0x2c69cc82);
      func_0x0c3bdb78(uVar5,0x2c64bb12,uVar4);
      uVar5 = puRam200cb548[2];
      uVar4 = func_0x0c1c13ec();
      func_0x0c3bdb30(uVar5,uVar4);
      func_0x0c1c1158(puRam200cb548[2],&UNK_0c2a4e7d,4,param_3);
      puVar1 = puRam200cb548;
      uVar4 = func_0x0c3bda64(iRam200cb560);
      puVar2 = puRam200cb548;
      puVar1[3] = uVar4;
      func_0x0c1baf58(puVar2[3],0x144,0x50);
      func_0x0c1bc8b8(puRam200cb548[3],puRam200cb548[2],0xe,0,8);
      func_0x0c1c309a(puRam200cb548[3],0x28,0);
      func_0x0c1c2f3a(puRam200cb548[3],0xff222222,0);
      uVar5 = puRam200cb548[3];
      uVar4 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar5,uVar4,0);
      uVar5 = puRam200cb548[3];
      uVar4 = func_0x0c0645e0(0x2c69cc91);
      func_0x0c3bdb78(uVar5,0x2c64bb12,uVar4);
      uVar5 = puRam200cb548[3];
      uVar4 = func_0x0c1c13ec();
      func_0x0c3bdb30(uVar5,uVar4);
      func_0x0c1c1158(puRam200cb548[3],&UNK_0c2a4f01,4,0);
      return;
    }
    uVar5 = 0x2c69cbe8;
    uVar4 = 0x2c69cc2c;
    puRam200cb548 = (undefined4 *)0x0;
  }
  func_0x0c06b0e8(3,uVar4,uVar5,0x2c69e0cf);
  return;
}


