// FUN_0c1746ce @ 0xc1746ce  (thumb)

void FUN_0c1746ce(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  uVar1 = func_0x0c4c8818();
  if (iRam20100794 == 0) {
    iRam20100794 = 1;
    FUN_0c12a288(0x20100798);
  }
  func_0x0c4c8bb0(uVar1);
  FUN_0c12a308(0x20100798,&uStack_c);
  iVar2 = callback(0x20100798);
  if (iVar2 < 0) {
    FUN_0c130d20(2,0x2ccd0476,iVar2,uStack_c);
  }
  return;
}


