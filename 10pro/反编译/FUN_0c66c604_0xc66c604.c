// FUN_0c66c604 @ 0xc66c604  (thumb)

int FUN_0c66c604(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 < 2) && (param_1 != 0)) {
    if ((int)((uint)uRam20128624 << 0x17) < 0) {
      iVar1 = 0xe6;
    }
    else {
      uRam20127fe0 = (undefined1)param_1;
      uRam20127fe2 = (undefined1)param_2;
      iVar1 = FUN_0c66bb2c();
      if (iVar1 == 0) {
        uRam20128624 = uRam20128624 | 0x100;
        FUN_0c66e8e8(0x20128820,4,2);
      }
    }
    return iVar1;
  }
  return 3;
}


