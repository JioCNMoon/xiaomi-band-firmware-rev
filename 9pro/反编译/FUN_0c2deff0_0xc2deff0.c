// FUN_0c2deff0 @ 0xc2deff0  (thumb)

void FUN_0c2deff0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d06c0 = 0;
  FUN_0c093208(uRam200c8d8c,0x200d06c4,0x2c5eba9c,&UNK_0c35ddb5);
  topic_data_hr(uRam200d071c,40000);
  if (iRam200d06bc != 0) {
    FUN_0c1d8698();
    iRam200d06bc = 0;
  }
  iRam200d06bc = FUN_0c1da288(&UNK_0c362519,2000,0);
  uVar1 = FUN_0c1debbc(param_2);
  uVar2 = FUN_0c0645e0(0x2c6e587f);
  FUN_0c2de89c(uVar1,uVar2);
  uVar1 = FUN_0c2de51c(param_2,0x2c6e57ce);
  FUN_0c1bafe2(uVar1,2,0xffffffbf,0x84);
  uRam200d0b14 = FUN_0c2de80c(param_2,0x2c6e5895);
  watch_sport_swim_outdoor(uRam200d0b14,uVar1,0x14,0x14,0);
  uVar1 = FUN_0c2de51c(param_2,0x2c6e57d9);
  FUN_0c1bafe2(uVar1,2,0xffffffbf,200);
  uRam200d0b20 = FUN_0c2de80c(param_2,0x2c6e589c);
  watch_sport_swim_outdoor(uRam200d0b20,uVar1,0x14,0x14,0);
  uVar1 = FUN_0c2de51c(param_2,0x2c6e57dc);
  FUN_0c1bafe2(uVar1,2,0xffffffbf,0x10c);
  uRam200d0b2c = FUN_0c2de80c(param_2,0x2c6e58a4);
  watch_sport_swim_outdoor(uRam200d0b2c,uVar1,0x14,0x14,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


