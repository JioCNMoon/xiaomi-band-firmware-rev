// FUN_0c5d9720 @ 0xc5d9720  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5d9720(void)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  if ((((iRam20122cdc == 0x61636f6c) && (iRam20122ce0 == 0x65645f6c)) &&
      (iRam20122ce4 == 0x65636976)) && (iRam20122ce8 == 0x64695f)) {
    FUN_0c130d20(6,0x2cbf6cc0,0x2cbf5f50,0x2cd4208c,cRam20122de0,cRam20122eac,iRam20122eb0);
    cVar1 = cRam20122eac;
    iVar2 = iRam20122eb0;
    cVar3 = cRam20122de0;
  }
  else {
    FUN_0c130d20(6,0x2cbf6d00,0x2cbf5f50,0x2cd4208c,cRam20122eb4,cRam20122eb8,iRam20122ebc);
    cVar1 = cRam20122eb8;
    iVar2 = iRam20122ebc;
    cVar3 = cRam20122eb4;
  }
  if (((cVar3 != '\0') && (cVar1 != '\0')) && (iVar2 != 0xc9)) {
    return 1;
  }
  uVar4 = FUN_0c5d6c14();
  return uVar4;
}


