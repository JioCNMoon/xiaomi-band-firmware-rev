// FUN_0c5458fc @ 0xc5458fc  (thumb)

void FUN_0c5458fc(void)

{
  int iVar1;
  undefined8 uStack_10;
  
  uStack_10 = FUN_0c131664(0);
  iVar1 = FUN_0c134990(&uStack_10);
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 < 0x12) {
    if (6 < iVar1) {
      uRam200da1ba = 2;
      uRam200da1bc = 2;
      return;
    }
    if (iVar1 - 5U < 2) {
      uRam200da1ba = 1;
      uRam200da1bc = 2;
      return;
    }
  }
  else if (iVar1 - 0x12U < 2) {
    uRam200da1ba = 4;
    uRam200da1bc = 2;
    return;
  }
  uRam200da1bc = 8;
  uRam200da1ba = 8;
  return;
}


