// FUN_0c1df46c @ 0xc1df46c  (thumb)

void FUN_0c1df46c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_160 [328];
  
  FUN_0ca4ef40(6,0,0x2cbcd90c,0x2cbcb8a4,0x2cbcd8d8,0x2cd789f8,param_1);
  uVar1 = FUN_0c1d9534();
  iVar2 = FUN_0c27ff30(uVar1,auStack_160,param_1,0,0);
  if (-1 < iVar2) {
    FUN_0c27f214(auStack_160);
    uVar1 = FUN_0c1d9534();
    iVar2 = FUN_0c280598(uVar1,auStack_160,param_1,0);
    if (iVar2 < 0) {
      uVar1 = FUN_0c27b2fc();
      FUN_0ca4ef40(3,0,0x2cbcd94c,0x2cbcb8a4,0x2cbcd8d8,0x2cd789f8,iVar2,uVar1);
    }
    FUN_0c27f214(auStack_160);
    return;
  }
  FUN_0c27f214(auStack_160);
  FUN_0ca4ef40(6,0,0x2cbcd928,0x2cbcb8a4,0x2cbcd8d8,0x2cd789f8,param_1);
  return;
}


