// FUN_0c4c4e78 @ 0xc4c4e78  (thumb)

undefined4 FUN_0c4c4e78(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = iRam200ee2c0;
  if (param_1 - 0x43U < 5) {
    if (param_2 == 0) {
      iRam200ee2cc = iRam200ee2cc + -1;
      uRam200ee2bc = uRam200ee2bc & ~(int)*(char *)(param_1 + 0x2c7af569);
    }
    else {
      iRam200ee2cc = iRam200ee2cc + 1;
      uRam200ee2bc = uRam200ee2bc | (int)*(char *)(param_1 + 0x2c7af569);
    }
    if (iRam200ee2cc == 1) {
      uVar1 = 1;
      if (iRam200ee2c0 == 0) {
        iRam200ee2c0 = iRam200ee2cc;
        func_0x0c4349c0(uRam200ee2c4,0,uRam200ee2c8,uRam200ee2c4,param_1,0,param_3);
        FUN_0c4c197c();
        FUN_0c4c4d70(iVar2);
      }
    }
    else if ((iRam200ee2cc == 0) && (iRam200ee2c0 == 1)) {
      iRam200ee2c0 = 0;
      uRam200ee2bc = 0;
      uVar1 = 1;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


