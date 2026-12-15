// FUN_0c1de9e8 @ 0xc1de9e8  (thumb)

undefined4 FUN_0c1de9e8(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_120 [260];
  
  uVar2 = 0x2cbcb918;
  func_0x0c596e18(auStack_120,0,0xff);
  FUN_0ca46938(auStack_120,0xff,0x2cc8e008,(int)*param_1);
  iVar1 = FUN_0c54c4dc(0x2cbcb918,auStack_120);
  if (iVar1 == 0) {
    FUN_0ca9d35c(*(undefined4 *)(param_1 + 4));
    uVar2 = 0x2cbcd59c;
    FUN_0ca46938(auStack_120,0xff,0x2cc37c98);
    iVar1 = FUN_0c54c4dc(0x2cbcd59c,auStack_120);
    if (iVar1 == 0) {
      puVar3 = *(undefined1 **)(param_1 + 0xc);
      if ((puVar3 != (undefined1 *)0x0) && (iVar1 = FUN_0ca3e14c(*puVar3), iVar1 == 0)) {
        uVar2 = 0x2cbcd5c4;
        FUN_0ca4ee20(auStack_120,puVar3,0xfe);
        iVar1 = FUN_0c54c4dc(0x2cbcd5c4,auStack_120);
        if (iVar1 != 0) goto LAB_0c1deb14;
      }
      uVar2 = 0x2cbcc124;
      FUN_0ca4ef40(6,0,0x2cbcd5e8,0x2cbcb8a4,0x2cbc8e0c,0x2cd78860,*(undefined4 *)(param_1 + 0x18));
      FUN_0ca46938(auStack_120,0xff,0x2cc355d4,*(undefined4 *)(param_1 + 0x18));
      iVar1 = FUN_0c54c4dc(0x2cbcc124,auStack_120);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x10);
        if (iVar1 == 0) {
          iVar1 = 0x2ccef414;
        }
        FUN_0ca46938(auStack_120,0xff,0x2cbe8de4,iVar1);
        FUN_0ca4ef40(6,0,0x2cbcd618,0x2cbcb8a4,0x2cbc8e0c,0x2cd78860,auStack_120);
        iVar1 = FUN_0c54c4dc(0x2cbcd63c,auStack_120);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbc8e0c,0x2cd78860,0x2cbcd63c);
          return 0xffffffff;
        }
        iVar1 = *(int *)(param_1 + 0x14);
        if (iVar1 == 0) {
          iVar1 = 0x2ccef414;
        }
        uVar2 = 0x2cbcd688;
        FUN_0ca46938(auStack_120,0xff,0x2cbe8de4,iVar1);
        FUN_0ca4ef40(6,0,0x2cbcd65c,0x2cbcb8a4,0x2cbc8e0c,0x2cd78860,auStack_120);
        iVar1 = FUN_0c54c4dc(0x2cbcd688,auStack_120);
        if (iVar1 == 0) {
          FUN_0c54c278();
          return 0;
        }
      }
      FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbc8e0c,0x2cd78860,uVar2);
      return 0xffffffff;
    }
  }
LAB_0c1deb14:
  FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbc8e0c,0x2cd78860,uVar2);
  return 0xffffffff;
}


