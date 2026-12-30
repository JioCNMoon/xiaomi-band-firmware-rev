// FUN_0c5db488 @ 0xc5db488  (thumb)

void FUN_0c5db488(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar2 = FUN_0c40a6c4(param_1,0x201233f0,1,0,0);
  func_0x0c4c8bf8(*(undefined4 *)(iVar2 + 0x38),3);
  func_0x0c4c9490(*(undefined4 *)(iVar2 + 0x38),0x201233f0);
  uRam20123604 = 0xf5;
  uRam201236a4 = 0xf5;
  uRam201235f0 = 0x2cb9bd88;
  uRam2012369c = 3;
  uRam201235e0 = 0;
  uRam20123690 = 0x2cb9bdb4;
  uRam20123680 = 0;
  uRam20123730 = 0x2cbf6ee8;
  uRam20123720 = 0;
  uRam201237c0 = 0;
  uRam201235e4 = 1;
  uRam201235f8 = 0x40;
  uRam20123698 = 0x40;
  uRam201235fc = 1;
  uRam20123600 = 10;
  uRam20123684 = 1;
  uRam20123724 = 1;
  uRam2012373c = 2;
  uRam201237c4 = 1;
  uRam201236a0 = 0xfffffff6;
  uRam20123740 = 0;
  uRam20123744 = 0xfd;
  uRam201235f4 = 0;
  uRam20123694 = 0;
  uRam20123738 = 0x30;
  uRam20123734 = 0;
  uRam201237d8 = 0x30;
  uRam201237d0 = 0x2cbf6f18;
  uRam201237d4 = 0;
  uRam20123864 = 1;
  uRam20123878 = 0x50;
  uRam20123884 = 0x17a;
  uRam2012392c = 0x66;
  uRam20123914 = 0xffffffff;
  uRam201239b4 = 0xffffffff;
  uRam20123870 = 0x2cb9bd14;
  uRam20123860 = 0;
  iRam20123900 = 0;
  iRam201239a0 = 0;
  uRam201237dc = 2;
  uRam2012387c = 2;
  uRam20123904 = 2;
  uRam20123924 = 2;
  uRam20123930 = 2;
  uRam201239a4 = 2;
  uRam201239c4 = 2;
  uRam20123918 = 0x2cce1734;
  uRam2012391c = 0x130;
  uRam201239b8 = 0x2cce1734;
  uRam201239bc = 0x130;
  uRam201237e4 = 0xfd;
  uRam201237e0 = 0;
  uRam20123874 = 0;
  uRam20123880 = 0;
  uRam20123920 = 0x30;
  uRam201239c0 = 0x30;
  uRam20123928 = 0;
  uRam201239c8 = 0;
  uRam201239cc = 0x4c;
  uRam20123a54 = 0x99ffffff;
  uRam20123a60 = 0x2a;
  uRam20123a6c = 0x86;
  uRam20123af8 = 6;
  uRam20123b0c = 0xd4;
  uRam20123b14 = 100;
  uRam201239d0 = 2;
  uRam20123a44 = 2;
  uRam20123a64 = 2;
  uRam20123a70 = 2;
  uRam20123b04 = 2;
  puVar6 = (undefined4 *)0x201235dc;
  iVar2 = 0;
  uRam20123a58 = 0x2cce1734;
  uRam20123a5c = 0x130;
  iRam20123a40 = 0;
  uRam20123a68 = 0;
  iRam20123ae0 = 0;
  uRam20123ae4 = 0;
  uRam20123afc = 0x82;
  uRam20123b00 = 0x82;
  uRam20123b08 = 0;
  uRam20123b10 = 0;
  uRam20123b18 = 0;
  uRam20123af0 = 0x59fc4c59;
  uRam20123af4 = 0xff4cfc4c;
  uRam201235dc = param_1;
  uRam2012367c = param_1;
  uRam2012371c = param_1;
  uRam201237bc = param_1;
  uRam2012385c = param_1;
  uRam201238fc = param_1;
  uRam2012399c = param_1;
  uRam20123a3c = param_1;
  uRam20123adc = param_1;
  while( true ) {
    if (iVar2 == 3) {
      uVar4 = *puVar6;
      iVar7 = puVar6[1];
      *(undefined1 *)(puVar6 + 3) = 2;
    }
    else {
      if (iVar2 == 2) {
        uVar5 = 3;
      }
      else {
        uVar5 = (undefined1)iVar2;
      }
      *(undefined1 *)(puVar6 + 3) = uVar5;
      uVar4 = *puVar6;
      iVar7 = puVar6[1];
    }
    if ((iVar7 == 0) && (iVar7 = func_0x0c4c8d58(uVar4,0), iVar7 == 0)) break;
    func_0x0c4c7bf0(iVar7,(int)*(short *)(puVar6 + 6));
    func_0x0c4c9188(iVar7,*(undefined1 *)(puVar6 + 8),puVar6[9],puVar6[10]);
    func_0x0c4c7fa0(iVar7,puVar6[5]);
    *(undefined4 **)(iVar7 + 0x18) = puVar6 + 3;
    iVar3 = FUN_0c5d6c14();
    if (iVar3 == 0) {
      func_0x0c4c83f0(iVar7,&UNK_0c69b861,0,0);
    }
    iVar2 = iVar2 + 1;
    puVar6[1] = iVar7;
    puVar6 = puVar6 + 0x28;
    if (iVar2 == 5) {
      iRam20123900 = FUN_0c5db0f0(0x201238fc);
      if (iRam20123900 != 0) {
        clear_data(iRam20123900,0);
      }
      func_0x0c4c8960(iRam20123900,1);
      iRam201239a0 = FUN_0c5db0f0(0x2012399c);
      if (iRam201239a0 != 0) {
        clear_data(iRam201239a0,0);
      }
      iRam20123a40 = FUN_0c5db0f0(0x20123a3c);
      if (iRam20123a40 != 0) {
        CheckRegExpected(iRam20123a40,0);
      }
      uRam20123b1c = 10;
      iVar2 = iRam20123ae0;
      if ((iRam20123ae0 == 0) && (iVar2 = func_0x0c4c8138(uRam20123adc), iVar2 == 0)) {
        FUN_0c130d20(3,0x2cb9b8b8,0x2cbf5f50,0x2cd421a4);
      }
      else {
        func_0x0c4c8628(iVar2,uRam20123afc,uRam20123b00);
        func_0x0c4c9188(iVar2,uRam20123b04,uRam20123b08,uRam20123b0c);
        func_0x0c4c82e0(iVar2,0xffffff,0x20000);
        func_0x0c4c8a98(iVar2,10,0x20000);
        func_0x0c4c92f8(iVar2,0x19,0);
        func_0x0c4c82e0(iVar2,0xffffff,0);
        func_0x0c4c8a98(iVar2,10,0);
        func_0x0c4c7ef0(iVar2,0);
        func_0x0c4c8618(iVar2,0x10e);
        func_0x0c4c9428(0,0x43b40000,iVar2);
        func_0x0c4c8028(iVar2,uRam20123b10,uRam20123b14);
        func_0x0c4c91b0(iVar2,2);
        func_0x0c4c7ef8(iVar2,0,0x30000);
        FUN_0c9882bc(iVar2);
      }
      iRam20123ae0 = iVar2;
      FUN_0c5db184();
      return;
    }
  }
  FUN_0c130d20(3,0x2cb9bc88,0x2cbf5f50,0x2cd421d4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc5db6ce);
  puRam00000018 = puVar6 + 3;
  (*pcVar1)();
}


