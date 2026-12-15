// FUN_0c19bd54 @ 0xc19bd54  (thumb)

void FUN_0c19bd54(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  FUN_0c1fd488();
  FUN_0ca4ef40(4,0,0x2cbbc49c);
  uVar1 = FUN_0c1fd4a0();
  FUN_0ca4ef40(4,0,0x2cbbc4c8,uVar1);
  uVar1 = FUN_0c1fd4ec();
  FUN_0ca4ef40(4,0,0x2cbbc4e4,uVar1);
  uVar1 = 0x2cbbc500;
  FUN_0ca4ef40(4,0,0x2cbbc50c);
  FUN_0ca4ef40(4,0,0x2cbbc52c);
  uStack_4 = uVar1;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(4,0,0x2cbbc54c,apuStack_24);
  }
  return;
}


