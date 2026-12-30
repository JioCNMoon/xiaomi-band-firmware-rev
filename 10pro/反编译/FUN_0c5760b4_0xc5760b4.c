// FUN_0c5760b4 @ 0xc5760b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5760b4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char acStack_20 [12];
  
  if (cRam2011d341 == '\0') {
    FUN_0c130d20(3,0x2cbdc8f8,0x2cbdac74,0x2cd38454);
    return;
  }
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8310(param_1);
  if (iVar1 == 7) {
    if (iVar2 != 0) {
      FUN_0c575980();
      return;
    }
    func_0x0c4c8a30(uRam2011d360);
    readjust_scroll(acStack_20,7);
    if (acStack_20[0] == '\x01') {
      if (iRam2011d35c == 0) {
        iRam2011d35c = FUN_0c9ae7d4(0xe0000006,0x2cbdbd28);
      }
      FUN_0c9ae9dc();
      uVar3 = func_0x0c4c8d58(uRam2011d360,0);
      func_0x0c4c7fa0(uVar3,0x2cbd93a4);
      func_0x0c4c9188(uVar3,2,0,0x28);
      uVar4 = func_0x0c4c8f30(uRam2011d360);
      iVar1 = FUN_0c5673b0();
      if (iVar1 == 2) {
        uVar5 = 0x2010ce74;
      }
      else {
        uVar5 = 0x2010cf10;
      }
      uVar5 = Keyboard(uVar5);
      func_0x0c4c8e78(uVar4,uVar5,0);
      func_0x0c4c8420(uVar4,0x130);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x10);
      uVar3 = FUN_0c125c38(_FUN_0c576240);
      func_0x0c4c9490(uVar4,uVar3);
      uVar3 = func_0x0c4c8f30(uRam2011d360);
      uVar4 = Keyboard(0x2010d12c);
      func_0x0c4c8e78(uVar3,uVar4,0);
      func_0x0c4c9188(uVar3,5,0,0xffffffe2);
      uRam2011d342 = 3;
      func_0x0c4c8d60(uVar3,0x2cbbd668);
      if (iRam2011d344 == 0) {
        iRam2011d344 = func_0x0c4c7ed0(&UNK_0c635de5,1000,uVar3);
      }
    }
    else {
      func_0x0c4c8a30(uRam2011d360);
      uRam2011d360 = FUN_0c567410(uRam2011d360,&UNK_0c635635,&UNK_0c6360b5,3,1);
      FUN_0c130d20(6,0x2cbdc924,0x2cbdc704,0x2cd38454);
    }
  }
  return;
}


