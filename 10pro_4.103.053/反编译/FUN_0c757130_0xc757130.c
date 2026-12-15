// FUN_0c757130 @ 0xc757130  (thumb)

/* WARNING: Possible PIC construction at 0x0c757180: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c757184) */
/* WARNING: Removing unreachable block (ram,0x0c7571e0) */
/* WARNING: Removing unreachable block (ram,0x0c7571b8) */
/* WARNING: Removing unreachable block (ram,0x0c7571d0) */

void FUN_0c757130(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2010d594 != 0) {
      FUN_0c87eda8();
      iRam2010d594 = 0;
    }
    func_0x0c596cf0(uRam2010d574,1);
    func_0x0c596cf0(uRam2010d57c,1);
    func_0x0c596cf0(uRam2010d578,1);
    if (iRam2010d59c == 0) {
      iRam2010d59c = FUN_0c89472c(uRam2010d5a8);
      FUN_0c895e30(iRam2010d59c,0);
      FUN_0c895e70(iRam2010d59c,1);
      func_0x0c596248(iRam2010d59c,0x1cc);
    }
    func_0x0c596cf0(iRam2010d59c,1);
    (*(code *)0x1c029345)(uRam2010d590,1);
    return;
  }
  return;
}


