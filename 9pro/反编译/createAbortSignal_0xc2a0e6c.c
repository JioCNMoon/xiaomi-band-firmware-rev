// createAbortSignal @ 0xc2a0e6c  (thumb)

void createAbortSignal(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r8;
  
  func_0x0c1c305a();
  func_0x0c1b913a(unaff_r4[8],0x130);
  func_0x0c1c308a(unaff_r4[8],2);
  func_0x0c1e44d8(unaff_r4[8]);
  func_0x0c1bc8b8(unaff_r4[8],unaff_r4[7],0xe);
  if (unaff_r4[8] != 0) {
    getUTCMilliseconds();
  }
  uVar1 = func_0x0c1debbc(*unaff_r4);
  unaff_r4[9] = uVar1;
  uVar2 = func_0x0c2f3b20(0x200c90b8);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c303a(unaff_r4[9],0xff999999,0);
  func_0x0c1b913a(unaff_r4[9],0x130);
  func_0x0c1c308a(unaff_r4[9],2,0);
  func_0x0c1e44d8(unaff_r4[9],3);
  FUN_0c29feb8(unaff_r4[9],0,0,1);
  func_0x0c1bc8b8(unaff_r4[9],unaff_r4[8],0xe,0);
  uVar1 = func_0x0c3bda64(*unaff_r4);
  unaff_r4[10] = uVar1;
  func_0x0c1c2f3a(uVar1,0xff222222,0);
  func_0x0c1c309a(unaff_r4[10],0x28,0);
  func_0x0c2eee14(unaff_r4[10],0x200ba28c,0xff,0);
  func_0x0c1baf58(unaff_r4[10],0x144,0x50);
  uVar2 = unaff_r4[10];
  uVar1 = func_0x0c0645e0(0x2c6cb90e);
  func_0x0c3bdb78(uVar2,0x2c64bb12,uVar1);
  func_0x0c1c1158(unaff_r4[10],&UNK_0c3202c5,7);
  func_0x0c1bc8b8(unaff_r4[10],unaff_r4[9],0xe,0);
  uVar1 = func_0x0c3bda80(unaff_r4[10]);
  func_0x0c1c303a(uVar1,0xffff4074,0);
  if (unaff_r4[10] != 0) {
    FUN_0c29aba4(unaff_r4[10],0);
  }
  func_0x0c1bafe2(*unaff_r4,2,0,0x40);
  FUN_0c29eb78(1);
  uRam200ceef8 = 1;
  if ((*(char *)(unaff_r8 + 1) != '\0') || (*(char *)(unaff_r8 + 2) == '\0')) {
    FUN_0c29acdc();
  }
  uRam200ceee4 = func_0x0c3b4534(0x1f0001,&UNK_0c31ed65,0);
  if (iRam200ceee8 == 0) {
    iRam200ceee8 = func_0x0c1f0028(9,0x2c6d1b07);
  }
  func_0x0c47c3bc(iRam200ceee8);
  return;
}


