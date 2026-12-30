// FUN_0c5d3b58 @ 0xc5d3b58  (thumb)

void FUN_0c5d3b58(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c5d04b0();
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbb7918,0x2cbb23e4,0x2cd41c54);
    return;
  }
  switch(*(undefined1 *)(iVar1 + 1)) {
  case 0x10:
  case 0x15:
    FUN_0c130d20(6,0x2cbf5844,0x2cbb23e4,0x2cd41c54);
    FUN_0c5cd820(3,*(char *)(iVar1 + 1) == '\x10');
    return;
  case 0x11:
    uVar2 = 3;
    break;
  case 0x12:
    uVar2 = 0xe;
    break;
  default:
    FUN_0c5cd820(3,0);
    return;
  }
  uStack_20 = uStack_20 & 0xffffff00;
  FUN_0c4b9f3c(uVar2,0,uStack_20,uStack_1c,0,0,3);
  return;
}


