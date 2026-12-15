// FUN_0c9dded8 @ 0xc9dded8  (thumb)

void FUN_0c9dded8(void)

{
  int iVar1;
  undefined1 auStack_120 [272];
  
  FUN_0c9d6268(0x2ce18a3a,0x40000000,uRam400000a0,uRam400000a4);
  func_0x0cbbb510(auStack_120,0,0x100);
  iVar1 = FUN_0ca46ac0(auStack_120,0xff,0x2ce18a37,&stack0xfffffff4);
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


