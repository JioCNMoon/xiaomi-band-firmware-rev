// FUN_0c7a64c8 @ 0xc7a64c8  (thumb)

void FUN_0c7a64c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((iRam2013ce38 != 0) && (iVar1 = FUN_0c1bdb50(param_3,param_4), iVar1 != 0)) &&
     (iVar3 = *(int *)(iVar1 + 0x1c), iVar3 != 0)) {
    FUN_0c1bdb3c(param_3,param_4,0);
    iVar2 = (*(int *)(iVar1 + 0x10) << 3) >> 3;
    iVar1 = FUN_0c7adea0(iVar3,iVar2);
    if (iVar1 == 0) {
      FUN_0c7a64a4(3,0x2cc892c0,0x2cc892ac,0xb9,iVar2);
      FUN_0c7a64a4(3,0x2cc88208,0x2cc892ac,0xbb,0x2cc89350,0x2cc892fc,0x2cb343d8,0x2cc892ec);
      return;
    }
  }
  return;
}


