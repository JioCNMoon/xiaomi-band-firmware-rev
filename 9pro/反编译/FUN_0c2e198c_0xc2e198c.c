// FUN_0c2e198c @ 0xc2e198c  (thumb)

void FUN_0c2e198c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(param_1,0x2c6e6597,0x2c6e6851,0x2c6e8648);
  uVar1 = FUN_0c1debbc();
  uVar2 = FUN_0c0645e0(0x2c6e65b9);
  FUN_0c2de89c(uVar1,uVar2);
  uVar1 = FUN_0c2de80c();
  FUN_0c1bafe2(uVar1,2,0xffffffbf,0x84);
  uRam200d0b0c = FUN_0c2de80c();
  watch_sport_swim_outdoor(uRam200d0b0c,uVar1,0x14);
  uVar1 = FUN_0c2de80c();
  FUN_0c1bafe2(uVar1,2,0xffffffbf,200);
  uRam200d0b18 = FUN_0c2de80c();
  watch_sport_swim_outdoor(uRam200d0b18,uVar1,0x14);
  if (iRam200d07f8 != 0) {
    FUN_0c1d8698();
    iRam200d07f8 = 0;
  }
  iRam200d07f8 = FUN_0c1da288(&UNK_0c3618d9,2000,0);
  uVar1 = FUN_0c2de80c();
  FUN_0c1bafe2(uVar1,2,0xffffffbf,0x10c);
  uRam200d0b24 = FUN_0c2de80c();
  watch_sport_swim_outdoor(uRam200d0b24,uVar1,0x14);
  (*(code *)*puRam200a1d40)();
  return;
}


