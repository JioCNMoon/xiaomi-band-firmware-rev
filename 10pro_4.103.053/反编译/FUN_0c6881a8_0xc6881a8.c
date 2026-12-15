// FUN_0c6881a8 @ 0xc6881a8  (thumb)

void FUN_0c6881a8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam201081c8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc606bc,0x2cdce084);
  }
  else {
    iVar2 = *(int *)(iRam201081c8 + 0xc);
    if (iVar2 != 0) {
      if (*(int *)(iRam201081c8 + 4) == 2) {
        uVar1 = 3;
      }
      else {
        uVar1 = 4;
      }
      (**(code **)(iVar2 + 0x20))(iVar2,uVar1);
      FUN_0c685d78(*(undefined4 *)(iRam201081c8 + 0xc));
      *(undefined4 *)(iRam201081c8 + 0xc) = 0;
    }
    func_0x0c596b38();
    iRam201081c8 = 0;
  }
  return;
}


