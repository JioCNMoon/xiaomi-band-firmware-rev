// FUN_0c542ca4 @ 0xc542ca4  (thumb)

int FUN_0c542ca4(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_110 [256];
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = FUN_0c54c588(0x2cbcb8ec,auStack_110,0);
      if (-1 < iVar1) {
        iVar1 = FUN_0ca4ecfc(param_1,auStack_110,param_2);
      }
    }
    return iVar1;
  }
  return -0x16;
}


