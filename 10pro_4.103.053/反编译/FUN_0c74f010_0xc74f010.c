// FUN_0c74f010 @ 0xc74f010  (thumb)

int FUN_0c74f010(void)

{
  int iVar1;
  
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda43c,0x2cc87ac8,0x2cc52434);
  }
  else if ((*(int *)(iRam2010d250 + 0x28) != 0) && (*(int *)(iRam2010d250 + 0x30) != 0)) {
    (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d250 + 0x30));
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


