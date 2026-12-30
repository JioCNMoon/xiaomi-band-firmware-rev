// scroll_snap_x @ 0xc3fda24  (FUN_0c3a2658)

void scroll_snap_x(void)

{
  int iVar1;
  
  iVar1 = func_0x0c31ae94(0x2cb87660,0);
  if ((iVar1 != 0) && (iRam2010c8dc == 0)) {
    func_0x0c130d20(6,0x2cb87764,0x2cbde740,0x2cd19504);
    iRam2010c8dc = func_0x0c9e5048(0x2cd4643c,&UNK_0c4bd8d5,0);
    if (iRam2010c8dc == 0) {
      func_0x0c130d20(6,0x2cb87784,0x2cbde740,0x2cd19504);
      return;
    }
  }
  return;
}


