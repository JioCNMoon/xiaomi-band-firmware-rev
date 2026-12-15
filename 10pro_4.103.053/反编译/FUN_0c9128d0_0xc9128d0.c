// FUN_0c9128d0 @ 0xc9128d0  (thumb)

int FUN_0c9128d0(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0ca4584c(0x200eb840);
  if ((iRam2011aa3c == 0) || (iRam2011aa38 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccda4c8);
    FUN_0ca458a8(0x200eb840);
  }
  else {
    if ((param_1 != 0) && (param_2 != 0)) {
      iVar1 = FUN_0cbb62bc(iRam2011aa3c,param_1,param_2,iRam2011aa38,1,0);
      if (iVar1 < 0) {
        FUN_0ca458a8(0x200eb840);
        FUN_0ca4ef40(3,0,0x2ccda524);
        return iVar1;
      }
      FUN_0ca458a8(0x200eb840);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccda4f4);
    FUN_0ca458a8(0x200eb840);
  }
  return -1;
}


