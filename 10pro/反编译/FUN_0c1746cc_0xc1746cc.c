// FUN_0c1746cc @ 0xc1746cc  (FUN_0c3a2658)

void FUN_0c1746cc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_c;
  
  uStack_c = 0;
  uVar1 = func_0x0c4c8818();
  if (iRam20100794 == 0) {
    iRam20100794 = 1;
    func_0x0c12a288(0x20100798);
  }
  func_0x0c4c8bb0(uVar1);
  func_0x0c12a308(0x20100798,&uStack_c);
  iVar2 = func_0x0c12a358(0x20100798);
  if (iVar2 < 0) {
    func_0x0c130d20(2,0x2ccd0476,iVar2,uStack_c);
  }
  return;
}


