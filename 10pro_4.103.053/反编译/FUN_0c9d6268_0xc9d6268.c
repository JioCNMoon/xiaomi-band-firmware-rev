// FUN_0c9d6268 @ 0xc9d6268  (thumb)

void FUN_0c9d6268(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_120 [260];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  func_0x0cbbb510(auStack_120,0,0x100);
  iVar1 = FUN_0ca46ac0(auStack_120,0xff,param_1,&uStack_c);
  if (0 < iVar1) {
    if (iRam2012724c == 0) {
      FUN_0ca4ef40(2,0,0x2ce16d4e,auStack_120);
    }
    else {
      FUN_0ca47704(auStack_120,1);
      FUN_0ca47704(0x2ce16d50,1,2,iRam2012724c);
      FUN_0ca47870(iRam2012724c);
    }
  }
  return;
}


