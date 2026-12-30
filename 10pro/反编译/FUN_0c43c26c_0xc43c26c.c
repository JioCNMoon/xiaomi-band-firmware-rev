// FUN_0c43c26c @ 0xc43c26c  (thumb)

void FUN_0c43c26c(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cb94f50,0x2cb94ac8,0x2cd1e718,in_r3);
  iVar1 = FUN_0c43ae58();
  if (iVar1 == 1) {
    if (iRam2010f9a8 != 0) {
      FUN_0c130d20(4,0x2cb94f88,0x2cb94f74,0x2cd1e718,in_r3);
      FUN_0c9b2bfc(iRam2010f9a8);
    }
  }
  else if (iRam2010f9a8 != 0) {
    FUN_0c9b2acc();
    iRam2010f9a8 = 0;
  }
  if (iRam2010f9ac != 0) {
    func_0x0c4c7ba8();
  }
  FUN_0c130d20(6,0x2cb94f98,0x2cb94ac8,0x2cd1e718,in_r3);
  return;
}


