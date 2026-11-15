//  @ 0xc2cc374  (thumb)

void FUN_0c2cc374(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c1bbaba(param_2,0x10);
  uRam200d0044 = param_2;
  uRam200d0018 = func_0x0c1bf09c(param_2);
  func_0x0c1bafe2(uRam200d0018,2,0);
  func_0x0c1baf58(uRam200d0018,0x148,0x1e0);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uRam200d0018,uVar1,0);
  func_0x0c1c2faa(uRam200d0018,0);
  func_0x0c1f0074(uRam200d0018,0);
  uVar1 = func_0x0c1f0224(uRam200d0018);
  uVar2 = func_0x0c2f3b20(0x200ca8d0);
  func_0x0c1f1e9c(uVar1,uVar2,0xffff2750,0x2c7af0ac,param_3[0x11]);
  uVar2 = func_0x0c2f3b20(0x200cf390);
  uVar3 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,param_3[0x11]);
  func_0x0c1f1e9c(uVar1,uVar2,0xffff2750,0x2c6584fa,uVar3);
  func_0x0c1bafe2(uVar1,2,0,0x10e);
  uVar1 = func_0x0c1debbc(uRam200d0018);
  func_0x0c1b913a(uVar1,0x142);
  func_0x0c1bafe2(uVar1,2,0,0x14b);
  func_0x0c1c303a(uVar1,0xffffffff,0);
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1e44d8(uVar1,0);
  uVar2 = func_0x0c2c69f0(*param_3);
  uRam200d0180 = func_0x0c3dbca6(0x2c67c6f0,&UNK_0c346ff9,uVar2);
  if (*param_3 == '\x03') {
    uVar2 = 0x2c6da6e3;
  }
  else {
    if (*param_3 != '\x04') goto LAB_0c2cc494;
    uVar2 = 0x2c6da6f2;
  }
  uVar2 = func_0x0c0645e0(uVar2);
  func_0x0c1e3e08(uVar1,uVar2);
LAB_0c2cc494:
  uRam200d0006 = 1;
  uVar1 = func_0x0c1deba0(uRam200d0018);
  func_0x0c1e17d8(uVar1,0x2c6db996);
  func_0x0c1bafe2(uVar1,2,0,0x5e);
  func_0x0c1bba44(uVar1,2);
  uRam200cffc4 = func_0x0c1bf09c(param_2);
  func_0x0c1baf58(uRam200cffc4,0x148,0x27d1);
  func_0x0c1c2f3a(uRam200cffc4,0xff000000,0);
  func_0x0c1c2faa(uRam200cffc4,0);
  func_0x0c1f0074(uRam200cffc4,0);
  func_0x0c434f40(uRam200cffc4,0);
  func_0x0c1bafe2(uRam200cffc4,2,0,0x1e0);
  func_0x0c42f088(uRam200cffc4,param_3);
  uRam200cffc0 = func_0x0c1deba0(param_2);
  func_0x0c1e17d8(uRam200cffc0,0x2c6db9c6);
  func_0x0c1bba44(uRam200cffc0,1);
  func_0x0c1bafe2(uRam200cffc0,2,0,0x18);
  uRam200d00f0 = func_0x0c2c69f0(*param_3);
  uRam200d00f4 = uVar1;
  func_0x0c1c1158(uVar1,&UNK_0c346f2d,7);
  if (iRam200d00dc != 0) {
    func_0x0c1d8698();
    iRam200d00dc = 0;
  }
  iRam200d00dc = func_0x0c1da288(&UNK_0c346fe5,0x514,0);
  return;
}


