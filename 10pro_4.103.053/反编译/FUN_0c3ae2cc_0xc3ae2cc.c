// FUN_0c3ae2cc @ 0xc3ae2cc  (thumb)

void FUN_0c3ae2cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((iRam201034a8 != 0) && (iVar1 = FUN_0c21a478(param_3,param_4), iVar1 != 0)) &&
     (iVar3 = *(int *)(iVar1 + 0x1c), iVar3 != 0)) {
    FUN_0c21a464(param_3,param_4,0);
    iVar2 = (*(int *)(iVar1 + 0x10) << 3) >> 3;
    iVar1 = FUN_0c3a39fc(iVar3,iVar2);
    if (iVar1 == 0) {
      FUN_0c3ae2a8(3,0x2cc0cd68,0x2cc0cd54,0xba,iVar2);
      FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0cd54,0xbc,0x2cc0cdf8,0x2cc0cda4,0x2cd054b0,0x2cc0cd94);
      return;
    }
  }
  return;
}


