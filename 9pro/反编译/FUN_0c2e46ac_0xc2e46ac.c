//  @ 0xc2e46ac  (thumb)

void FUN_0c2e46ac(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x0c1c2cf2(uRam200d0b90,param_1 >> 0x1c);
  func_0x0c1c11e4(uRam200d0b90,&UNK_0c3646b9);
  uVar1 = uRam200d0b90;
  uVar3 = uRam200b3750;
  uRam200d0b38 = 0;
  uRam200d0b30 = 0;
  uVar2 = func_0x0c1d78fc(uRam200b3750);
  uVar3 = func_0x0c1d7920(uVar3);
  uVar4 = func_0x0c1c13ec();
  uRam200d0874 = FUN_0c2ddfe4(uVar1,uVar2,uVar3,uVar4);
  func_0x0c1bbaba(uRam200d0874,2);
  FUN_0c2ddc78(uRam200d0874,uRam200d0b30);
  uRam200d07f0 = func_0x0c1bf09c(uRam200d0874);
  func_0x0c1baf58(uRam200d07f0,100);
  func_0x0c1c2faa(uRam200d07f0,4,0);
  func_0x0c1c309a(uRam200d07f0,0,0);
  func_0x0c1c2f4a(uRam200d07f0,0x4c,0);
  func_0x0c1bba44(uRam200d07f0,2);
  FUN_0c2e45e4();
  func_0x0c1c1158(uRam200d07f0,&UNK_0c364625,7,0);
  if (iRam200d0b34 != 0) {
    func_0x0c1d8698();
    iRam200d0b34 = 0;
  }
  iRam200d0b34 = func_0x0c1da288(&UNK_0c360f2d,1000,0);
  return;
}


