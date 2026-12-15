// FUN_0c98a7e0 @ 0xc98a7e0  (thumb)

void FUN_0c98a7e0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *apuStack_24 [3];
  uint uStack_4;
  
  if (uRam2011db00 < 1000) {
    uVar5 = uRam2011db00 + 1;
    uRam2011db00 = uVar5;
    FUN_0ca4ef40(6,0,0x2ccf11e8);
    uVar1 = FUN_0c98a2bc();
    if ((uVar1 == 0) || (uVar1 == 0xf0)) {
      uVar2 = 6;
      uVar4 = 0x2ccf1214;
    }
    else {
      uVar2 = 3;
      uVar4 = 0x2ccf1238;
      uVar5 = uVar1;
    }
  }
  else {
    uVar5 = 1000;
    uVar2 = 3;
    uVar4 = 0x2ccf11b4;
  }
  uStack_4 = uVar5;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(uVar2,0,uVar4,apuStack_24);
  }
  return;
}


