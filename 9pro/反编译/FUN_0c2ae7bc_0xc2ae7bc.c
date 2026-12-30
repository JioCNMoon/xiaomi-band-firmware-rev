// FUN_0c2ae7bc @ 0xc2ae7bc  (thumb)

void FUN_0c2ae7bc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0x12) {
    FUN_0c06b0e8(6,0x2c6d34c2,0x2c6923b3,0x2c6d4a68);
    uVar3 = *puRam200cf474;
    uVar1 = FUN_0c0645e0(0x2c6d34f7);
    FUN_0c1f01be(uVar3,uVar1);
    if (cRam200c8ac8 == '\x02') {
      uVar1 = 0x2c6d3483;
    }
    else {
      uVar1 = 0x2c6d348d;
    }
    uVar1 = FUN_0c0645e0(uVar1);
    if (cRam200c8ac9 == '\x02') {
      uVar3 = 0x2c6d3483;
    }
    else {
      uVar3 = 0x2c6d348d;
    }
    uVar3 = FUN_0c0645e0(uVar3);
    uVar4 = puRam200cf474[1];
    uVar2 = FUN_0c0645e0(0x2c6d350b);
    FUN_0c1f6ab8(uVar4,uVar2);
    FUN_0c1f6acc(puRam200cf474[1],uVar1);
    FUN_0c1f67f8(puRam200cf474[1],2);
    uVar2 = puRam200cf474[2];
    uVar1 = FUN_0c0645e0(0x2c6d3520);
    FUN_0c1f6ab8(uVar2,uVar1);
    FUN_0c1f6acc(puRam200cf474[2],uVar3);
    FUN_0c1f67f8(puRam200cf474[1],2);
    watch_sport_swim_outdoor(puRam200cf474[2],puRam200cf474[1],0xe,0,8);
  }
  return;
}


