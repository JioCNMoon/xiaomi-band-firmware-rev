// FUN_0c764afc @ 0xc764afc  (thumb)

void FUN_0c764afc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  
  FUN_0c7636c0(0);
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  FUN_0c7635e4();
  func_0x0c5972e8(uRam2010e010);
  func_0x0c596798(uRam2010e010,0x2cc8afb8,0);
  uVar3 = uRam2010e010;
  func_0x0c5964b8(uRam2010e010,0x10);
  func_0x0c595b40(uVar3,0);
  iVar1 = iRam2010e014;
  uVar2 = FUN_0ca41974(0x2cc8afe8);
  iRam2010e00c = FUN_0c5f96d8(iVar1,uVar2,2,0,0);
  func_0x0c596f60(iRam2010e00c,0,0);
  uStack_24 = uStack_24 & 0xff000000;
  FUN_0c5f9860(iRam2010e00c,uStack_24);
  uVar3 = FUN_0c889960(uVar3);
  func_0x0c5975c0(uVar3,0,0);
  func_0x0c595bc8(uVar3,0,0);
  func_0x0c596568(uVar3,0,0);
  func_0x0c595d88(uVar3,0,0);
  func_0x0c596248(uVar3,0x150,0x1a8);
  func_0x0c595d88(uVar3,0x20,0);
  func_0x0c597290(uVar3,2,0,0x38);
  func_0x0c596f60(uVar3,0,0);
  FUN_0c88997c(uVar3,0x200e2f90);
  FUN_0c8899d8(uVar3);
  FUN_0c889fd8(uVar3,2);
  if (iRam2010e014 != 0) {
    (*(code *)0x1c02fdc5)(iRam2010e014,0xc76278d,iRam2010e014);
    return;
  }
  return;
}


