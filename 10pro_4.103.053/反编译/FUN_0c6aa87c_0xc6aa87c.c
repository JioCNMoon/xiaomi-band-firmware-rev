// FUN_0c6aa87c @ 0xc6aa87c  (thumb)

int FUN_0c6aa87c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = (**(code **)(iRam20108c5c + 0x78))(0x20108c58,param_1,param_2);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc67700,0x2cc68e54,0x2cdcff64,iVar1);
      return iVar1;
    }
  }
  return iVar1;
}


