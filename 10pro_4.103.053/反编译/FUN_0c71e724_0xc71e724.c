// FUN_0c71e724 @ 0xc71e724  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c596cf0) */

void FUN_0c71e724(void)

{
  if (iRam2010bd4c != 0) {
    FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 8),*(int *)(iRam2010bd4c + 0x40) == 0);
    FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0xc),1);
    FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0x1c),0);
    func_0x0c5973b8(*(undefined4 *)(iRam2010bd4c + 0x2c),0x2cbef4ac,0,0,0);
    if (*(int *)(iRam2010bd4c + 0x30) != 0) {
      func_0x0c596680(*(int *)(iRam2010bd4c + 0x30),0,0);
    }
    if (iRam2010bd3c == 0) {
      FUN_0ca4ef40(3,0,0x2cc7f470,0x2cc7e328,0x2cdd7458);
    }
    else {
      (**(code **)(iRam2010bd3c + 0x20))();
    }
    if (iRam2010bd34 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7f4a8,0x2cc7e328,0x2cdd7458);
    }
    else {
      FUN_0c721d1c(iRam2010bd34,1);
      FUN_0c8899d8(iRam2010bd34);
    }
    if ((pcRam2010bd38 != (char *)0x0) && (*pcRam2010bd38 == '\0')) {
      FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0x14),1);
      if (*(int *)(iRam2010bd4c + 0x18) != 0) {
        (*(code *)0x1c029345)(*(int *)(iRam2010bd4c + 0x18),1);
        return;
      }
      return;
    }
  }
  return;
}


