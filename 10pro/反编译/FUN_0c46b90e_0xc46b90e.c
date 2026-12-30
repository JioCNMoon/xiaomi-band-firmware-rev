// FUN_0c46b90e @ 0xc46b90e  (thumb)

void FUN_0c46b90e(void)

{
  int iVar1;
  
  if (iRam20110f58 != 0) {
    func_0x0c4c8c08(iRam20110f58,0);
    iRam20110f58 = 0;
    if (iRam20110f4c == 0) {
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd2192c,0x2cb9ec54);
      return;
    }
    iVar1 = FUN_0c469034(0);
    if (iVar1 != 0) {
      uRam20110f02 = 1;
      FUN_0c46b360();
      uRam20110f02 = 0;
    }
  }
  return;
}


