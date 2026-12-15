// FUN_0c6403d8 @ 0xc6403d8  (thumb)

uint FUN_0c6403d8(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c63dc58();
  if (uVar1 != 0) {
    iVar2 = (**(code **)(uVar1 + 0x3c))();
    uVar1 = (uint)(iVar2 == 1);
  }
  return uVar1;
}


