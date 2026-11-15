//  @ 0xc2a3a8c  (thumb)

void FUN_0c2a3a8c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puRam200cf19c[0x15] = 1;
  func_0x0c1c1158(param_1,&UNK_0c32951d,7,0);
  func_0x0c1bbaba(param_1,0x10);
  func_0x0c1be9ee(param_1,0);
  puVar1 = puRam200cf19c;
  uVar3 = func_0x0c1deba0(param_1);
  *puVar1 = uVar3;
  if (iRam200cf140 == 0) {
    uVar4 = 0x2c6cfea4;
    uVar3 = *puRam200cf19c;
  }
  else {
    uVar3 = *puRam200cf19c;
    if (iRam200cf140 == 1) {
      uVar4 = 0x2c6cfec6;
    }
    else if (iRam200cf140 == 2) {
      uVar4 = 0x2c6cfee9;
    }
    else {
      uVar4 = 0x2c6cff0c;
    }
  }
  func_0x0c1e17d8(uVar3,uVar4);
  func_0x0c1bafe2(*puRam200cf19c,2,0,0x84);
  puVar1 = puRam200cf19c;
  uVar3 = func_0x0c1f5500(param_1,*(undefined4 *)(iRam200cf140 * 4 + 0x200cf0f8),1,0,0);
  puVar1[2] = uVar3;
  puVar1 = puRam200cf19c;
  uVar3 = func_0x0c1debbc(param_1);
  puVar2 = puRam200cf19c;
  puVar1[4] = uVar3;
  func_0x0c1b913a(puVar2[4],0x130);
  func_0x0c1e44d8(puRam200cf19c[4],3);
  uVar4 = puRam200cf19c[4];
  uVar3 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar4,uVar3,0);
  func_0x0c1c308a(puRam200cf19c[4],2,0);
  uVar4 = puRam200cf19c[4];
  uVar3 = func_0x0c0645e0(0x2c6cff34);
  func_0x0c1e3e08(uVar4,uVar3);
  func_0x0c1bafe2(puRam200cf19c[4],2,0,0x164);
  return;
}


