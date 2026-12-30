// FUN_0c66eeba @ 0xc66eeba  (thumb)

int FUN_0c66eeba(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  func_0x0c4c8980(0x20128848,0,0x1c4);
  if (param_1 == 4) {
    uRam20128a0c = param_2;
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
  uRam20128a0c = 0;
  return iVar1;
}


