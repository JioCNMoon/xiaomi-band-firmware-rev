// FUN_0c2dec68 @ 0xc2dec68  (thumb)

void FUN_0c2dec68(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d0a78 = 0;
  uRam200d0a80 = 0;
  FUN_0c093208(uRam200c8d8c,0x200d0a84,0x2c5ebaec,&UNK_0c35dd4d);
  topic_data_hr(uRam200d0adc,40000);
  if (iRam200d0a7c != 0) {
    FUN_0c1d8698();
    iRam200d0a7c = 0;
  }
  iRam200d0a7c = FUN_0c1da288(&UNK_0c361b2d,2000,0);
  uVar1 = FUN_0c1debbc(param_2);
  uVar2 = FUN_0c0645e0(0x2c6e57b9);
  FUN_0c2de89c(uVar1,uVar2);
  uVar1 = FUN_0c2de51c(param_2,0x2c6e57ce);
  FUN_0c1bafe2(uVar1,2,0xffffffbf,0x84);
  uRam200d0b10 = FUN_0c2de80c(param_2,0x2c6e57d1);
  watch_sport_swim_outdoor(uRam200d0b10,uVar1,0x14,0x14,0);
  uVar1 = FUN_0c2de51c(param_2,0x2c6e57d9);
  FUN_0c1bafe2(uVar1,2,0xffffffbf,200);
  uRam200d0b1c = FUN_0c2de80c(param_2,0x2c6e57d1);
  watch_sport_swim_outdoor(uRam200d0b1c,uVar1,0x14,0x14,0);
  uVar1 = FUN_0c2de51c(param_2,0x2c6e57dc);
  FUN_0c1bafe2(uVar1,2,0xffffffbf,0x10c);
  uRam200d0b28 = FUN_0c2de80c(param_2,0x2c6e57d1);
  watch_sport_swim_outdoor(uRam200d0b28,uVar1,0x14,0x14,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


