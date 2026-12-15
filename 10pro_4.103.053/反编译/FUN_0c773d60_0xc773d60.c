// FUN_0c773d60 @ 0xc773d60  (thumb)

undefined4 FUN_0c773d60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc8ca38,0x2cc8de94,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc8de94);
    if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 0x18);
    }
    FUN_0c1feff0(iVar1);
    return uVar4;
  }
  FUN_0ca4ef40(3,0,0x2cc8deac,0x2cca1904,0x2cddcb3c);
  return 0;
}


