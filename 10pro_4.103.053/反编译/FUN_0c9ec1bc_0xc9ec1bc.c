// FUN_0c9ec1bc @ 0xc9ec1bc  (thumb)

int FUN_0c9ec1bc(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca58054(0x10);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = 0xc9ec199;
    iVar2 = FUN_0c9ec5ec(iVar1,0x2ccf6f1c,8);
    if (iVar2 < 0) {
      FUN_0ca57f88(iVar1);
      FUN_0ca4ef40(0x1103,0,0x2ccf6f2c,0x2ce2545c);
      return iVar2;
    }
    iVar1 = 0;
  }
  return iVar1;
}


