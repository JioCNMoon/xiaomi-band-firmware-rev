// FUN_0c65f314 @ 0xc65f314  (thumb)

int FUN_0c65f314(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c65dfe0();
  if (iVar1 == 0) {
    FUN_0c6612ac();
    iRam201279b4 = FUN_0c6614e4();
    uRam201279c0 = uRam20128b38;
    uRam201279bc = uRam20128b34;
    iVar1 = (**(code **)(iRam201279b4 + 0x34))();
    if (iVar1 == 1) {
      uRam201279b8 = 1;
    }
    iVar1 = FUN_0c66151c();
    iVar2 = (**(code **)(iRam201279b4 + 0x34))();
    if (iVar2 == 1) {
      uRam201279b8 = 0;
    }
    uRam201279c0 = 0;
    uRam201279bc = 0;
    FUN_0c661294();
    FUN_0c661430();
    return iVar1;
  }
  return iVar1;
}


