// FUN_0c759930 @ 0xc759930  (thumb)

int FUN_0c759930(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam2010d71c == 0) {
    uVar2 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam2010d71c + 0x48) != 0) {
      (**(code **)(*(int *)(iRam2010d71c + 0x44) + 0xc))();
      iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d71c + 0x48));
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    uVar2 = 0x2cc89bf8;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddae24,0x2cc89be4,uVar2);
  return 0;
}


