// FUN_0c4b019c @ 0xc4b019c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b019c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0c48c1a4(0x11);
  iVar1 = FUN_0c9e0bc4();
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c9e0bc4();
    uVar2 = (uint)(iVar1 == 2);
  }
  uVar3 = FUN_0c408c60(*(undefined4 *)(iRam20113488 + (uVar2 + 2) * 4));
  FUN_0c99f54c(uVar3,1);
  func_0x0c4c91b0(*_FUN_0c4b01f8,1);
  func_0x0c4c8960(uRam20113474,1);
  return;
}


