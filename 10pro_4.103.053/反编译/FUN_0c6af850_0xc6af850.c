// FUN_0c6af850 @ 0xc6af850  (thumb)

int FUN_0c6af850(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 0x44), iVar3 != 0)) {
    iVar1 = FUN_0ca4ef40(6,0,0x2cc68844,0x2cc68e54,0x2cdd0534,*(undefined4 *)(iVar3 + 0x54));
    iVar4 = *(int *)(iVar3 + 0x54);
    if (iVar4 != 0) {
      iVar1 = FUN_0c81ea28(0x150);
      *(int *)(iVar3 + 0x54) = iVar1;
      iVar3 = *(int *)(iVar3 + 0x50);
      if (iVar1 == 0) {
        if (iVar3 != 0) {
          uVar2 = func_0x0c597298();
          FUN_0c6af6e4(uVar2,0);
        }
      }
      else if (iVar3 != 0) {
        func_0x0c5963e8(iVar3,iVar1);
      }
      if (iVar4 != 0) {
        func_0x0c595e08();
        if (iVar4 == 0) {
          return 0;
        }
        if (iVar4 == iRam20119a68) {
          iVar1 = 0;
        }
        else if (iVar4 == iRam20119ab8) {
          iVar1 = 1;
        }
        else {
          if (iVar4 != iRam20119b08) {
            return 0;
          }
          iVar1 = 2;
        }
        *(byte *)(iVar1 * 0x50 + 0x20119ab4) = *(byte *)(iVar1 * 0x50 + 0x20119ab4) & 0xfe;
        return 1;
      }
      return iVar4;
    }
  }
  return iVar1;
}


