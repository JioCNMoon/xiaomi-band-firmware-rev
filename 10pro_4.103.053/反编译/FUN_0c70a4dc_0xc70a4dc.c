// FUN_0c70a4dc @ 0xc70a4dc  (thumb)

void FUN_0c70a4dc(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_98 [20];
  undefined1 auStack_84 [16];
  int iStack_74;
  int iStack_70;
  undefined1 auStack_58 [68];
  
  if (param_1 == 0) {
    uVar2 = 0x2ccd9bf8;
  }
  else if (param_2 == (int *)0x0) {
    uVar2 = 0x2cc4de98;
  }
  else if (iRam2010a038 == 0) {
    uVar2 = 0x2cc79bc0;
  }
  else {
    if (iRam2010a01c != 0) {
      uRam2010a020 = FUN_0c895cec();
      iVar4 = *param_2 / 0xc;
      iVar3 = *param_2 % 0xc;
      if (iVar3 == 0) {
        iVar3 = 0xc;
        iVar4 = iVar4 + 0x7d9;
      }
      else if (iVar3 < 0) {
        iVar3 = iVar3 + 0xc;
        iVar4 = iVar4 + 0x7d9;
      }
      else {
        iVar4 = iVar4 + 0x7da;
      }
      FUN_0ca61a5c(1,auStack_98);
      FUN_0ca52f8c(auStack_98,auStack_84);
      func_0x0c596e18(auStack_58,0);
      iVar1 = FUN_0c8fd8bc();
      if (iStack_70 + 0x76c == iVar4) {
        if (iVar1 == 1) {
          uVar2 = FUN_0ca41974(0x2cc79bd4);
          FUN_0ca46938(auStack_58,0x40,0x2cc79bf0,iVar3,uVar2);
        }
        else {
          uVar2 = FUN_0ca41974(*(undefined4 *)((iVar3 + -1) * 4 + 0x2cdc40b0));
          FUN_0ca46938(auStack_58,0x40,0x2cbe8de4,uVar2);
        }
      }
      else {
        uVar2 = FUN_0ca41974(uRam2cdc3ecc);
        FUN_0ca46938(auStack_58,0x40,uVar2,iVar4,iVar3);
      }
      if (iRam2010a03c != 0) {
        func_0x0c595c20(iRam2010a03c,auStack_58);
      }
      if ((iStack_74 + 1 == iVar3) && (iStack_70 + 0x76c == iVar4)) {
        if (iRam2010a040 != 0) {
          func_0x0c596cf0(iRam2010a040,1);
        }
        if (iRam2010a038 != 0) {
          func_0x0c5964b8(*(undefined4 *)(iRam2010a038 + 0x40),1);
        }
      }
      else {
        if (iRam2010a040 != 0) {
          func_0x0c5964b8(iRam2010a040,1);
        }
        if (iRam2010a038 != 0) {
          func_0x0c596cf0(*(undefined4 *)(iRam2010a038 + 0x40),1);
        }
      }
      FUN_0c70a41c();
      return;
    }
    uVar2 = 0x2cc4dcb0;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd59a8,uVar2);
  return;
}


