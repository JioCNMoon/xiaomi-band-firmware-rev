// FUN_0c6aaaf8 @ 0xc6aaaf8  (thumb)

int FUN_0c6aaaf8(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = (**(code **)(iRam20108c5c + 0x4c))(0x20108c58,param_1);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc67914,0x2cc68e54,0x2cdcfdb4,iVar1);
      return iVar1;
    }
  }
  return iVar1;
}


