// FUN_0cb88df0 @ 0xcb88df0  (thumb)

void FUN_0cb88df0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (iRam2014f7cc != 0) {
    do {
      iVar2 = iRam2014f7cc;
      uVar1 = uRam2014f4fc;
      *(uint *)(iRam2014f7cc + 8) = *(uint *)(iRam2014f7cc + 8) & 0xffff7fff;
      FUN_0cbb5f88(uVar1);
      FUN_0cb5fd00(0x2014f7cc,iVar2);
      FUN_0cbb5fa0(uRam2014f4fc);
      while (iVar3 = FUN_0cb5fca8(iVar2 + 0x10), iVar3 != 0) {
        if (*(code **)(iVar3 + 4) != (code *)0x0) {
          (**(code **)(iVar3 + 4))(0x100,*(undefined4 *)(iVar3 + 8));
        }
        FUN_0cbb5f4c(*(undefined4 *)(iVar3 + 8));
        FUN_0cbb5f4c(iVar3 + -8);
      }
      FUN_0cb8fb94(iVar2,0);
      FUN_0cb8d428(iVar2);
      FUN_0cb8d498(iVar2);
      FUN_0cb91570(iVar2);
      FUN_0cbb5f4c(iVar2 + -8);
    } while (iRam2014f7cc != 0);
  }
  return;
}


