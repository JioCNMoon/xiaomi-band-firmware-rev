// page_sport @ 0xc339ee8  (thumb)

int page_sport(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = location();
  if (iVar1 == -1) {
    FUN_0c130d20(3,0x2cb661d8,0x2cd06150);
  }
  else {
    iVar2 = FUN_0c12b198(param_1,0,2);
    if (iVar2 == 0) {
      iVar2 = location(param_1);
      if (iVar2 == -1) {
        FUN_0c130d20(3,0x2cb661d8,0x2cd06150,0,param_4);
      }
      iVar1 = FUN_0c12b198(param_1,iVar1,0);
      if (iVar1 == 0) {
        return iVar2;
      }
    }
    FUN_0c130d20(3,0x2cb661f0,0x2cd06150);
  }
  return -1;
}


