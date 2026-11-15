//  @ 0xc2218b4  (thumb)

void FUN_0c2218b4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  
  if (((*(byte *)(param_1 + 2) & 0x7f) == 7) || ((*(byte *)(param_1 + 2) & 0x7f) == 4)) {
    uVar4 = *param_1;
    uVar5 = param_1[3];
    iVar1 = func_0x0c1d7f7a(0x200a35e0);
    if (iVar1 < 8) {
      if (*piRam200cadd8 == 0) {
        func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e711,0x2c69c86b);
      }
      else {
        iVar1 = FUN_0c21acd4(uVar5);
        if (iVar1 == 0) {
          uVar2 = func_0x0c1d7e94(0x200a35e0);
          func_0x0c4349f0(uVar2,uVar5,8);
          iVar6 = piRam200cadd8[2];
          uVar5 = FUN_0c21a5f4(iVar6,uVar5);
          func_0x0c1c0ed0(uVar5,0xfffffffe);
          iVar3 = func_0x0c1c075e(iVar6);
          sVar7 = 0;
          for (iVar1 = 0; iVar1 < iVar3; iVar1 = iVar1 + 1) {
            uVar5 = func_0x0c1c073c(iVar6,iVar1);
            func_0x0c1baf42(uVar5,0x10,(int)sVar7);
            sVar7 = sVar7 + 0xd1;
          }
          if (((piRam200cadd8[3] != 0) && (iVar1 = func_0x0c1c073c(piRam200cadd8[3],0), iVar1 != 0))
             && (iVar3 = func_0x0c1d7f7a(0x200a35e0), 7 < iVar3)) {
            func_0x0c1e17d8(iVar1,0x2c69a9fd);
          }
        }
      }
      func_0x0c1bbaba(uVar4,2);
      uVar5 = func_0x0c0645e0(0x2c69c87c);
      func_0x0c3bdb78(uVar4,uVar5);
      func_0x0c3bdb30(uVar4,0xff666666);
      func_0x0c4349c0(auStack_4c,0,0x2c);
      uStack_48 = 0x100002;
      func_0x0c3ca7b4(auStack_4c);
    }
    else if ((iRam200cb558 == 0) || (iRam200cb4c8 == 0)) {
      func_0x0c06b0e8(3,0x2c69c887,0x2c6ea7f5,0x2c69dfee);
    }
    else {
      uVar4 = func_0x0c1f1d6c();
      uVar5 = func_0x0c1debbc();
      func_0x0c1b913a(uVar5,0x172);
      func_0x0c1c308a(uVar5,2,0);
      func_0x0c2eee14(uVar5,0x200c90a8,0xff,0);
      func_0x0c1bafe2(uVar5,2,0,0xb4);
      func_0x0c1e44d8(uVar5,0);
      uVar2 = func_0x0c0645e0(0x2c699ba5);
      func_0x0c1e3e08(uVar5,uVar2);
      uVar4 = func_0x0c3bda64(uVar4);
      func_0x0c1baf58(uVar4,0xf0,0x60);
      uVar5 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c3bdb54(uVar4,uVar5);
      func_0x0c3bdaba(uVar4,0xff222222);
      uVar5 = func_0x0c0645e0(0x2c69c89f);
      func_0x0c3bdb78(uVar4,uVar5);
      func_0x0c1bafe2(uVar4,2,0,0x15b);
      func_0x0c1c1158(uVar4,&UNK_0c29eb79,7,0);
    }
  }
  return;
}


