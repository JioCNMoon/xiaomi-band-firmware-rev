// FUN_0c427aa4 @ 0xc427aa4  (thumb)

void FUN_0c427aa4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam2010ed48 == 0) {
    uVar4 = 0x2cb936dc;
  }
  else {
    if (iRam2010ed44 != 0) {
      uRam2010ed30 = 1;
      FUN_0c9a0c8c();
      iVar1 = FUN_0c9a38a0(iRam2010ed44);
      if (0 < iVar1) {
        iVar3 = 0;
        do {
          iVar2 = FUN_0c9a3914(iRam2010ed44,iVar3);
          iVar3 = iVar3 + 1;
          *(undefined4 *)(iVar2 + 0xc) = 0;
        } while (iVar1 != iVar3);
      }
      return;
    }
    uVar4 = 0x2cb91d64;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1ddbc,uVar4);
  return;
}


