// FUN_0c49402e @ 0xc49402e  (thumb)

void FUN_0c49402e(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    iVar1 = FUN_0c9b2398();
    if (iVar1 == 0) {
      FUN_0c9b22f4(2);
    }
    else {
      FUN_0c9b22f4(0);
      func_0x0c4c8980(&uStack_70,0,0x2c);
      uStack_6c = 0x16000b;
      (*pcRam200eb6e0)(&uStack_70);
      func_0x0c4c8980(&uStack_44,0,0x2c);
      uStack_40 = 0x16000a;
      puStack_30 = &UNK_0ca461f1;
      puStack_24 = &UNK_0ca4621d;
      (*pcRam200eb6e4)(&uStack_44);
    }
  }
  else {
    if (iVar1 == 1) {
      func_0x0c4c8980(&uStack_44,0,0x2c);
      uStack_40 = 0x16000c;
      (*pcRam200eb6e4)(&uStack_44);
      return;
    }
    if (iVar1 == 2) {
      iVar1 = FUN_0c9b2398();
      if (iVar1 == 1) {
        FUN_0c9b22f4(2);
        FUN_0c493238(0);
      }
      else {
        FUN_0c9b22f4(1);
        FUN_0c493238(1);
      }
    }
    else if (iVar1 == 3) {
      if (iRam201121cc != 0) {
        func_0x0c4c8de8();
        iRam201121cc = FUN_0c9a7244(uRam201122dc);
        if (iRam201121cc != 0) {
          func_0x0c4c8960(uRam201121d0,1);
          func_0x0c4c8960(iRam201121c8,1);
          func_0x0c4c91b0(iRam201121cc,1);
          func_0x0c4c91b0(uRam201122dc,0x10);
          iVar1 = iRam201121cc;
          uVar2 = FUN_0c125c38(0x2cbaa8b4);
          uVar2 = FUN_0c9a7260(iVar1,uVar2,1,0,0);
          FUN_0c40a9a4(uVar2,0xffffff);
          FUN_0c48c1e4(iRam201121cc,uRam201122d8,0x201121d8,uRam201122a8,uRam201122a4);
          uRam201121bc = 0;
          func_0x0c4c83f0(uRam201121dc,&UNK_0c553675,0,1);
          func_0x0c4c83f0(uRam201121e0,&UNK_0c553675,0,2);
          if ((cRam201121f0 == '\x01') && (iRam201121d8 != 0)) {
            func_0x0c4c83f0(iRam201121d8,&UNK_0c553675,0,3);
          }
          uRam201121c4 = FUN_0c988474(iRam201121cc);
          func_0x0c4c8628(uRam201121c4,0xa0,0x60);
          func_0x0c4c9188(uRam201121c4,5,0,0xfffffff0);
          FUN_0c9884ec(uRam201121c4,0x2cb8baf0);
          uStack_74 = CONCAT13(uStack_74._3_1_,0x220000);
          uStack_74 = CONCAT22(uStack_74._2_2_,0x2222);
          func_0x0c4c8cb8(uRam201121c4,uStack_74,0);
          func_0x0c4c83f0(uRam201121c4,&UNK_0c5535ad,7,0);
        }
      }
    }
    else if (iVar1 == 4) {
      if (iRam201121c8 != 0) {
        func_0x0c4c8de8();
        iRam201121c8 = FUN_0c9a7244(uRam201122dc);
        if (iRam201121c8 != 0) {
          func_0x0c4c8960(uRam201121d0,1);
          func_0x0c4c8960(iRam201121cc,1);
          func_0x0c4c91b0(iRam201121c8,1);
          func_0x0c4c91b0(uRam201122dc,0x10);
          iVar1 = iRam201121c8;
          uVar2 = FUN_0c125c38(0x2cbaa8c8);
          uVar2 = FUN_0c9a7260(iVar1,uVar2,1,0,0);
          uStack_70 = CONCAT13(uStack_70._3_1_,0xffffff);
          FUN_0c40a9a4(uVar2,uStack_70);
          FUN_0c48c1e4(iRam201121c8,uRam201122d8,0x201121d8,uRam2011227c,uRam20112278);
          uRam201121bc = 0;
          func_0x0c4c83f0(uRam201121dc,&UNK_0c553675,0,1);
          func_0x0c4c83f0(uRam201121e0,&UNK_0c553675,0,2);
          if ((cRam201121f0 == '\x01') && (iRam201121d8 != 0)) {
            func_0x0c4c83f0(iRam201121d8,&UNK_0c553675,0,3);
          }
          uRam201121c0 = FUN_0c988474(iRam201121c8);
          func_0x0c4c8628(uRam201121c0,0xa0,0x60);
          func_0x0c4c9188(uRam201121c0,5,0,0xfffffff0);
          FUN_0c9884ec(uRam201121c0,0x2cb8baf0);
          uStack_44 = CONCAT13(uStack_44._3_1_,0x220000);
          uStack_44 = CONCAT22(uStack_44._2_2_,0x2222);
          func_0x0c4c8cb8(uRam201121c0,uStack_44,0);
          func_0x0c4c83f0(uRam201121c0,&UNK_0c55438d,7,0);
        }
      }
    }
    else if (iVar1 == 5) {
      uRam201121b4 = 1;
      func_0x0c4c8980(&uStack_44,0,0x2c);
      uStack_40 = 0x20001;
      uStack_38 = 1;
      (*pcRam200eb6e4)(&uStack_44);
    }
  }
  return;
}


