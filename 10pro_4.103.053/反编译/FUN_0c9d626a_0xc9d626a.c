// FUN_0c9d626a @ 0xc9d626a  (thumb)

void FUN_0c9d626a(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_110 [260];
  
  func_0x0cbbb510(auStack_110,0,0x100);
  iVar1 = FUN_0ca46ac0(auStack_110,0xff,in_stack_00000000,&stack0x00000004);
  if (0 < iVar1) {
    if (iRam2012724c == 0) {
      FUN_0ca4ef40(2,0,0x2ce16d4e,auStack_110);
    }
    else {
      FUN_0ca47704(auStack_110,1);
      FUN_0ca47704(0x2ce16d50,1,2,iRam2012724c);
      FUN_0ca47870(iRam2012724c);
    }
  }
  return;
}


