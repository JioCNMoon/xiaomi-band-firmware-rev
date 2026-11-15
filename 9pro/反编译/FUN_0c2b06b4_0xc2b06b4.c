//  @ 0xc2b06b4  (thumb)

void FUN_0c2b06b4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  func_0x0c06b0e8(6,0x2c6d40b8,0x2c6923b3,0x2c6d4df5);
  if (param_2 != 0) {
    func_0x0c3be6bc(param_2,1);
    puRam200cf474 = (undefined4 *)func_0x0c071170(0xc);
    if (puRam200cf474 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c69cc2c,0x2c6d40e3,0x2c6d4df5);
    }
    else {
      func_0x0c066740(puRam200cf474,0xc);
      uVar2 = func_0x0c0645e0(0x2c6d34f7);
      puVar1 = puRam200cf474;
      uVar2 = func_0x0c1f5500(param_2,uVar2,1,0,0);
      *puVar1 = uVar2;
      puVar1 = puRam200cf474;
      uVar2 = func_0x0c1f02b4(param_2);
      puVar1[1] = uVar2;
      puVar1 = puRam200cf474;
      uVar2 = func_0x0c1f02b4(param_2);
      puVar1[2] = uVar2;
      func_0x0c06b0e8(6,0x2c6d3551,0x2c6d3539,0x2c6d4ae7,cRam200c8ac8);
      func_0x0c06b0e8(6,0x2c6d3569,0x2c6d3539,0x2c6d4ae7,cRam200c8ac9);
      if (cRam200c8ac8 == '\x02') {
        uVar2 = 0x2c6d3483;
      }
      else {
        uVar2 = 0x2c6d348d;
      }
      uVar2 = func_0x0c0645e0(uVar2);
      if (cRam200c8ac9 == '\x02') {
        uVar3 = 0x2c6d3483;
      }
      else {
        uVar3 = 0x2c6d348d;
      }
      uVar3 = func_0x0c0645e0(uVar3);
      uVar5 = puRam200cf474[1];
      uVar4 = func_0x0c0645e0(0x2c6d350b);
      func_0x0c1f5ad4(uVar5,0,uVar4,uVar2,0,0,0);
      uVar4 = puRam200cf474[2];
      uVar2 = func_0x0c0645e0(0x2c6d3520);
      func_0x0c1f5ad4(uVar4,0,uVar2,uVar3,0,0,0);
      func_0x0c1c1158(puRam200cf474[1],&UNK_0c32b255,7,1);
      func_0x0c1c1158(puRam200cf474[2],&UNK_0c32b255,7,2);
      func_0x0c1bafe2(puRam200cf474[1],2,0,0x3c);
      func_0x0c1f67f8(puRam200cf474[1],2);
      func_0x0c1bc8b8(puRam200cf474[2],puRam200cf474[1],0xe,0,8);
      func_0x0c1f67f8(puRam200cf474[2],2);
      if (iRam200cf2e4 == 0) {
        iRam200cf2e4 = func_0x0c3b4534(0xc0004,&UNK_0c32e711,0);
      }
    }
  }
  return;
}


