// FUN_0c1efb18 @ 0xc1efb18  (thumb)

int FUN_0c1efb18(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1daf54();
  iVar2 = FUN_0c1dafb8();
  if (iVar2 == 0) {
    uVar1 = FUN_0c1dafa4();
  }
  uVar3 = FUN_0c347c5c(uVar1);
  FUN_0ca4ef40(4,0,0x2cbd26e0,0x2cbcb8a4,0x2cbd2354,0x2cd7b4b8,uVar3);
  uVar3 = FUN_0c1d9c60();
  iVar2 = FUN_0c34dfa4(uVar3,uVar1);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbcfe94,0x2cbcb8a4,0x2cbd2354,0x2cd7b4b8,iVar2);
    iVar2 = -1;
  }
  return iVar2;
}


