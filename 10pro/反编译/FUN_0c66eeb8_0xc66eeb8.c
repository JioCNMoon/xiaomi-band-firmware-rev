// FUN_0c66eeb8 @ 0xc66eeb8  (thumb)

int FUN_0c66eeb8(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 3;
  }
  func_0x0c4c8980(0x20128848,0,0x1c4);
  if (param_1 == 4) {
    iRam20128a0c = param_2;
    uRam20128a14 = param_3;
    iVar1 = FUN_0c67391c();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = 3;
  }
  uRam20128a14 = 0;
  iRam20128a0c = 0;
  return iVar1;
}


