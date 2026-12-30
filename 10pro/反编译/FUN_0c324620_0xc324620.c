// FUN_0c324620 @ 0xc324620  (thumb)

undefined4 FUN_0c324620(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 1000;
  do {
    uVar1 = FUN_0c325e80(0x200cb26c);
    if (param_2 <= uVar1) {
      uVar2 = FUN_0c325f8c(0x200cb26c,param_1,param_2);
      return uVar2;
    }
    FUN_0c135d0c(1000);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0c130d20(3,0x2cb6062c,0x2cb7af00);
  return 0;
}


