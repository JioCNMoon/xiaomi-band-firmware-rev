//  @ 0xc221a8c  (thumb)

void FUN_0c221a8c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined8 unaff_d15;
  undefined8 in_d18;
  
  software_interrupt(0xee);
  VectorCompareEqual(in_d18,unaff_d15,4);
  if (iRam200cae00 == 0) {
    func_0x0c06b0e8(4,0x2c69c8ab,0x2c69c996,0x2c69e2c1);
    uRam200cadc0 = 1;
  }
  else {
    uVar4 = uRam00000010;
    if (iRam200cae60 != 0) {
      func_0x0c1c2cf2(iRam200cae60,uRam00000010,0x22);
      uVar4 = extraout_r1;
    }
    func_0x0c1c2cf2(iRam200cae00,uVar4);
    iVar1 = iRam200cae00;
    if (bRam200cb4c4 < 3) {
      if (bRam200cb4c4 == 0) {
        iVar5 = 1;
      }
      else if (bRam200cb4c4 == 1) {
        iVar5 = 3;
      }
      else {
        iVar5 = 2;
      }
      iVar2 = func_0x0c1bef90(0x2c69e840,iRam200cae00);
      func_0x0c1be908();
      func_0x0c2f3a00(iVar2);
      func_0x0c1baf58(iVar2,0x150,0x1e0);
      func_0x0c1efff6(iVar2);
      iRam200cb4c0 = iVar2;
      for (iVar3 = iRam200a393c; iVar3 != 0; iVar3 = *(int *)(iRam200a3938 + iVar3 + 4)) {
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x14) << 0x1f)) {
          func_0x0c47bf28(iVar3,iVar5);
        }
      }
      uRam200a1cc5 = 1;
      iVar3 = func_0x0c3bda64(iVar1);
      func_0x0c1c1158(iVar3,&UNK_0c29ebad,7,iVar2);
      func_0x0c3bdaba(iVar3,0xff262626);
      uVar4 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c3bdb54(iVar3,uVar4);
      uVar4 = func_0x0c0645e0(0x2c69c54e);
      func_0x0c3bdb78(iVar3,uVar4);
      func_0x0c1bba44(iVar3,0x20000);
      func_0x0c1bbaba(iVar3,0x300);
      func_0x0c1baf58(iVar3,0xdc,0x50);
      func_0x0c1bc8b8(iVar3,0,5,0,0xffffffe2);
      uVar4 = func_0x0c1deba0(iVar1);
      func_0x0c1e17d8(uVar4,0x2c69c8c7);
      func_0x0c1bba44(uVar4,0x20000);
      func_0x0c1bafe2(uVar4,2);
      *(int *)(iVar2 + 0x48) = iVar3;
      if (iVar3 != 0) {
        func_0x0c1c1158(iVar3,&UNK_0c29f215,0,iVar2);
        func_0x0c1bba44(*(undefined4 *)(iVar2 + 0x48),0x2000);
        if ((*(uint *)(iVar2 + 0x880) & 0xffff0000) == 0) {
          func_0x0c1bbaba(*(undefined4 *)(iVar2 + 0x48),1);
        }
        else {
          func_0x0c1bba44();
        }
      }
      *(undefined4 *)(iVar2 + 0x4c) = uVar4;
      *(undefined **)(iVar2 + 0x50) = &UNK_0c29ebcf;
      if (iVar5 != *(int *)(iVar2 + 0x880)) {
        *(int *)(iVar2 + 0x880) = iVar5;
        FUN_0c21eefc(iVar2);
      }
      FUN_0c21f4d8(iVar2);
    }
  }
  return;
}


