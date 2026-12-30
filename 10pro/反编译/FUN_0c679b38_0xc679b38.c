// FUN_0c679b38 @ 0xc679b38  (thumb)

void FUN_0c679b38(void)

{
  int iVar1;
  short sVar2;
  undefined4 in_r3;
  
  if (sRam200e0bce == 0) {
    FUN_0c130d20(6,0x2cc1c288,0x2cd5294c,0,in_r3);
    return;
  }
  sVar2 = sRam200e0bce + -1;
  sRam200e0bce = sRam200e0bce + -1;
  FUN_0c130d20(6,0x2cc1c2b4,0x2cd5294c,sVar2,in_r3);
  iVar1 = FUN_0c6755c8();
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cc1c2e0,0x2cd5294c);
  return;
}


