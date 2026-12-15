// FUN_0c75f0dc @ 0xc75f0dc  (thumb)

bool FUN_0c75f0dc(void)

{
  int iVar1;
  
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb610,0x2cc8a448,0x2cc52434);
  }
  else if (*(undefined4 **)(iRam2010d8bc + 0x18) != (undefined4 *)0x0) {
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d8bc + 0x18));
    return iVar1 == 0;
  }
  return true;
}


