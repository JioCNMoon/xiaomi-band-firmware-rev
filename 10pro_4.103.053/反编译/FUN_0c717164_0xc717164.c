// FUN_0c717164 @ 0xc717164  (thumb)

int FUN_0c717164(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xc))();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7d0d8,0x2cc7d0cc,0x2cdd6b10);
  }
  else {
    iVar2 = (**(code **)(iRam200eb21c + 0x34))(*(undefined2 *)(iVar1 + 0x14));
    if (iVar2 != 0) {
      FUN_0c71415c(*(undefined4 *)(iVar1 + 0xc),0);
      return iVar2;
    }
    FUN_0ca4ef40(4,0,0x2cc7d0f8,0x2cc2a688,0x2cdd6b10);
  }
  return 0;
}


