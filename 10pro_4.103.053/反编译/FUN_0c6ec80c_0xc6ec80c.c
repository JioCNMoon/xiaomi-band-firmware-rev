// FUN_0c6ec80c @ 0xc6ec80c  (thumb)

void FUN_0c6ec80c(void)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  int iStack_3c;
  undefined1 uStack_1f;
  
  if (iRam20109a08 != 0) {
    func_0x0c596ec8();
    iRam20109a08 = 0;
  }
  if ((iRam20109a90 != 0) && (iVar2 = func_0x0c597308(), iVar1 = iRam20109a90, iVar2 != 0)) {
    func_0x0c596e18(&uStack_40,0,0x28);
    FUN_0ca4ef40(6,0,0x2cc75bc8,0x2cc0608c,0x2cdd4628,4,0,iVar1,uRam20109a70);
    uStack_40 = 0;
    uStack_1f = FUN_0c6e7e3c();
    uStack_3f = 2;
    iStack_3c = iRam20109a90;
    if (iRam20109a90 != 0) {
      uRam20109aa4 = 2;
      FUN_0c6ee7cc(3,&uStack_40);
    }
  }
  return;
}


