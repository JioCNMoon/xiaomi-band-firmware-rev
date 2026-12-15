// FUN_0c75e0b8 @ 0xc75e0b8  (thumb)

void FUN_0c75e0b8(void)

{
  int iVar1;
  
  if (iRam2010d85c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb384,0x2cc8a1c4,0x2cc52434);
  }
  else {
    iVar1 = *(int *)(iRam2010d85c + 0xc);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x24))(iVar1,0);
    }
    iVar1 = iRam2010d85c;
    if (*(int *)(iRam2010d85c + 4) != 0) {
      FUN_0c5f7f48();
      iVar1 = iRam2010d85c;
      *(undefined4 *)(iRam2010d85c + 4) = 0;
    }
    FUN_0c72cf18(iVar1 + 8);
    (**(code **)(*(int *)(iRam2010d85c + 0xc) + 0x20))();
    FUN_0c73a070(*(undefined4 *)(iRam2010d85c + 0xc));
    if (iRam2010d85c != 0) {
      func_0x0c596b38();
    }
    iRam2010d85c = 0;
  }
  return;
}


