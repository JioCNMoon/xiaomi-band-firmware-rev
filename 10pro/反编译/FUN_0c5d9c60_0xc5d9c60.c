// FUN_0c5d9c60 @ 0xc5d9c60  (thumb)

void FUN_0c5d9c60(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  cVar1 = cRam20122ddf;
  iVar4 = *(int *)(param_1 + 0x18);
  if ((((iRam20122cdc == 0x61636f6c) && (iRam20122ce0 == 0x65645f6c)) &&
      (iRam20122ce4 == 0x65636976)) && (iRam20122ce8 == 0x64695f)) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0c5d6c14();
  }
  uVar3 = FUN_0c5d9720();
  if ((*(byte *)(iVar4 + 0xc) == param_2) &&
     ((param_2 != 5 ||
      (((cRam20122ccc == cVar1 && (bRam20122ccd == uVar2)) && (bRam20122cce == uVar3)))))) {
    return;
  }
  bRam20122cce = (byte)uVar3;
  bRam20122ccd = (byte)uVar2;
  cRam20122ccc = cVar1;
  FUN_0c5d62f8(param_1,0x200dd87c,6,param_2,param_4);
  *(char *)(iVar4 + 0xc) = (char)param_2;
  return;
}


