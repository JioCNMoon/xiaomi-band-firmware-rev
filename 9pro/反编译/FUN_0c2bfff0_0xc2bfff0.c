//  @ 0xc2bfff0  (thumb)

void FUN_0c2bfff0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 uStack_24;
  
  coprocessor_function2(0,0xe,0,in_cr2,in_cr8,in_cr12);
  *(char *)(unaff_r8 + in_r12) = (char)param_3;
  uVar4 = (uint)*(byte *)(unaff_r7 + 0x1f);
  *(char *)(in_r12 * 2) = (char)param_3;
  func_0x0c06b0e8(6,0x2c6d83a9,0x2c6d196d,0x2c6d9d4b);
  func_0x0c3be6bc(uVar4,1);
  uStack_24 = 0x360000;
  uRam200cfef4 = func_0x0c3dbca6(0x2c67c6f0,&UNK_0c33fbbd,&uStack_24);
  func_0x0c1bbaba(uVar4,0x10);
  uRam200cfdf8 = uVar4;
  uRam200cfd24 = func_0x0c1bf09c(uVar4);
  func_0x0c1bafe2(uRam200cfd24,2,0);
  func_0x0c1baf58(uRam200cfd24,0x148,0x1e0);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uRam200cfd24,uVar1,0);
  func_0x0c1c2faa(uRam200cfd24,0);
  func_0x0c1f0074(uRam200cfd24,0);
  uVar1 = func_0x0c1debbc(uRam200cfd24);
  func_0x0c1b913a(uVar1,0x148);
  func_0x0c1c308a(uVar1,2,0);
  uVar2 = func_0x0c2f3b20(0x200ca8d0);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c303a(uVar1,0xff30d9c4,0);
  func_0x0c1bafe2(uVar1,2,0,0x126);
  uVar2 = func_0x0c1debbc(uRam200cfd24);
  func_0x0c1b913a(uVar2,0x148);
  func_0x0c1bafe2(uVar2,2,0,0x163);
  func_0x0c1c303a(uVar2,0xffffffff,0);
  uVar3 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1e44d8(uVar2,0);
  uVar3 = func_0x0c0645e0(0x2c6d835d);
  func_0x0c1e3e08(uVar2,uVar3);
  switch(*(undefined1 *)(param_3 + 8)) {
  case 1:
    uVar3 = 0x2c6e0a4e;
    break;
  case 2:
    uVar3 = 0x2c6e0b61;
    break;
  default:
    goto LAB_0c2c0158;
  case 4:
    func_0x0c1e3e08(uVar1,0x2c6e0c29);
    uVar3 = func_0x0c0645e0(0x2c6d8358);
    uVar1 = uVar2;
    break;
  case 8:
    uVar3 = 0x2c6547ab;
  }
  func_0x0c1e3e08(uVar1,uVar3);
LAB_0c2c0158:
  uRam200cf908 = 1;
  uVar1 = func_0x0c1deba0(uRam200cfd24);
  func_0x0c1e17d8(uVar1,0x2c6d83d3);
  func_0x0c1bafe2(uVar1,2,0,0x6e);
  func_0x0c1bba44(uVar1,2);
  uRam200cf80c = func_0x0c1bf09c(uVar4);
  func_0x0c1baf58(uRam200cf80c,0x148,0x27d1);
  func_0x0c1c2f3a(uRam200cf80c,0xff000000,0);
  func_0x0c1c2faa(uRam200cf80c,0);
  func_0x0c1f0074(uRam200cf80c,0);
  func_0x0c434f40(uRam200cf80c,0);
  func_0x0c1bafe2(uRam200cf80c,2,0,0x1e0);
  FUN_0c2bfc30(uRam200cf80c,param_3);
  uRam200cf808 = func_0x0c1deba0(uVar4);
  func_0x0c1e17d8(uRam200cf808,0x2c6d7ff9);
  func_0x0c1bba44(uRam200cf808,1);
  func_0x0c1bafe2(uRam200cf808,2,0,0x18);
  func_0x0c1c1158(uVar1,&UNK_0c33fafd,7,uVar1);
  if (iRam200cfe64 != 0) {
    func_0x0c1d8698();
    iRam200cfe64 = 0;
  }
  iRam200cfe64 = func_0x0c1da288(&UNK_0c33fba9,0x514,0);
  return;
}


