// FUN_0c1747f6 @ 0xc1747f6  (FUN_0c3a2658)

void FUN_0c1747f6(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  uVar1 = func_0x0c4c8818();
  if (iRam20100774 == 0) {
    iRam20100774 = 1;
    func_0x0c12a288(0x20100778);
  }
  func_0x0c4c8bb0(uVar1);
  func_0x0c12a308(0x20100778,&uStack_c);
  iVar2 = func_0x0c12a358(0x20100778);
  if (iVar2 < 0) {
    func_0x0c130d20(2,0x2ccd0520,iVar2,uStack_c);
  }
  return;
}


