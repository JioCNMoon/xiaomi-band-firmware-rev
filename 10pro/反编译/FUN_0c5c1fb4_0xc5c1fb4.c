// FUN_0c5c1fb4 @ 0xc5c1fb4  (thumb)

void FUN_0c5c1fb4(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined4 uStack_38;
  uint uStack_30;
  int iStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(6,0x2cbf0cc0,0x2cb92d88,0x2cd40724);
    return;
  }
  iVar6 = param_2 + 8;
  if (*(int *)(param_1 + 0x44) == 0) {
    uVar3 = func_0x0c4c81e0(param_1,0);
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    func_0x0c4c8628(uVar3,0x44,0x40);
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x44),7,0,0);
    }
    else {
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x44),8,0,0);
    }
    func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x44),0);
    func_0x0c4c8770(*(undefined4 *)(param_1 + 0x44),0);
    uVar3 = func_0x0c4c8ba0(param_1,0);
    *(undefined4 *)(param_1 + 0x40) = uVar3;
    func_0x0c4c8628(uVar3,0x30);
    func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x40),0);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x40),2);
    if (iRam20120320 == 0) {
      FUN_0c9884ec(*(undefined4 *)(param_1 + 0x40),0x2cbf0cdc);
    }
    else {
      FUN_0c9884ec(*(undefined4 *)(param_1 + 0x40),0x2cbf0d00);
    }
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x40),7,0xc,0);
    }
    else {
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x40),8,0xfffffff4,0);
    }
  }
  else {
    func_0x0c4c9570(*(int *)(param_1 + 0x44),0xc681ad9);
  }
  func_0x0c4c83f0(*(undefined4 *)(param_1 + 0x44),0xc681ad9,7,param_3);
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar3 = FUN_0c9a66bc(param_1);
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    uVar7 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar3,uVar7,0);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    if (iRam20120320 == 1) {
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x34),0x666666,0);
    }
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),1,0x44,0x10);
    }
    else {
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),3,0xffffffbc,0x10);
    }
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x34),0);
    func_0x0c4c8628(*(undefined4 *)(param_1 + 0x34),0xf8,0x30);
    *(undefined4 *)(param_1 + 0x60) = 0x30;
    FUN_0c5c1634(param_1,iVar6);
  }
  else {
    FUN_0c5c1634(param_1,iVar6);
  }
  iVar5 = *(int *)(param_1 + 0x48);
  if (*(short *)(param_2 + 0x30) == 0) {
    if (iVar5 == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c8960(iVar5,1);
    }
    *(undefined1 *)(param_1 + 0x66) = 1;
    cVar1 = *(char *)(param_2 + 0x14);
    iVar6 = *(int *)(param_1 + 0x4c);
  }
  else {
    if (iVar5 == 0) {
      uVar3 = FUN_0c9a66bc(param_1);
      *(undefined4 *)(param_1 + 0x48) = uVar3;
      uVar7 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar3,uVar7,0);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x48),0x666666,0);
      func_0x0c4c8628(*(undefined4 *)(param_1 + 0x48),0xf8,0x200007d1);
      FUN_0c5c16cc(param_1,iVar6);
    }
    else {
      FUN_0c5c16cc(param_1,iVar6);
    }
    if (*(int *)(param_1 + 0x48) == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c91b0(*(int *)(param_1 + 0x48),1);
    }
    *(undefined1 *)(param_1 + 0x66) = 0;
    cVar1 = *(char *)(param_2 + 0x14);
    iVar6 = *(int *)(param_1 + 0x4c);
  }
  if (cVar1 == '\0') {
    if (iVar6 == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c8960(iVar6,1);
    }
    *(undefined1 *)(param_1 + 100) = 1;
    cVar1 = *(char *)(param_2 + 0x14);
  }
  else {
    if (iVar6 == 0) {
      FUN_0c130d20(6,0x2cbf0d34,0x2cb92d88,0x2cd406fc);
      uVar3 = FUN_0c9a66bc(param_1);
      *(undefined4 *)(param_1 + 0x4c) = uVar3;
      uVar7 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar3,uVar7,0);
      uStack_38 = CONCAT13(uStack_38._3_1_,0x660000);
      uStack_38 = CONCAT22(uStack_38._2_2_,0x6666);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x4c),uStack_38,0);
      func_0x0c4c8628(*(undefined4 *)(param_1 + 0x4c),0xf8,0x200007d1);
      FUN_0c5c1784(param_1,param_2);
    }
    else {
      func_0x0c4c91b0(iVar6,1);
      FUN_0c5c1784(param_1,param_2);
    }
    *(undefined1 *)(param_1 + 100) = 0;
    cVar1 = *(char *)(param_2 + 0x14);
  }
  if (cVar1 == '\x0f') {
    if (*(int *)(param_1 + 0x54) == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c8960(*(int *)(param_1 + 0x54),1);
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c8960(*(int *)(param_1 + 0x3c),1);
    }
    *(undefined1 *)(param_1 + 0x65) = 1;
    if (*(int *)(param_1 + 0x4c) == 0) {
      FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
    }
    else {
      func_0x0c4c8960();
    }
    *(undefined1 *)(param_1 + 100) = 1;
  }
  else {
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar3 = FUN_0c9a66bc(param_1);
      *(undefined4 *)(param_1 + 0x5c) = 200;
      *(undefined4 *)(param_1 + 0x3c) = uVar3;
      func_0x0c4c8628(uVar3,200,0x25);
      uVar7 = *(undefined4 *)(param_1 + 0x3c);
      uVar3 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar7,uVar3,0);
      if (iRam20120320 == 1) {
        func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x3c),0x666666,0);
      }
      if (iRam20120320 == 0) {
        uVar3 = func_0x0c4c8d58(param_1);
        *(undefined4 *)(param_1 + 0x54) = uVar3;
        FUN_0c131664(&uStack_30);
        FUN_0c134990(&uStack_30);
        uVar2 = uStack_30;
        uVar8 = *(uint *)(param_2 + 0x40);
        iVar5 = *(int *)(param_2 + 0x44);
        bVar10 = SBORROW4(iVar5,iStack_2c) != SBORROW4(iVar5 - iStack_2c,(uint)(uVar8 < uStack_30));
        iVar6 = (iVar5 - iStack_2c) - (uint)(uVar8 < uStack_30);
        bVar9 = iVar6 < 0;
        if (bVar9 != bVar10) {
          iVar6 = 1;
        }
        uVar4 = (undefined1)iVar6;
        if (bVar9 == bVar10) {
          uVar4 = 0;
        }
        *(undefined1 *)(param_1 + 0x58) = uVar4;
        if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
          FUN_0c130d20(6,0x2cbf0c3c,0x2cb92d88,0x2cd406d0);
          if ((int)((iVar5 - iStack_2c) - (uint)(uVar8 < uVar2)) < 0 ==
              (SBORROW4(iVar5,iStack_2c) != SBORROW4(iVar5 - iStack_2c,(uint)(uVar8 < uVar2)))) {
            uVar3 = 0x2cbf0c80;
          }
          else {
            uVar3 = 0x2cbf0c5c;
          }
          func_0x0c4c7fa0(*(undefined4 *)(param_1 + 0x54),uVar3);
        }
        FUN_0c5c1a68(param_1);
        uStack_30 = CONCAT13(uStack_30._3_1_,0x666666);
        func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x3c),uStack_30,0);
      }
      iVar6 = FUN_0c3fb834();
      if (iVar6 == 0) {
        func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),4,0x44,0xfffffff0);
      }
      else {
        func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),6,0xffffffbc,0xfffffff0);
      }
      func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),1);
    }
    else {
      func_0x0c4c91b0(*(int *)(param_1 + 0x3c),1);
      if (*(int *)(param_1 + 0x54) == 0) {
        FUN_0c130d20(6,0x2cbf0d20,0x2cb92d88,0x2cd406ac);
      }
      else {
        func_0x0c4c91b0(*(int *)(param_1 + 0x54),1);
      }
    }
    FUN_0c5c1b64(param_1,param_2);
    *(undefined1 *)(param_1 + 0x65) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar6 = *(int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x4c) == 0) {
      iVar5 = 0;
    }
    else if (*(char *)(param_1 + 100) == '\0') {
      iVar5 = func_0x0c4c79b0();
    }
    else {
      iVar5 = 0;
    }
    cVar1 = *(char *)(param_1 + 0x65);
    if (iVar6 == 0x30) {
      if (*(char *)(param_1 + 0x66) == '\0') {
        if (cVar1 == '\0') {
          func_0x0c4c8628(param_1,0x148,iVar5 + 0x9e);
        }
        else {
          func_0x0c4c8628(param_1,0x148,0x77);
        }
      }
      else if (cVar1 == '\0') {
        func_0x0c4c8628(param_1,0x148,iVar5 + 0x77);
      }
      else {
        func_0x0c4c8628(param_1,0x148,0x50);
      }
    }
    else if (*(char *)(param_1 + 0x66) == '\0') {
      if (cVar1 == '\0') {
        func_0x0c4c8628(param_1,0x148,iVar5 + 0xce);
      }
      else {
        func_0x0c4c8628(param_1,0x148,0xa7);
      }
    }
    else if (cVar1 == '\0') {
      func_0x0c4c8628(param_1,0x148,iVar5 + 0xa7);
    }
    else {
      func_0x0c4c8628(param_1,0x148,0x80);
    }
  }
  func_0x0c4c8960(param_1,2);
  func_0x0c4c91b0(param_1,0x10);
  func_0x0c4c9570(param_1,&UNK_0c6815f1);
  func_0x0c4c9570(param_1,&UNK_0c6815ad);
  if (*(short *)(param_2 + 0x30) == 0) {
    func_0x0c4c83f0(param_1,&UNK_0c6815ad,7,param_3);
    return;
  }
  func_0x0c4c83f0(param_1,&UNK_0c6815f1,7,param_3);
  return;
}


