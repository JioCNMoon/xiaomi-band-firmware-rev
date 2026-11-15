//  @ 0xc22e268  (thumb)

void FUN_0c22e268(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_r3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if ((((iRam200cb7bc != 0) && (iVar1 = func_0x0c1c06a0(), iVar1 == 0)) &&
      (iVar1 = FUN_0c217e04(), iVar1 == 0)) && (iRam200bf388 == 0)) {
    uVar5 = *(uint *)(iRam200cad58 + 0xc);
    uVar2 = func_0x0c0e10b8();
    uVar3 = 0;
    for (iVar1 = iRam200a4070; iVar1 != 0; iVar1 = *(int *)(iRam200a406c + iVar1 + 4)) {
      uVar6 = uVar3 + 1;
      if ((uVar5 <= uVar3) && (iVar4 = *(int *)(iVar1 + 4), iVar4 != 0)) {
        func_0x0c1c1c78(*(undefined4 *)(iVar4 + 0x20),0,0,iVar4,in_r3);
        uVar3 = func_0x0c1d967e(uVar2);
        if (0x10 < uVar3) goto LAB_0c22e2a8;
      }
      uVar3 = uVar6;
    }
    uVar6 = uVar3;
    if (iRam200cad58 != 0) {
      func_0x0c1d8698();
      iRam200cad58 = 0;
    }
LAB_0c22e2a8:
    if (iRam200cad58 != 0) {
      *(uint *)(iRam200cad58 + 0xc) = uVar6;
    }
  }
  return;
}


