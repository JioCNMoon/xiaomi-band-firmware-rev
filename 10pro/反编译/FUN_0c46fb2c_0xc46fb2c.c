// FUN_0c46fb2c @ 0xc46fb2c  (thumb)

void FUN_0c46fb2c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c4c8090();
  iVar4 = func_0x0c4c79b0();
  iVar5 = Keyboard(0x2010ce2c);
  if (iVar4 <= *(int *)(iVar5 + 0xc)) {
    func_0x0c4c8830();
  }
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8530(uVar1,0x144,0);
  FUN_0c465344(*(undefined4 *)(unaff_r5 + 0x2c),0,unaff_r7 + 0x20,0x40);
  func_0x0c4c9490(uVar1,unaff_r7 + 0x20);
  func_0x0c4c8ef0(uVar1);
  FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c8830(uVar1,2,0);
  if (cRam20110eb4 == '\0') {
    iVar4 = FUN_0c99fb18();
    FUN_0c130d20(6,0x2cb9db34,0x2cb9d7e0,0x2cd21fa0);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cb9db58,0x2cb9d7e0,0x2cd21fa0);
      return;
    }
    uVar1 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar1,iVar4);
    func_0x0c4c9188(uVar1,2,0,0x80);
    func_0x0c4c83f0(uVar1,&UNK_0c52bd0d,0x24,iVar4);
    func_0x0c4c8de8();
    unaff_r4 = 0;
  }
  else {
    uVar1 = 0;
  }
  uVar2 = FUN_0c125c38(0x2cb9f44c);
  uVar3 = FUN_0c988474();
  FUN_0c988688(uVar3,0x2cb417c4,uVar2);
  func_0x0c4c8628(uVar3,0x144,0x58);
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar3,uVar2);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
  FUN_0c988510(uVar3,*(undefined4 *)(unaff_r7 + 0x18));
  func_0x0c4c83f0(uVar3);
  if ((*(int *)(unaff_r5 + 0x24) != 0) && (*(int *)(unaff_r5 + 0x3c) != 0)) {
    iVar4 = Src();
    if ((iVar4 == 2) || (*(char *)(unaff_r5 + 0x51) != '\0')) {
      uVar2 = *(undefined4 *)(unaff_r5 + 0x24);
      iVar4 = FUN_0c988474();
      FUN_0c988688(iVar4,0x2cb417c4,uVar2);
      func_0x0c4c8628(iVar4,0x144,0x58);
      uVar2 = Keyboard(0x2010cf10);
      analyze_vigor_detail(iVar4,uVar2);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x22;
      FUN_0c988510(iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
      func_0x0c4c83f0(iVar4,*(undefined4 *)(unaff_r7 + 4),4);
    }
    else {
      iVar4 = 0;
    }
    if ((*(int *)(unaff_r5 + 0x24) != 0) && (*(int *)(unaff_r5 + 0x3c) != 0)) {
      if ((*(char *)(unaff_r5 + 0x51) != '\0') && (iVar4 != 0)) {
        if (unaff_r4 == 0) {
          func_0x0c4c8ef0(iVar4,uVar1,0xe,0);
        }
        else {
          func_0x0c4c8ef0(iVar4,unaff_r4,0xe,0);
        }
        func_0x0c4c8ef0(uVar3,iVar4,0xe,0);
        return;
      }
      if (unaff_r4 == 0) {
        func_0x0c4c8ef0(uVar3,uVar1,0xe,0);
      }
      else {
        func_0x0c4c8ef0(uVar3,unaff_r4,0xe,0);
      }
      if (iVar4 == 0) {
        return;
      }
      func_0x0c4c8ef0(iVar4,uVar3,0xe,0);
      return;
    }
  }
  if (unaff_r4 != 0) {
    func_0x0c4c8ef0(uVar3,unaff_r4,0xe,0);
    return;
  }
  func_0x0c4c8ef0(uVar3,uVar1,0xe,0);
  return;
}


