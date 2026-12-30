// FUN_0c5493f4 @ 0xc5493f4  (thumb)

void FUN_0c5493f4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (puRam20119f08 != (undefined1 *)0x0) {
    *puRam20119f08 = (char)param_1;
    FUN_0c130d20(6,0x2cbd1510,0x2cbd229c,0x2cd35358,param_1);
    iVar3 = 0x25;
    FUN_0c5492ac();
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      FUN_0c130d20(6,0x2cbd1538,0x2cbd229c,0x2cd35358,iVar1,puRam20119f08 + iVar3,
                   puRam20119f08 + iVar3 + 0x41);
      iVar3 = iVar3 + 0x840;
      iVar1 = iVar2;
    } while (iVar2 != 5);
    return;
  }
  FUN_0c130d20(6,0x2cbd14ac,0x2cbd229c,0x2cd35358);
  return;
}


