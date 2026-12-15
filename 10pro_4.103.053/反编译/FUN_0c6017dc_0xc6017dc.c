// FUN_0c6017dc @ 0xc6017dc  (thumb)

int FUN_0c6017dc(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_1 == 0) || (iVar2 = func_0x0c595bb0(), iVar2 == 0)) {
    return 0;
  }
  func_0x0c5975c0(iVar2,0);
  func_0x0c595bc8(iVar2,0);
  func_0x0c596568(iVar2,0);
  func_0x0c595d88(iVar2,0);
  func_0x0c596f60(iVar2,0);
  func_0x0c597288(iVar2,0);
  func_0x0c596248(iVar2,0x200007d1);
  func_0x0c596128(iVar2,0);
  func_0x0c597180(iVar2,0);
  cVar1 = *param_2;
  do {
    while( true ) {
      if (cVar1 == '\0') {
        iVar3 = FUN_0c5f9e04(param_1);
        if (iVar3 != 0) {
          FUN_0c5f9e20(iVar3,0x10);
          FUN_0c5f9e30(iVar3,iVar2);
          func_0x0c597748(iVar2);
          iVar2 = iVar3;
        }
        return iVar2;
      }
      if (cVar1 == '0') {
        uVar4 = 0x2cc468a0;
        goto LAB_0c601892;
      }
      if (cVar1 != '1') break;
      iVar3 = func_0x0c5965a8(iVar2);
      uVar4 = 0x2cc46ad4;
joined_r0x0c6018e8:
      if (iVar3 == 0) {
        func_0x0c597748(iVar2);
        return 0;
      }
      func_0x0c5963e8(iVar3,uVar4);
      func_0x0c595bc8(iVar3,0xfffffffb,0);
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    if (cVar1 == '2') {
      uVar4 = 0x2cc46aa8;
LAB_0c601892:
      iVar3 = func_0x0c5965a8(iVar2);
      goto joined_r0x0c6018e8;
    }
    if (cVar1 == '3') {
      uVar4 = 0x2cc46a7c;
      goto LAB_0c601892;
    }
    if (cVar1 == '4') {
      uVar4 = 0x2cc46a50;
      goto LAB_0c601892;
    }
    if (cVar1 == '5') {
      uVar4 = 0x2cc46a24;
      goto LAB_0c601892;
    }
    if (cVar1 == '6') {
      uVar4 = 0x2cc469f8;
      goto LAB_0c601892;
    }
    if (cVar1 == '7') {
      uVar4 = 0x2cc469cc;
      goto LAB_0c601892;
    }
    if (cVar1 == '8') {
      uVar4 = 0x2cc469a0;
      goto LAB_0c601892;
    }
    if (cVar1 == '9') {
      uVar4 = 0x2cc46974;
      goto LAB_0c601892;
    }
    if (cVar1 == '-') {
      uVar4 = 0x2cc46944;
      goto LAB_0c601892;
    }
    if (cVar1 == '.') {
      uVar4 = 0x2cc4691c;
      goto LAB_0c601892;
    }
    if (cVar1 == '\'') {
      uVar4 = 0x2cc468f4;
      goto LAB_0c601892;
    }
    if (cVar1 == '\"') {
      uVar4 = 0x2cc468cc;
      goto LAB_0c601892;
    }
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  } while( true );
}


