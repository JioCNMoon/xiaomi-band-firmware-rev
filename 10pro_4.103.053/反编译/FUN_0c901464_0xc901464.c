// FUN_0c901464 @ 0xc901464  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c901464(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  undefined4 uVar4;
  int unaff_r6;
  
  iVar2 = *(int *)(unaff_r5 + 0x78);
  cVar1 = (char)iVar2;
  *(char *)(unaff_r6 + param_2) = cVar1;
  uVar4 = 0x2cd1a488;
  if (iVar2 != 0) {
    uVar4 = 0x2cd1b4a0;
  }
  iVar3 = func_0x0c5975d8(uVar4);
  iVar3 = FUN_0c912560(0x2ccd6fa8,uVar4,iVar3 + 1,0);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2ccd7404,0x2ccd6b9c,0x2ce05450,iVar2,iVar3);
    return 0;
  }
  *_FUN_0c901534 = cVar1;
  cRam201196c0 = cVar1;
  FUN_0ca4ef40(6,0,0x2ccd742c,0x2ccd6b9c,0x2ce05450,iVar2);
  iVar3 = FUN_0c54c764(0x2cc3db2c,0);
  if (iVar3 != iVar2) {
    iVar3 = FUN_0c54c618(0x2cc3db2c,(int)cVar1);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2ccd6fdc,0x2ccd6b9c,0x2ce0569c,iVar2,iVar3);
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2ccd7008,0x2ccd6b9c,0x2ce0569c,iVar2);
  }
  return 1;
}


