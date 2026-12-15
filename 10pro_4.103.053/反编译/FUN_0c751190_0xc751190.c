// FUN_0c751190 @ 0xc751190  (thumb)

/* WARNING: Possible PIC construction at 0x0c751214: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c751218) */

void FUN_0c751190(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc87fe0,0x2cc87ddc);
  if (iRam2010d334 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  if ((*(int *)(iRam2010d334 + 0x124) != 0) && (*(int *)(iRam2010d334 + 300) != 0)) {
    (**(code **)(*(int *)(iRam2010d334 + 0x124) + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d334 + 300));
    if (iVar1 != 0) {
      if (iRam2010d334 == 0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
        return;
      }
      if ((*(int *)(iRam2010d334 + 0x124) != 0) && (*(int *)(iRam2010d334 + 0x128) != 0)) {
        (**(code **)(*(int *)(iRam2010d334 + 0x124) + 0xc))();
        iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d334 + 0x128));
        if (iVar1 != 0) {
          FUN_0ca4ef40(6,0,0x2cc87ff4,0x2cc87ddc);
          (**(code **)(*(int *)(iRam2010d334 + 0x124) + 0x94))();
          if ((*(int *)(iRam2010d334 + 0x10) != 0) || (*(int *)(iRam2010d334 + 0xc) != 0)) {
            (*(code *)0x1c064fed)();
            return;
          }
        }
      }
    }
  }
  return;
}


