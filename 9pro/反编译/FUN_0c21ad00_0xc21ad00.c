//  @ 0xc21ad00  (thumb)

char FUN_0c21ad00(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined *puStack_64;
  undefined *puStack_58;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 uStack_44;
  
  piVar1 = piRam200cadd8;
  cVar4 = (char)piRam200cadd8[0xb];
  if (cVar4 != '\x01') {
    iVar5 = func_0x0c1d7f7a(0x200a35e0);
    iVar3 = iRam200cadec;
    iVar2 = iRam200cade8;
    if (iVar5 == iRam200cade8) {
      iVar7 = 0;
      iVar8 = iRam200a35e0 + 4;
      for (iVar5 = iRam200a35e4; iVar5 != 0; iVar5 = *(int *)(iVar5 + iVar8)) {
        if (iVar7 < iVar2) {
          iVar6 = iVar3 + iVar7 * 8;
        }
        else {
          iVar6 = 0;
        }
        iVar6 = func_0x0c06674e(iVar5,iVar6,8);
        if (iVar6 != 0) goto LAB_0c21ad9e;
        iVar7 = iVar7 + 1;
      }
      if (*piVar1 != 0) {
        if (iRam200cae64 != 1) {
          return '\0';
        }
        func_0x0c4349c0(auStack_78,0,0x2c);
        uStack_74 = 0x160032;
        puStack_64 = &UNK_0c43b139;
        puStack_58 = &UNK_0c43b1dd;
        func_0x0c3ca7b4(auStack_78);
        func_0x0c4349c0(auStack_4c,0);
        uStack_48 = 0x100002;
        uStack_44 = 8;
        func_0x0c3cd6a8(auStack_4c);
        iRam200cae64 = 0;
      }
    }
    else {
LAB_0c21ad9e:
      if (*piVar1 == 0) {
        return '\0';
      }
      FUN_0c21a228(*piVar1,piVar1[6]);
    }
    cVar4 = '\x01';
  }
  return cVar4;
}


