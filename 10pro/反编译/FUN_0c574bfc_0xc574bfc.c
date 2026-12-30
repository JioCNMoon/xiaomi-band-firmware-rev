// FUN_0c574bfc @ 0xc574bfc  (thumb)

void FUN_0c574bfc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbdc4fc,0x2cbdc210,0x2cd382f0,param_4);
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      FUN_0c130d20(3,0x2cbdc514,0x2cbdc210,0x2cd382d0,param_4);
    }
    else {
      if (iRam2011d2d8 == 0) {
        iRam2011d2d8 = func_0x0c4c81e0(param_2,0);
        FUN_0c567cc0();
        func_0x0c4c83f0(iRam2011d2d8,&UNK_0c6339e1,0x24,0);
      }
      FUN_0c573c10(iRam2011d2d8);
    }
  }
  else {
    iVar1 = func_0x0c4c81d8(param_2);
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cbdc53c,0x2cbdc210,0x2cd382f0,param_4);
      FUN_0c573c10(iRam2011d2d8);
    }
  }
  func_0x0c4c8960(param_2,2);
  func_0x0c4c9570(param_2,&UNK_0c633bb1);
  func_0x0c4c83f0(param_2,&UNK_0c633bb1,4,0);
  return;
}


