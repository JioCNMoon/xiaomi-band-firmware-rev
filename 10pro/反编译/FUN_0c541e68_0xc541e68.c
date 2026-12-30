// FUN_0c541e68 @ 0xc541e68  (thumb)

void FUN_0c541e68(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  
  iVar4 = *(int *)(unaff_r7 + 0x3c);
  if (unaff_r6 == 1) {
    FUN_0c541d64();
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c9490(uVar1,unaff_r7 + 0x14);
    func_0x0c4c8ef0(uVar1);
    FUN_0c3ff898(uVar1,0x2010cf4c,0xff,0);
  }
  else {
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c9490(uVar1,unaff_r7 + 0x14);
    func_0x0c4c8ef0(uVar1);
    FUN_0c3ff898(uVar1,0x2010d06c,0xff,0);
  }
  if (unaff_r8 == 1) {
    uVar2 = func_0x0c4c8f30();
    if (iVar4 < 0xc) {
      uVar3 = 0x2cbcdd28;
    }
    else {
      uVar3 = 0x2cbcdd38;
    }
    uVar3 = FUN_0c125c38(uVar3);
    func_0x0c4c9490(uVar2,uVar3);
    if (unaff_r6 == 2) {
      func_0x0c4c8ef0(uVar2,uVar1,0x15,4);
      FUN_0c3ff898(uVar2,0x2010d00c,0xff,0);
    }
    else {
      func_0x0c4c8ef0(uVar2,uVar1,0x15,6);
      FUN_0c3ff898(uVar2,0x2010d000,0xff,0);
    }
  }
  return;
}


