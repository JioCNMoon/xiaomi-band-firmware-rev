// FUN_0c403cf8 @ 0xc403cf8  (thumb)

void FUN_0c403cf8(void)

{
  int iVar1;
  int *unaff_r5;
  
  iVar1 = *unaff_r5;
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0x68) != (code *)0x0) {
      (**(code **)(iVar1 + 0x68))(iVar1,1);
    }
    uRam2010d39c = 0;
    func_0x0c4c8de8(iVar1);
    if (iVar1 == *unaff_r5) {
      *unaff_r5 = 0;
      FUN_0c2239dc(0x2010d3a0);
    }
  }
  uRam200cec70 = 0xffffff9c;
  return;
}


