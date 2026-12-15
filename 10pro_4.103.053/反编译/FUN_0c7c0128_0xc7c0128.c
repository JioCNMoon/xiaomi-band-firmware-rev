// FUN_0c7c0128 @ 0xc7c0128  (thumb)

/* WARNING: Possible PIC construction at 0x0c7c0344: Changing call to branch */

void FUN_0c7c0128(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uStack_30;
  
  iVar2 = func_0x0c595bb0(param_2);
  if (iVar2 != 0) {
    func_0x0c595bd8(iVar2,2);
    func_0x0c596cf0(iVar2,2);
    func_0x0c596248(iVar2,0x138,0x200007d1);
    func_0x0c596f60(iVar2,0xff,0);
    uStack_30 = uStack_30 & 0xff000000;
    func_0x0c5964d0(iVar2,uStack_30,0);
    func_0x0c597208(iVar2,0xff,0);
    func_0x0c597288(iVar2,0,0);
    func_0x0c5975c0(iVar2,0,0);
    func_0x0c595bc8(iVar2,0,0);
    func_0x0c596568(iVar2,0,0);
    func_0x0c595d88(iVar2,0,0);
    func_0x0c597238(iVar2,0,0);
    func_0x0c597290(iVar2,9,0,0);
    if ((param_1 != 0) && (param_3 != 0)) {
      piVar3 = (int *)FUN_0c77fd5c(*(undefined4 *)(param_3 + 8));
      if (piVar3 == (int *)0x0) {
        iVar9 = 0;
        uVar4 = 0;
      }
      else {
        iVar9 = *piVar3;
        uVar4 = FUN_0ca41974(piVar3[1]);
      }
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_3 + 8);
      uVar5 = func_0x0c5965a8(iVar2);
      uVar6 = func_0x0c5965a8(iVar2);
      if ((*(byte *)(param_3 + 0x11) & 0x3e) == 0) {
        uVar8 = 0x2cc9d070;
      }
      else {
        uVar8 = 0x2cc9d044;
      }
      func_0x0c5963e8(uVar5,uVar8);
      iVar7 = func_0x0c595b18(param_1 + 0xc);
      if (iVar7 == 1) {
        uVar8 = 0x2cc9d09c;
      }
      else {
        uVar8 = 0x2cc9d0c8;
      }
      func_0x0c5963e8(uVar6,uVar8);
      func_0x0c595e50(uVar5,&UNK_0c7c03e5,4,2);
      func_0x0c595e50(uVar6,&UNK_0c7c03e5,4,1);
      func_0x0c596cf0(uVar5,2);
      func_0x0c596cf0(uVar6,2);
      cVar1 = func_0x0c596100(param_2,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c596ac8(uVar5,iVar2,3,0);
        func_0x0c596ac8(uVar6,iVar2,1,0);
      }
      else {
        func_0x0c596ac8(uVar5,iVar2,1,0);
        func_0x0c596ac8(uVar6,iVar2,3,0);
      }
      if (iVar9 == 0) {
        iVar9 = 0x2ccae9ac;
      }
      uVar8 = FUN_0c781f50(iVar9,0x40);
      iVar9 = FUN_0c5f6ed4(iVar2);
      if (iVar9 != 0) {
        FUN_0c5f6f20(iVar9,uVar8,uVar4,0);
        func_0x0c596248(iVar9,0x120,0x70);
        func_0x0c597290(iVar9,2,0,0xc);
        func_0x0c597238(iVar9,0x20,0);
        iVar7 = FUN_0c5f779c(iVar9);
        iVar9 = FUN_0c5f77ac(iVar9);
        if (iVar7 != 0) {
          func_0x0c596248(iVar7,0xbc,0x200007d1);
        }
        if (iVar9 != 0) {
          func_0x0c596248(iVar9,0xbc,0x200007d1);
        }
        func_0x0c596cf0(iVar2,2);
        func_0x0c5964b8(iVar2,0x10);
        func_0x0c596cf0(iVar2,0x100000);
        iVar2 = func_0x0c597298(uVar6);
        if (iVar2 == 0) {
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cde5bc0);
          iVar2 = func_0x0c597298(uVar5);
          if (iVar2 == 0) {
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cde5bc0);
            return;
          }
          iVar2 = func_0x0c596478();
        }
        else {
          iVar2 = func_0x0c596478();
          uVar5 = uVar6;
        }
        (*(code *)0x1c02fabd)(uVar5,iVar2 + -1);
        return;
      }
    }
  }
  return;
}


