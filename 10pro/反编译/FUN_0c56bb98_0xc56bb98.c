// FUN_0c56bb98 @ 0xc56bb98  (thumb)

void FUN_0c56bb98(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar1 = FUN_0c56b16c();
  uVar4 = *(undefined4 *)(pcRam2011d110 + 0x18);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar2,0);
  if (*pcRam2011d110 == '\0') {
    func_0x0c4c8960(*(undefined4 *)(pcRam2011d110 + 0x18),1);
    if (*(int *)(pcRam2011d110 + 0x1c) != 0) {
      func_0x0c4c8960(*(int *)(pcRam2011d110 + 0x1c),1);
    }
    if (cVar1 == '\x01') {
      return;
    }
  }
  else {
    uVar2 = *(undefined4 *)(pcRam2011d110 + 0x18);
    if (cVar1 == '\x01') {
      uVar4 = FUN_0c125c38(0x2cbda3e8);
      func_0x0c4c9490(uVar2,uVar4);
      func_0x0c4c8090(*(undefined4 *)(pcRam2011d110 + 0x18));
      iVar3 = func_0x0c4c79b0(*(undefined4 *)(pcRam2011d110 + 0x18));
      if (0x60 < iVar3) {
        func_0x0c4c9188(*(undefined4 *)(pcRam2011d110 + 0x18),2,0,0x13a);
        return;
      }
      if (iVar3 < 0x31) {
        return;
      }
      func_0x0c4c9188(*(undefined4 *)(pcRam2011d110 + 0x18),2,0,0x163);
      return;
    }
    uVar4 = FUN_0c125c38(0x2cbda400);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c9188(*(undefined4 *)(pcRam2011d110 + 0x18),2,0,0x188);
    if (((cVar1 == '\x03') && (iVar3 = *(int *)(pcRam2011d110 + 0x1c), iVar3 != 0)) &&
       (*(int *)(pcRam2011d110 + 0x18) != 0)) {
      uVar2 = FUN_0c125c38(0x2cbda410);
      func_0x0c4c9490(iVar3,uVar2);
      func_0x0c4c8bf8(*(undefined4 *)(pcRam2011d110 + 0x1c),0);
      func_0x0c4c91b0(*(undefined4 *)(pcRam2011d110 + 0x1c),1);
      func_0x0c4c9188(*(undefined4 *)(pcRam2011d110 + 0x1c),5,0,0xffffffdc);
      func_0x0c4c8ef0(*(undefined4 *)(pcRam2011d110 + 0x18),*(undefined4 *)(pcRam2011d110 + 0x1c),
                      0xb,0,0xfffffffc);
      FUN_0c56bb34();
    }
  }
  FUN_0c4072b0(0x37);
  if (-1 < iRam200dacfc) {
    return;
  }
  FUN_0c130d20(6,0x2cbda428,0x2cbda5b4,0x2cd37bb8);
  return;
}


