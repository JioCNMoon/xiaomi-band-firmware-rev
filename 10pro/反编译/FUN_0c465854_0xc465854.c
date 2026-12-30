// FUN_0c465854 @ 0xc465854  (thumb)

uint FUN_0c465854(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c9b2f3c();
  uVar2 = FUN_0c5337d0();
  FUN_0c130d20(6,0x2cb9d904,0x2cb9d7e0,0x2cd210e0,iVar1,uVar2);
  if (iVar1 == 2) {
    uVar2 = (uVar2 ^ 1) & 0xff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


