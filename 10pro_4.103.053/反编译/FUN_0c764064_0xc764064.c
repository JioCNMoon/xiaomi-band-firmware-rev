// FUN_0c764064 @ 0xc764064  (thumb)

void FUN_0c764064(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c7636c0(1);
  func_0x0c596f60(uRam2010e010,0xff,0);
  func_0x0c596798(uRam2010e010,0x2cc8abc4,0);
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  FUN_0c7635e4();
  func_0x0c5972e8(uRam2010e010);
  iVar2 = iRam2010e014;
  uVar1 = FUN_0ca41974(0x2cc8ae90);
  iRam2010e00c = FUN_0c5f96d8(iVar2,uVar1,5,0xc764051,0);
  func_0x0c596f60(iRam2010e00c,0,0);
  uStack_5c = uStack_5c & 0xff000000;
  FUN_0c5f9860(iRam2010e00c,uStack_5c);
  func_0x0c5964b8(uRam2010e010,0x10);
  uVar1 = FUN_0c89e6c8(uRam2010e010);
  func_0x0c596248(uVar1,0x150,0x198);
  func_0x0c596f60(uVar1,0,0);
  FUN_0c89e70c(uVar1,2);
  func_0x0c597290(uVar1,2,0,0x48);
  iVar2 = FUN_0c901054();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8aea4,0x2cbe2cf8,0x2cddbbd4);
    return;
  }
  iVar3 = FUN_0ca48520(iVar2 + 0x100,0,10);
  FUN_0ca4ef40(6,0,0x2cc8584c,0x2cbe2cf8,0x2cddbbd4,iVar3);
  if (iVar3 == 0x73a1) {
    uVar4 = FUN_0ca41974(0x2cc85874);
    goto FUN_0c7636a0;
  }
  if (iVar3 < 0x73a2) {
    if (iVar3 == 0x739f) {
      uVar4 = FUN_0ca41974(0x2cc858b4);
      goto FUN_0c7636a0;
    }
    if (iVar3 == 0x73a0) {
      uVar4 = FUN_0ca41974(0x2cc858c8);
      goto FUN_0c7636a0;
    }
  }
  else if (iVar3 == 0x823f) {
    uVar4 = FUN_0ca41974(0x2cc8589c);
    goto FUN_0c7636a0;
  }
  uVar4 = FUN_0ca41974(0x2cc85888);
FUN_0c7636a0:
  uVar5 = FUN_0ca41974(0x2cc430d0);
  uVar6 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar6,uVar5);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c5966a0(uVar6,uStack_2c,0);
  func_0x0c5964c0(uVar6,0x130);
  FUN_0c909364(uVar6,0x20119f74,0x99,0);
  func_0x0c597290(uVar6,2,0,0);
  uVar5 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar5,uVar4);
  uStack_30 = uStack_30 & 0xff000000;
  func_0x0c5966a0(uVar5,uStack_30,0);
  func_0x0c5964c0(uVar5,0x130);
  FUN_0c909364(uVar5,0x20119f74,0xff,0);
  func_0x0c596ac8(uVar5,uVar6,0xe,0,8);
  uVar4 = FUN_0ca41974(0x2cc8aecc);
  uVar6 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar6,uVar4);
  uStack_34 = uStack_34 & 0xff000000;
  func_0x0c5966a0(uVar6,uStack_34,0);
  func_0x0c5964c0(uVar6,0x130);
  FUN_0c909364(uVar6,0x20119f74,0x99,0);
  func_0x0c596ac8(uVar6,uVar5,0xe,0,0x18);
  uVar4 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar4,iVar2 + 0xe0);
  uStack_38 = uStack_38 & 0xff000000;
  func_0x0c5966a0(uVar4,uStack_38,0);
  func_0x0c5964c0(uVar4,0x130);
  FUN_0c909364(uVar4,0x20119f74,0xff,0);
  func_0x0c596ac8(uVar4,uVar6,0xe,0,8);
  uVar5 = FUN_0ca41974(0x2cc8aee4);
  uVar6 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar6,uVar5);
  uStack_3c = uStack_3c & 0xff000000;
  func_0x0c5966a0(uVar6,uStack_3c,0);
  func_0x0c5964c0(uVar6,0x130);
  FUN_0c909364(uVar6,0x20119f74,0x99,0);
  func_0x0c596ac8(uVar6,uVar4,0xe,0,0x18);
  uVar4 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar4,iVar2 + 0x80);
  uStack_40 = uStack_40 & 0xff000000;
  func_0x0c5966a0(uVar4,uStack_40,0);
  func_0x0c5964c0(uVar4,0x130);
  FUN_0c909364(uVar4,0x20119f74,0xff,0);
  func_0x0c596ac8(uVar4,uVar6,0xe,0,8);
  uVar5 = FUN_0ca41974(0x2cc8aef8);
  uVar6 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar6,uVar5);
  uStack_44 = uStack_44 & 0xff000000;
  func_0x0c5966a0(uVar6,uStack_44,0);
  func_0x0c5964c0(uVar6,0x130);
  FUN_0c909364(uVar6,0x20119f74,0x99,0);
  func_0x0c596ac8(uVar6,uVar4,0xe,0,0x18);
  uVar4 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar4,iVar2 + 0x60);
  uStack_48 = uStack_48 & 0xff000000;
  func_0x0c5966a0(uVar4,uStack_48,0);
  func_0x0c5964c0(uVar4,0x130);
  FUN_0c909364(uVar4,0x20119f74,0xff,0);
  func_0x0c596ac8(uVar4,uVar6,0xe,0,8);
  uVar5 = FUN_0ca41974(0x2cc430a4);
  uVar6 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar6,uVar5);
  uStack_4c = uStack_4c & 0xff000000;
  func_0x0c5966a0(uVar6,uStack_4c,0);
  func_0x0c5964c0(uVar6,0x130);
  FUN_0c909364(uVar6,0x20119f74,0x99,0);
  func_0x0c596ac8(uVar6,uVar4,0xe,0,0x18);
  uVar4 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar4,iVar2);
  uStack_50 = uStack_50 & 0xff000000;
  func_0x0c5966a0(uVar4,uStack_50,0);
  func_0x0c5964c0(uVar4,0x130);
  FUN_0c909364(uVar4,0x20119f74,0xff,0);
  func_0x0c596ac8(uVar4,uVar6,0xe,0,8);
  uVar5 = FUN_0ca41974(0x2cc8af0c);
  uVar6 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar6,uVar5);
  uStack_54 = uStack_54 & 0xff000000;
  func_0x0c5966a0(uVar6,uStack_54,0);
  func_0x0c5964c0(uVar6,0x130);
  FUN_0c909364(uVar6,0x20119f74,0x99,0);
  func_0x0c596ac8(uVar6,uVar4,0xe,0,0x18);
  uVar4 = func_0x0c597170(uVar1);
  func_0x0c595c20(uVar4,iVar2 + 0x20);
  uStack_58 = uStack_58 & 0xff000000;
  func_0x0c5966a0(uVar4,uStack_58,0);
  func_0x0c5964c0(uVar4,0x130);
  FUN_0c909364(uVar4,0x20119f74,0xff,0);
  func_0x0c596ac8(uVar4,uVar6,0xe,0,8);
  uVar5 = FUN_0ca41974(0x2cc8a434);
  uVar5 = FUN_0c763450(uVar1,uVar5);
  func_0x0c596ac8(uVar5,uVar4,0xe,0,0x18);
  func_0x0c595e50(uVar5,0xc76403d,7,0);
  func_0x0c595d88(uVar1,0x20,0);
  if (iRam2010e014 != 0) {
    (*(code *)0x1c02fdc5)(iRam2010e014,0xc76278d,iRam2010e014);
    return;
  }
  return;
}


