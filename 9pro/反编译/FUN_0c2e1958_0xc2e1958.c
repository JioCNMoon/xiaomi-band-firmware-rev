// FUN_0c2e1958 @ 0xc2e1958  (thumb)

void FUN_0c2e1958(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uRam200d07fc = 0;
  iVar1 = FUN_0c09312c(uRam200c8d8c,0x200d0800,0x2c5ebb44,0,&UNK_0c35dce5);
  if (iVar1 < 0) {
    gnss_dl_status(0x200d0800);
    uRam200d07f4 = 0;
    FUN_0c06b0e8(6,0x2c6e6597,0x2c6e6851,0x2c6e8648);
  }
  uVar2 = FUN_0c1debbc(param_2);
  uVar3 = FUN_0c0645e0(0x2c6e65b9);
  FUN_0c2de89c(uVar2,uVar3);
  uVar2 = FUN_0c2de80c(param_2,0x2c6e57ce);
  FUN_0c1bafe2(uVar2,2,0xffffffbf,0x84);
  uRam200d0b0c = FUN_0c2de80c(param_2,0x2c6e65d1);
  watch_sport_swim_outdoor(uRam200d0b0c,uVar2,0x14,0x14,0);
  uVar2 = FUN_0c2de80c(param_2,0x2c6e57d9);
  FUN_0c1bafe2(uVar2,2,0xffffffbf,200);
  uRam200d0b18 = FUN_0c2de80c(param_2,0x2c6e65d6);
  watch_sport_swim_outdoor(uRam200d0b18,uVar2,0x14,0x14,0);
  if (iRam200d07f8 != 0) {
    FUN_0c1d8698();
    iRam200d07f8 = 0;
  }
  iRam200d07f8 = FUN_0c1da288(&UNK_0c3618d9,2000,0);
  uVar2 = FUN_0c2de80c(param_2,0x2c6e57dc);
  FUN_0c1bafe2(uVar2,2,0xffffffbf,0x10c);
  uRam200d0b24 = FUN_0c2de80c(param_2,0x2c6e65db);
  watch_sport_swim_outdoor(uRam200d0b24,uVar2,0x14,0x14,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


