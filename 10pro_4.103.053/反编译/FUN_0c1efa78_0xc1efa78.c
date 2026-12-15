// FUN_0c1efa78 @ 0xc1efa78  (thumb)

undefined4 FUN_0c1efa78(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1daf54();
  iVar2 = FUN_0c1dafb8();
  if (iVar2 == 0) {
    uVar1 = FUN_0c1dafa4();
  }
  if (cRam200fe6f2 == '\0') {
    uVar3 = FUN_0c347c5c(uVar1);
    FUN_0ca4ef40(4,0,0x2cbd26c0,0x2cbcb8a4,0x2cbd2354,0x2cd7b4cc,uVar3);
    uVar3 = FUN_0c1d9c60();
    iVar2 = FUN_0c34df6c(uVar3,uVar1);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2cbcfe94,0x2cbcb8a4,0x2cbd2354,0x2cd7b4cc,iVar2);
      return 0xffffffff;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbd2688,0x2cbcb8a4,0x2cbd2354,0x2cd7b4cc,cRam200fe6f2);
  }
  return 0;
}


